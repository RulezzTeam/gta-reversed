# Function: `Update`

> **Qualified Name:** `FlowScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459b0c` |
| **Signature** | `void Update(FlowScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 359 |
| **Body Range** | `0x459b0c` .. `0x45a0a7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4197
DWARF DIE: 2c2da8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(FlowScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x459b0c
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void Update(FlowScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LeftPressed @ 0x325020 | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: RightPressed @ 0x32a890 | (global)
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsReleased @ 0x31d3f0 | CHID
 * CALLEE: BackPressed @ 0x31a310 | (global)
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Menu_IsPlayingGame @ 0x325520 | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * CALLEE: UpdateStreaming @ 0x32c710 | TextureDatabaseRuntime
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: _func_int * * | _func_int
 * TYPE: int | int
 * TYPE: RwTexture * | RwTexture
 * TYPE: MenuItem * | MenuItem
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: FlowScreen * | FlowScreen
 * TYPE: bool | bool
 * TYPE: OSPointerState | OSPointerState
 */

/* WARNING: Struct "FlowScreen": ignoring overlapping field "isPauseScreen" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:4197
   DWARF DIE: 2c2da8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(FlowScreen * this, float deltaTime) */

void __thiscall FlowScreen::Update(FlowScreen *this,float deltaTime)

{
  uint uVar1;
  OSPointerState OVar2;
  long lVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  RwTexture *texture;
  tAudioEvent AudioEvent;
  _func_int **pp_Var7;
  long lVar8;
  uint uVar9;
  MenuItem *pMVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  char acStack_158 [256];
  long local_58;
  
                    /* Unresolved local var: bool IsControllerUser@[???]
                       Unresolved local var: int startSelect@[???]
                       Unresolved local var: float offsetSpeed@[???] */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = this->selectedItem;
  bVar4 = LeftPressed();
  if (bVar4) {
    iVar6 = this->selectedItem;
    this->selectOnScroll = false;
    this->selectedItem = iVar6 + -1;
    if (iVar6 < 1) {
      this->selectedItem = 0;
                    /* Begin: inline void PlayErrorSound(void) */
      bVar4 = NeedsAmazonDownload();
      if (!bVar4) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,4,0.0,1.0);
      }
    }
  }
  bVar4 = RightPressed();
  if (bVar4) {
    iVar6 = this->selectedItem;
    uVar9 = (this->items).numEntries;
    this->selectOnScroll = false;
    uVar5 = iVar6 + 1;
    this->selectedItem = uVar5;
    if (uVar9 <= uVar5) {
      this->selectedItem = iVar6;
                    /* Begin: inline void PlayErrorSound(void) */
      bVar4 = NeedsAmazonDownload();
      if (!bVar4) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,4,0.0,1.0);
      }
    }
  }
                    /* Begin: inline bool SelectPressed(void) */
  bVar4 = CHID::Implements(HID_MAPPING_MENU_ACCEPT);
                    /* Begin: inline float GetOpacity(MobileMenu * this)
                       Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
  if (((!bVar4) || (bVar4 = CHID::IsReleased(HID_MAPPING_MENU_ACCEPT), !bVar4)) ||
     (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]->opacity < 1.0)) {
                    /* Begin: inline float GetOpacity(MobileMenu * this)
                       Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    if ((((this->super_MenuScreen).hasBack == false) || (bVar4 = BackPressed(), !bVar4)) ||
       (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]->opacity < 1.0)) {
      uVar5 = this->selectedItem;
      fVar11 = this->curItemOffset;
      fVar14 = ((float)(int)uVar5 - fVar11) * 0.1;
      if (gMobileMenu.pointerMode == false) goto LAB_00459e74;
      OVar2 = gMobileMenu.pointerState[lastDevice];
      if (OVar2 == OSPS_ButtonReleased) {
        fVar12 = this->totalOffset;
        if ((fVar12 <= 0.15) || (0.5 <= fVar12)) {
          if ((0.1 <= fVar12) ||
             ((uVar5 = OS_TimeMS(), 199 < uVar5 - this->timeClicked ||
              (gMobileMenu.pointerCoords[lastDevice].y <= 320.0)))) goto LAB_00459e74;
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float x@[???] */
          fVar11 = gMobileMenu.pointerCoords[lastDevice].x;
          if (120.0 <= fVar11) {
            if (240.0 <= fVar11) {
              if (fVar11 <= 520.0) {
                uVar5 = this->selectedItem;
                if (fVar11 <= 400.0) {
                    /* Begin: inline MenuItem * operator[](OSArray<FlowScreen::MenuItem> * this,
                       uint index) */
                  pMVar10 = (this->items).dataPtr;
                  goto LAB_00459de0;
                }
                uVar9 = uVar5 + 1;
                this->selectedItem = uVar9;
                this->selectOnScroll = true;
              }
              else {
                uVar9 = this->selectedItem + 2;
                this->selectedItem = uVar9;
              }
            }
            else {
              this->selectOnScroll = true;
              uVar9 = this->selectedItem - 1;
              this->selectedItem = uVar9;
            }
            goto joined_r0x0045a044;
          }
          uVar9 = this->selectedItem - 2;
          this->selectedItem = uVar9;
        }
        else {
          uVar9 = (uint)(fVar11 + 0.85);
          if ((uVar5 != uVar9) || (uVar9 = (uint)(fVar11 + 0.15), uVar5 != uVar9)) {
            this->selectedItem = uVar9;
            goto joined_r0x0045a044;
          }
LAB_00459e74:
          uVar9 = this->selectedItem;
        }
        if (-1 < (int)uVar9) goto LAB_00459e7c;
LAB_00459db4:
        uVar5 = 0;
LAB_00459e8c:
        uVar9 = uVar5;
        this->selectedItem = uVar9;
      }
      else {
        if (OVar2 != OSPS_ButtonDown) {
          if (OVar2 == OSPS_ButtonPressed) {
            this->selectOnScroll = false;
            uVar5 = OS_TimeMS();
            this->totalOffset = 0.0;
            this->timeClicked = uVar5;
          }
          else if ((ABS(fVar14) < 0.003) && (this->selectOnScroll != false)) {
            pMVar10 = (this->items).dataPtr;
            this->selectOnScroll = false;
LAB_00459de0:
            pMVar10 = pMVar10 + uVar5;
            goto LAB_00459de8;
          }
          goto LAB_00459e74;
        }
                    /* Begin: lexical_block_12
                       Unresolved local var: float offset@[???] */
        fVar12 = (float)NEON_ucvtf((this->items).numEntries);
        fVar14 = ((this->lastMouseCoords).x - gMobileMenu.pointerCoords[lastDevice].x) * 0.007;
        fVar11 = fVar14 + fVar11;
                    /* Begin: inline float Clamp(float a, float x, float y) */
        fVar12 = (float)NEON_fminnm(fVar11,fVar12 + 1.0);
        this->totalOffset = this->totalOffset + ABS(fVar14);
        fVar14 = -1.0;
        if (-1.0 <= fVar11) {
          fVar14 = fVar12;
        }
        uVar9 = (uint)(fVar14 + 0.5);
        this->curItemOffset = fVar14;
        this->selectedItem = uVar9;
        fVar14 = 0.0;
joined_r0x0045a044:
        if ((int)uVar9 < 0) goto LAB_00459db4;
LAB_00459e7c:
        uVar5 = (this->items).numEntries - 1;
        if (uVar5 < uVar9) goto LAB_00459e8c;
      }
                    /* Begin: inline void PlayNavSound(void) */
      if ((uVar1 != uVar9) && (bVar4 = NeedsAmazonDownload(), !bVar4)) {
        CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
      }
      fVar13 = this->curItemOffset;
                    /* Begin: inline void Update(MenuScreen * this, float deltaTime) */
      fVar12 = (this->super_MenuScreen).opacity;
      lVar8 = (long)lastDevice;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      (this->lastMouseCoords).x = gMobileMenu.pointerCoords[lVar8].x;
      fVar11 = gMobileMenu.pointerCoords[lVar8].y;
      this->curItemOffset = fVar14 + fVar13;
      (this->lastMouseCoords).y = fVar11;
      if ((fVar12 < 1.0) &&
         (fVar12 = fVar12 + deltaTime * 5.0, (this->super_MenuScreen).opacity = fVar12, 1.0 < fVar12
         )) {
        (this->super_MenuScreen).opacity = 1.0;
      }
      bVar4 = Menu_IsPlayingGame(true);
      if (((!bVar4) || (gMobileMenu.InitializedForSignOut != false)) &&
         (fVar14 = this->charCountdown + deltaTime * -0.35, this->charCountdown = fVar14,
         fVar14 < 0.0)) {
        iVar6 = rand();
        this->charCountdown = 5.0;
        this->panelFlip = iVar6 % 3;
        RwTextureDestroy(this->curCharTex);
                    /* Begin: inline void DestroyTexture(RwTexture * * tex) */
        texture = (RwTexture *)0x0;
        this->curCharTex = this->newCharTex;
        this->newCharTex = (RwTexture *)0x0;
        do {
          if (texture != (RwTexture *)0x0) {
            RwTextureDestroy(texture);
            this->newCharTex = (RwTexture *)0x0;
          }
                    /* Begin: inline RwTexture * GetCharTex(FlowScreen * this)
                       Unresolved local var: char[256] buffer@[DW_OP_breg31(sp): +8]
                       Unresolved local var: RwTexture * ret@[???] */
          iVar6 = rand();
          sprintf(acStack_158,"menu_main%d",iVar6 % 4 + 1);
                    /* Begin: inline RwTexture * GetTexture(char * name)
                       Unresolved local var: RwTexture * ret@[???] */
          texture = TextureDatabaseRuntime::GetTexture(acStack_158);
          texture->refCount = texture->refCount + 1;
          this->newCharTex = texture;
        } while (texture == this->curCharTex);
      }
      TextureDatabaseRuntime::UpdateStreaming(deltaTime,true);
      goto LAB_00459ff4;
    }
    pp_Var7 = (this->super_MenuScreen)._vptr_MenuScreen;
    this->selectOnScroll = false;
    (*pp_Var7[9])(this);
                    /* Begin: inline void PlayBackSound(void) */
    bVar4 = NeedsAmazonDownload();
    if (bVar4) goto LAB_00459ff4;
    AudioEvent = 2;
  }
  else {
                    /* Begin: inline MenuItem * operator[](OSArray<FlowScreen::MenuItem> * this,
                       uint index) */
    pMVar10 = (this->items).dataPtr;
    this->selectOnScroll = false;
    pMVar10 = pMVar10 + (uint)this->selectedItem;
LAB_00459de8:
    (*pMVar10->selected)();
                    /* Begin: inline void PlaySelectSound(void) */
    bVar4 = NeedsAmazonDownload();
    if (bVar4) goto LAB_00459ff4;
    AudioEvent = 1;
  }
  CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,AudioEvent,0.0,1.0);
LAB_00459ff4:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459b28` | **CALLOTHER** | `(unique, 0x100000f3, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x459b2c` | **INT_ADD** | `(unique, 0x100007f2, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x459b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x459b2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f2, 8)` | Type cast without changing bit representation |
| 4 | `0x459b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x459b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x459b40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325020, 8)` | Direct function call |
| 7 | `0x459b40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x459b40` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x459b40` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x459b40` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x459b40` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x459b40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x459b44` | **CBRANCH** | `` | `(ram, 0x459b84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x459b48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x459b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x459b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x459b4c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x459b4c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x459b4c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x459b4c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x459b4c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x459b4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x459b50` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x459b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 25 | `0x459b58` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x459b58` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x459b58` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x459b58` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x459b58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x459b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x459b5c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 32 | `0x459b5c` | **CBRANCH** | `` | `(ram, 0x459b84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 33 | `0x459b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x459b60` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x459b60` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x459b60` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x459b60` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x459b60` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x459b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x459b64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 41 | `0x459b64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x459b64` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x459b64` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x459b64` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x459b64` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x459b64` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x459b68` | **CBRANCH** | `` | `(ram, 0x459b84, 1), (unique, 0x10000219, 1)` | Conditional branch based on boolean condition |
| 48 | `0x459b68` | **BOOL_NEGATE** | `(unique, 0x10000219, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 49 | `0x459b80` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002ce, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 50 | `0x459b80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x459b80` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x459b80` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x459b80` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x459b80` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x459b80` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x459b80` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x459b84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a890, 8)` | Direct function call |
| 58 | `0x459b84` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x459b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x459b84` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x459b84` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x459b84` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x459b84` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x459b84` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x459b84` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x459b84` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x459b84` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x459b84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x459b84` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x459b88` | **CBRANCH** | `` | `(ram, 0x459bcc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 71 | `0x459b8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x459b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x459b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x459b90` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x459b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x459b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x459b94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x459b94` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x459b94` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x459b94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x459b94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x459b94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x459b98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x459b9c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 85 | `0x459ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 86 | `0x459ba0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x459ba0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x459ba0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x459ba0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x459ba0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x459ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x459ba4` | **CBRANCH** | `` | `(ram, 0x459bcc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x459ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 94 | `0x459ba8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x459ba8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x459ba8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x459ba8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x459ba8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x459ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x459bac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 101 | `0x459bac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x459bac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x459bac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x459bac` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x459bac` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x459bac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x459bb0` | **CBRANCH** | `` | `(ram, 0x459bcc, 1), (unique, 0x1000021c, 1)` | Conditional branch based on boolean condition |
| 108 | `0x459bb0` | **BOOL_NEGATE** | `(unique, 0x1000021c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 109 | `0x459bc8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002d6, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 110 | `0x459bc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x459bc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x459bc8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x459bc8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x459bc8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x459bc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x459bc8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x459bcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x459bcc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x459bcc` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x459bcc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x459bcc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x459bcc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x459bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x40, 4)` | Direct function call |
| 124 | `0x459bd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x459bd0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x459bd0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x459bd0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x459bd0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x459bd0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x459bd4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 131 | `0x459bd4` | **CBRANCH** | `` | `(ram, 0x459c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 132 | `0x459bdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d3f0, 8), (const, 0x40, 4)` | Direct function call |
| 133 | `0x459bdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x459bdc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x459bdc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x459bdc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x459bdc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x459bdc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x459be0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 140 | `0x459be0` | **CBRANCH** | `` | `(ram, 0x459c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x459bf8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 142 | `0x459bfc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x459bfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 144 | `0x459bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x459c00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x459c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x459c04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 148 | `0x459c08` | **CBRANCH** | `` | `(ram, 0x459cd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 149 | `0x459c0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x459c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x459c0c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x459c0c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x459c0c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x459c0c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x459c0c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x459c0c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x459c0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000356, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x459c10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 159 | `0x459c10` | **CBRANCH** | `` | `(ram, 0x459c44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 160 | `0x459c14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a310, 8)` | Direct function call |
| 161 | `0x459c14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x459c14` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x459c14` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x459c14` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x459c14` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x459c14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x459c18` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 168 | `0x459c18` | **CBRANCH** | `` | `(ram, 0x459c44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x459c30` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 170 | `0x459c34` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x459c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x459c34` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x459c38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x459c38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x459c3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 176 | `0x459c40` | **CBRANCH** | `` | `(ram, 0x459ca8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 177 | `0x459c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x459c44` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x459c44` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x459c44` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x459c44` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x459c44` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x459c48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x459c48` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 185 | `0x459c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x459c4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x459c4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x459c5c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x100007fa, 4)` | P-code operation |
| 189 | `0x459c5c` | **CAST** | `(unique, 0x100007fa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 190 | `0x459c64` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 191 | `0x459c68` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 192 | `0x459c6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 193 | `0x459c6c` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x459c78` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 195 | `0x459c80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x459c80` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x459c80` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100002be, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x459c80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005ee, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x459c84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 200 | `0x459c84` | **CBRANCH** | `` | `(ram, 0x459cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x459c88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 202 | `0x459c8c` | **CBRANCH** | `` | `(ram, 0x459d48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x459c90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 204 | `0x459c94` | **CBRANCH** | `` | `(ram, 0x459dbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x459c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x459c98` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x459c98` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x459c98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x459c98` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x459c98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x459c98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x459c9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 213 | `0x459c9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x459c9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x459c9c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x459c9c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x459c9c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x459c9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x459ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x459ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4)` | Store value to memory address |
| 221 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x459ca0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x459ca0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x459ca0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x459ca4` | **BRANCH** | `` | `(ram, 0x459e74, 1)` | Unconditional jump to target address |
| 234 | `0x459ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 235 | `0x459ca8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x459ca8` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100003a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x459cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 238 | `0x459cac` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x459cac` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x459cac` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x459cac` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x459cac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x539, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x459cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x459cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x459cb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x459cb8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 247 | `0x459cb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x459cb8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x459cb8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x459cb8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x459cb8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x459cb8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x53f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x459cbc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 254 | `0x459cbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x459cbc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x459cbc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x459cbc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x459cbc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x459cbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x459cc0` | **CBRANCH** | `` | `(ram, 0x459ff4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 261 | `0x459cd0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 262 | `0x459cd4` | **BRANCH** | `` | `(ram, 0x459e08, 1)` | Unconditional jump to target address |
| 263 | `0x459cd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x459cd8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x459cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x459cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x459cdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000080e, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x459cdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x459cdc` | **CAST** | `(unique, 0x1000080e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 270 | `0x459ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 271 | `0x459ce4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x459ce4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x459ce4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x459ce4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x459ce4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x459ce4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x459cec` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x459cf0` | **BRANCH** | `` | `(ram, 0x459de8, 1)` | Unconditional jump to target address |
| 279 | `0x459cf8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x459cf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x459d04` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x3e19999a, 4)` | Floating-point less-than-or-equal |
| 282 | `0x459d04` | **CBRANCH** | `` | `(ram, 0x459e14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 283 | `0x459d0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 284 | `0x459d10` | **CBRANCH** | `` | `(ram, 0x459e14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 285 | `0x459d1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point addition |
| 286 | `0x459d20` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 287 | `0x459d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 288 | `0x459d28` | **CBRANCH** | `` | `(ram, 0x459d3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x459d2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point addition |
| 290 | `0x459d30` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 291 | `0x459d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 292 | `0x459d38` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x459d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 294 | `0x459d3c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x459d3c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x459d3c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x459d3c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x459d3c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x459d3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x43f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x459d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x459d4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 302 | `0x459d4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x459d4c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x459d50` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000796, 8)` | Load value from memory address |
| 305 | `0x459d50` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x459d50` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x1000026e, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x459d50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000606, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x459d50` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x459d54` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 310 | `0x459d54` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x459d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000406, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x459d60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 313 | `0x459d68` | **CALLOTHER** | `(unique, 0x100007fe, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 314 | `0x459d68` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| 315 | `0x459d6c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 316 | `0x459d70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 317 | `0x459d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x459d74` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3be56042, 4)` | Floating-point multiplication |
| 319 | `0x459d78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 320 | `0x459d7c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 321 | `0x459d84` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 322 | `0x459d88` | **CALLOTHER** | `(unique, 0x10000802, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 323 | `0x459d88` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| 324 | `0x459d8c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 325 | `0x459d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 326 | `0x459d94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x459d94` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x459d94` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x459d94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x459d94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x459d94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x459d98` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 333 | `0x459d98` | **CBRANCH** | `` | `(ram, 0x459d9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 334 | `0x459d98` | **COPY** | `(unique, 0x100007de, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 335 | `0x459d98` | **COPY** | `(unique, 0x100007e2, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 336 | `0x459d9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 337 | `0x459d9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100007de, 4), (unique, 0x100007e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x459da0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 339 | `0x459da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 340 | `0x459da4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x459da4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x459da4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x459da4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x459da4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x459da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x459da8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 347 | `0x459da8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x459da8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x459da8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x459da8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x459da8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x459da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x459dac` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 354 | `0x459db4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x100007b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x459db4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 356 | `0x459db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000696, 8), (unique, 0x100007be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x459db4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(unique, 0x1000069e, 4), (unique, 0x100007c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x459db4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100006a2, 8), (unique, 0x100007ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x459db4` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(unique, 0x100006aa, 1), (unique, 0x100007d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x459db4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(unique, 0x100006ab, 1), (unique, 0x100007d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x459db4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(unique, 0x100006ac, 4), (unique, 0x100007d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x459db8` | **BRANCH** | `` | `(ram, 0x459e8c, 1)` | Unconditional jump to target address |
| 363 | `0x459db8` | **COPY** | `(unique, 0x100007ea, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 364 | `0x459dc4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Floating-point absolute value |
| 365 | `0x459dc8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3b449ba6, 4)` | Floating-point less-than |
| 366 | `0x459dcc` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 367 | `0x459dd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 368 | `0x459dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x459dd4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 370 | `0x459dd4` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 371 | `0x459dd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 372 | `0x459dd8` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x459dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x459ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 375 | `0x459ddc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x459ddc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x459ddc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x459ddc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x459ddc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x459ddc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x459de0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x459de0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x459de0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x459de0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x459de0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x459de0` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x459de0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x459de0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x459de4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x459de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x459de8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x459de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x459de8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x459de8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x459de8` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x459de8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x459de8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x459de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x459dec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 400 | `0x459dec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x459dec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x459dec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x459dec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x459dec` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x459dec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x459df0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 407 | `0x459df0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x459df0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x459df0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x459df0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x459df0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x459df0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x459df4` | **CBRANCH** | `` | `(ram, 0x459ff4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 414 | `0x459e04` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 415 | `0x459e08` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x459e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x459e08` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x459e08` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x459e08` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x459e08` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x459e08` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x459e0c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002de, 8), (register, 0x4008, 4), (...` | Direct function call |
| 423 | `0x459e0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x459e0c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x459e0c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x459e0c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x459e0c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x459e0c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x459e0c` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x459e10` | **BRANCH** | `` | `(ram, 0x459ff4, 1)` | Unconditional jump to target address |
| 431 | `0x459e14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 432 | `0x459e18` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 433 | `0x459e1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 434 | `0x459e1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x459e1c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x459e1c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x459e1c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x459e1c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x459e1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x459e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 441 | `0x459e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x459e24` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 443 | `0x459e2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc7, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 444 | `0x459e2c` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x459e30` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 446 | `0x459e40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x459e40` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x459e40` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x1000029e, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x459e40` | **PTRADD** | `(unique, 0x10000708, 8)` | `(unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x459e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x459e48` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43a00000, 4)` | Floating-point less-than-or-equal |
| 452 | `0x459e48` | **CBRANCH** | `` | `(ram, 0x459e74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x459e4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079e, 8)` | Load value from memory address |
| 454 | `0x459e4c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x459e4c` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000027e, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x459e4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x459e4c` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x459e58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42f00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 459 | `0x459e5c` | **CBRANCH** | `` | `(ram, 0x45a020, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 460 | `0x459e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 461 | `0x459e60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x459e64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer subtraction |
| 463 | `0x459e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 464 | `0x459e68` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x459e68` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x459e68` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x459e68` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x459e68` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x459e68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x459e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 471 | `0x459e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x459e74` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x459e74` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x459e74` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x459e74` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x459e74` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x459e74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x459e78` | **INT_SLESS** | `(unique, 0x10000695, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000080a, 4)` | Signed integer less-than (<) |
| 479 | `0x459e78` | **CBRANCH** | `` | `(ram, 0x459db4, 1), (unique, 0x10000695, 1)` | Conditional branch based on boolean condition |
| 480 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x10000691, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x10000696, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x1000069e, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x100006a2, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x100006aa, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x100006ab, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x459e78` | **MULTIEQUAL** | `(unique, 0x100006ac, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x459e78` | **CAST** | `(unique, 0x1000080a, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| 488 | `0x459e7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x459e7c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x100007b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x459e7c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000691, 4), (unique, 0x100007b9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x459e7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(unique, 0x10000696, 8), (unique, 0x100007be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x459e7c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(unique, 0x1000069e, 4), (unique, 0x100007c6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x459e7c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(unique, 0x100006a2, 8), (unique, 0x100007ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x459e7c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(unique, 0x100006aa, 1), (unique, 0x100007d2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x459e7c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(unique, 0x100006ab, 1), (unique, 0x100007d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x459e7c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(unique, 0x100006ac, 4), (unique, 0x100007d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x459e7c` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x459e7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000496, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x459e80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 500 | `0x459e88` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Unsigned integer less-than (<) |
| 501 | `0x459e88` | **CBRANCH** | `` | `(ram, 0x459e94, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 502 | `0x459e88` | **COPY** | `(unique, 0x100007e6, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 503 | `0x459e8c` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x459e8c` | **MULTIEQUAL** | `(unique, 0x100007ee, 4)` | `(unique, 0x100007e6, 4), (unique, 0x100007ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x459e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x459e8c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x459e8c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x459e8c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x459e8c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x459e8c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x459e8c` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x100007ee, 4)` | Direct copy/assignment of a value |
| 512 | `0x459e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 513 | `0x459e90` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x459e90` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x459e90` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x459e90` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x459e90` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x459e90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x459e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 520 | `0x459e94` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x459e94` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x459e94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x459e94` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x459e94` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x459e94` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x459e94` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x459e94` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x459e98` | **CBRANCH** | `` | `(ram, 0x459ebc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x459e9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 530 | `0x459e9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x459e9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x459e9c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x459e9c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x459e9c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x459e9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x459ea0` | **CBRANCH** | `` | `(ram, 0x459ebc, 1), (unique, 0x1000023f, 1)` | Conditional branch based on boolean condition |
| 537 | `0x459ea0` | **BOOL_NEGATE** | `(unique, 0x1000023f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 538 | `0x459eb8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x100002e6, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 539 | `0x459eb8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x459eb8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x459eb8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x459eb8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x459eb8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x459eb8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x459eb8` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x459ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x459ebc` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x459ebc` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x459ebc` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x459ebc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x459ebc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x459ec4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 553 | `0x459ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x459ec8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x459ec8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x459ec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004b6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x459ed0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 558 | `0x459ed4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point addition |
| 559 | `0x459ed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 560 | `0x459ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a6, 8)` | Load value from memory address |
| 561 | `0x459ee0` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x459ee0` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x1000028e, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x459ee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000064e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x459ee0` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x459ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d6, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 566 | `0x459ee4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x459ee4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x459ee4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x459ee4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x459ee4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x459ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x459ee4` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x459ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 574 | `0x459ee8` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x459ee8` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100002ae, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x459ee8` | **PTRADD** | `(unique, 0x10000738, 8)` | `(unique, 0x10000666, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x459ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000738, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x459eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 579 | `0x459eec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x459eec` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x459eec` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x459eec` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x459eec` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x459eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x459ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 586 | `0x459ef0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x459ef0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x459ef0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x459ef0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x459ef0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x459ef0` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x459ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x459ef4` | **CBRANCH** | `` | `(ram, 0x459f14, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 594 | `0x459efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 595 | `0x459efc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 596 | `0x459f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 597 | `0x459f04` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x459f04` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x459f04` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x459f04` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x459f04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x459f04` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x459f04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004fe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x459f08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 605 | `0x459f08` | **CBRANCH** | `` | `(ram, 0x459f14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 606 | `0x459f10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 607 | `0x459f10` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x459f10` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x459f10` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x459f10` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x459f10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x459f10` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x459f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x459f14` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x459f14` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x459f14` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x459f14` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x459f14` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x459f18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325520, 8), (const, 0x1, 1)` | Direct function call |
| 620 | `0x459f18` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x459f18` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x459f18` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x459f18` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x459f18` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x459f18` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x459f1c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 627 | `0x459f1c` | **CBRANCH** | `` | `(ram, 0x459f28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 628 | `0x459f24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7f5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 629 | `0x459f24` | **CBRANCH** | `` | `(ram, 0x459fe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 630 | `0x459f2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 631 | `0x459f2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x459f34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbeb33333, 4)` | Floating-point multiplication |
| 633 | `0x459f34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 634 | `0x459f38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 635 | `0x459f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 636 | `0x459f3c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x459f3c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x459f3c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x459f3c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x459f3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x459f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x459f40` | **CBRANCH** | `` | `(ram, 0x459fe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 643 | `0x459f44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 644 | `0x459f44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x459f44` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x459f44` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x459f44` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x459f44` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x459f44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x459f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 651 | `0x459f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x459f6c` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| 653 | `0x459f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x40a00000, 4)` | Store value to memory address |
| 654 | `0x459f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 655 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x459f74` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x459f74` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x459f74` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x459f74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x459f74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x459f74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x459f74` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x459f78` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4040, 8)` | Direct function call |
| 668 | `0x459f78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x459f78` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x459f78` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x459f78` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x459f78` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x459f78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x459f7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x459f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x459f84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 677 | `0x459f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 678 | `0x459f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 679 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x459f8c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x459f8c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x459f8c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x459f90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 692 | `0x459f90` | **CBRANCH** | `` | `(ram, 0x459f9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 693 | `0x459f90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x459f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x459f90` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x459f90` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x459f90` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x459f90` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x459f90` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x459f94` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 701 | `0x459f94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x459f94` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x459f94` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x459f94` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x459f94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x459f94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x459f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 708 | `0x459f98` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x459f98` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x459f98` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x459f98` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x459f98` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x459f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x459f9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 715 | `0x459f9c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x459f9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x459f9c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x459f9c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x459f9c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x459f9c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x459f9c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x459f9c` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x459f9c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x459f9c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x459f9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x459f9c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x459fb0` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Signed integer remainder / modulo |
| 728 | `0x459fb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 729 | `0x459fb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x459fc0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x10000266, 8), (u...` | Direct function call |
| 731 | `0x459fc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x459fc0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x459fc0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x459fc0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x459fc0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x459fc0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x459fc0` | **COPY** | `(unique, 0x10000266, 8)` | `(const, 0x83af34, 8)` | Direct copy/assignment of a value |
| 738 | `0x459fc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x459fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (unique, 0x23700, 8)` | Direct function call |
| 740 | `0x459fc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x459fc8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x459fc8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x459fc8` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x459fc8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x459fc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x459fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 747 | `0x459fcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x459fd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 749 | `0x459fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 750 | `0x459fd4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x459fd4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x459fd4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x459fd4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x459fd4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x459fd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x459fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 757 | `0x459fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x459fdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 759 | `0x459fdc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x459fdc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x459fdc` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x459fdc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x459fdc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x459fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x459fe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 766 | `0x459fe4` | **CBRANCH** | `` | `(ram, 0x459f90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x459fe8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x459fe8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x459fe8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x459fe8` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x459fe8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x459fe8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x459ff0` | **CALL** | `` | `(ram, 0x32c710, 8), (register, 0x5000, 4), (const, 0x1, 1)` | Direct function call |
| 774 | `0x459ff0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x459ff0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x459ff0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x459ff0` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x459ff0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x459ff0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x459ff4` | **INT_ADD** | `(unique, 0x10000812, 8)` | `(unique, 0x100000f3, 8), (const, 0x28, 8)` | Integer addition |
| 781 | `0x459ff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 782 | `0x459ff4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x459ff4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x459ff4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x459ff4` | **MULTIEQUAL** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x459ff4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x459ff4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x459ff4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000812, 8)` | Type cast without changing bit representation |
| 789 | `0x459ffc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 790 | `0x45a000` | **CBRANCH** | `` | `(ram, 0x45a0a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 791 | `0x45a01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 792 | `0x45a01c` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 793 | `0x45a01c` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 794 | `0x45a01c` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 795 | `0x45a01c` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 796 | `0x45a01c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 797 | `0x45a028` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x43700000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 798 | `0x45a02c` | **CBRANCH** | `` | `(ram, 0x45a04c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 799 | `0x45a030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x45a030` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x45a038` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 802 | `0x45a038` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x45a038` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x45a038` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x45a038` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x45a038` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x45a038` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x45a03c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 809 | `0x45a040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 810 | `0x45a040` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x45a040` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x45a040` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x45a040` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x45a040` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x45a040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x45a044` | **INT_SLESS** | `(unique, 0x100007bd, 1)` | `(unique, 0x10000806, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 817 | `0x45a044` | **CBRANCH** | `` | `(ram, 0x459e7c, 1), (unique, 0x100007bd, 1)` | Conditional branch based on boolean condition |
| 818 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007b5, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007b9, 4)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007be, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007c6, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007ca, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007d2, 1)` | `(ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007d3, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x45a044` | **MULTIEQUAL** | `(unique, 0x100007d4, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x45a044` | **CAST** | `(unique, 0x10000806, 4)` | `(unique, 0x100007b9, 4)` | Type cast without changing bit representation |
| 827 | `0x45a058` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x44020000, 4)` | Floating-point less-than-or-equal |
| 828 | `0x45a058` | **CBRANCH** | `` | `(ram, 0x45a070, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 829 | `0x45a05c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 830 | `0x45a05c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x45a060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 832 | `0x45a064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 833 | `0x45a064` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x45a064` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x45a064` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x45a064` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x45a064` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x45a064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x45a078` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 840 | `0x45a078` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x45a080` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 842 | `0x45a080` | **CBRANCH** | `` | `(ram, 0x45a09c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 843 | `0x45a084` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 844 | `0x45a08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 845 | `0x45a08c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x45a08c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x45a08c` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x45a08c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x45a08c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x45a08c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x45a090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 852 | `0x45a090` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x45a090` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x45a090` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x45a090` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x45a090` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x45a090` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x45a09c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x45a09c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x45a09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x45a0a0` | **BRANCH** | `` | `(ram, 0x459de0, 1)` | Unconditional jump to target address |
| 862 | `0x45a0a4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 863 | `0x45a0a4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 864 | `0x45a0a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x45a0a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x45a0a4` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 867 | `0x45a0a4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x45a0a4` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 869 | `0x45a0a4` | **INDIRECT** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x45a0a4` | **COPY** | `(ram, 0x9be7f5, 1)` | `(ram, 0x9be7f5, 1)` | Direct copy/assignment of a value |
| 871 | `0x45a0a4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x45a0a4` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 873 | `0x45a0a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x45a0a4` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| FLOAT_ABS | Floating-point absolute value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 860 | 4583 | 3723 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 4581 | 4583 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 4582 | 4583 | 1 |
| pp_Var7 | (register, 0x4040, 8) | ? | — | 1333 | 5872 | 4539 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 57 | 79 | 22 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 116 | 146 | 30 |
| iVar6 | (register, 0x4000, 4) | ? | — | 575 | 603 | 28 |
| iVar6 | (register, 0x4000, 4) | ? | — | 640 | 665 | 25 |
| texture | (register, 0x4000, 8) | ? | — | 632 | 2551 | 1919 |
| texture | (register, 0x4000, 8) | ? | — | 617 | 2551 | 1934 |
| texture | (register, 0x4000, 8) | ? | — | 692 | 5785 | 5093 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 2747 | 5749 | 3002 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 2747 | 5748 | 3001 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 2747 | 5732 | 2985 |
| pMVar10 | (register, 0x4040, 8) | ? | — | 1362 | 5732 | 4370 |
| pMVar10 | (register, 0x4048, 8) | ? | — | 2840 | 5748 | 2908 |
| pMVar10 | (register, 0x4048, 8) | ? | — | 822 | 2840 | 2018 |
| pMVar10 | (register, 0x4048, 8) | ? | — | 1330 | 2840 | 1510 |
| fVar11 | (unique, 0x48f00, 4) | ? | — | 492 | 497 | 5 |
| fVar11 | (register, 0x5000, 4) | ? | — | 922 | 4561 | 3639 |
| fVar11 | (register, 0x5000, 4) | ? | — | 284 | 1069 | 785 |
| fVar11 | (register, 0x5000, 4) | ? | — | 1168 | 4665 | 3497 |
| lVar8 | (register, 0x4040, 8) | ? | — | 460 | 5854 | 5394 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1313 | 5884 | 4571 |
| uVar9 | (unique, 0x22f00, 4) | ? | — | 1273 | 5884 | 4611 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 119 | 132 | 13 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 375 | 5824 | 5449 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 1197 | 5824 | 4627 |
| uVar9 | (unique, 0x78c00, 4) | ? | — | 1235 | 5884 | 4649 |
| uVar9 | (unique, 0x10000691, 4) | ? | — | 4542 | 5908 | 1366 |
| uVar9 | (unique, 0x100007b9, 4) | ? | — | 4542 | 5907 | 1365 |
| uVar9 | (register, 0x4040, 4) | ? | — | 401 | 5902 | 5501 |
| uVar9 | (register, 0x4048, 4) | ? | — | 406 | 4543 | 4137 |
| uVar9 | (register, 0x4048, 4) | ? | — | 397 | 4543 | 4146 |
| uVar9 | (register, 0x4048, 4) | ? | — | 980 | 5884 | 4904 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1087 | 5884 | 4797 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1056 | 4557 | 3501 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1074 | 4557 | 3483 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 47 | 406 | 359 |
| this | (register, 0x4000, 8) | ? | — | 1343 | 5796 | 4453 |
| bVar4 | (register, 0x4000, 1) | ? | — | 50 | 55 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 85 | 5206 | 5121 |
| bVar4 | (register, 0x4000, 1) | ? | — | 109 | 114 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 148 | 5209 | 5061 |
| bVar4 | (register, 0x4000, 1) | ? | — | 173 | 176 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 181 | 184 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 233 | 236 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 413 | 5244 | 4831 |
| bVar4 | (register, 0x4000, 1) | ? | — | 531 | 534 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1345 | 1350 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 838 | 843 | 5 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 128 | 142 | 14 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 282 | 4695 | 4413 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 281 | 5904 | 5623 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 1293 | 4695 | 3402 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 385 | 5900 | 5515 |
| uVar5 | (unique, 0x100007e6, 4) | ? | — | 4571 | 5900 | 1329 |
| uVar5 | (unique, 0x100007ea, 4) | ? | — | 4571 | 5901 | 1330 |
| uVar5 | (unique, 0x100007ee, 4) | ? | — | 4571 | 5902 | 1331 |
| uVar5 | (register, 0x4000, 4) | ? | — | 365 | 372 | 7 |
| uVar5 | (register, 0x4000, 4) | ? | — | 1109 | 1113 | 4 |
| OVar2 | (unique, 0x48f00, 4) | ? | — | 333 | 353 | 20 |
| lVar3 | (unique, 0x100000f3, 8) | ? | — | 37 | 1449 | 1412 |
| local_58 | (unique, 0x10000696, 8) | ? | — | 4751 | 5826 | 1075 |
| local_58 | (unique, 0x100007be, 8) | ? | — | 4751 | 5886 | 1135 |
| local_58 | (register, 0x4040, 8) | ? | — | 38 | 4720 | 4682 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4720 | 4763 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4721 | 4763 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4722 | 4763 | 41 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4723 | 4761 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4723 | 4763 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4724 | 4761 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4725 | 4761 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4726 | 4761 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4726 | 4762 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4727 | 4762 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4728 | 4762 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4728 | 4760 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4731 | 5886 | 1155 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4735 | 4750 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4729 | 4730 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4730 | 4756 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4751 | 4758 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4753 | 4757 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4732 | 4757 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4732 | 4733 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4733 | 4756 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4734 | 4756 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4734 | 4754 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4731 | 5886 | 1155 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4750 | 5826 | 1076 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4752 | 4759 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4758 | 4759 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4736 | 4759 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4736 | 4755 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4737 | 4755 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4738 | 4755 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4738 | 4747 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4739 | 4740 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4740 | 4748 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4741 | 4749 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4741 | 4749 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4742 | 4743 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4742 | 4749 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4743 | 4744 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4744 | 4748 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4745 | 4747 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4745 | 4754 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 733 | 4754 | 4021 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4746 | 4746 | 0 |
| deltaTime | (register, 0x5000, 4) | ? | — | 505 | 724 | 219 |
| fVar14 | (unique, 0x100007b5, 4) | ? | — | 4517 | 5883 | 1366 |
| fVar14 | (unique, 0x100007de, 4) | ? | — | 3338 | 5898 | 2560 |
| fVar14 | (unique, 0x100007e2, 4) | ? | — | 3338 | 5899 | 2561 |
| fVar14 | (register, 0x5000, 4) | ? | — | 556 | 4639 | 4083 |
| fVar14 | (register, 0x5020, 4) | ? | — | 975 | 3338 | 2363 |
| fVar14 | (register, 0x5020, 4) | ? | — | 917 | 927 | 10 |
| fVar14 | (register, 0x5120, 4) | ? | — | 461 | 4520 | 4059 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4519 | 4520 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4518 | 4519 | 1 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4517 | 4520 | 3 |
| fVar14 | (register, 0x5120, 4) | ? | — | 311 | 5883 | 5572 |
| fVar14 | (register, 0x5120, 4) | ? | — | 4521 | 5883 | 1362 |
| fVar12 | (register, 0x5020, 4) | ? | — | 506 | 522 | 16 |
| fVar12 | (register, 0x5020, 4) | ? | — | 448 | 4620 | 4172 |
| fVar12 | (register, 0x5060, 4) | ? | — | 906 | 5905 | 4999 |
| fVar12 | (register, 0x5060, 4) | ? | — | 5899 | 5906 | 7 |
| fVar12 | (register, 0x5060, 4) | ? | — | 999 | 4585 | 3586 |
| fVar13 | (register, 0x5040, 4) | ? | — | 442 | 461 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FlowScreen * | 1 |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | 0x459e08 | CALL@0x459e0c |
| texture | (register, 0x4000, 8) | 0x459f90 | INT_NOTEQUAL@0x459f90, CALL@0x459f94 |
| pMVar10 | (register, 0x4040, 8) | 0x459de8 | PTRSUB@0x459de8 |
| pMVar10 | (register, 0x4048, 8) | 0x459de0 | PTRADD@0x459de4 |
| uVar9 | (unique, 0x10000691, 4) | 0x459e78 | CAST@0x459e78, MULTIEQUAL@0x459e7c |
| uVar9 | (unique, 0x100007b9, 4) | 0x45a044 | CAST@0x45a044, MULTIEQUAL@0x459e7c |
| uVar9 | (register, 0x4048, 4) | 0x459e94 | INT_NOTEQUAL@0x459e94 |
| uVar9 | (register, 0x4048, 4) | 0x459e7c | INT_LESS@0x459e88, MULTIEQUAL@0x459e94 |
| uVar9 | (register, 0x4048, 4) | 0x459d3c | STORE@0x459d3c, MULTIEQUAL@0x45a044 |
| uVar5 | (unique, 0x48f00, 4) | 0x459de0 | INT_ZEXT@0x459c48 |
| uVar5 | (unique, 0x100007ee, 4) | 0x459e8c | COPY@0x459e8c |
| local_58 | (unique, 0x10000696, 8) | 0x459e78 | MULTIEQUAL@0x459db4, MULTIEQUAL@0x459e7c |
| local_58 | (unique, 0x100007be, 8) | 0x45a044 | MULTIEQUAL@0x459db4, MULTIEQUAL@0x459e7c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459b84 | INDIRECT@0x459b84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459bcc | INDIRECT@0x459bd0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459c0c | INDIRECT@0x459c14, MULTIEQUAL@0x459c44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459c44 | INDIRECT@0x459c9c, INDIRECT@0x459e1c, MULTIEQUAL@0x459de0, MULTIEQUAL@0x45a044, MULTIEQ... |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459db4 | MULTIEQUAL@0x459e8c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459de0 | MULTIEQUAL@0x459de8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459de8 | INDIRECT@0x459dec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459e08 | INDIRECT@0x459e0c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459e74 | MULTIEQUAL@0x459e78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459e7c | MULTIEQUAL@0x459e8c, MULTIEQUAL@0x459e94 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459e8c | MULTIEQUAL@0x459e94 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459e94 | INDIRECT@0x459e9c, MULTIEQUAL@0x459ebc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459ebc | INDIRECT@0x459f18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459f90 | INDIRECT@0x459f94, MULTIEQUAL@0x459f9c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459f9c | INDIRECT@0x459f9c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459fe8 | INDIRECT@0x459ff0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x459ff4 | INT_NOTEQUAL@0x459ffc, INDIRECT@0x45a0a4 |
| fVar14 | (unique, 0x100007b5, 4) | 0x45a044 | MULTIEQUAL@0x459db4, MULTIEQUAL@0x459e7c |
| fVar14 | (register, 0x5020, 4) | 0x459d9c | FLOAT_ADD@0x459d9c, STORE@0x459da4 |
| fVar14 | (register, 0x5120, 4) | 0x459e94 | FLOAT_ADD@0x459ed4 |
| fVar14 | (register, 0x5120, 4) | 0x459e8c | MULTIEQUAL@0x459e94 |
| fVar14 | (register, 0x5120, 4) | 0x459db4 | MULTIEQUAL@0x459e8c |
| fVar14 | (register, 0x5120, 4) | 0x459e7c | MULTIEQUAL@0x459e8c, MULTIEQUAL@0x459e94 |

### SSA Def-Use Graph

Nodes: 129 | Edges: 412

## Decompiler AST

Nodes: 1823 | Edges: 1822

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x459b0c | — |
| block_1 | BlockNode | B1 | 0x459b48 | — |
| block_2 | BlockNode | B2 | 0x459b60 | — |
| block_3 | BlockNode | B3 | 0x459b6c | — |
| block_4 | BlockNode | B4 | 0x459b84 | — |
| block_5 | BlockNode | B5 | 0x459b8c | — |
| block_6 | BlockNode | B6 | 0x459ba8 | — |
| block_7 | BlockNode | B7 | 0x459bb4 | — |
| block_8 | BlockNode | B8 | 0x459bcc | — |
| block_9 | BlockNode | B9 | 0x459bd8 | — |
| block_10 | BlockNode | B10 | 0x459be4 | — |
| block_11 | BlockNode | B11 | 0x459c0c | — |
| block_12 | BlockNode | B12 | 0x459c14 | — |
| block_13 | BlockNode | B13 | 0x459c1c | — |
| block_14 | BlockNode | B14 | 0x459c44 | — |
| block_15 | BlockNode | B15 | 0x459c70 | — |
| block_16 | BlockNode | B16 | 0x459c88 | — |
| block_17 | BlockNode | B17 | 0x459c90 | — |
| block_18 | BlockNode | B18 | 0x459dbc | — |
| block_19 | BlockNode | B19 | 0x459dd0 | — |
| block_20 | BlockNode | B20 | 0x459dd8 | — |
| block_21 | BlockNode | B21 | 0x459c98 | — |
| block_22 | BlockNode | B22 | 0x459d48 | — |
| block_23 | BlockNode | B23 | 0x459d98 | — |
| block_24 | BlockNode | B24 | 0x459d9c | — |
| block_25 | BlockNode | B25 | 0x459cf4 | — |
| block_26 | BlockNode | B26 | 0x459d08 | — |
| block_27 | BlockNode | B27 | 0x459e14 | — |
| block_28 | BlockNode | B28 | 0x459e1c | — |
| block_29 | BlockNode | B29 | 0x459e30 | — |
| block_30 | BlockNode | B30 | 0x459e4c | — |
| block_31 | BlockNode | B31 | 0x45a020 | — |
| block_32 | BlockNode | B32 | 0x45a04c | — |
| block_33 | BlockNode | B33 | 0x45a070 | — |
| block_34 | BlockNode | B34 | 0x45a09c | — |
| block_35 | BlockNode | B35 | 0x459de0 | — |
| block_36 | BlockNode | B36 | 0x45a084 | — |
| block_37 | BlockNode | B37 | 0x45a05c | — |
| block_38 | BlockNode | B38 | 0x45a030 | — |
| block_39 | BlockNode | B39 | 0x459e60 | — |
| block_40 | BlockNode | B40 | 0x459d14 | — |
| block_41 | BlockNode | B41 | 0x459d2c | — |
| block_42 | BlockNode | B42 | 0x459d3c | — |
| block_43 | BlockNode | B43 | 0x45a044 | — |
| block_44 | BlockNode | B44 | 0x459e74 | — |
| block_45 | BlockNode | B45 | 0x459e78 | — |
| block_46 | BlockNode | B46 | 0x459db4 | — |
| block_47 | BlockNode | B47 | 0x459e7c | — |
| block_48 | BlockNode | B48 | 0x459e8c | — |
| block_49 | BlockNode | B49 | 0x459e94 | — |
| block_50 | BlockNode | B50 | 0x459e9c | — |
| block_51 | BlockNode | B51 | 0x459ea4 | — |
| block_52 | BlockNode | B52 | 0x459ebc | — |
| block_53 | BlockNode | B53 | 0x459ef8 | — |
| block_54 | BlockNode | B54 | 0x459f0c | — |
| block_55 | BlockNode | B55 | 0x459f14 | — |
| block_56 | BlockNode | B56 | 0x459f20 | — |
| block_57 | BlockNode | B57 | 0x459f28 | — |
| block_58 | BlockNode | B58 | 0x459f44 | — |
| block_59 | BlockNode | B59 | 0x459f90 | — |
| block_60 | BlockNode | B60 | 0x459f94 | — |
| block_61 | BlockNode | B61 | 0x459f9c | — |
| block_62 | BlockNode | B62 | 0x459fe8 | — |
| block_63 | BlockNode | B63 | 0x459ca8 | — |
| block_64 | BlockNode | B64 | 0x459cc4 | — |
| block_65 | BlockNode | B65 | 0x459cd8 | — |
| block_66 | BlockNode | B66 | 0x459de8 | — |
| block_67 | BlockNode | B67 | 0x459df8 | — |
| block_68 | BlockNode | B68 | 0x459e08 | — |
| block_69 | BlockNode | B69 | 0x459ff4 | — |
| block_70 | BlockNode | B70 | 0x45a004 | — |
| block_71 | BlockNode | B71 | 0x45a0a4 | — |
| stmt_0 | StmtNode | call | 0x459b28 | 0 |
| expr_1 | ExprNode | (unique, 0x100000f3, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x459b2c | 1 |
| expr_3 | ExprNode | (unique, 0x100007f2, 8) (unique, 0x100000f3, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x459b2c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x459b2c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f2, 8) | — | — |
| stmt_8 | StmtNode | load | 0x459b3c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x459b3c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_12 | StmtNode | call | 0x459b40 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x325020, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x459b40 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x32, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x459b40 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x459b40 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x32, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x459b40 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x459b40 | 11 |
| expr_23 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x459b40 | 12 |
| expr_25 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x459b44 | 13 |
| expr_27 | ExprNode | None (ram, 0x459b84, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x459b48 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x459b48 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | store | 0x459b4c | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x459b4c | 17 |
| expr_35 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x459b4c | 18 |
| expr_37 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x459b4c | 19 |
| expr_39 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x3e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x459b4c | 20 |
| expr_41 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x3e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x459b4c | 21 |
| expr_43 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x3e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x459b4c | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x459b50 | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | store | 0x459b58 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x459b58 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x459b58 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x459b58 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x4c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x459b58 | 28 |
| expr_57 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x4c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x459b58 | 29 |
| expr_59 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x459b58 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x459b5c | 31 |
| expr_63 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x459b5c | 32 |
| expr_65 | ExprNode | None (ram, 0x459b84, 1), (unique, 0x2800, 1) | — | — |
| stmt_66 | StmtNode | store | 0x459b60 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x459b60 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x53, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x459b60 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x53, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x459b60 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x459b60 | 37 |
| expr_75 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x459b60 | 38 |
| expr_77 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x459b60 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | call | 0x459b64 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x459b64 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x459b64 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x459b64 | 43 |
| expr_87 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x459b64 | 44 |
| expr_89 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x459b64 | 45 |
| expr_91 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x459b64 | 46 |
| expr_93 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x459b68 | 47 |
| expr_95 | ExprNode | None (ram, 0x459b84, 1), (unique, 0x10000219, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x459b68 | 48 |
| expr_97 | ExprNode | (unique, 0x10000219, 1) (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | call | 0x459b80 | 49 |
| expr_99 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100002ce, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x459b80 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x459b80 | 51 |
| expr_103 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x459b80 | 52 |
| expr_105 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x459b80 | 53 |
| expr_107 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x6b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x459b80 | 54 |
| expr_109 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x6b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x459b80 | 55 |
| expr_111 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x6b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x459b80 | 56 |
| expr_113 | ExprNode | (unique, 0x100002ce, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x459b84 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x32a890, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x459b84 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x459b84 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x459b84 | 60 |
| expr_121 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x6d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x459b84 | 61 |
| expr_123 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_124 | StmtNode | assignment | 0x459b84 | 62 |
| expr_125 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x6d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x459b84 | 63 |
| expr_127 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)... | — | — |
| stmt_128 | StmtNode | assignment | 0x459b84 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x6d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x459b84 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)... | — | — |
| stmt_132 | StmtNode | assignment | 0x459b84 | 66 |
| expr_133 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x6d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x459b84 | 67 |
| expr_135 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)... | — | — |
| stmt_136 | StmtNode | assignment | 0x459b84 | 68 |
| expr_137 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x6d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x459b84 | 69 |
| expr_139 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |
| stmt_140 | StmtNode | branch | 0x459b88 | 70 |
| expr_141 | ExprNode | None (ram, 0x459bcc, 1), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | load | 0x459b8c | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x459b8c | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_146 | StmtNode | load | 0x459b90 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x459b90 | 74 |
| expr_149 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x459b90 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031e, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | store | 0x459b94 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x459b94 | 77 |
| expr_155 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x7c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x459b94 | 78 |
| expr_157 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x7c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x459b94 | 79 |
| expr_159 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x7c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x459b94 | 80 |
| expr_161 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x7c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x459b94 | 81 |
| expr_163 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x7c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x459b94 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x459b98 | 83 |
| expr_167 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x459b9c | 84 |
| expr_169 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | store | 0x459ba0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x459ba0 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x8e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x459ba0 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x8e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x459ba0 | 88 |
| expr_177 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x8e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x459ba0 | 89 |
| expr_179 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x8e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x459ba0 | 90 |
| expr_181 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x459ba0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x459ba4 | 92 |
| expr_185 | ExprNode | None (ram, 0x459bcc, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | store | 0x459ba8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x459ba8 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x92, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x459ba8 | 95 |
| expr_191 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x92, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x459ba8 | 96 |
| expr_193 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x92, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x459ba8 | 97 |
| expr_195 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x92, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x459ba8 | 98 |
| expr_197 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x92, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x459ba8 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_200 | StmtNode | call | 0x459bac | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x459bac | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x459bac | 102 |
| expr_205 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x94, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x459bac | 103 |
| expr_207 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x94, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x459bac | 104 |
| expr_209 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x94, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x459bac | 105 |
| expr_211 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x94, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x459bac | 106 |
| expr_213 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x94, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x459bb0 | 107 |
| expr_215 | ExprNode | None (ram, 0x459bcc, 1), (unique, 0x1000021c, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x459bb0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000021c, 1) (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | call | 0x459bc8 | 109 |
| expr_219 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x100002d6, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x459bc8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x459bc8 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xaa, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x459bc8 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xaa, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x459bc8 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xaa, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x459bc8 | 114 |
| expr_229 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xaa, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x459bc8 | 115 |
| expr_231 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xaa, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x459bc8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d6, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x459bcc | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x459bcc | 118 |
| expr_237 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_238 | StmtNode | assignment | 0x459bcc | 119 |
| expr_239 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)... | — | — |
| stmt_240 | StmtNode | assignment | 0x459bcc | 120 |
| expr_241 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)... | — | — |
| stmt_242 | StmtNode | assignment | 0x459bcc | 121 |
| expr_243 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)... | — | — |
| stmt_244 | StmtNode | assignment | 0x459bcc | 122 |
| expr_245 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |
| stmt_246 | StmtNode | call | 0x459bd0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x459bd0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x459bd0 | 125 |
| expr_251 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xad, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x459bd0 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x459bd0 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x459bd0 | 128 |
| expr_257 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x459bd0 | 129 |
| expr_259 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xad, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x459bd4 | 130 |
| expr_261 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x459bd4 | 131 |
| expr_263 | ExprNode | None (ram, 0x459c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_264 | StmtNode | call | 0x459bdc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (ram, 0x31d3f0, 8), (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x459bdc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x459bdc | 134 |
| expr_269 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x459bdc | 135 |
| expr_271 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x459bdc | 136 |
| expr_273 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x459bdc | 137 |
| expr_275 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x459bdc | 138 |
| expr_277 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x459be0 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x459be0 | 140 |
| expr_281 | ExprNode | None (ram, 0x459c0c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x459bf8 | 141 |
| expr_283 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x459bfc | 142 |
| expr_285 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | load | 0x459bfc | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x459bfc | 144 |
| expr_289 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x459c00 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x459c00 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x459c04 | 147 |
| expr_295 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x459c08 | 148 |
| expr_297 | ExprNode | None (ram, 0x459cd8, 1), (register, 0x100, 1) | — | — |
| stmt_298 | StmtNode | load | 0x459c0c | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x459c0c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x459c0c | 151 |
| expr_303 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x459c0c | 152 |
| expr_305 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x459c0c | 153 |
| expr_307 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x459c0c | 154 |
| expr_309 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x459c0c | 155 |
| expr_311 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x459c0c | 156 |
| expr_313 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x459c0c | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000356, 8), (const, 0x14, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x459c10 | 158 |
| expr_317 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x459c10 | 159 |
| expr_319 | ExprNode | None (ram, 0x459c44, 1), (unique, 0x31500, 1) | — | — |
| stmt_320 | StmtNode | call | 0x459c14 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x31a310, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x459c14 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x459c14 | 162 |
| expr_325 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0xe9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x459c14 | 163 |
| expr_327 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0xe9, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x459c14 | 164 |
| expr_329 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0xe9, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x459c14 | 165 |
| expr_331 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xe9, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x459c14 | 166 |
| expr_333 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x459c18 | 167 |
| expr_335 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x459c18 | 168 |
| expr_337 | ExprNode | None (ram, 0x459c44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x459c30 | 169 |
| expr_339 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x459c34 | 170 |
| expr_341 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_342 | StmtNode | load | 0x459c34 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x459c34 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x459c38 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x459c38 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x459c3c | 175 |
| expr_351 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x459c40 | 176 |
| expr_353 | ExprNode | None (ram, 0x459ca8, 1), (register, 0x100, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x459c44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x459c44 | 178 |
| expr_357 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x459c44 | 179 |
| expr_359 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x459c44 | 180 |
| expr_361 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x459c44 | 181 |
| expr_363 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x459c44 | 182 |
| expr_365 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_366 | StmtNode | load | 0x459c48 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x459c48 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x459c48 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_372 | StmtNode | load | 0x459c4c | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x459c4c | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x459c5c | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (unique, 0x100007fa, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x459c5c | 189 |
| expr_379 | ExprNode | (unique, 0x100007fa, 4) (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x459c64 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x459c68 | 191 |
| expr_383 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x459c6c | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80e, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x459c6c | 193 |
| expr_387 | ExprNode | None (ram, 0x459e74, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x459c78 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (ram, 0x9be850, 4) | — | — |
| stmt_390 | StmtNode | load | 0x459c80 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x459c80 | 196 |
| expr_393 | ExprNode | (unique, 0x100002be, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x459c80 | 197 |
| expr_395 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100002be, 8), (const, 0xb0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x459c80 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005ee, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x459c84 | 199 |
| expr_399 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x459c84 | 200 |
| expr_401 | ExprNode | None (ram, 0x459cf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x459c88 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x459c8c | 202 |
| expr_405 | ExprNode | None (ram, 0x459d48, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x459c90 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x459c94 | 204 |
| expr_409 | ExprNode | None (ram, 0x459dbc, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | store | 0x459c98 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x459c98 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x16b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x459c98 | 207 |
| expr_415 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x16b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x459c98 | 208 |
| expr_417 | ExprNode | (ram, 0x9be7f5, 1) (ram, 0x9be7f5, 1), (const, 0x16b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x459c98 | 209 |
| expr_419 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x16b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x459c98 | 210 |
| expr_421 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x459c98 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_424 | StmtNode | call | 0x459c9c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x459c9c | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x459b28 | (unique, 0x100000f3, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000f3, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x459b2c | (unique, 0x100007f2, 8) = (unique, 0x100000f3, 8) + (const, 0x28, 8) | (unique, 0x100007f2, 8) | (unique, 0x100000f3, 8), (const, 0x28, 8) | exact |
| 2 | 0x459b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x459b2c | (unique, 0xc200, 8) = cast((unique, 0x100007f2, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f2, 8) | inferred |
| 4 | 0x459b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x459b3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 6 | 0x459b40 | (register, 0x4000, 1) = (ram, 0x325020, 8)() | (register, 0x4000, 1) | (ram, 0x325020, 8) | inferred |
| 7 | 0x459b40 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x32, 4) | inferred |
| 8 | 0x459b40 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x32, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x32, 4) | inferred |
| 9 | 0x459b40 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x32, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x32, 4) | inferred |
| 10 | 0x459b40 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x32, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x32, 4) | inferred |
| 11 | 0x459b40 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x32, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x32, 4) | inferred |
| 12 | 0x459b40 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x32, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x32, 4) | inferred |
| 13 | 0x459b44 | if ((register, 0x4000, 1)) goto (ram, 0x459b84, 1) |  | (ram, 0x459b84, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x459b48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x459b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 16 | 0x459b4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 17 | 0x459b4c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3e, 4) | inferred |
| 18 | 0x459b4c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3e, 4) | inferred |
| 19 | 0x459b4c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3e, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3e, 4) | inferred |
| 20 | 0x459b4c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3e, 4) | inferred |
| 21 | 0x459b4c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3e, 4) | inferred |
| 22 | 0x459b4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 23 | 0x459b50 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 24 | 0x459b58 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 25 | 0x459b58 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4c, 4) | inferred |
| 26 | 0x459b58 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4c, 4) | inferred |
| 27 | 0x459b58 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x4c, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x4c, 4) | inferred |
| 28 | 0x459b58 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x4c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x4c, 4) | inferred |
| 29 | 0x459b58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4c, 4) | inferred |
| 30 | 0x459b58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 31 | 0x459b5c | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 32 | 0x459b5c | if ((unique, 0x2800, 1)) goto (ram, 0x459b84, 1) |  | (ram, 0x459b84, 1), (unique, 0x2800, 1) | inferred |
| 33 | 0x459b60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x459b60 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x53, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x53, 4) | inferred |
| 35 | 0x459b60 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x53, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x53, 4) | inferred |
| 36 | 0x459b60 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x53, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x53, 4) | inferred |
| 37 | 0x459b60 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x53, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x53, 4) | inferred |
| 38 | 0x459b60 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x53, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x53, 4) | inferred |
| 39 | 0x459b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 40 | 0x459b64 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 41 | 0x459b64 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x55, 4) | inferred |
| 42 | 0x459b64 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x55, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x55, 4) | inferred |
| 43 | 0x459b64 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x55, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x55, 4) | inferred |
| 44 | 0x459b64 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x55, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x55, 4) | inferred |
| 45 | 0x459b64 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x55, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x55, 4) | inferred |
| 46 | 0x459b64 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x55, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x55, 4) | inferred |
| 47 | 0x459b68 | if ((unique, 0x10000219, 1)) goto (ram, 0x459b84, 1) |  | (ram, 0x459b84, 1), (unique, 0x10000219, 1) | inferred |
| 48 | 0x459b68 | (unique, 0x10000219, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000219, 1) | (register, 0x4000, 1) | inferred |
| 49 | 0x459b80 | (ram, 0x31f390, 8)((unique, 0x100002ce, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100002ce, 8), (const, 0x4, 4), (cons... | inferred |
| 50 | 0x459b80 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6b, 4) | inferred |
| 51 | 0x459b80 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6b, 4) | inferred |
| 52 | 0x459b80 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6b, 4) | inferred |
| 53 | 0x459b80 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x6b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x6b, 4) | inferred |
| 54 | 0x459b80 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x6b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x6b, 4) | inferred |
| 55 | 0x459b80 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6b, 4) | inferred |
| 56 | 0x459b80 | (unique, 0x100002ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002ce, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 57 | 0x459b84 | (register, 0x4000, 1) = (ram, 0x32a890, 8)() | (register, 0x4000, 1) | (ram, 0x32a890, 8) | inferred |
| 58 | 0x459b84 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6d, 4) | inferred |
| 59 | 0x459b84 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 60 | 0x459b84 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x6d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x6d, 4) | inferred |
| 61 | 0x459b84 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 62 | 0x459b84 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x6d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x6d, 4) | inferred |
| 63 | 0x459b84 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 64 | 0x459b84 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x6d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x6d, 4) | inferred |
| 65 | 0x459b84 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0... | inferred |
| 66 | 0x459b84 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x6d, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x6d, 4) | inferred |
| 67 | 0x459b84 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 68 | 0x459b84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6d, 4) | inferred |
| 69 | 0x459b84 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 70 | 0x459b88 | if ((register, 0x4000, 1)) goto (ram, 0x459bcc, 1) |  | (ram, 0x459bcc, 1), (register, 0x4000, 1) | inferred |
| 71 | 0x459b8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x459b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 73 | 0x459b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x459b90 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 75 | 0x459b90 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031e, 8), (const, 0x4, 8) | inferred |
| 76 | 0x459b94 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 77 | 0x459b94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x7c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x7c, 4) | inferred |
| 78 | 0x459b94 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x7c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x7c, 4) | inferred |
| 79 | 0x459b94 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x7c, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x7c, 4) | inferred |
| 80 | 0x459b94 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x7c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x7c, 4) | inferred |
| 81 | 0x459b94 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x7c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x7c, 4) | inferred |
| 82 | 0x459b94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 83 | 0x459b98 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 84 | 0x459b9c | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 85 | 0x459ba0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 86 | 0x459ba0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8e, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8e, 4) | inferred |
| 87 | 0x459ba0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x8e, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x8e, 4) | inferred |
| 88 | 0x459ba0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x8e, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x8e, 4) | inferred |
| 89 | 0x459ba0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x8e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x8e, 4) | inferred |
| 90 | 0x459ba0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8e, 4) | inferred |
| 91 | 0x459ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 92 | 0x459ba4 | if ((register, 0x105, 1)) goto (ram, 0x459bcc, 1) |  | (ram, 0x459bcc, 1), (register, 0x105, 1) | inferred |
| 93 | 0x459ba8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 94 | 0x459ba8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x92, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x92, 4) | inferred |
| 95 | 0x459ba8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x92, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x92, 4) | inferred |
| 96 | 0x459ba8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x92, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x92, 4) | inferred |
| 97 | 0x459ba8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x92, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x92, 4) | inferred |
| 98 | 0x459ba8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x92, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x92, 4) | inferred |
| 99 | 0x459ba8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 100 | 0x459bac | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 101 | 0x459bac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x94, 4) | inferred |
| 102 | 0x459bac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x94, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x94, 4) | inferred |
| 103 | 0x459bac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x94, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x94, 4) | inferred |
| 104 | 0x459bac | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x94, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x94, 4) | inferred |
| 105 | 0x459bac | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x94, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x94, 4) | inferred |
| 106 | 0x459bac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x94, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x94, 4) | inferred |
| 107 | 0x459bb0 | if ((unique, 0x1000021c, 1)) goto (ram, 0x459bcc, 1) |  | (ram, 0x459bcc, 1), (unique, 0x1000021c, 1) | inferred |
| 108 | 0x459bb0 | (unique, 0x1000021c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000021c, 1) | (register, 0x4000, 1) | inferred |
| 109 | 0x459bc8 | (ram, 0x31f390, 8)((unique, 0x100002d6, 8), (const, 0x4, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100002d6, 8), (const, 0x4, 4), (cons... | inferred |
| 110 | 0x459bc8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xaa, 4) | inferred |
| 111 | 0x459bc8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xaa, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xaa, 4) | inferred |
| 112 | 0x459bc8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xaa, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xaa, 4) | inferred |
| 113 | 0x459bc8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xaa, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xaa, 4) | inferred |
| 114 | 0x459bc8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xaa, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xaa, 4) | inferred |
| 115 | 0x459bc8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xaa, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xaa, 4) | inferred |
| 116 | 0x459bc8 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 117 | 0x459bcc | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 118 | 0x459bcc | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 119 | 0x459bcc | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 120 | 0x459bcc | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0... | inferred |
| 121 | 0x459bcc | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 122 | 0x459bcc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 123 | 0x459bd0 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x40, 4) | inferred |
| 124 | 0x459bd0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xad, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xad, 4) | inferred |
| 125 | 0x459bd0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xad, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xad, 4) | inferred |
| 126 | 0x459bd0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xad, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xad, 4) | inferred |
| 127 | 0x459bd0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xad, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xad, 4) | inferred |
| 128 | 0x459bd0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xad, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xad, 4) | inferred |
| 129 | 0x459bd0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xad, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xad, 4) | inferred |
| 130 | 0x459bd4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 131 | 0x459bd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x459c0c, 1) |  | (ram, 0x459c0c, 1), (unique, 0x30c00, 1) | inferred |
| 132 | 0x459bdc | (register, 0x4000, 1) = (ram, 0x31d3f0, 8)((const, 0x40, 4)) | (register, 0x4000, 1) | (ram, 0x31d3f0, 8), (const, 0x40, 4) | inferred |
| 133 | 0x459bdc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb5, 4) | inferred |
| 134 | 0x459bdc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb5, 4) | inferred |
| 135 | 0x459bdc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xb5, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xb5, 4) | inferred |
| 136 | 0x459bdc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xb5, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xb5, 4) | inferred |
| 137 | 0x459bdc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xb5, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xb5, 4) | inferred |
| 138 | 0x459bdc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb5, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb5, 4) | inferred |
| 139 | 0x459be0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 140 | 0x459be0 | if ((unique, 0x30c00, 1)) goto (ram, 0x459c0c, 1) |  | (ram, 0x459c0c, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x459bf8 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 142 | 0x459bfc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 143 | 0x459bfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 144 | 0x459bfc | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 145 | 0x459c00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x459c00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 147 | 0x459c04 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 148 | 0x459c08 | if ((register, 0x100, 1)) goto (ram, 0x459cd8, 1) |  | (ram, 0x459cd8, 1), (register, 0x100, 1) | inferred |
| 149 | 0x459c0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x459c0c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 151 | 0x459c0c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 152 | 0x459c0c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 153 | 0x459c0c | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 154 | 0x459c0c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 155 | 0x459c0c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 156 | 0x459c0c | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x459c0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000356, 8), (const, 0x14, 8) | inferred |
| 158 | 0x459c10 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 159 | 0x459c10 | if ((unique, 0x31500, 1)) goto (ram, 0x459c44, 1) |  | (ram, 0x459c44, 1), (unique, 0x31500, 1) | inferred |
| 160 | 0x459c14 | (register, 0x4000, 1) = (ram, 0x31a310, 8)() | (register, 0x4000, 1) | (ram, 0x31a310, 8) | inferred |
| 161 | 0x459c14 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xe9, 4) | inferred |
| 162 | 0x459c14 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xe9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xe9, 4) | inferred |
| 163 | 0x459c14 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0xe9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0xe9, 4) | inferred |
| 164 | 0x459c14 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0xe9, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0xe9, 4) | inferred |
| 165 | 0x459c14 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xe9, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xe9, 4) | inferred |
| 166 | 0x459c14 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe9, 4) | inferred |
| 167 | 0x459c18 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 168 | 0x459c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x459c44, 1) |  | (ram, 0x459c44, 1), (unique, 0x30c00, 1) | inferred |
| 169 | 0x459c30 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 170 | 0x459c34 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 171 | 0x459c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x459c34 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 173 | 0x459c38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x459c38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 175 | 0x459c3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 176 | 0x459c40 | if ((register, 0x100, 1)) goto (ram, 0x459ca8, 1) |  | (ram, 0x459ca8, 1), (register, 0x100, 1) | inferred |
| 177 | 0x459c44 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 178 | 0x459c44 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 179 | 0x459c44 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 180 | 0x459c44 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 181 | 0x459c44 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 182 | 0x459c44 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 183 | 0x459c48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x459c48 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 185 | 0x459c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 186 | 0x459c4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x459c4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 188 | 0x459c5c | (register, 0x5040, 4) = int2float((unique, 0x100007fa, 4)) | (register, 0x5040, 4) | (unique, 0x100007fa, 4) | inferred |
| 189 | 0x459c5c | (unique, 0x100007fa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007fa, 4) | (unique, 0x48f00, 4) | inferred |
| 190 | 0x459c64 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 191 | 0x459c68 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (const, 0x3dcccccd, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (const, 0x3dcccccd, 4) | inferred |
| 192 | 0x459c6c | (unique, 0x31500, 1) = int_equal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 193 | 0x459c6c | if ((unique, 0x31500, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x459c78 | (register, 0x4048, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4048, 8) | (ram, 0x9be850, 4) | inferred |
| 195 | 0x459c80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x459c80 | (unique, 0x100002be, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100002be, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 197 | 0x459c80 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100002be, 8), (const, 0xb0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100002be, 8), (const, 0xb0, 8) | inferred |
| 198 | 0x459c80 | (unique, 0xc000, 8) = ptradd((unique, 0x100005ee, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005ee, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 199 | 0x459c84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x459c84 | if ((unique, 0x31500, 1)) goto (ram, 0x459cf4, 1) |  | (ram, 0x459cf4, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x459c88 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 202 | 0x459c8c | if ((register, 0x108, 1)) goto (ram, 0x459d48, 1) |  | (ram, 0x459d48, 1), (register, 0x108, 1) | inferred |
| 203 | 0x459c90 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 204 | 0x459c94 | if ((register, 0x108, 1)) goto (ram, 0x459dbc, 1) |  | (ram, 0x459dbc, 1), (register, 0x108, 1) | inferred |
| 205 | 0x459c98 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 206 | 0x459c98 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16b, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16b, 4) | inferred |
| 207 | 0x459c98 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16b, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16b, 4) | inferred |
| 208 | 0x459c98 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x16b, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x16b, 4) | inferred |
| 209 | 0x459c98 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x16b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x16b, 4) | inferred |
| 210 | 0x459c98 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16b, 4) | inferred |
| 211 | 0x459c98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 212 | 0x459c9c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 213 | 0x459c9c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x16d, 4) | inferred |
| 214 | 0x459c9c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x16d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x16d, 4) | inferred |
| 215 | 0x459c9c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x16d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x16d, 4) | inferred |
| 216 | 0x459c9c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x16d, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x16d, 4) | inferred |
| 217 | 0x459c9c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x16d, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x16d, 4) | inferred |
| 218 | 0x459c9c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16d, 4) | inferred |
| 219 | 0x459ca0 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 220 | 0x459ca0 | *((unique, 0x73e00, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4000, 4) | exact |
| 221 | 0x459ca0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x172, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x172, 4) | inferred |
| 222 | 0x459ca0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x174, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x174, 4) | inferred |
| 223 | 0x459ca0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x172, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x172, 4) | inferred |
| 224 | 0x459ca0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x174, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x174, 4) | inferred |
| 225 | 0x459ca0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x172, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x172, 4) | inferred |
| 226 | 0x459ca0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x174, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x174, 4) | inferred |
| 227 | 0x459ca0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x172, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x172, 4) | inferred |
| 228 | 0x459ca0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x174, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x174, 4) | inferred |
| 229 | 0x459ca0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x172, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x172, 4) | inferred |
| 230 | 0x459ca0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x174, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x174, 4) | inferred |
| 231 | 0x459ca0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 232 | 0x459ca0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 233 | 0x459ca4 | branch((ram, 0x459e74, 1)) |  | (ram, 0x459e74, 1) | inferred |
| 234 | 0x459ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 235 | 0x459ca8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x459ca8 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100003a6, 8), (const, 0x0, 8) | inferred |
| 237 | 0x459cac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 238 | 0x459cac | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x539, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x539, 4) | inferred |
| 239 | 0x459cac | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x539, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x539, 4) | inferred |
| 240 | 0x459cac | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x539, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x539, 4) | inferred |
| 241 | 0x459cac | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x539, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x539, 4) | inferred |
| 242 | 0x459cac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x539, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x539, 4) | inferred |
| 243 | 0x459cac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 244 | 0x459cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x459cb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 246 | 0x459cb8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 247 | 0x459cb8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x53f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x53f, 4) | inferred |
| 248 | 0x459cb8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x53f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x53f, 4) | inferred |
| 249 | 0x459cb8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x53f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x53f, 4) | inferred |
| 250 | 0x459cb8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x53f, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x53f, 4) | inferred |
| 251 | 0x459cb8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x53f, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x53f, 4) | inferred |
| 252 | 0x459cb8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x53f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x53f, 4) | inferred |
| 253 | 0x459cbc | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 254 | 0x459cbc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x541, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x541, 4) | inferred |
| 255 | 0x459cbc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x541, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x541, 4) | inferred |
| 256 | 0x459cbc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x541, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x541, 4) | inferred |
| 257 | 0x459cbc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x541, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x541, 4) | inferred |
| 258 | 0x459cbc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x541, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x541, 4) | inferred |
| 259 | 0x459cbc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x541, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x541, 4) | inferred |
| 260 | 0x459cc0 | if ((register, 0x4000, 1)) goto (ram, 0x459ff4, 1) |  | (ram, 0x459ff4, 1), (register, 0x4000, 1) | inferred |
| 261 | 0x459cd0 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 262 | 0x459cd4 | branch((ram, 0x459e08, 1)) |  | (ram, 0x459e08, 1) | inferred |
| 263 | 0x459cd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x459cd8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 265 | 0x459cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x8, 8) | inferred |
| 266 | 0x459cdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x459cdc | (register, 0x4048, 8) = int_zext((unique, 0x1000080e, 4)) | (register, 0x4048, 8) | (unique, 0x1000080e, 4) | inferred |
| 268 | 0x459cdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 269 | 0x459cdc | (unique, 0x1000080e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000080e, 4) | (unique, 0x48f00, 4) | inferred |
| 270 | 0x459ce4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 271 | 0x459ce4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x55c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x55c, 4) | inferred |
| 272 | 0x459ce4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x55c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x55c, 4) | inferred |
| 273 | 0x459ce4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x55c, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x55c, 4) | inferred |
| 274 | 0x459ce4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x55c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x55c, 4) | inferred |
| 275 | 0x459ce4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x55c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x55c, 4) | inferred |
| 276 | 0x459ce4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 277 | 0x459cec | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 278 | 0x459cf0 | branch((ram, 0x459de8, 1)) |  | (ram, 0x459de8, 1) | inferred |
| 279 | 0x459cf8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x459cf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 281 | 0x459d04 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3e19999a, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x3e19999a, 4) | inferred |
| 282 | 0x459d04 | if ((unique, 0x2b00, 1)) goto (ram, 0x459e14, 1) |  | (ram, 0x459e14, 1), (unique, 0x2b00, 1) | inferred |
| 283 | 0x459d0c | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x459d10 | if ((register, 0x100, 1)) goto (ram, 0x459e14, 1) |  | (ram, 0x459e14, 1), (register, 0x100, 1) | inferred |
| 285 | 0x459d1c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0x3f59999a, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f59999a, 4) | inferred |
| 286 | 0x459d20 | (register, 0x4048, 4) = trunc((register, 0x5020, 4)) | (register, 0x4048, 4) | (register, 0x5020, 4) | inferred |
| 287 | 0x459d24 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 288 | 0x459d28 | if ((register, 0x108, 1)) goto (ram, 0x459d3c, 1) |  | (ram, 0x459d3c, 1), (register, 0x108, 1) | inferred |
| 289 | 0x459d2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 290 | 0x459d30 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 291 | 0x459d34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 292 | 0x459d38 | if ((register, 0x108, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (register, 0x108, 1) | inferred |
| 293 | 0x459d3c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 294 | 0x459d3c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 295 | 0x459d3c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x43f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x43f, 4) | inferred |
| 296 | 0x459d3c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x43f, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x43f, 4) | inferred |
| 297 | 0x459d3c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x43f, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x43f, 4) | inferred |
| 298 | 0x459d3c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x43f, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x43f, 4) | inferred |
| 299 | 0x459d3c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x43f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x43f, 4) | inferred |
| 300 | 0x459d3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 301 | 0x459d4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 302 | 0x459d4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 303 | 0x459d4c | (unique, 0x100003f6, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x459d50 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000796, 8) | exact |
| 305 | 0x459d50 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 306 | 0x459d50 | (unique, 0x10000606, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x90, 8)) | (unique, 0x10000606, 8) | (unique, 0x1000026e, 8), (const, 0x90, 8) | inferred |
| 307 | 0x459d50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000606, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000606, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 308 | 0x459d50 | (unique, 0x10000796, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x459d54 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 310 | 0x459d54 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 311 | 0x459d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000406, 8), (const, 0x4, 8) | inferred |
| 312 | 0x459d60 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 313 | 0x459d68 | (unique, 0x100007fe, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x100007fe, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 314 | 0x459d68 | (register, 0x5060, 4) = cast((unique, 0x100007fe, 4)) | (register, 0x5060, 4) | (unique, 0x100007fe, 4) | inferred |
| 315 | 0x459d6c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 316 | 0x459d70 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 317 | 0x459d70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 318 | 0x459d74 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3be56042, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3be56042, 4) | inferred |
| 319 | 0x459d78 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x459d7c | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 321 | 0x459d84 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 322 | 0x459d88 | (unique, 0x10000802, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x10000802, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 323 | 0x459d88 | (register, 0x5060, 4) = cast((unique, 0x10000802, 4)) | (register, 0x5060, 4) | (unique, 0x10000802, 4) | inferred |
| 324 | 0x459d8c | (register, 0x100, 1) = float_lessequal((const, 0xbf800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xbf800000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x459d94 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 326 | 0x459d94 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3c1, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3c1, 4) | inferred |
| 327 | 0x459d94 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3c1, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3c1, 4) | inferred |
| 328 | 0x459d94 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3c1, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3c1, 4) | inferred |
| 329 | 0x459d94 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3c1, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3c1, 4) | inferred |
| 330 | 0x459d94 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3c1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3c1, 4) | inferred |
| 331 | 0x459d94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 332 | 0x459d98 | (register, 0x5020, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5020, 4) | (const, 0xbf800000, 4) | inferred |
| 333 | 0x459d98 | if ((register, 0x100, 1)) goto (ram, 0x459d9c, 1) |  | (ram, 0x459d9c, 1), (register, 0x100, 1) | inferred |
| 334 | 0x459d98 | (unique, 0x100007de, 4) = copy((register, 0x5020, 4)) | (unique, 0x100007de, 4) | (register, 0x5020, 4) | inferred |
| 335 | 0x459d98 | (unique, 0x100007e2, 4) = copy((register, 0x5060, 4)) | (unique, 0x100007e2, 4) | (register, 0x5060, 4) | inferred |
| 336 | 0x459d9c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 337 | 0x459d9c | (register, 0x5020, 4) = phi((unique, 0x100007de, 4), (unique, 0x100007e2, 4)) | (register, 0x5020, 4) | (unique, 0x100007de, 4), (unique, 0x100007e2, 4) | inferred |
| 338 | 0x459da0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 339 | 0x459da4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 340 | 0x459da4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d7, 4) | inferred |
| 341 | 0x459da4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3d7, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3d7, 4) | inferred |
| 342 | 0x459da4 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3d7, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3d7, 4) | inferred |
| 343 | 0x459da4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3d7, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3d7, 4) | inferred |
| 344 | 0x459da4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3d7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3d7, 4) | inferred |
| 345 | 0x459da4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 346 | 0x459da8 | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 347 | 0x459da8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d9, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d9, 4) | inferred |
| 348 | 0x459da8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3d9, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3d9, 4) | inferred |
| 349 | 0x459da8 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x3d9, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x3d9, 4) | inferred |
| 350 | 0x459da8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3d9, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3d9, 4) | inferred |
| 351 | 0x459da8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3d9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3d9, 4) | inferred |
| 352 | 0x459da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 353 | 0x459dac | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 354 | 0x459db4 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x100007b5, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x100007b5, 4) | inferred |
| 355 | 0x459db4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 356 | 0x459db4 | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000696, 8), (unique, 0x100007be, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000696, 8), (unique, 0x100007be, 8) | inferred |
| 357 | 0x459db4 | (ram, 0x9be7a4, 4) = phi((unique, 0x1000069e, 4), (unique, 0x100007c6, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x1000069e, 4), (unique, 0x100007c6, 4) | inferred |
| 358 | 0x459db4 | (ram, 0x9be7a8, 8) = phi((unique, 0x100006a2, 8), (unique, 0x100007ca, 8)) | (ram, 0x9be7a8, 8) | (unique, 0x100006a2, 8), (unique, 0x100007ca, 8) | inferred |
| 359 | 0x459db4 | (ram, 0x9be7f5, 1) = phi((unique, 0x100006aa, 1), (unique, 0x100007d2, 1)) | (ram, 0x9be7f5, 1) | (unique, 0x100006aa, 1), (unique, 0x100007d2, 1) | inferred |
| 360 | 0x459db4 | (ram, 0x9be80e, 1) = phi((unique, 0x100006ab, 1), (unique, 0x100007d3, 1)) | (ram, 0x9be80e, 1) | (unique, 0x100006ab, 1), (unique, 0x100007d3, 1) | inferred |
| 361 | 0x459db4 | (ram, 0x9be850, 4) = phi((unique, 0x100006ac, 4), (unique, 0x100007d4, 4)) | (ram, 0x9be850, 4) | (unique, 0x100006ac, 4), (unique, 0x100007d4, 4) | inferred |
| 362 | 0x459db8 | branch((ram, 0x459e8c, 1)) |  | (ram, 0x459e8c, 1) | inferred |
| 363 | 0x459db8 | (unique, 0x100007ea, 4) = copy((register, 0x4040, 4)) | (unique, 0x100007ea, 4) | (register, 0x4040, 4) | inferred |
| 364 | 0x459dc4 | (register, 0x5020, 4) = float_abs((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 365 | 0x459dc8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3b449ba6, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3b449ba6, 4) | inferred |
| 366 | 0x459dcc | if ((register, 0x100, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (register, 0x100, 1) | inferred |
| 367 | 0x459dd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 368 | 0x459dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 369 | 0x459dd4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 370 | 0x459dd4 | if ((unique, 0x31500, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (unique, 0x31500, 1) | inferred |
| 371 | 0x459dd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 372 | 0x459dd8 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 373 | 0x459dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x8, 8) | inferred |
| 374 | 0x459ddc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 375 | 0x459ddc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x33a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x33a, 4) | inferred |
| 376 | 0x459ddc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x33a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x33a, 4) | inferred |
| 377 | 0x459ddc | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x33a, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x33a, 4) | inferred |
| 378 | 0x459ddc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x33a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x33a, 4) | inferred |
| 379 | 0x459ddc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x33a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x33a, 4) | inferred |
| 380 | 0x459ddc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 381 | 0x459de0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 382 | 0x459de0 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 383 | 0x459de0 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 384 | 0x459de0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 385 | 0x459de0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 386 | 0x459de0 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 387 | 0x459de0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 388 | 0x459de0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 389 | 0x459de4 | (register, 0x4040, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 390 | 0x459de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x459de8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 392 | 0x459de8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 393 | 0x459de8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 394 | 0x459de8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 395 | 0x459de8 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 396 | 0x459de8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 397 | 0x459de8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 398 | 0x459de8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 399 | 0x459dec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 400 | 0x459dec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x344, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x344, 4) | inferred |
| 401 | 0x459dec | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x344, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x344, 4) | inferred |
| 402 | 0x459dec | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x344, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x344, 4) | inferred |
| 403 | 0x459dec | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x344, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x344, 4) | inferred |
| 404 | 0x459dec | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x344, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x344, 4) | inferred |
| 405 | 0x459dec | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x344, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x344, 4) | inferred |
| 406 | 0x459df0 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 407 | 0x459df0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x346, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x346, 4) | inferred |
| 408 | 0x459df0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x346, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x346, 4) | inferred |
| 409 | 0x459df0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x346, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x346, 4) | inferred |
| 410 | 0x459df0 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x346, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x346, 4) | inferred |
| 411 | 0x459df0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x346, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x346, 4) | inferred |
| 412 | 0x459df0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x346, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x346, 4) | inferred |
| 413 | 0x459df4 | if ((register, 0x4000, 1)) goto (ram, 0x459ff4, 1) |  | (ram, 0x459ff4, 1), (register, 0x4000, 1) | inferred |
| 414 | 0x459e04 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 415 | 0x459e08 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 416 | 0x459e08 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 417 | 0x459e08 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 418 | 0x459e08 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 419 | 0x459e08 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 420 | 0x459e08 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 421 | 0x459e08 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 422 | 0x459e0c | (ram, 0x31f390, 8)((unique, 0x100002de, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x100002de, 8), (register, 0x4008, 4),... | inferred |
| 423 | 0x459e0c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35c, 4) | inferred |
| 424 | 0x459e0c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x35c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x35c, 4) | inferred |
| 425 | 0x459e0c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x35c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x35c, 4) | inferred |
| 426 | 0x459e0c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x35c, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x35c, 4) | inferred |
| 427 | 0x459e0c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x35c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x35c, 4) | inferred |
| 428 | 0x459e0c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x35c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x35c, 4) | inferred |
| 429 | 0x459e0c | (unique, 0x100002de, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100002de, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 430 | 0x459e10 | branch((ram, 0x459ff4, 1)) |  | (ram, 0x459ff4, 1) | inferred |
| 431 | 0x459e14 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5060, 4) | inferred |
| 432 | 0x459e18 | if ((register, 0x100, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (register, 0x100, 1) | inferred |
| 433 | 0x459e1c | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 434 | 0x459e1c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x455, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x455, 4) | inferred |
| 435 | 0x459e1c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x455, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x455, 4) | inferred |
| 436 | 0x459e1c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x455, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x455, 4) | inferred |
| 437 | 0x459e1c | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x455, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x455, 4) | inferred |
| 438 | 0x459e1c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x455, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x455, 4) | inferred |
| 439 | 0x459e1c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x455, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x455, 4) | inferred |
| 440 | 0x459e20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 441 | 0x459e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 442 | 0x459e24 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | exact |
| 443 | 0x459e2c | (unique, 0x1d00, 1) = int_less((const, 0xc7, 4), (unique, 0x79a00, 4)) | (unique, 0x1d00, 1) | (const, 0xc7, 4), (unique, 0x79a00, 4) | inferred |
| 444 | 0x459e2c | if ((unique, 0x1d00, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (unique, 0x1d00, 1) | inferred |
| 445 | 0x459e30 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 446 | 0x459e40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x459e40 | (unique, 0x1000029e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000029e, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 448 | 0x459e40 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x90, 8)) | (unique, 0x1000061e, 8) | (unique, 0x1000029e, 8), (const, 0x90, 8) | inferred |
| 449 | 0x459e40 | (unique, 0x10000708, 8) = ptradd((unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000708, 8) | (unique, 0x1000061e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x459e40 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000708, 8), (const, 0x4, 8) | inferred |
| 451 | 0x459e48 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43a00000, 4) | inferred |
| 452 | 0x459e48 | if ((unique, 0x2b00, 1)) goto (ram, 0x459e74, 1) |  | (ram, 0x459e74, 1), (unique, 0x2b00, 1) | inferred |
| 453 | 0x459e4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000079e, 8) | exact |
| 454 | 0x459e4c | (unique, 0x1000027e, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000027e, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 455 | 0x459e4c | (unique, 0x10000636, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x90, 8)) | (unique, 0x10000636, 8) | (unique, 0x1000027e, 8), (const, 0x90, 8) | inferred |
| 456 | 0x459e4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000636, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 457 | 0x459e4c | (unique, 0x1000079e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000079e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x459e58 | (register, 0x100, 1) = float_lessequal((const, 0x42f00000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42f00000, 4), (register, 0x5000, 4) | inferred |
| 459 | 0x459e5c | if ((register, 0x100, 1)) goto (ram, 0x45a020, 1) |  | (ram, 0x45a020, 1), (register, 0x100, 1) | inferred |
| 460 | 0x459e60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 461 | 0x459e60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 462 | 0x459e64 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 463 | 0x459e68 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 464 | 0x459e68 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4b0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4b0, 4) | inferred |
| 465 | 0x459e68 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4b0, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4b0, 4) | inferred |
| 466 | 0x459e68 | (ram, 0x9be7f5, 1) = indirect((ram, 0x9be7f5, 1), (const, 0x4b0, 4)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (const, 0x4b0, 4) | inferred |
| 467 | 0x459e68 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x4b0, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x4b0, 4) | inferred |
| 468 | 0x459e68 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4b0, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4b0, 4) | inferred |
| 469 | 0x459e68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 470 | 0x459e74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 471 | 0x459e74 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 472 | 0x459e74 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 473 | 0x459e74 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8), (ram, 0... | inferred |
| 474 | 0x459e74 | (ram, 0x9be7f5, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (ram, 0x9be7f5, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1), (ram, 0... | inferred |
| 475 | 0x459e74 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 476 | 0x459e74 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 477 | 0x459e74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 478 | 0x459e78 | (unique, 0x10000695, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000080a, 4)) | (unique, 0x10000695, 1) | (const, 0xffffffff, 4), (unique, 0x1000080a, 4) | inferred |
| 479 | 0x459e78 | if ((unique, 0x10000695, 1)) goto (ram, 0x459db4, 1) |  | (ram, 0x459db4, 1), (unique, 0x10000695, 1) | inferred |
| 480 | 0x459e78 | (unique, 0x10000691, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x10000691, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 481 | 0x459e78 | (unique, 0x10000696, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000696, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 482 | 0x459e78 | (unique, 0x1000069e, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (unique, 0x1000069e, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 483 | 0x459e78 | (unique, 0x100006a2, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (unique, 0x100006a2, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 484 | 0x459e78 | (unique, 0x100006aa, 1) = phi((ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1)) | (unique, 0x100006aa, 1) | (ram, 0x9be7f5, 1), (ram, 0x9be7f5, 1) | inferred |
| 485 | 0x459e78 | (unique, 0x100006ab, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (unique, 0x100006ab, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 486 | 0x459e78 | (unique, 0x100006ac, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (unique, 0x100006ac, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 487 | 0x459e78 | (unique, 0x1000080a, 4) = cast((unique, 0x10000691, 4)) | (unique, 0x1000080a, 4) | (unique, 0x10000691, 4) | inferred |
| 488 | 0x459e7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x459e7c | (register, 0x5120, 4) = phi((register, 0x5120, 4), (unique, 0x100007b5, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x100007b5, 4) | inferred |
| 490 | 0x459e7c | (register, 0x4048, 4) = phi((unique, 0x10000691, 4), (unique, 0x100007b9, 4)) | (register, 0x4048, 4) | (unique, 0x10000691, 4), (unique, 0x100007b9, 4) | inferred |
| 491 | 0x459e7c | (stack, 0xffffffffffffffa8, 8) = phi((unique, 0x10000696, 8), (unique, 0x100007be, 8)) | (stack, 0xffffffffffffffa8, 8) | (unique, 0x10000696, 8), (unique, 0x100007be, 8) | inferred |
| 492 | 0x459e7c | (ram, 0x9be7a4, 4) = phi((unique, 0x1000069e, 4), (unique, 0x100007c6, 4)) | (ram, 0x9be7a4, 4) | (unique, 0x1000069e, 4), (unique, 0x100007c6, 4) | inferred |
| 493 | 0x459e7c | (ram, 0x9be7a8, 8) = phi((unique, 0x100006a2, 8), (unique, 0x100007ca, 8)) | (ram, 0x9be7a8, 8) | (unique, 0x100006a2, 8), (unique, 0x100007ca, 8) | inferred |
| 494 | 0x459e7c | (ram, 0x9be7f5, 1) = phi((unique, 0x100006aa, 1), (unique, 0x100007d2, 1)) | (ram, 0x9be7f5, 1) | (unique, 0x100006aa, 1), (unique, 0x100007d2, 1) | inferred |
| 495 | 0x459e7c | (ram, 0x9be80e, 1) = phi((unique, 0x100006ab, 1), (unique, 0x100007d3, 1)) | (ram, 0x9be80e, 1) | (unique, 0x100006ab, 1), (unique, 0x100007d3, 1) | inferred |
| 496 | 0x459e7c | (ram, 0x9be850, 4) = phi((unique, 0x100006ac, 4), (unique, 0x100007d4, 4)) | (ram, 0x9be850, 4) | (unique, 0x100006ac, 4), (unique, 0x100007d4, 4) | inferred |
| 497 | 0x459e7c | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 498 | 0x459e7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000496, 8), (const, 0x4, 8) | inferred |
| 499 | 0x459e80 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x459b0c\n0x459b44"]
    BB1["Block 1\n0x459b48\n0x459b5c"]
    BB2["Block 2\n0x459b60\n0x459b68"]
    BB3["Block 3\n0x459b6c\n0x459b80"]
    BB4["Block 4\n0x459b84\n0x459b88"]
    BB5["Block 5\n0x459b8c\n0x459ba4"]
    BB6["Block 6\n0x459ba8\n0x459bb0"]
    BB7["Block 7\n0x459bb4\n0x459bc8"]
    BB8["Block 8\n0x459bcc\n0x459bd4"]
    BB9["Block 9\n0x459bd8\n0x459be0"]
    BB10["Block 10\n0x459be4\n0x459c08"]
    BB11["Block 11\n0x459c0c\n0x459c10"]
    BB12["Block 12\n0x459c14\n0x459c18"]
    BB13["Block 13\n0x459c1c\n0x459c40"]
    BB14["Block 14\n0x459c44\n0x459c6c"]
    BB15["Block 15\n0x459c70\n0x459c84"]
    BB16["Block 16\n0x459c88\n0x459c8c"]
    BB17["Block 17\n0x459c90\n0x459c94"]
    BB18["Block 18\n0x459dbc\n0x459dcc"]
    BB19["Block 19\n0x459dd0\n0x459dd4"]
    BB20["Block 20\n0x459dd8\n0x459ddc"]
    BB21["Block 21\n0x459c98\n0x459ca4"]
    BB22["Block 22\n0x459d48\n0x459d98"]
    BB23["Block 23\n0x459d98\n0x459d98"]
    BB24["Block 24\n0x459d9c\n0x459db0"]
    BB25["Block 25\n0x459cf4\n0x459d04"]
    BB26["Block 26\n0x459d08\n0x459d10"]
    BB27["Block 27\n0x459e14\n0x459e18"]
    BB28["Block 28\n0x459e1c\n0x459e2c"]
    BB29["Block 29\n0x459e30\n0x459e48"]
    BB30["Block 30\n0x459e4c\n0x459e5c"]
    BB31["Block 31\n0x45a020\n0x45a02c"]
    BB32["Block 32\n0x45a04c\n0x45a058"]
    BB33["Block 33\n0x45a070\n0x45a080"]
    BB34["Block 34\n0x45a09c\n0x45a0a0"]
    BB35["Block 35\n0x459de0\n0x459de4"]
    BB36["Block 36\n0x45a084\n0x45a094"]
    BB37["Block 37\n0x45a05c\n0x45a068"]
    BB38["Block 38\n0x45a030\n0x45a044"]
    BB39["Block 39\n0x459e60\n0x459e6c"]
    BB40["Block 40\n0x459d14\n0x459d28"]
    BB41["Block 41\n0x459d2c\n0x459d38"]
    BB42["Block 42\n0x459d3c\n0x459d40"]
    BB43["Block 43\n0x45a044\n0x45a044"]
    BB44["Block 44\n0x459e74\n0x459e78"]
    BB45["Block 45\n0x459e78\n0x459e78"]
    BB46["Block 46\n0x459db4\n0x459db8"]
    BB47["Block 47\n0x459e7c\n0x459e88"]
    BB48["Block 48\n0x459e8c\n0x459e90"]
    BB49["Block 49\n0x459e94\n0x459e98"]
    BB50["Block 50\n0x459e9c\n0x459ea0"]
    BB51["Block 51\n0x459ea4\n0x459eb8"]
    BB52["Block 52\n0x459ebc\n0x459ef4"]
    BB53["Block 53\n0x459ef8\n0x459f08"]
    BB54["Block 54\n0x459f0c\n0x459f10"]
    BB55["Block 55\n0x459f14\n0x459f1c"]
    BB56["Block 56\n0x459f20\n0x459f24"]
    BB57["Block 57\n0x459f28\n0x459f40"]
    BB58["Block 58\n0x459f44\n0x459f8c"]
    BB59["Block 59\n0x459f90\n0x459f90"]
    BB60["Block 60\n0x459f94\n0x459f98"]
    BB61["Block 61\n0x459f9c\n0x459fe4"]
    BB62["Block 62\n0x459fe8\n0x459ff0"]
    BB63["Block 63\n0x459ca8\n0x459cc0"]
    BB64["Block 64\n0x459cc4\n0x459cd4"]
    BB65["Block 65\n0x459cd8\n0x459cf0"]
    BB66["Block 66\n0x459de8\n0x459df4"]
    BB67["Block 67\n0x459df8\n0x459e04"]
    BB68["Block 68\n0x459e08\n0x459e10"]
    BB69["Block 69\n0x459ff4\n0x45a000"]
    BB70["Block 70\n0x45a004\n0x45a01c"]
    BB71["Block 71\n0x45a0a4\n0x45a0a4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB65
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB63
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB44
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB25
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB44
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB44
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"fallthrough"| BB44
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB43
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB40
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB44
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB44
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB44
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB38
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB66
    BB36 -->|"fallthrough"| BB43
    BB37 -->|"fallthrough"| BB43
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB46
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"fallthrough"| BB69
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB69
    BB64 -->|"fallthrough"| BB68
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459b0c | 0x459b44 | 0 | 2 |
| 1 | 0x459b48 | 0x459b5c | 1 | 2 |
| 2 | 0x459b60 | 0x459b68 | 1 | 2 |
| 3 | 0x459b6c | 0x459b80 | 1 | 1 |
| 4 | 0x459b84 | 0x459b88 | 4 | 2 |
| 5 | 0x459b8c | 0x459ba4 | 1 | 2 |
| 6 | 0x459ba8 | 0x459bb0 | 1 | 2 |
| 7 | 0x459bb4 | 0x459bc8 | 1 | 1 |
| 8 | 0x459bcc | 0x459bd4 | 4 | 2 |
| 9 | 0x459bd8 | 0x459be0 | 1 | 2 |
| 10 | 0x459be4 | 0x459c08 | 1 | 2 |
| 11 | 0x459c0c | 0x459c10 | 3 | 2 |
| 12 | 0x459c14 | 0x459c18 | 1 | 2 |
| 13 | 0x459c1c | 0x459c40 | 1 | 2 |
| 14 | 0x459c44 | 0x459c6c | 3 | 2 |
| 15 | 0x459c70 | 0x459c84 | 1 | 2 |
| 16 | 0x459c88 | 0x459c8c | 1 | 2 |
| 17 | 0x459c90 | 0x459c94 | 1 | 2 |
| 18 | 0x459dbc | 0x459dcc | 1 | 2 |
| 19 | 0x459dd0 | 0x459dd4 | 1 | 2 |
| 20 | 0x459dd8 | 0x459ddc | 1 | 1 |
| 21 | 0x459c98 | 0x459ca4 | 1 | 1 |
| 22 | 0x459d48 | 0x459d98 | 1 | 2 |
| 23 | 0x459d98 | 0x459d98 | 1 | 1 |
| 24 | 0x459d9c | 0x459db0 | 2 | 1 |
| 25 | 0x459cf4 | 0x459d04 | 1 | 2 |
| 26 | 0x459d08 | 0x459d10 | 1 | 2 |
| 27 | 0x459e14 | 0x459e18 | 2 | 2 |
| 28 | 0x459e1c | 0x459e2c | 1 | 2 |
| 29 | 0x459e30 | 0x459e48 | 1 | 2 |
| 30 | 0x459e4c | 0x459e5c | 1 | 2 |
| 31 | 0x45a020 | 0x45a02c | 1 | 2 |
| 32 | 0x45a04c | 0x45a058 | 1 | 2 |
| 33 | 0x45a070 | 0x45a080 | 1 | 2 |
| 34 | 0x45a09c | 0x45a0a0 | 1 | 1 |
| 35 | 0x459de0 | 0x459de4 | 2 | 1 |
| 36 | 0x45a084 | 0x45a094 | 1 | 1 |
| 37 | 0x45a05c | 0x45a068 | 1 | 1 |
| 38 | 0x45a030 | 0x45a044 | 1 | 1 |
| 39 | 0x459e60 | 0x459e6c | 1 | 1 |
| 40 | 0x459d14 | 0x459d28 | 1 | 2 |
| 41 | 0x459d2c | 0x459d38 | 1 | 2 |
| 42 | 0x459d3c | 0x459d40 | 2 | 1 |
| 43 | 0x45a044 | 0x45a044 | 5 | 2 |
| 44 | 0x459e74 | 0x459e78 | 8 | 1 |
| 45 | 0x459e78 | 0x459e78 | 2 | 2 |
| 46 | 0x459db4 | 0x459db8 | 2 | 1 |
| 47 | 0x459e7c | 0x459e88 | 2 | 2 |
| 48 | 0x459e8c | 0x459e90 | 2 | 1 |
| 49 | 0x459e94 | 0x459e98 | 2 | 2 |
| 50 | 0x459e9c | 0x459ea0 | 1 | 2 |
| 51 | 0x459ea4 | 0x459eb8 | 1 | 1 |
| 52 | 0x459ebc | 0x459ef4 | 3 | 2 |
| 53 | 0x459ef8 | 0x459f08 | 1 | 2 |
| 54 | 0x459f0c | 0x459f10 | 1 | 1 |
| 55 | 0x459f14 | 0x459f1c | 3 | 2 |
| 56 | 0x459f20 | 0x459f24 | 1 | 2 |
| 57 | 0x459f28 | 0x459f40 | 2 | 2 |
| 58 | 0x459f44 | 0x459f8c | 1 | 1 |
| 59 | 0x459f90 | 0x459f90 | 2 | 2 |
| 60 | 0x459f94 | 0x459f98 | 1 | 1 |
| 61 | 0x459f9c | 0x459fe4 | 2 | 2 |
| 62 | 0x459fe8 | 0x459ff0 | 3 | 1 |
| 63 | 0x459ca8 | 0x459cc0 | 1 | 2 |
| 64 | 0x459cc4 | 0x459cd4 | 1 | 1 |
| 65 | 0x459cd8 | 0x459cf0 | 1 | 1 |
| 66 | 0x459de8 | 0x459df4 | 2 | 2 |
| 67 | 0x459df8 | 0x459e04 | 1 | 1 |
| 68 | 0x459e08 | 0x459e10 | 2 | 1 |
| 69 | 0x459ff4 | 0x45a000 | 4 | 2 |
| 70 | 0x45a004 | 0x45a01c | 1 | 0 |
| 71 | 0x45a0a4 | 0x45a0a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x459b0c\n0x459b47"]
    BB1["Block 1\n0x459b48\n0x459b5f"]
    BB2["Block 2\n0x459b60\n0x459b6b"]
    BB3["Block 3\n0x459b6c\n0x459b83"]
    BB4["Block 4\n0x459b84\n0x459b8b"]
    BB5["Block 5\n0x459b8c\n0x459ba7"]
    BB6["Block 6\n0x459ba8\n0x459bb3"]
    BB7["Block 7\n0x459bb4\n0x459bcb"]
    BB8["Block 8\n0x459bcc\n0x459bd7"]
    BB9["Block 9\n0x459bd8\n0x459be3"]
    BB10["Block 10\n0x459be4\n0x459c0b"]
    BB11["Block 11\n0x459c0c\n0x459c13"]
    BB12["Block 12\n0x459c14\n0x459c1b"]
    BB13["Block 13\n0x459c1c\n0x459c43"]
    BB14["Block 14\n0x459c44\n0x459c6f"]
    BB15["Block 15\n0x459c70\n0x459c87"]
    BB16["Block 16\n0x459c88\n0x459c8f"]
    BB17["Block 17\n0x459c90\n0x459c97"]
    BB18["Block 18\n0x459c98\n0x459ca7"]
    BB19["Block 19\n0x459ca8\n0x459cc3"]
    BB20["Block 20\n0x459cc4\n0x459cd7"]
    BB21["Block 21\n0x459cd8\n0x459cf3"]
    BB22["Block 22\n0x459cf4\n0x459d07"]
    BB23["Block 23\n0x459d08\n0x459d13"]
    BB24["Block 24\n0x459d14\n0x459d2b"]
    BB25["Block 25\n0x459d2c\n0x459d3b"]
    BB26["Block 26\n0x459d3c\n0x459d43"]
    BB27["Block 27\n0x459d44\n0x459d47"]
    BB28["Block 28\n0x459d48\n0x459db3"]
    BB29["Block 29\n0x459db4\n0x459dbb"]
    BB30["Block 30\n0x459dbc\n0x459dcf"]
    BB31["Block 31\n0x459dd0\n0x459dd7"]
    BB32["Block 32\n0x459dd8\n0x459ddf"]
    BB33["Block 33\n0x459de0\n0x459de7"]
    BB34["Block 34\n0x459de8\n0x459df7"]
    BB35["Block 35\n0x459df8\n0x459e07"]
    BB36["Block 36\n0x459e08\n0x459e13"]
    BB37["Block 37\n0x459e14\n0x459e1b"]
    BB38["Block 38\n0x459e1c\n0x459e2f"]
    BB39["Block 39\n0x459e30\n0x459e4b"]
    BB40["Block 40\n0x459e4c\n0x459e5f"]
    BB41["Block 41\n0x459e60\n0x459e6f"]
    BB42["Block 42\n0x459e70\n0x459e73"]
    BB43["Block 43\n0x459e74\n0x459e7b"]
    BB44["Block 44\n0x459e7c\n0x459e8b"]
    BB45["Block 45\n0x459e8c\n0x459e93"]
    BB46["Block 46\n0x459e94\n0x459e9b"]
    BB47["Block 47\n0x459e9c\n0x459ea3"]
    BB48["Block 48\n0x459ea4\n0x459ebb"]
    BB49["Block 49\n0x459ebc\n0x459ef7"]
    BB50["Block 50\n0x459ef8\n0x459f0b"]
    BB51["Block 51\n0x459f0c\n0x459f13"]
    BB52["Block 52\n0x459f14\n0x459f1f"]
    BB53["Block 53\n0x459f20\n0x459f27"]
    BB54["Block 54\n0x459f28\n0x459f43"]
    BB55["Block 55\n0x459f44\n0x459f8f"]
    BB56["Block 56\n0x459f90\n0x459f93"]
    BB57["Block 57\n0x459f94\n0x459f9b"]
    BB58["Block 58\n0x459f9c\n0x459fbf"]
    BB59["Block 59\n0x459fc0\n0x459fe7"]
    BB60["Block 60\n0x459fe8\n0x459ff3"]
    BB61["Block 61\n0x459ff4\n0x45a003"]
    BB62["Block 62\n0x45a004\n0x45a01f"]
    BB63["Block 63\n0x45a020\n0x45a02f"]
    BB64["Block 64\n0x45a030\n0x45a047"]
    BB65["Block 65\n0x45a048\n0x45a04b"]
    BB66["Block 66\n0x45a04c\n0x45a05b"]
    BB67["Block 67\n0x45a05c\n0x45a06b"]
    BB68["Block 68\n0x45a06c\n0x45a06f"]
    BB69["Block 69\n0x45a070\n0x45a083"]
    BB70["Block 70\n0x45a084\n0x45a097"]
    BB71["Block 71\n0x45a098\n0x45a09b"]
    BB72["Block 72\n0x45a09c\n0x45a0a3"]
    BB73["Block 73\n0x45a0a4\n0x45a0a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB43
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB43
    BB19 -->|"CONDITIONAL JUMP"| BB61
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB36
    BB21 -->|"UNCONDITIONAL JUMP"| BB34
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB44
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"CONDITIONAL JUMP"| BB44
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB45
    BB30 -->|"CONDITIONAL JUMP"| BB43
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB61
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB61
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB63
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB29
    BB43 -->|"CONDITIONAL JUMP"| BB29
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB60
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB56
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB73
    BB61 -->|"FALL THROUGH"| BB62
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB44
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB29
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB44
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB29
    BB69 -->|"CONDITIONAL JUMP"| BB72
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB44
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB29
    BB72 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x459b0c | 0x459b47 | 15 |
| 1 | 0x459b48 | 0x459b5f | 6 |
| 2 | 0x459b60 | 0x459b6b | 3 |
| 3 | 0x459b6c | 0x459b83 | 6 |
| 4 | 0x459b84 | 0x459b8b | 2 |
| 5 | 0x459b8c | 0x459ba7 | 7 |
| 6 | 0x459ba8 | 0x459bb3 | 3 |
| 7 | 0x459bb4 | 0x459bcb | 6 |
| 8 | 0x459bcc | 0x459bd7 | 3 |
| 9 | 0x459bd8 | 0x459be3 | 3 |
| 10 | 0x459be4 | 0x459c0b | 10 |
| 11 | 0x459c0c | 0x459c13 | 2 |
| 12 | 0x459c14 | 0x459c1b | 2 |
| 13 | 0x459c1c | 0x459c43 | 10 |
| 14 | 0x459c44 | 0x459c6f | 11 |
| 15 | 0x459c70 | 0x459c87 | 6 |
| 16 | 0x459c88 | 0x459c8f | 2 |
| 17 | 0x459c90 | 0x459c97 | 2 |
| 18 | 0x459c98 | 0x459ca7 | 4 |
| 19 | 0x459ca8 | 0x459cc3 | 7 |
| 20 | 0x459cc4 | 0x459cd7 | 5 |
| 21 | 0x459cd8 | 0x459cf3 | 7 |
| 22 | 0x459cf4 | 0x459d07 | 5 |
| 23 | 0x459d08 | 0x459d13 | 3 |
| 24 | 0x459d14 | 0x459d2b | 6 |
| 25 | 0x459d2c | 0x459d3b | 4 |
| 26 | 0x459d3c | 0x459d43 | 2 |
| 27 | 0x459d44 | 0x459d47 | 1 |
| 28 | 0x459d48 | 0x459db3 | 27 |
| 29 | 0x459db4 | 0x459dbb | 2 |
| 30 | 0x459dbc | 0x459dcf | 5 |
| 31 | 0x459dd0 | 0x459dd7 | 2 |
| 32 | 0x459dd8 | 0x459ddf | 2 |
| 33 | 0x459de0 | 0x459de7 | 2 |
| 34 | 0x459de8 | 0x459df7 | 4 |
| 35 | 0x459df8 | 0x459e07 | 4 |
| 36 | 0x459e08 | 0x459e13 | 3 |
| 37 | 0x459e14 | 0x459e1b | 2 |
| 38 | 0x459e1c | 0x459e2f | 5 |
| 39 | 0x459e30 | 0x459e4b | 7 |
| 40 | 0x459e4c | 0x459e5f | 5 |
| 41 | 0x459e60 | 0x459e6f | 4 |
| 42 | 0x459e70 | 0x459e73 | 1 |
| 43 | 0x459e74 | 0x459e7b | 2 |
| 44 | 0x459e7c | 0x459e8b | 4 |
| 45 | 0x459e8c | 0x459e93 | 2 |
| 46 | 0x459e94 | 0x459e9b | 2 |
| 47 | 0x459e9c | 0x459ea3 | 2 |
| 48 | 0x459ea4 | 0x459ebb | 6 |
| 49 | 0x459ebc | 0x459ef7 | 15 |
| 50 | 0x459ef8 | 0x459f0b | 5 |
| 51 | 0x459f0c | 0x459f13 | 2 |
| 52 | 0x459f14 | 0x459f1f | 3 |
| 53 | 0x459f20 | 0x459f27 | 2 |
| 54 | 0x459f28 | 0x459f43 | 7 |
| 55 | 0x459f44 | 0x459f8f | 19 |
| 56 | 0x459f90 | 0x459f93 | 1 |
| 57 | 0x459f94 | 0x459f9b | 2 |
| 58 | 0x459f9c | 0x459fbf | 9 |
| 59 | 0x459fc0 | 0x459fe7 | 10 |
| 60 | 0x459fe8 | 0x459ff3 | 3 |
| 61 | 0x459ff4 | 0x45a003 | 4 |
| 62 | 0x45a004 | 0x45a01f | 7 |
| 63 | 0x45a020 | 0x45a02f | 4 |
| 64 | 0x45a030 | 0x45a047 | 6 |
| 65 | 0x45a048 | 0x45a04b | 1 |
| 66 | 0x45a04c | 0x45a05b | 4 |
| 67 | 0x45a05c | 0x45a06b | 4 |
| 68 | 0x45a06c | 0x45a06f | 1 |
| 69 | 0x45a070 | 0x45a083 | 5 |
| 70 | 0x45a084 | 0x45a097 | 5 |
| 71 | 0x45a098 | 0x45a09b | 1 |
| 72 | 0x45a09c | 0x45a0a3 | 2 |
| 73 | 0x45a0a4 | 0x45a0a7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 16 | 22 |
| 22 | 23 |
| 22 | 24 |
| 15 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 15 | 35 |
| 33 | 36 |
| 32 | 37 |
| 31 | 38 |
| 30 | 39 |
| 26 | 40 |
| 40 | 41 |
| 40 | 42 |
| 15 | 43 |
| 14 | 44 |
| 14 | 45 |
| 14 | 46 |
| 14 | 47 |
| 14 | 48 |
| 14 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 55 | 62 |
| 13 | 63 |
| 63 | 64 |
| 10 | 65 |
| 8 | 66 |
| 66 | 67 |
| 8 | 68 |
| 8 | 69 |
| 69 | 70 |
| 69 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FlowScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x325020, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32a890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x31d3f0, 8) |
| call_arg | callee: (ram, 0x31a310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    None_callee[""]
    Update -->|"call"| None_callee
    LeftPressed_callee["LeftPressed"]
    Update -->|"call"| LeftPressed_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    RightPressed_callee["RightPressed"]
    Update -->|"call"| RightPressed_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    IsReleased_callee["IsReleased"]
    Update -->|"call"| IsReleased_callee
    BackPressed_callee["BackPressed"]
    Update -->|"call"| BackPressed_callee
    OS_TimeMS_callee["OS_TimeMS"]
    Update -->|"call"| OS_TimeMS_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    OS_TimeMS_callee["OS_TimeMS"]
    Update -->|"call"| OS_TimeMS_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    Menu_IsPlayingGame_callee["Menu_IsPlayingGame"]
    Update -->|"call"| Menu_IsPlayingGame_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Update -->|"call"| RwTextureDestroy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    Update -->|"call"| RwTextureDestroy_callee
    rand_callee["rand"]
    Update -->|"call"| rand_callee
    sprintf_callee["sprintf"]
    Update -->|"call"| sprintf_callee
    GetTexture_callee["GetTexture"]
    Update -->|"call"| GetTexture_callee
    UpdateStreaming_callee["UpdateStreaming"]
    Update -->|"call"| UpdateStreaming_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    Update -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `FlowScreen` | `0x31abf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x459b28` | No | No |  |
| `LeftPressed` | `—` | `0x325020` | `0x459b40` | No | Yes | LeftPressed |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x459b64` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x459b80` | No | Yes | ReportFrontendAudioEvent |
| `RightPressed` | `—` | `0x32a890` | `0x459b84` | No | Yes | RightPressed |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x459bac` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x459bc8` | No | Yes | ReportFrontendAudioEvent |
| `Implements` | `CHID` | `0x321cd0` | `0x459bd0` | No | Yes | Implements |
| `IsReleased` | `CHID` | `0x31d3f0` | `0x459bdc` | No | Yes | IsReleased |
| `BackPressed` | `—` | `0x31a310` | `0x459c14` | No | Yes | BackPressed |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x459c9c` | No | Yes | OS_TimeMS |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x459cb8` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x459cbc` | No | Yes | NeedsAmazonDownload |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x459d68` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x459d88` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x459dec` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x459df0` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x459e0c` | No | Yes | ReportFrontendAudioEvent |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x459e1c` | No | Yes | OS_TimeMS |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x459e9c` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x459eb8` | No | Yes | ReportFrontendAudioEvent |
| `Menu_IsPlayingGame` | `—` | `0x325520` | `0x459f18` | No | Yes | Menu_IsPlayingGame |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x459f44` | No | Yes | rand |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459f78` | No | Yes | RwTextureDestroy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x459f94` | No | Yes | RwTextureDestroy |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x459f9c` | No | Yes | rand |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x459fc0` | No | Yes | sprintf |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x459fc8` | No | Yes | GetTexture |
| `UpdateStreaming` | `TextureDatabaseRuntime` | `0x32c710` | `0x459ff0` | No | Yes | UpdateStreaming |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x45a0a4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e6a8` | — | — | DATA | No | Yes |
| `0x31abfc` | FlowScreen::Update | FlowScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ea58` | — | — | INDIRECTION | No | Yes |
| `0x8a7cb0` | — | — | DATA | No | Yes |
| `0x925b30` | — | — | DATA | No | Yes |
| `0x9264a0` | — | — | DATA | No | Yes |
| `0x925ba0` | — | — | DATA | No | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
