# Function: `Update`

> **Qualified Name:** `SelectScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ba38` |
| **Signature** | `void Update(SelectScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 322 |
| **Body Range** | `0x45ba38` .. `0x45bf3f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1765
DWARF DIE: 2d4bae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(SelectScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45ba38
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void Update(SelectScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: BackPressed @ 0x31a310 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: NeedsAmazonDownload @ 0x328780 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: DownPressed @ 0x326210 | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: UpPressed @ 0x32a300 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: undefined4 | undefined4
 * TYPE: MenuSelection * | MenuSelection
 * TYPE: int | int
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* MobileMenu.cpp:1765
   DWARF DIE: 2d4bae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(SelectScreen * this, float deltaTime) */

void __thiscall SelectScreen::Update(SelectScreen *this,float deltaTime)

{
  ulong uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  MenuSelection *pMVar10;
  int iVar11;
  ulong uVar12;
  float *pfVar13;
  int *piVar14;
  uint uVar15;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  undefined4 in_register_00005004;
  float in_s1;
  float in_s2;
  float in_s3;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if (((this->super_MenuScreen).hasBack == false) || (bVar6 = BackPressed(), !bVar6)) {
    if ((this->items).numEntries != 0) {
      bVar6 = DownPressed();
      if (bVar6) {
        uVar7 = (*(this->super_MenuScreen)._vptr_MenuScreen[0xe])(this);
        uVar8 = this->selectedItem + 1;
        if ((uVar7 & 1) == 0) {
          in_s1 = (float)((this->items).numEntries - 1);
          fVar16 = (float)NEON_fminnm((float)(int)uVar8,in_s1);
          iVar11 = (int)fVar16;
        }
        else {
          uVar7 = (this->items).numEntries;
          uVar15 = 0;
          if (uVar7 != 0) {
            uVar15 = uVar8 / uVar7;
          }
          iVar11 = uVar8 - uVar15 * uVar7;
        }
        this->selectedItem = iVar11;
                    /* Begin: inline void PlayNavSound(void) */
        bVar6 = NeedsAmazonDownload();
        if (!bVar6) {
          in_s1 = 1.0;
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
        }
      }
      bVar6 = UpPressed();
      if (bVar6) {
        uVar8 = (*(this->super_MenuScreen)._vptr_MenuScreen[0xe])(this);
        iVar11 = this->selectedItem;
        if ((uVar8 & 1) == 0) {
          fVar16 = (float)(iVar11 + -1);
                    /* Begin: inline float Max(float v1, float v2) */
          in_s1 = 0.0;
          if (fVar16 <= 0.0) {
            fVar16 = 0.0;
          }
          iVar11 = (int)fVar16;
        }
        else {
          uVar8 = (this->items).numEntries;
          uVar7 = (iVar11 + uVar8) - 1;
          uVar15 = 0;
          if (uVar8 != 0) {
            uVar15 = uVar7 / uVar8;
          }
          iVar11 = uVar7 - uVar15 * uVar8;
        }
        this->selectedItem = iVar11;
                    /* Begin: inline void PlayNavSound(void) */
        bVar6 = NeedsAmazonDownload();
        if (!bVar6) {
          in_s1 = 1.0;
          CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
        }
      }
      piVar14 = &this->selectedItem;
      uVar8 = *piVar14;
      if (uVar8 != 0xffffffff) {
                    /* Begin: inline float * operator[](OSArray<float> * this, uint index) */
        pfVar13 = (this->selected).dataPtr;
        in_s1 = 2.0;
        pfVar13[uVar8] = pfVar13[uVar8] + deltaTime * 2.0;
      }
                    /* Begin: lexical_block_10
                       Unresolved local var: int i@[???] */
      if ((this->selected).numEntries != 0) {
        in_s1 = deltaTime * 0.5;
        in_s2 = 0.0;
        uVar12 = 0;
        do {
          pfVar13 = (this->selected).dataPtr;
          uVar1 = uVar12 + 1;
          fVar16 = pfVar13[uVar12] - in_s1;
                    /* Begin: inline float Clamp(float a, float x, float y) */
          fVar17 = (float)NEON_fminnm(fVar16,0x3ecccccd);
          in_s3 = 0.0;
          if (0.0 <= fVar16) {
            in_s3 = fVar17;
          }
          pfVar13[uVar12] = in_s3;
          uVar12 = uVar1;
        } while (uVar1 < (this->selected).numEntries);
      }
      if ((gMobileMenu.pointerMode != false) &&
         (gMobileMenu.pointerState[lastDevice] != OSPS_ButtonDown)) {
                    /* Begin: lexical_block_11
                       Unresolved local var: int highlighted@[???]
                       Unresolved local var: float yCoord@[???] */
        (*(this->super_MenuScreen)._vptr_MenuScreen[0x10])(this);
        (*(this->super_MenuScreen)._vptr_MenuScreen[0xf])(this);
                    /* Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<SelectScreen::MenuSelection_*> * this) */
        if ((this->items).numEntries == 0) {
          uVar8 = 0xffffffff;
        }
        else {
          uVar7 = 0;
          fVar16 = extraout_s0 + extraout_s0_00;
          uVar15 = 0xffffffff;
          do {
                    /* Begin: lexical_block_11_0_1
                       Unresolved local var: float ySize@[???]
                       Unresolved local var: bool bInsideScissor@[???]
                       Unresolved local var: CRect RectScissor@[???] */
            (*(this->super_MenuScreen)._vptr_MenuScreen[0x11])(this,(ulong)uVar7);
            fVar17 = in_s1;
            fVar18 = in_s3;
            if (((uVar7 == (this->items).numEntries - 1) && ((int)uVar7 < 8)) &&
               (this->renderLastAtBottom != false)) {
              (*(this->super_MenuScreen)._vptr_MenuScreen[0x12])(this);
              fVar17 = -1.5;
              fVar16 = extraout_s0_02 + extraout_s0_01 * -1.5;
              fVar18 = in_s3;
            }
            (*(this->super_MenuScreen)._vptr_MenuScreen[0x13])(this);
                    /* Begin: inline bool operator!=(CRect * r1, CRect * r2)
                       Begin: inline bool operator==(CRect * r1, CRect * r2) */
            in_s1 = fVar17;
            in_s3 = fVar18;
            if (((fVar17 == 0.0) && (in_s2 == 0.0)) && ((extraout_s0_03 == 0.0 && (fVar18 == 0.0))))
            {
LAB_0045bd94:
              bVar6 = false;
            }
            else {
              (*(this->super_MenuScreen)._vptr_MenuScreen[0x11])(this,(ulong)uVar7);
              uVar8 = OS_ScreenGetHeight();
              if (fVar18 * (480.0 / (float)uVar8) <= fVar16 + extraout_s0_04 * 0.5) {
                (*(this->super_MenuScreen)._vptr_MenuScreen[0x11])(this,(ulong)uVar7);
                uVar8 = OS_ScreenGetHeight();
                if (fVar16 + extraout_s0_05 * 0.5 <= fVar17 * (480.0 / (float)uVar8))
                goto LAB_0045bd94;
              }
              bVar6 = true;
            }
            uVar9 = (*(this->super_MenuScreen)._vptr_MenuScreen[0x14])(this);
            uVar8 = uVar15;
            if ((!bVar6) && ((uVar9 & 1) == 0)) {
              fVar17 = gMobileMenu.pointerCoords[lastDevice].x;
              fVar18 = gMobileMenu.pointerCoords[lastDevice].y;
              (*(this->super_MenuScreen)._vptr_MenuScreen[0xc])(this);
              (*(this->super_MenuScreen)._vptr_MenuScreen[0xd])(this);
                    /* Begin: inline bool VectorInBox(CVector2D toCheck, CVector2D ul, CVector2D lr)
                        */
              bVar6 = true;
              bVar3 = false;
              if (fVar17 <= extraout_s0_07) {
                bVar6 = false;
                bVar3 = true;
                if (!NAN(fVar17) && !NAN(extraout_s0_06)) {
                  bVar6 = fVar17 < extraout_s0_06;
                  bVar3 = false;
                }
              }
              bVar2 = true;
              bVar4 = false;
              if (bVar6 == bVar3) {
                bVar2 = false;
                bVar4 = true;
                if (!NAN(fVar18) && !NAN(fVar16)) {
                  bVar2 = fVar18 < fVar16;
                  bVar4 = false;
                }
              }
              fVar17 = extraout_s0_01 + fVar16;
              bVar6 = false;
              bVar3 = false;
              bVar5 = false;
              if (bVar2 == bVar4) {
                bVar6 = false;
                bVar3 = false;
                bVar5 = true;
                if (!NAN(fVar18) && !NAN(fVar17)) {
                  bVar6 = fVar18 < fVar17;
                  bVar3 = fVar18 == fVar17;
                  bVar5 = false;
                }
              }
              uVar8 = uVar7;
              if (!bVar3 && bVar6 == bVar5) {
                uVar8 = uVar15;
              }
            }
            fVar16 = extraout_s0_01 + fVar16;
            uVar7 = uVar7 + 1;
            uVar15 = uVar8;
          } while (uVar7 < (this->items).numEntries);
        }
        if ((gMobileMenu.pointerMode != false) && (*piVar14 != uVar8)) {
          if (uVar8 != 0xffffffff) {
                    /* Begin: inline void PlayNavSound(void) */
            bVar6 = NeedsAmazonDownload();
            if (!bVar6) {
              CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,3,0.0,1.0);
            }
            if (*piVar14 != 0xffffffff) {
              (*(this->items).dataPtr[(uint)*piVar14]->_vptr_MenuSelection[8])();
            }
          }
          *piVar14 = uVar8;
          if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonReleased) {
            gMobileMenu.pointerState[lastDevice] = OSPS_ButtonUp;
          }
        }
      }
    }
                    /* Begin: inline void Update(MenuScreen * this, float deltaTime) */
    fVar16 = (this->super_MenuScreen).opacity;
    if ((fVar16 < 1.0) &&
       (fVar16 = fVar16 + deltaTime * 5.0, (this->super_MenuScreen).opacity = fVar16, 1.0 < fVar16))
    {
      (this->super_MenuScreen).opacity = 1.0;
    }
                    /* Begin: inline uint n(OSArray<SelectScreen::MenuSelection_*> * this) */
    if (((this->items).numEntries != 0) && (this->selectedItem != 0xffffffff)) {
      pMVar10 = (this->items).dataPtr[(uint)this->selectedItem];
                    /* WARNING: Could not recover jumptable at 0x0045bf14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pMVar10->_vptr_MenuSelection[6])(CONCAT44(in_register_00005004,deltaTime),pMVar10,this);
      return;
    }
  }
  else {
    (*(this->super_MenuScreen)._vptr_MenuScreen[9])(this);
                    /* Begin: inline void PlayBackSound(void) */
    bVar6 = NeedsAmazonDownload();
    if (!bVar6) {
      CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,2,0.0,1.0);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45ba38` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1 | `0x45ba64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x45ba64` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x45ba64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000245, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x45ba6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x45ba6c` | **CBRANCH** | `` | `(ram, 0x45bacc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x45ba70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a310, 8)` | Direct function call |
| 7 | `0x45ba70` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45ba70` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x45ba70` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x45ba70` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x45ba70` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x45ba74` | **CBRANCH** | `` | `(ram, 0x45bacc, 1), (unique, 0x100005fb, 1)` | Conditional branch based on boolean condition |
| 13 | `0x45ba74` | **BOOL_NEGATE** | `(unique, 0x100005fb, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x45ba78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8)` | Load value from memory address |
| 15 | `0x45ba78` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x45ba78` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x45ba80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x45ba80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45ba84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x45ba84` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x45ba84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45ba88` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 23 | `0x45ba88` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45ba88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45ba8c` | **CBRANCH** | `` | `(ram, 0x45bf18, 1), (unique, 0x100001a7, 1)` | Conditional branch based on boolean condition |
| 26 | `0x45ba8c` | **BOOL_NEGATE** | `(unique, 0x100001a7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 27 | `0x45bac8` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000225, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 28 | `0x45bac8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 29 | `0x45bac8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x45bac8` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 31 | `0x45bac8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45bac8` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 33 | `0x45bac8` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45bacc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x45bacc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x45bacc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x45bacc` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x45bacc` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x45bacc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x45bacc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x45bacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x45bad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x45bad0` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x45bad4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326210, 8)` | Direct function call |
| 45 | `0x45bad4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x45bad4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x45bad4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x45bad4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x45bad4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x45bad8` | **CBRANCH** | `` | `(ram, 0x45bb44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x45badc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e2, 8)` | Load value from memory address |
| 52 | `0x45badc` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x45badc` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x45bae4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x45bae4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x45bae8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x45bae8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x45bae8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x45bae8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x45bae8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x45bae8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x45baec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x45baec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x45baf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 65 | `0x45baf4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 66 | `0x45baf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x45baf4` | **CBRANCH** | `` | `(ram, 0x45bb08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x45baf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x45baf8` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x45baf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x45bafc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x45bafc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x45bafc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x45bafc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 75 | `0x45bafc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x45bb00` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 77 | `0x45bb00` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 78 | `0x45bb04` | **BRANCH** | `` | `(ram, 0x45bb20, 1)` | Unconditional jump to target address |
| 79 | `0x45bb08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x45bb08` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x45bb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x45bb0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x100006d0, 4)` | P-code operation |
| 83 | `0x45bb0c` | **CAST** | `(unique, 0x100006d0, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 84 | `0x45bb10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 85 | `0x45bb14` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x45bb14` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 87 | `0x45bb18` | **CALLOTHER** | `(unique, 0x100006d4, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x45bb18` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| 89 | `0x45bb1c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 90 | `0x45bb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 91 | `0x45bb20` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x45bb20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x45bb20` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x45bb20` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x45bb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45bb24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 97 | `0x45bb24` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x45bb24` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45bb24` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45bb24` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x45bb24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x45bb28` | **CBRANCH** | `` | `(ram, 0x45bb44, 1), (unique, 0x100001ab, 1)` | Conditional branch based on boolean condition |
| 103 | `0x45bb28` | **BOOL_NEGATE** | `(unique, 0x100001ab, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 104 | `0x45bb34` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 105 | `0x45bb40` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000022d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 106 | `0x45bb40` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45bb40` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45bb40` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45bb40` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45bb40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45bb40` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x45bb44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a300, 8)` | Direct function call |
| 113 | `0x45bb44` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45bb44` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x45bb44` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45bb44` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x45bb44` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45bb44` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x45bb44` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45bb44` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x45bb44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45bb44` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x45bb48` | **CBRANCH** | `` | `(ram, 0x45bb80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 124 | `0x45bb4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fa, 8)` | Load value from memory address |
| 125 | `0x45bb4c` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x45bb4c` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x45bb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x45bb54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x45bb58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x45bb58` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x45bb58` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x45bb58` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x45bb58` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x45bb58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x45bb60` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 136 | `0x45bb60` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x45bb64` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 138 | `0x45bb64` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x45bb64` | **CBRANCH** | `` | `(ram, 0x45bb88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x45bb68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x45bb68` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x45bb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x45bb6c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 144 | `0x45bb70` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer subtraction |
| 145 | `0x45bb74` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x45bb74` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x45bb74` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 148 | `0x45bb74` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Unsigned integer division |
| 149 | `0x45bb74` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x45bb78` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 151 | `0x45bb78` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x78c00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 152 | `0x45bb7c` | **BRANCH** | `` | `(ram, 0x45bb9c, 1)` | Unconditional jump to target address |
| 153 | `0x45bb88` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x49300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 154 | `0x45bb8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x78c00, 4)` | P-code operation |
| 155 | `0x45bb90` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x45bb94` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 157 | `0x45bb94` | **CBRANCH** | `` | `(ram, 0x45bb98, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x45bb94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x45bb98` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 160 | `0x45bb98` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x45bb9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 4)` | Store value to memory address |
| 162 | `0x45bb9c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x45bb9c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55700, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x45bb9c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x45bb9c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x45bba0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 167 | `0x45bba0` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45bba0` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45bba0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x45bba0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45bba0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45bba4` | **CBRANCH** | `` | `(ram, 0x45bbc0, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| 173 | `0x45bba4` | **BOOL_NEGATE** | `(unique, 0x100001ae, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 174 | `0x45bbb0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 175 | `0x45bbbc` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x10000235, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 176 | `0x45bbbc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45bbbc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45bbbc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45bbbc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45bbbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x45bbbc` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x45bbc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 183 | `0x45bbc0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x45bbc0` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x45bbc0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x45bbc0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x45bbc0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x45bbc0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x45bbc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x45bbc0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 191 | `0x45bbc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 192 | `0x45bbc8` | **CBRANCH** | `` | `(ram, 0x45bbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x45bbcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x45bbcc` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x45bbcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x45bbd4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 197 | `0x45bbd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 198 | `0x45bbd8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x45bbdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 200 | `0x45bbdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x45bbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 202 | `0x45bbe0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x45bbe0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x45bbe0` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x45bbe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x45bbe4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x45bbe4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x45bbe4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x45bbe4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x45bbe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x45bbe8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x45bbe8` | **CBRANCH** | `` | `(ram, 0x45bc34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x45bbf8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 214 | `0x45bbfc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 215 | `0x45bc00` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x45bc00` | **COPY** | `(unique, 0x1000066c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 217 | `0x45bc04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x45bc04` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000066c, 8), (unique, 0x10000674, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x45bc04` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x45bc04` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x45bc04` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x45bc04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x45bc0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x45bc10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 225 | `0x45bc10` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x45bc14` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 227 | `0x45bc18` | **CALLOTHER** | `(unique, 0x100006d8, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 228 | `0x45bc18` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| 229 | `0x45bc1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 230 | `0x45bc20` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x45bc20` | **CBRANCH** | `` | `(ram, 0x45bc24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 232 | `0x45bc20` | **COPY** | `(unique, 0x100006a8, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 233 | `0x45bc20` | **COPY** | `(unique, 0x100006ac, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 234 | `0x45bc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4)` | Store value to memory address |
| 235 | `0x45bc24` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006a8, 4), (unique, 0x100006ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x45bc24` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x45bc24` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45bc24` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x45bc28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x45bc28` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x45bc28` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x45bc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x45bc2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 244 | `0x45bc30` | **CBRANCH** | `` | `(ram, 0x45bc04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 245 | `0x45bc30` | **COPY** | `(unique, 0x10000674, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 246 | `0x45bc34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x45bc34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x45bc34` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x45bc34` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x45bc34` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x45bc40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x45bc40` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 253 | `0x45bc4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 254 | `0x45bc54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 255 | `0x45bc54` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x45bc54` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0x10000205, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x45bc54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x45bc58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 259 | `0x45bc5c` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x45bc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000532, 8)` | Load value from memory address |
| 261 | `0x45bc60` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x45bc60` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000335, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x45bc68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x45bc68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x45bc6c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 266 | `0x45bc6c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x45bc6c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x45bc6c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x45bc6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x45bc6c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x45bc6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x45bc70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053a, 8)` | Load value from memory address |
| 273 | `0x45bc70` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x45bc70` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000033d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x45bc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 276 | `0x45bc7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x45bc80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 278 | `0x45bc80` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x45bc80` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45bc80` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45bc80` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45bc80` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45bc80` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45bc84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x45bc84` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x45bc84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000345, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x45bc88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x45bc88` | **CBRANCH** | `` | `(ram, 0x45be1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 289 | `0x45bc94` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 290 | `0x45bc98` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 291 | `0x45bc9c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 292 | `0x45bca0` | **COPY** | `(unique, 0x100006c0, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 293 | `0x45bca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8)` | Load value from memory address |
| 294 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x45bca4` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100006c0, 4), (unique, 0x100006c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x45bca4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x45bca4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x45bca4` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x45bca4` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x45bcac` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 305 | `0x45bcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x45bcb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x45bcb4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 308 | `0x45bcb4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x45bcb4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x45bcb4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x45bcb4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x45bcb4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x45bcb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x45bcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x45bcb8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x45bcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x45bcc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 318 | `0x45bcc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (unique, 0x78c00, 4)` | Integer equality comparison (==) |
| 319 | `0x45bcc8` | **CBRANCH** | `` | `(ram, 0x45bcf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x45bcc8` | **COPY** | `(unique, 0x10000684, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 321 | `0x45bcc8` | **COPY** | `(unique, 0x10000698, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 322 | `0x45bcd0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100006dc, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 323 | `0x45bcd0` | **CBRANCH** | `` | `(ram, 0x45bcf4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 324 | `0x45bcd0` | **CAST** | `(unique, 0x100006dc, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 325 | `0x45bcd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 326 | `0x45bcd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x45bcd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 328 | `0x45bcd8` | **CBRANCH** | `` | `(ram, 0x45bcf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x45bcdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055a, 8)` | Load value from memory address |
| 330 | `0x45bcdc` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x45bcdc` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x10000375, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x45bce4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x45bce4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x45bce8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 335 | `0x45bce8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x45bce8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x45bce8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x45bce8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x45bce8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x45bcec` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbfc00000, 4)` | Direct copy/assignment of a value |
| 341 | `0x45bcf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 342 | `0x45bcf0` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 343 | `0x45bcf0` | **COPY** | `(unique, 0x100006a4, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 344 | `0x45bcf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000562, 8)` | Load value from memory address |
| 345 | `0x45bcf4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000684, 4), (unique, 0x10000684, 4), (unique, 0x10000684...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x45bcf4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x45bcf4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x10000698...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x45bcf4` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x45bcf4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x45bcf4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x45bcf4` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x45bcf4` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x45bcfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x45bcfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x45bd00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 356 | `0x45bd00` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45bd00` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45bd00` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45bd00` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x45bd00` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45bd00` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x45bd08` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 363 | `0x45bd10` | **CBRANCH** | `` | `(ram, 0x45bd2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 364 | `0x45bd10` | **COPY** | `(unique, 0x100006c8, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 365 | `0x45bd10` | **COPY** | `(unique, 0x100006cc, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 366 | `0x45bd14` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 367 | `0x45bd18` | **CBRANCH** | `` | `(ram, 0x45bd2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 368 | `0x45bd1c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 369 | `0x45bd20` | **CBRANCH** | `` | `(ram, 0x45bd2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 370 | `0x45bd24` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 371 | `0x45bd28` | **CBRANCH** | `` | `(ram, 0x45bd94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 372 | `0x45bd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 373 | `0x45bd2c` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x45bd2c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x10000385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x45bd34` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 376 | `0x45bd38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x45bd38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x45bd3c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 379 | `0x45bd3c` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x100006c8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x45bd3c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x45bd3c` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x100006cc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x45bd3c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x45bd3c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x45bd3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x45bd40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 386 | `0x45bd40` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 387 | `0x45bd44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 388 | `0x45bd44` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x45bd44` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x45bd44` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x45bd44` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x45bd44` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x45bd48` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x45bd48` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 395 | `0x45bd4c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 396 | `0x45bd50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 397 | `0x45bd54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 398 | `0x45bd58` | **CBRANCH** | `` | `(ram, 0x45bd8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 399 | `0x45bd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000572, 8)` | Load value from memory address |
| 400 | `0x45bd5c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x45bd5c` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x45bd64` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 403 | `0x45bd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x45bd68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x45bd6c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 406 | `0x45bd6c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x45bd6c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x45bd6c` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x45bd6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x45bd6c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x45bd6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x45bd70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 413 | `0x45bd70` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 414 | `0x45bd74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 415 | `0x45bd74` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x45bd74` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x45bd74` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x45bd74` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x45bd74` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x45bd78` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x45bd78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 422 | `0x45bd7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 423 | `0x45bd80` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 424 | `0x45bd88` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 425 | `0x45bd88` | **CBRANCH** | `` | `(ram, 0x45bd94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x45bd8c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x45bd8c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x45bd8c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x45bd8c` | **COPY** | `(unique, 0x100001c6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 430 | `0x45bd8c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x45bd8c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x45bd90` | **BRANCH** | `` | `(ram, 0x45bd98, 1)` | Unconditional jump to target address |
| 433 | `0x45bd94` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100006c8, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x45bd94` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x45bd94` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x100006cc, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x45bd94` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 437 | `0x45bd94` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x45bd94` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x45bd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057a, 8)` | Load value from memory address |
| 440 | `0x45bd98` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x45bd98` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x45bd98` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x45bd98` | **MULTIEQUAL** | `(unique, 0x100001c4, 1)` | `(unique, 0x100001c6, 1), (unique, 0x100001c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x45bd98` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x45bd98` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x45bd98` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x45bd98` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x45bda0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x45bda0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x45bda4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 451 | `0x45bda4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x45bda4` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x45bda4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x45bda4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x45bda4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x45bda8` | **CBRANCH** | `` | `(ram, 0x45bdfc, 1), (unique, 0x100004c8, 1)` | Conditional branch based on boolean condition |
| 457 | `0x45bda8` | **BOOL_NEGATE** | `(unique, 0x100004c8, 1)` | `(unique, 0x100001c4, 1)` | Boolean NOT (logical negation) |
| 458 | `0x45bda8` | **COPY** | `(unique, 0x100006b0, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 459 | `0x45bdac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 460 | `0x45bdac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x45bdac` | **CBRANCH** | `` | `(ram, 0x45bdfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 462 | `0x45bdb0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 463 | `0x45bdb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000582, 8)` | Load value from memory address |
| 464 | `0x45bdb4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x45bdb4` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x45bdc0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 467 | `0x45bdc0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 468 | `0x45bdc0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x45bdc0` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x45bdc0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x100001e5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x45bdc0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x100001f5, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x45bdc0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000047d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x45bdc0` | **PTRADD** | `(unique, 0x10000592, 8)` | `(unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x45bdc0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000592, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x45bdc0` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x45bdc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 477 | `0x45bdc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x45bdc8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 479 | `0x45bdc8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x45bdc8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x45bdc8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x45bdc8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x45bdc8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x45bdc8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x45bdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a2, 8)` | Load value from memory address |
| 486 | `0x45bdcc` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x45bdcc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x45bdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x45bdd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x45bddc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 491 | `0x45bddc` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x45bddc` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x45bddc` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x45bddc` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x45bddc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x45bddc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x45bde4` | **FLOAT_LESSEQUAL** | `(unique, 0x138c00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 498 | `0x45bde4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 499 | `0x45bde4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 500 | `0x45bde4` | **CBRANCH** | `` | `(ram, 0x45bde8, 1), (unique, 0x138c00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x45bde4` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 502 | `0x45bde4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 503 | `0x45bde4` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5160, 4)` | Test whether floating-point value is NaN |
| 504 | `0x45bde4` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5000, 4)` | Test whether floating-point value is NaN |
| 505 | `0x45bde4` | **CBRANCH** | `` | `(ram, 0x45bde8, 1), (unique, 0x100001cb, 1)` | Conditional branch based on boolean condition |
| 506 | `0x45bde4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 507 | `0x45bde4` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 508 | `0x45bde4` | **BOOL_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x100001cc, 1), (unique, 0x100001cd, 1)` | Boolean AND |
| 509 | `0x45bde4` | **BOOL_NEGATE** | `(unique, 0x100001cc, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 510 | `0x45bde4` | **BOOL_NEGATE** | `(unique, 0x100001cd, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 511 | `0x45bde8` | **INT_EQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 512 | `0x45bde8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 513 | `0x45bde8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 514 | `0x45bde8` | **CBRANCH** | `` | `(ram, 0x45bdec, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x45bde8` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 516 | `0x45bde8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 517 | `0x45bde8` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x51a0, 4)` | Test whether floating-point value is NaN |
| 518 | `0x45bde8` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x51e0, 4)` | Test whether floating-point value is NaN |
| 519 | `0x45bde8` | **CBRANCH** | `` | `(ram, 0x45bdec, 1), (unique, 0x100001cf, 1)` | Conditional branch based on boolean condition |
| 520 | `0x45bde8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 521 | `0x45bde8` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 522 | `0x45bde8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x45bde8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x45bde8` | **BOOL_AND** | `(unique, 0x100001cf, 1)` | `(unique, 0x100001d0, 1), (unique, 0x100001d1, 1)` | Boolean AND |
| 525 | `0x45bde8` | **BOOL_NEGATE** | `(unique, 0x100001d0, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 526 | `0x45bde8` | **BOOL_NEGATE** | `(unique, 0x100001d1, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 527 | `0x45bdec` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 528 | `0x45bdec` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x45bdec` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x45bdf0` | **INT_EQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 531 | `0x45bdf0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 532 | `0x45bdf0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 533 | `0x45bdf0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 534 | `0x45bdf0` | **CBRANCH** | `` | `(ram, 0x45bdf4, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 535 | `0x45bdf0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 536 | `0x45bdf0` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 537 | `0x45bdf0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 538 | `0x45bdf0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x51a0, 4)` | Test whether floating-point value is NaN |
| 539 | `0x45bdf0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x51e0, 4)` | Test whether floating-point value is NaN |
| 540 | `0x45bdf0` | **CBRANCH** | `` | `(ram, 0x45bdf4, 1), (unique, 0x100001d3, 1)` | Conditional branch based on boolean condition |
| 541 | `0x45bdf0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 542 | `0x45bdf0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point equality comparison |
| 543 | `0x45bdf0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 544 | `0x45bdf0` | **BOOL_AND** | `(unique, 0x100001d3, 1)` | `(unique, 0x100001d4, 1), (unique, 0x100001d5, 1)` | Boolean AND |
| 545 | `0x45bdf0` | **BOOL_NEGATE** | `(unique, 0x100001d4, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 546 | `0x45bdf0` | **BOOL_NEGATE** | `(unique, 0x100001d5, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 547 | `0x45bdf4` | **INT_EQUAL** | `(unique, 0x4200, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 548 | `0x45bdf4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001d6, 1)` | Conditional branch based on boolean condition |
| 549 | `0x45bdf4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x45bdf4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x45bdf4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x45bdf4` | **BOOL_AND** | `(unique, 0x100001d6, 1)` | `(unique, 0x100001d7, 1), (unique, 0x4200, 1)` | Boolean AND |
| 553 | `0x45bdf4` | **BOOL_NEGATE** | `(unique, 0x100001d7, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 554 | `0x45bdf4` | **COPY** | `(unique, 0x100006b8, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 555 | `0x45bdf4` | **COPY** | `(unique, 0x100006bc, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 556 | `0x45be00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 557 | `0x45be00` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x45be00` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x45be00` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x45be00` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100006b0, 4), (unique, 0x100006b0, 4), (unique, 0x100006b8...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x45be00` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point addition |
| 562 | `0x45be00` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x45be00` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x45be00` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x45be00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x45be04` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x45be08` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 568 | `0x45be0c` | **CBRANCH** | `` | `(ram, 0x45bca4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 569 | `0x45be0c` | **COPY** | `(unique, 0x100006c4, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 570 | `0x45be1c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 571 | `0x45be24` | **INT_NOTEQUAL** | `(unique, 0x100004bd, 1)` | `(unique, 0x100004c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 572 | `0x45be24` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (unique, 0x100004bd, 1)` | Conditional branch based on boolean condition |
| 573 | `0x45be24` | **MULTIEQUAL** | `(unique, 0x100004be, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x45be24` | **MULTIEQUAL** | `(unique, 0x100004c2, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x45be24` | **MULTIEQUAL** | `(unique, 0x100004c3, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x45be28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 577 | `0x45be2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100004be, 4)` | Integer inequality comparison (!=) |
| 578 | `0x45be30` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 579 | `0x45be34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004be, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 580 | `0x45be38` | **CBRANCH** | `` | `(ram, 0x45be7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 581 | `0x45be3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328780, 8)` | Direct function call |
| 582 | `0x45be3c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(unique, 0x100004c2, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x45be3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(unique, 0x100004c3, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x45be40` | **CBRANCH** | `` | `(ram, 0x45be5c, 1), (unique, 0x100001dc, 1)` | Conditional branch based on boolean condition |
| 585 | `0x45be40` | **BOOL_NEGATE** | `(unique, 0x100001dc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 586 | `0x45be58` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000023d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 587 | `0x45be58` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x45be58` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x45be58` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x45be5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 591 | `0x45be5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100006e0, 4)` | Zero-extend integer to a larger bit-width |
| 592 | `0x45be5c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x45be5c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x45be5c` | **CAST** | `(unique, 0x100006e0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 595 | `0x45be60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 596 | `0x45be64` | **CBRANCH** | `` | `(ram, 0x45be7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x45be68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 598 | `0x45be68` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x45be68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x45be6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 601 | `0x45be6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x45be70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8)` | Load value from memory address |
| 603 | `0x45be70` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x45be74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x45be74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 606 | `0x45be78` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 607 | `0x45be78` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x45be78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x45be7c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x100004be, 4)` | Store value to memory address |
| 610 | `0x45be7c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x45be7c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(unique, 0x100004c2, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x45be7c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x45be7c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(unique, 0x100004c3, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x45be80` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 615 | `0x45be88` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 616 | `0x45be88` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x45be88` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(unique, 0x10000215, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x45be88` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100004ad, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x45be8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 620 | `0x45be8c` | **CBRANCH** | `` | `(ram, 0x45be98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 621 | `0x45be94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x1, 4)` | Store value to memory address |
| 622 | `0x45be94` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x45be94` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x45be98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x45be98` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x45be98` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x45be98` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x45be98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x45bea0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 630 | `0x45bea4` | **CBRANCH** | `` | `(ram, 0x45bec4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 631 | `0x45beac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 632 | `0x45beac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 633 | `0x45beb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 634 | `0x45beb4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x45beb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x45beb4` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x45beb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000405, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x45beb8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 639 | `0x45beb8` | **CBRANCH** | `` | `(ram, 0x45bec4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 640 | `0x45bec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 641 | `0x45bec0` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x45bec0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x45bec0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x45bec0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x45bec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 646 | `0x45bec4` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x45bec4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x45bec4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x45bec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000425, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x45bec8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 651 | `0x45bec8` | **CBRANCH** | `` | `(ram, 0x45bf18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 652 | `0x45becc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 653 | `0x45becc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100006e4, 4)` | Zero-extend integer to a larger bit-width |
| 654 | `0x45becc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x45becc` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 656 | `0x45bed0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 657 | `0x45bed4` | **CBRANCH** | `` | `(ram, 0x45bf18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 658 | `0x45bed8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x45bed8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x45bed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x45bee8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 662 | `0x45bee8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 663 | `0x45bef8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000455, 8)` | Load value from memory address |
| 664 | `0x45bef8` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x45bf08` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 666 | `0x45bf08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x45bf14` | **CALLIND** | `` | `(register, 0x4010, 8), (register, 0x5000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 668 | `0x45bf14` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 669 | `0x45bf14` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x45bf14` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 671 | `0x45bf14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x45bf14` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 673 | `0x45bf18` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x45bf18` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x45bf3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 676 | `0x45bf3c` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 677 | `0x45bf3c` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_DIV | Floating-point division |
| FLOAT_NAN | Test whether floating-point value is NaN |
| FLOAT_LESS | Floating-point less-than |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x100, 1) | ? | — | 938 | 1951 | 1013 |
| bVar2 | (register, 0x100, 1) | ? | — | 913 | 1951 | 1038 |
| bVar2 | (register, 0x100, 1) | ? | — | 921 | 1951 | 1030 |
| bVar2 | (register, 0x100, 1) | ? | — | 929 | 1951 | 1022 |
| bVar3 | (register, 0x101, 1) | ? | — | 2008 | 5962 | 3954 |
| bVar3 | (register, 0x101, 1) | ? | — | 943 | 2008 | 1065 |
| bVar3 | (register, 0x101, 1) | ? | — | 950 | 2008 | 1058 |
| bVar3 | (register, 0x101, 1) | ? | — | 958 | 2008 | 1050 |
| bVar3 | (register, 0x103, 1) | ? | — | 910 | 2129 | 1219 |
| bVar3 | (register, 0x103, 1) | ? | — | 896 | 2129 | 1233 |
| bVar3 | (register, 0x103, 1) | ? | — | 901 | 2129 | 1228 |
| bVar3 | (register, 0x103, 1) | ? | — | 909 | 2129 | 1220 |
| bVar4 | (register, 0x103, 1) | ? | — | 938 | 2128 | 1190 |
| bVar4 | (register, 0x103, 1) | ? | — | 919 | 2128 | 1209 |
| bVar4 | (register, 0x103, 1) | ? | — | 924 | 2128 | 1204 |
| bVar4 | (register, 0x103, 1) | ? | — | 932 | 2128 | 1196 |
| bVar5 | (register, 0x103, 1) | ? | — | 961 | 2126 | 1165 |
| bVar5 | (register, 0x103, 1) | ? | — | 947 | 2126 | 1179 |
| bVar5 | (register, 0x103, 1) | ? | — | 952 | 2126 | 1174 |
| bVar5 | (register, 0x103, 1) | ? | — | 960 | 2126 | 1166 |
| deltaTime | (register, 0x5000, 4) | ? | — | 410 | 2821 | 2411 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 450 | 6245 | 5795 |
| in_s1 | (unique, 0x100006c8, 4) | ? | — | 3141 | 6265 | 3124 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3138 | 6248 | 3110 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3138 | 3159 | 21 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3137 | 3159 | 22 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3136 | 3137 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3136 | 3165 | 29 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3155 | 3159 | 4 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3147 | 3155 | 8 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3146 | 3147 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3145 | 3155 | 10 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3145 | 3158 | 13 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3157 | 3158 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3156 | 3158 | 2 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3144 | 3157 | 13 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3143 | 3144 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3142 | 3157 | 15 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3141 | 3142 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3165 | 3167 | 2 |
| in_s1 | (register, 0x5020, 4) | ? | — | 433 | 3165 | 2732 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3166 | 3167 | 1 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3134 | 3166 | 32 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3134 | 3168 | 34 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3135 | 3166 | 31 |
| in_s1 | (register, 0x5020, 4) | ? | — | 365 | 3135 | 2770 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3133 | 3168 | 35 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3132 | 3166 | 34 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3132 | 3169 | 37 |
| in_s1 | (register, 0x5020, 4) | ? | — | 398 | 3167 | 2769 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1272 | 3168 | 1896 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3129 | 3172 | 43 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3128 | 3169 | 41 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3128 | 3173 | 45 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3130 | 3169 | 39 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3130 | 3172 | 42 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3131 | 3169 | 38 |
| in_s1 | (register, 0x5020, 4) | ? | — | 292 | 3131 | 2839 |
| in_s1 | (register, 0x5020, 4) | ? | — | 1310 | 3172 | 1862 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3127 | 3173 | 46 |
| in_s1 | (register, 0x5020, 4) | ? | — | 3127 | 3173 | 46 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3370 | 3394 | 24 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3369 | 3394 | 25 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3369 | 3390 | 21 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3368 | 3390 | 22 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3367 | 3368 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3367 | 3397 | 30 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3386 | 3390 | 4 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3378 | 3386 | 8 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3377 | 3378 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3376 | 3386 | 10 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3376 | 3389 | 13 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3388 | 3389 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3387 | 3389 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3375 | 3388 | 13 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3374 | 3375 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3373 | 3388 | 15 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3372 | 3373 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3371 | 5088 | 1717 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3371 | 3394 | 23 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3396 | 3397 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3366 | 3396 | 30 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3365 | 3396 | 31 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3364 | 3365 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3363 | 3396 | 33 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3363 | 3398 | 35 |
| in_s2 | (register, 0x5040, 4) | ? | — | 439 | 3397 | 2958 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3362 | 3398 | 36 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3361 | 3398 | 37 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3360 | 3361 | 1 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3359 | 3398 | 39 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3359 | 3401 | 42 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3358 | 3401 | 43 |
| in_s2 | (register, 0x5040, 4) | ? | — | 3358 | 3401 | 43 |
| in_s3 | (unique, 0x100006a8, 4) | ? | — | 3617 | 6257 | 2640 |
| in_s3 | (unique, 0x100006ac, 4) | ? | — | 3617 | 6258 | 2641 |
| in_s3 | (unique, 0x100006cc, 4) | ? | — | 3593 | 6266 | 2673 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3591 | 6256 | 2665 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3590 | 6253 | 2663 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3590 | 3611 | 21 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3589 | 3611 | 22 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3588 | 3589 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3588 | 3618 | 30 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3607 | 3611 | 4 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3599 | 3607 | 8 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3598 | 3599 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3597 | 3607 | 10 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3597 | 3610 | 13 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3609 | 3610 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3608 | 3610 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3596 | 3609 | 13 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3595 | 3596 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3594 | 3609 | 15 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3593 | 3594 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3618 | 3620 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 495 | 3618 | 3123 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3587 | 3620 | 33 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3586 | 3620 | 34 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3585 | 3586 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3584 | 3620 | 36 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3584 | 3621 | 37 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3583 | 3621 | 38 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3582 | 3621 | 39 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3581 | 3582 | 1 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3580 | 3621 | 41 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3580 | 3623 | 43 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3579 | 3623 | 44 |
| in_s3 | (register, 0x5060, 4) | ? | — | 3579 | 3623 | 44 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1316 | 6268 | 4952 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1289 | 5031 | 3742 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1266 | 5031 | 3765 |
| fVar16 | (register, 0x5000, 4) | ? | — | 5031 | 5032 | 1 |
| fVar16 | (register, 0x5020, 4) | ? | — | 1026 | 1042 | 16 |
| fVar16 | (register, 0x5020, 4) | ? | — | 996 | 5177 | 4181 |
| fVar16 | (register, 0x5060, 4) | ? | — | 461 | 5047 | 4586 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 735 | 5167 | 4432 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 5061 | 5062 | 1 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 579 | 5061 | 4482 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 5061 | 5167 | 106 |
| fVar16 | (register, 0x51e0, 4) | ? | — | 651 | 5062 | 4411 |
| extraout_s0_05 | (register, 0x5000, 4) | ? | — | 777 | 5113 | 4336 |
| extraout_s0_06 | (register, 0x5000, 4) | ? | — | 903 | 5196 | 4293 |
| extraout_s0_07 | (register, 0x5000, 4) | ? | — | 888 | 5142 | 4254 |
| in_register_00005004 | (register, 0x5004, 4) | ? | — | 2821 | 2821 | 0 |
| fVar17 | (unique, 0x10000684, 4) | ? | — | 3163 | 6248 | 3085 |
| fVar17 | (register, 0x5020, 4) | ? | — | 792 | 6265 | 5473 |
| fVar17 | (register, 0x5020, 4) | ? | — | 3140 | 3163 | 23 |
| fVar17 | (register, 0x5020, 4) | ? | — | 645 | 3163 | 2518 |
| fVar17 | (register, 0x5080, 4) | ? | — | 6258 | 6269 | 11 |
| fVar17 | (register, 0x5160, 4) | ? | — | 847 | 906 | 59 |
| fVar17 | (register, 0x51e0, 4) | ? | — | 933 | 958 | 25 |
| fVar18 | (unique, 0x10000698, 4) | ? | — | 3615 | 6253 | 2638 |
| fVar18 | (unique, 0x100006a4, 4) | ? | — | 3615 | 6256 | 2641 |
| fVar18 | (register, 0x5060, 4) | ? | — | 749 | 6266 | 5517 |
| fVar18 | (register, 0x5060, 4) | ? | — | 3592 | 3615 | 23 |
| fVar18 | (register, 0x51a0, 4) | ? | — | 853 | 958 | 105 |
| pMVar10 | (register, 0x4000, 8) | ? | — | 1084 | 6168 | 5084 |
| iVar11 | (unique, 0x49300, 4) | ? | — | 325 | 1264 | 939 |
| iVar11 | (unique, 0x55700, 4) | ? | — | 277 | 4999 | 4722 |
| iVar11 | (unique, 0x55700, 4) | ? | — | 350 | 5022 | 4672 |
| iVar11 | (register, 0x4040, 4) | ? | — | 281 | 4999 | 4718 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1316 | 4999 | 3683 |
| iVar11 | (register, 0x4040, 4) | ? | — | 354 | 5022 | 4668 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1289 | 5022 | 3733 |
| uVar12 | (unique, 0x1000066c, 8) | ? | — | 2647 | 6244 | 3597 |
| uVar12 | (unique, 0x10000674, 8) | ? | — | 2647 | 6245 | 3598 |
| uVar12 | (register, 0x4040, 8) | ? | — | 450 | 6128 | 5678 |
| pfVar13 | (register, 0x4048, 8) | ? | — | 396 | 6122 | 5726 |
| pfVar13 | (register, 0x4048, 8) | ? | — | 445 | 6128 | 5683 |
| bVar6 | (unique, 0x100001c4, 1) | ? | — | 5943 | 6186 | 243 |
| bVar6 | (unique, 0x100001c5, 1) | ? | — | 5943 | 5944 | 1 |
| bVar6 | (unique, 0x100001c6, 1) | ? | — | 5943 | 5945 | 2 |
| bVar6 | (register, 0x100, 1) | ? | — | 910 | 1952 | 1042 |
| bVar6 | (register, 0x100, 1) | ? | — | 890 | 1952 | 1062 |
| bVar6 | (register, 0x100, 1) | ? | — | 898 | 1952 | 1054 |
| bVar6 | (register, 0x100, 1) | ? | — | 906 | 1952 | 1046 |
| bVar6 | (register, 0x100, 1) | ? | — | 961 | 1949 | 988 |
| bVar6 | (register, 0x100, 1) | ? | — | 941 | 1949 | 1008 |
| bVar6 | (register, 0x100, 1) | ? | — | 949 | 1949 | 1000 |
| bVar6 | (register, 0x100, 1) | ? | — | 957 | 1949 | 992 |
| bVar6 | (register, 0x4000, 1) | ? | — | 59 | 6227 | 6168 |
| bVar6 | (register, 0x4000, 1) | ? | — | 239 | 244 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 283 | 5918 | 5635 |
| bVar6 | (register, 0x4000, 1) | ? | — | 309 | 314 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 356 | 5921 | 5565 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1177 | 5967 | 4790 |
| bVar6 | (register, 0x4000, 1) | ? | — | 74 | 5914 | 5840 |
| this | (register, 0x4000, 8) | ? | — | 72 | 6165 | 6093 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 974 | 5056 | 4082 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 269 | 276 | 7 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 342 | 350 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 252 | 264 | 12 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 593 | 6270 | 5677 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 5055 | 5056 | 1 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 259 | 6267 | 6008 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 333 | 349 | 16 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 382 | 6243 | 5861 |
| uVar8 | (unique, 0x100004be, 4) | ? | — | 1159 | 6182 | 5023 |
| uVar8 | (unique, 0x100006b0, 4) | ? | — | 5160 | 6259 | 1099 |
| uVar8 | (unique, 0x100006b8, 4) | ? | — | 5160 | 6261 | 1101 |
| uVar8 | (unique, 0x100006bc, 4) | ? | — | 5160 | 6262 | 1102 |
| uVar8 | (register, 0x4000, 4) | ? | — | 322 | 328 | 6 |
| uVar8 | (register, 0x4000, 4) | ? | — | 737 | 738 | 1 |
| uVar8 | (register, 0x4000, 4) | ? | — | 780 | 781 | 1 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 5162 | 6182 | 1020 |
| uVar8 | (register, 0x40c0, 4) | ? | — | 5160 | 6264 | 1104 |
| uVar9 | (register, 0x4000, 4) | ? | — | 821 | 828 | 7 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 650 | 5197 | 4547 |
| extraout_s0_02 | (register, 0x5000, 4) | ? | — | 651 | 5073 | 4422 |
| extraout_s0_03 | (register, 0x5000, 4) | ? | — | 5091 | 5093 | 2 |
| extraout_s0_04 | (register, 0x5000, 4) | ? | — | 734 | 5100 | 4366 |
| piVar14 | (register, 0x40a8, 8) | ? | — | 382 | 6118 | 5736 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 276 | 1811 | 1535 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 271 | 1811 | 1540 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 274 | 1811 | 1537 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 349 | 1808 | 1459 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 344 | 1808 | 1464 |
| uVar15 | (unique, 0x82b00, 4) | ? | — | 347 | 1808 | 1461 |
| uVar15 | (unique, 0x100006c0, 4) | ? | — | 5163 | 6263 | 1100 |
| uVar15 | (unique, 0x100006c4, 4) | ? | — | 5163 | 6264 | 1101 |
| uVar15 | (register, 0x40c0, 4) | ? | — | 5163 | 6262 | 1099 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 579 | 5191 | 4612 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 579 | 5058 | 4479 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deltaTime | float | 1 |
| this | SelectScreen * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x100, 1) | 0x45bdec | INT_EQUAL@0x45bdf0 |
| bVar3 | (register, 0x101, 1) | 0x45bdf4 | BOOL_NEGATE@0x45bdf4 |
| bVar3 | (register, 0x103, 1) | 0x45bde8 | INT_EQUAL@0x45bde8 |
| bVar4 | (register, 0x103, 1) | 0x45bdec | INT_EQUAL@0x45bdf0 |
| bVar5 | (register, 0x103, 1) | 0x45bdf4 | INT_EQUAL@0x45bdf4 |
| in_s1 | (register, 0x5020, 4) | 0x45bca4 | INDIRECT@0x45bcb4 |
| in_s1 | (register, 0x5020, 4) | 0x45bc34 | INDIRECT@0x45bc6c |
| in_s1 | (register, 0x5020, 4) | 0x45be00 | MULTIEQUAL@0x45bca4 |
| in_s1 | (register, 0x5020, 4) | 0x45bd98 | INDIRECT@0x45bda4 |
| in_s1 | (register, 0x5020, 4) | 0x45bd8c | MULTIEQUAL@0x45bd98 |
| in_s1 | (register, 0x5020, 4) | 0x45bd94 | MULTIEQUAL@0x45bd98 |
| in_s1 | (register, 0x5020, 4) | 0x45bbe4 | MULTIEQUAL@0x45bc34 |
| in_s1 | (register, 0x5020, 4) | 0x45bbc0 | MULTIEQUAL@0x45bbe4 |
| in_s1 | (register, 0x5020, 4) | 0x45bb9c | INDIRECT@0x45bba0 |
| in_s1 | (register, 0x5020, 4) | 0x45bb44 | INDIRECT@0x45bb44 |
| in_s1 | (register, 0x5020, 4) | 0x45bacc | INDIRECT@0x45bad4 |
| in_s1 | (register, 0x5020, 4) | 0x45bb20 | INDIRECT@0x45bb24 |
| in_s2 | (register, 0x5040, 4) | 0x45bca4 | INDIRECT@0x45bcb4 |
| in_s2 | (register, 0x5040, 4) | 0x45bc34 | INDIRECT@0x45bc6c |
| in_s2 | (register, 0x5040, 4) | 0x45be00 | MULTIEQUAL@0x45bca4 |
| in_s2 | (register, 0x5040, 4) | 0x45bd98 | INDIRECT@0x45bda4 |
| in_s2 | (register, 0x5040, 4) | 0x45bd8c | MULTIEQUAL@0x45bd98 |
| in_s2 | (register, 0x5040, 4) | 0x45bd94 | MULTIEQUAL@0x45bd98 |
| in_s2 | (register, 0x5040, 4) | 0x45bcf4 | INDIRECT@0x45bd00 |
| in_s2 | (register, 0x5040, 4) | 0x45bbc0 | MULTIEQUAL@0x45bc34 |
| in_s2 | (register, 0x5040, 4) | 0x45bb44 | INDIRECT@0x45bb44 |
| in_s2 | (register, 0x5040, 4) | 0x45bacc | INDIRECT@0x45bad4 |
| in_s3 | (register, 0x5060, 4) | 0x45bca4 | INDIRECT@0x45bcb4 |
| in_s3 | (register, 0x5060, 4) | 0x45bc34 | INDIRECT@0x45bc6c |
| in_s3 | (register, 0x5060, 4) | 0x45be00 | MULTIEQUAL@0x45bca4 |
| in_s3 | (register, 0x5060, 4) | 0x45bd98 | INDIRECT@0x45bda4 |
| in_s3 | (register, 0x5060, 4) | 0x45bd8c | MULTIEQUAL@0x45bd98 |
| in_s3 | (register, 0x5060, 4) | 0x45bd94 | MULTIEQUAL@0x45bd98 |
| in_s3 | (register, 0x5060, 4) | 0x45bbc0 | MULTIEQUAL@0x45bc34 |
| in_s3 | (register, 0x5060, 4) | 0x45bc24 | STORE@0x45bc24, MULTIEQUAL@0x45bc34 |
| in_s3 | (register, 0x5060, 4) | 0x45bb44 | INDIRECT@0x45bb44 |
| in_s3 | (register, 0x5060, 4) | 0x45bacc | INDIRECT@0x45bad4 |
| fVar16 | (register, 0x5000, 4) | 0x45bb98 | TRUNC@0x45bb98 |
| fVar16 | (register, 0x51e0, 4) | 0x45bcf4 | FLOAT_ADD@0x45bd40, FLOAT_ADD@0x45bd70, FLOAT_NAN@0x45bde8, FLOAT_LESS@0x45bde8, FLOAT_... |
| fVar16 | (register, 0x51e0, 4) | 0x45bca4 | MULTIEQUAL@0x45bcf4, MULTIEQUAL@0x45bcf4, MULTIEQUAL@0x45bcf4 |
| fVar17 | (register, 0x5020, 4) | 0x45bcf4 | INDIRECT@0x45bd00 |
| fVar18 | (register, 0x5060, 4) | 0x45bcf4 | INDIRECT@0x45bd00 |
| iVar11 | (register, 0x4040, 4) | 0x45bb20 | STORE@0x45bb20 |
| iVar11 | (register, 0x4040, 4) | 0x45bb9c | STORE@0x45bb9c |
| uVar12 | (register, 0x4040, 8) | 0x45bc04 | INT_ADD@0x45bc0c, PTRADD@0x45bc10, PTRADD@0x45bc24 |
| bVar6 | (unique, 0x100001c4, 1) | 0x45bd98 | BOOL_NEGATE@0x45bda8 |
| bVar6 | (register, 0x100, 1) | 0x45bde8 | INT_EQUAL@0x45bde8 |
| bVar6 | (register, 0x100, 1) | 0x45bdf4 | INT_EQUAL@0x45bdf4 |
| uVar7 | (register, 0x40a0, 4) | 0x45bca4 | INT_ZEXT@0x45bcac, INT_EQUAL@0x45bcc4, CAST@0x45bcd0, INT_ZEXT@0x45bd34, INT_ZEXT@0x45b... |
| uVar8 | (unique, 0x100004be, 4) | 0x45be24 | INT_NOTEQUAL@0x45be2c, INT_NOTEQUAL@0x45be34, STORE@0x45be7c |
| uVar8 | (register, 0x40c0, 4) | 0x45be00 | COPY@0x45be0c, MULTIEQUAL@0x45be24 |
| uVar15 | (unique, 0x82b00, 4) | 0x45bafc | INT_MULT@0x45bb00 |
| uVar15 | (unique, 0x82b00, 4) | 0x45bb74 | INT_MULT@0x45bb78 |
| uVar15 | (register, 0x40c0, 4) | 0x45bca4 | COPY@0x45bda8, COPY@0x45bdf4 |

### SSA Def-Use Graph

Nodes: 223 | Edges: 594

## Decompiler AST

Nodes: 1434 | Edges: 1433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45ba38 | — |
| block_1 | BlockNode | B1 | 0x45ba70 | — |
| block_2 | BlockNode | B2 | 0x45bacc | — |
| block_3 | BlockNode | B3 | 0x45bad4 | — |
| block_4 | BlockNode | B4 | 0x45badc | — |
| block_5 | BlockNode | B5 | 0x45bb08 | — |
| block_6 | BlockNode | B6 | 0x45baf8 | — |
| block_7 | BlockNode | B7 | 0x45bafc | — |
| block_8 | BlockNode | B8 | 0x45bafc | — |
| block_9 | BlockNode | B9 | 0x45bb20 | — |
| block_10 | BlockNode | B10 | 0x45bb2c | — |
| block_11 | BlockNode | B11 | 0x45bb44 | — |
| block_12 | BlockNode | B12 | 0x45bb4c | — |
| block_13 | BlockNode | B13 | 0x45bb88 | — |
| block_14 | BlockNode | B14 | 0x45bb94 | — |
| block_15 | BlockNode | B15 | 0x45bb98 | — |
| block_16 | BlockNode | B16 | 0x45bb68 | — |
| block_17 | BlockNode | B17 | 0x45bb74 | — |
| block_18 | BlockNode | B18 | 0x45bb74 | — |
| block_19 | BlockNode | B19 | 0x45bb9c | — |
| block_20 | BlockNode | B20 | 0x45bba8 | — |
| block_21 | BlockNode | B21 | 0x45bbc0 | — |
| block_22 | BlockNode | B22 | 0x45bbcc | — |
| block_23 | BlockNode | B23 | 0x45bbe4 | — |
| block_24 | BlockNode | B24 | 0x45bbec | — |
| block_25 | BlockNode | B25 | 0x45bc04 | — |
| block_26 | BlockNode | B26 | 0x45bc20 | — |
| block_27 | BlockNode | B27 | 0x45bc24 | — |
| block_28 | BlockNode | B28 | 0x45bc34 | — |
| block_29 | BlockNode | B29 | 0x45bc44 | — |
| block_30 | BlockNode | B30 | 0x45bc60 | — |
| block_31 | BlockNode | B31 | 0x45be1c | — |
| block_32 | BlockNode | B32 | 0x45bc8c | — |
| block_33 | BlockNode | B33 | 0x45bca4 | — |
| block_34 | BlockNode | B34 | 0x45bccc | — |
| block_35 | BlockNode | B35 | 0x45bcd4 | — |
| block_36 | BlockNode | B36 | 0x45bcdc | — |
| block_37 | BlockNode | B37 | 0x45bcf4 | — |
| block_38 | BlockNode | B38 | 0x45bd14 | — |
| block_39 | BlockNode | B39 | 0x45bd1c | — |
| block_40 | BlockNode | B40 | 0x45bd24 | — |
| block_41 | BlockNode | B41 | 0x45bd2c | — |
| block_42 | BlockNode | B42 | 0x45bd5c | — |
| block_43 | BlockNode | B43 | 0x45bd8c | — |
| block_44 | BlockNode | B44 | 0x45bd94 | — |
| block_45 | BlockNode | B45 | 0x45bd98 | — |
| block_46 | BlockNode | B46 | 0x45bdac | — |
| block_47 | BlockNode | B47 | 0x45bdb0 | — |
| block_48 | BlockNode | B48 | 0x45bde4 | — |
| block_49 | BlockNode | B49 | 0x45bde4 | — |
| block_50 | BlockNode | B50 | 0x45bde8 | — |
| block_51 | BlockNode | B51 | 0x45bde8 | — |
| block_52 | BlockNode | B52 | 0x45bde8 | — |
| block_53 | BlockNode | B53 | 0x45bdec | — |
| block_54 | BlockNode | B54 | 0x45bdf0 | — |
| block_55 | BlockNode | B55 | 0x45bdf0 | — |
| block_56 | BlockNode | B56 | 0x45bdf4 | — |
| block_57 | BlockNode | B57 | 0x45bdf4 | — |
| block_58 | BlockNode | B58 | 0x45be00 | — |
| block_59 | BlockNode | B59 | 0x45be24 | — |
| block_60 | BlockNode | B60 | 0x45be28 | — |
| block_61 | BlockNode | B61 | 0x45be34 | — |
| block_62 | BlockNode | B62 | 0x45be3c | — |
| block_63 | BlockNode | B63 | 0x45be44 | — |
| block_64 | BlockNode | B64 | 0x45be5c | — |
| block_65 | BlockNode | B65 | 0x45be68 | — |
| block_66 | BlockNode | B66 | 0x45be7c | — |
| block_67 | BlockNode | B67 | 0x45be90 | — |
| block_68 | BlockNode | B68 | 0x45be98 | — |
| block_69 | BlockNode | B69 | 0x45bea8 | — |
| block_70 | BlockNode | B70 | 0x45bebc | — |
| block_71 | BlockNode | B71 | 0x45bec4 | — |
| block_72 | BlockNode | B72 | 0x45becc | — |
| block_73 | BlockNode | B73 | 0x45bed8 | — |
| block_74 | BlockNode | B74 | 0x45ba78 | — |
| block_75 | BlockNode | B75 | 0x45ba90 | — |
| block_76 | BlockNode | B76 | 0x45bf18 | — |
| stmt_0 | StmtNode | assignment | 0x45ba38 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (register, 0x5004, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x45ba64 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45ba64 | 2 |
| expr_5 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x45ba64 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000245, 8), (const, 0x14, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x45ba6c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x45ba6c | 5 |
| expr_11 | ExprNode | None (ram, 0x45bacc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x45ba70 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x31a310, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x45ba70 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45ba70 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45ba70 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45ba70 | 10 |
| expr_21 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x3b, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x45ba70 | 11 |
| expr_23 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x3b, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x45ba74 | 12 |
| expr_25 | ExprNode | None (ram, 0x45bacc, 1), (unique, 0x100005fb, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x45ba74 | 13 |
| expr_27 | ExprNode | (unique, 0x100005fb, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x45ba78 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004d2, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45ba78 | 15 |
| expr_31 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x45ba78 | 16 |
| expr_33 | ExprNode | (unique, 0x100004d2, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x45ba80 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45ba80 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x45ba84 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45ba84 | 20 |
| expr_41 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45ba84 | 21 |
| expr_43 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | call | 0x45ba88 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x45ba88 | 23 |
| expr_47 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45ba88 | 24 |
| expr_49 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x45ba8c | 25 |
| expr_51 | ExprNode | None (ram, 0x45bf18, 1), (unique, 0x100001a7, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x45ba8c | 26 |
| expr_53 | ExprNode | (unique, 0x100001a7, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | call | 0x45bac8 | 27 |
| expr_55 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000225, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_56 | StmtNode | return | 0x45bac8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x45bac8 | 29 |
| expr_59 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xa2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45bac8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x45bac8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45bac8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45bac8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000225, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x45bacc | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45bacc | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45bacc | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45bacc | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45bacc | 38 |
| expr_77 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x45bacc | 39 |
| expr_79 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45bacc | 40 |
| expr_81 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45bacc | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025d, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45bad0 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x45bad0 | 43 |
| expr_87 | ExprNode | None (ram, 0x45be98, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | call | 0x45bad4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 1) (ram, 0x326210, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x45bad4 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xef, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x45bad4 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xef, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45bad4 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xef, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x45bad4 | 48 |
| expr_97 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xef, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x45bad4 | 49 |
| expr_99 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xef, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x45bad8 | 50 |
| expr_101 | ExprNode | None (ram, 0x45bb44, 1), (register, 0x4000, 1) | — | — |
| stmt_102 | StmtNode | load | 0x45badc | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004e2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x45badc | 52 |
| expr_105 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45badc | 53 |
| expr_107 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x45bae4 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45bae4 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x45bae8 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x45bae8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xfc, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x45bae8 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xfc, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x45bae8 | 59 |
| expr_119 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xfc, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x45bae8 | 60 |
| expr_121 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xfc, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x45bae8 | 61 |
| expr_123 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xfc, 4) | — | — |
| stmt_124 | StmtNode | load | 0x45baec | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x45baec | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x45baf0 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x45baf4 | 65 |
| expr_131 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x45baf4 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x45baf4 | 67 |
| expr_135 | ExprNode | None (ram, 0x45bb08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | load | 0x45baf8 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x45baf8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x45baf8 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027d, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x45bafc | 71 |
| expr_143 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x45bafc | 72 |
| expr_145 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x45bafc | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x45bafc | 74 |
| expr_149 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45bafc | 75 |
| expr_151 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x45bb00 | 76 |
| expr_153 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x45bb00 | 77 |
| expr_155 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x45bb04 | 78 |
| expr_157 | ExprNode | None (ram, 0x45bb20, 1) | — | — |
| stmt_158 | StmtNode | load | 0x45bb08 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45bb08 | 80 |
| expr_161 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45bb08 | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028d, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45bb0c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (unique, 0x100006d0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x45bb0c | 83 |
| expr_167 | ExprNode | (unique, 0x100006d0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45bb10 | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45bb14 | 85 |
| expr_171 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x45bb14 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_174 | StmtNode | call | 0x45bb18 | 87 |
| expr_175 | ExprNode | (unique, 0x100006d4, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x45bb18 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x100006d4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x45bb1c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | store | 0x45bb20 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45bb20 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x45bb20 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 4) (unique, 0x55700, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x45bb20 | 93 |
| expr_187 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x119, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45bb20 | 94 |
| expr_189 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x119, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45bb20 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | call | 0x45bb24 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x45bb24 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x11b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45bb24 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x11b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45bb24 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x11b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45bb24 | 100 |
| expr_201 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x11b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45bb24 | 101 |
| expr_203 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x11b, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x45bb28 | 102 |
| expr_205 | ExprNode | None (ram, 0x45bb44, 1), (unique, 0x100001ab, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x45bb28 | 103 |
| expr_207 | ExprNode | (unique, 0x100001ab, 1) (register, 0x4000, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x45bb34 | 104 |
| expr_209 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_210 | StmtNode | call | 0x45bb40 | 105 |
| expr_211 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x1000022d, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_212 | StmtNode | assignment | 0x45bb40 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x133, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45bb40 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x133, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45bb40 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x133, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45bb40 | 109 |
| expr_219 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x133, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45bb40 | 110 |
| expr_221 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x133, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45bb40 | 111 |
| expr_223 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x45bb44 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (ram, 0x32a300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x45bb44 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x135, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45bb44 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_230 | StmtNode | assignment | 0x45bb44 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x135, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45bb44 | 116 |
| expr_233 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x45bb44 | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x135, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45bb44 | 118 |
| expr_237 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_238 | StmtNode | assignment | 0x45bb44 | 119 |
| expr_239 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x135, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45bb44 | 120 |
| expr_241 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x45bb44 | 121 |
| expr_243 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x135, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45bb44 | 122 |
| expr_245 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x45bb48 | 123 |
| expr_247 | ExprNode | None (ram, 0x45bb80, 1), (register, 0x4000, 1) | — | — |
| stmt_248 | StmtNode | load | 0x45bb4c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004fa, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x45bb4c | 125 |
| expr_251 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x45bb4c | 126 |
| expr_253 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x45bb54 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x45bb54 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | call | 0x45bb58 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x45bb58 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x142, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x45bb58 | 131 |
| expr_263 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x142, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x45bb58 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x142, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45bb58 | 133 |
| expr_267 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x142, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45bb58 | 134 |
| expr_269 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x142, 4) | — | — |
| stmt_270 | StmtNode | load | 0x45bb60 | 135 |
| expr_271 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x45bb60 | 136 |
| expr_273 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x45bb64 | 137 |
| expr_275 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45bb64 | 138 |
| expr_277 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x45bb64 | 139 |
| expr_279 | ExprNode | None (ram, 0x45bb88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_280 | StmtNode | load | 0x45bb68 | 140 |
| expr_281 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x45bb68 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x45bb68 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x45bb6c | 143 |
| expr_287 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49300, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45bb70 | 144 |
| expr_289 | ExprNode | (unique, 0x78c00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45bb74 | 145 |
| expr_291 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45bb74 | 146 |
| expr_293 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x45bb74 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x45bb74 | 148 |
| expr_297 | ExprNode | (unique, 0x82b00, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45bb74 | 149 |
| expr_299 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45bb78 | 150 |
| expr_301 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45bb78 | 151 |
| expr_303 | ExprNode | (unique, 0x55700, 4) (unique, 0x78c00, 4), (unique, 0x55500, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x45bb7c | 152 |
| expr_305 | ExprNode | None (ram, 0x45bb9c, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x45bb88 | 153 |
| expr_307 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49300, 4), (const, 0xffffffff, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45bb8c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (unique, 0x78c00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45bb90 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45bb94 | 156 |
| expr_313 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x45bb94 | 157 |
| expr_315 | ExprNode | None (ram, 0x45bb98, 1), (unique, 0x177b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x45bb94 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45bb98 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45bb98 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | store | 0x45bb9c | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x45bb9c | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x45bb9c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (unique, 0x55700, 4), (register, 0x4040, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x45bb9c | 164 |
| expr_329 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x162, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x45bb9c | 165 |
| expr_331 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x162, 4) | — | — |
| stmt_332 | StmtNode | call | 0x45bba0 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 1) (ram, 0x328780, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45bba0 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x164, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45bba0 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x164, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x45bba0 | 169 |
| expr_339 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x164, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x45bba0 | 170 |
| expr_341 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x164, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45bba0 | 171 |
| expr_343 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x164, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x45bba4 | 172 |
| expr_345 | ExprNode | None (ram, 0x45bbc0, 1), (unique, 0x100001ae, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x45bba4 | 173 |
| expr_347 | ExprNode | (unique, 0x100001ae, 1) (register, 0x4000, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x45bbb0 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_350 | StmtNode | call | 0x45bbbc | 175 |
| expr_351 | ExprNode | None (ram, 0x31f390, 8), (unique, 0x10000235, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x45bbbc | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x17c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45bbbc | 177 |
| expr_355 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x17c, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x45bbbc | 178 |
| expr_357 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x17c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45bbbc | 179 |
| expr_359 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x17c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x45bbbc | 180 |
| expr_361 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x17c, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45bbbc | 181 |
| expr_363 | ExprNode | (unique, 0x10000235, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_364 | StmtNode | load | 0x45bbc0 | 182 |
| expr_365 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x45bbc0 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x45bbc0 | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x45bbc0 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x45bbc0 | 186 |
| expr_373 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x45bbc0 | 187 |
| expr_375 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x45bbc0 | 188 |
| expr_377 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x45bbc0 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45bbc0 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45bbc4 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x45bbc8 | 192 |
| expr_385 | ExprNode | None (ram, 0x45bbe4, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | load | 0x45bbcc | 193 |
| expr_387 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x45bbcc | 194 |
| expr_389 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x45bbcc | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x45bbd4 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (const, 0x40000000, 4) | — | — |
| stmt_394 | StmtNode | load | 0x45bbd8 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x45bbd8 | 198 |
| expr_397 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_398 | StmtNode | assignment | 0x45bbdc | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x45bbdc | 200 |
| expr_401 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | store | 0x45bbe0 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x45bbe0 | 202 |
| expr_405 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x19e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x45bbe0 | 203 |
| expr_407 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x19e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x45bbe0 | 204 |
| expr_409 | ExprNode | (unique, 0x284300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_410 | StmtNode | load | 0x45bbe4 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45bbe4 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x45bbe4 | 207 |
| expr_415 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x45bbe4 | 208 |
| expr_417 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x45bbe4 | 209 |
| expr_419 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x45bbe4 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45ba38 | (register, 0x5000, 8) = piece((register, 0x5004, 4), (register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5004, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x45ba64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x45ba64 | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x45ba64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000245, 8), (const, 0x14, 8) | inferred |
| 4 | 0x45ba6c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x45ba6c | if ((unique, 0x31500, 1)) goto (ram, 0x45bacc, 1) |  | (ram, 0x45bacc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x45ba70 | (register, 0x4000, 1) = (ram, 0x31a310, 8)() | (register, 0x4000, 1) | (ram, 0x31a310, 8) | inferred |
| 7 | 0x45ba70 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x3b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x45ba70 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x3b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x45ba70 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x3b, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x45ba70 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3b, 4) | inferred |
| 11 | 0x45ba70 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3b, 4) | inferred |
| 12 | 0x45ba74 | if ((unique, 0x100005fb, 1)) goto (ram, 0x45bacc, 1) |  | (ram, 0x45bacc, 1), (unique, 0x100005fb, 1) | inferred |
| 13 | 0x45ba74 | (unique, 0x100005fb, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005fb, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x45ba78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004d2, 8) | exact |
| 15 | 0x45ba78 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x45ba78 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 17 | 0x45ba80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x45ba80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 19 | 0x45ba84 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x45ba84 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x48, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x48, 4) | inferred |
| 21 | 0x45ba84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x48, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x48, 4) | inferred |
| 22 | 0x45ba88 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 23 | 0x45ba88 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x4a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x4a, 4) | inferred |
| 24 | 0x45ba88 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x4a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x45ba8c | if ((unique, 0x100001a7, 1)) goto (ram, 0x45bf18, 1) |  | (ram, 0x45bf18, 1), (unique, 0x100001a7, 1) | inferred |
| 26 | 0x45ba8c | (unique, 0x100001a7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001a7, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x45bac8 | (ram, 0x31f390, 8)((unique, 0x10000225, 8), (const, 0x2, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000225, 8), (const, 0x2, 4), (cons... | inferred |
| 28 | 0x45bac8 | return  |  | (const, 0x0, 8) | inferred |
| 29 | 0x45bac8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xa2, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xa2, 4) | inferred |
| 30 | 0x45bac8 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 31 | 0x45bac8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa2, 4) | inferred |
| 32 | 0x45bac8 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 33 | 0x45bac8 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 34 | 0x45bacc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x45bacc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x45bacc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x45bacc | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x45bacc | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 39 | 0x45bacc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 40 | 0x45bacc | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x45bacc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025d, 8), (const, 0x4, 8) | inferred |
| 42 | 0x45bad0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x45bad0 | if ((unique, 0x31500, 1)) goto (ram, 0x45be98, 1) |  | (ram, 0x45be98, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x45bad4 | (register, 0x4000, 1) = (ram, 0x326210, 8)() | (register, 0x4000, 1) | (ram, 0x326210, 8) | inferred |
| 45 | 0x45bad4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xef, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xef, 4) | inferred |
| 46 | 0x45bad4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xef, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xef, 4) | inferred |
| 47 | 0x45bad4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xef, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xef, 4) | inferred |
| 48 | 0x45bad4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xef, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xef, 4) | inferred |
| 49 | 0x45bad4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xef, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xef, 4) | inferred |
| 50 | 0x45bad8 | if ((register, 0x4000, 1)) goto (ram, 0x45bb44, 1) |  | (ram, 0x45bb44, 1), (register, 0x4000, 1) | inferred |
| 51 | 0x45badc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e2, 8) | exact |
| 52 | 0x45badc | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x45badc | (unique, 0x100004e2, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 54 | 0x45bae4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x45bae4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 56 | 0x45bae8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x45bae8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xfc, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xfc, 4) | inferred |
| 58 | 0x45bae8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xfc, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xfc, 4) | inferred |
| 59 | 0x45bae8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0xfc, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xfc, 4) | inferred |
| 60 | 0x45bae8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xfc, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xfc, 4) | inferred |
| 61 | 0x45bae8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xfc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xfc, 4) | inferred |
| 62 | 0x45baec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x45baec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 64 | 0x45baf0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 65 | 0x45baf4 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 66 | 0x45baf4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x45baf4 | if ((unique, 0x30c00, 1)) goto (ram, 0x45bb08, 1) |  | (ram, 0x45bb08, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x45baf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x45baf8 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x45baf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027d, 8), (const, 0x4, 8) | inferred |
| 71 | 0x45bafc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x45bafc | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x45bafc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 74 | 0x45bafc | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 75 | 0x45bafc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 76 | 0x45bb00 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x45bb00 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 78 | 0x45bb04 | branch((ram, 0x45bb20, 1)) |  | (ram, 0x45bb20, 1) | inferred |
| 79 | 0x45bb08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x45bb08 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x45bb08 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028d, 8), (const, 0x4, 8) | inferred |
| 82 | 0x45bb0c | (register, 0x5000, 4) = int2float((unique, 0x100006d0, 4)) | (register, 0x5000, 4) | (unique, 0x100006d0, 4) | inferred |
| 83 | 0x45bb0c | (unique, 0x100006d0, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x100006d0, 4) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x45bb10 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 85 | 0x45bb14 | (unique, 0x2b9700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x78c00, 4) | inferred |
| 86 | 0x45bb14 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 87 | 0x45bb18 | (unique, 0x100006d4, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x100006d4, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x45bb18 | (register, 0x5000, 4) = cast((unique, 0x100006d4, 4)) | (register, 0x5000, 4) | (unique, 0x100006d4, 4) | inferred |
| 89 | 0x45bb1c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 90 | 0x45bb20 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 91 | 0x45bb20 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x45bb20 | (register, 0x4040, 4) = phi((unique, 0x55700, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x45bb20 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x119, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x119, 4) | inferred |
| 94 | 0x45bb20 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x119, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x119, 4) | inferred |
| 95 | 0x45bb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 96 | 0x45bb24 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 97 | 0x45bb24 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x11b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x11b, 4) | inferred |
| 98 | 0x45bb24 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x11b, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x11b, 4) | inferred |
| 99 | 0x45bb24 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x11b, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x11b, 4) | inferred |
| 100 | 0x45bb24 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x11b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x11b, 4) | inferred |
| 101 | 0x45bb24 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x11b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x11b, 4) | inferred |
| 102 | 0x45bb28 | if ((unique, 0x100001ab, 1)) goto (ram, 0x45bb44, 1) |  | (ram, 0x45bb44, 1), (unique, 0x100001ab, 1) | inferred |
| 103 | 0x45bb28 | (unique, 0x100001ab, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ab, 1) | (register, 0x4000, 1) | inferred |
| 104 | 0x45bb34 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 105 | 0x45bb40 | (ram, 0x31f390, 8)((unique, 0x1000022d, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x1000022d, 8), (const, 0x3, 4), (cons... | inferred |
| 106 | 0x45bb40 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x133, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x133, 4) | inferred |
| 107 | 0x45bb40 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x133, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x133, 4) | inferred |
| 108 | 0x45bb40 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x133, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x133, 4) | inferred |
| 109 | 0x45bb40 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x133, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x133, 4) | inferred |
| 110 | 0x45bb40 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x133, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x133, 4) | inferred |
| 111 | 0x45bb40 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 112 | 0x45bb44 | (register, 0x4000, 1) = (ram, 0x32a300, 8)() | (register, 0x4000, 1) | (ram, 0x32a300, 8) | inferred |
| 113 | 0x45bb44 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x135, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x135, 4) | inferred |
| 114 | 0x45bb44 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x45bb44 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x135, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x135, 4) | inferred |
| 116 | 0x45bb44 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x45bb44 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x135, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x135, 4) | inferred |
| 118 | 0x45bb44 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x45bb44 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x135, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x135, 4) | inferred |
| 120 | 0x45bb44 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 121 | 0x45bb44 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x135, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x135, 4) | inferred |
| 122 | 0x45bb44 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 123 | 0x45bb48 | if ((register, 0x4000, 1)) goto (ram, 0x45bb80, 1) |  | (ram, 0x45bb80, 1), (register, 0x4000, 1) | inferred |
| 124 | 0x45bb4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004fa, 8) | exact |
| 125 | 0x45bb4c | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x45bb4c | (unique, 0x100004fa, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 127 | 0x45bb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x45bb54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 129 | 0x45bb58 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x45bb58 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x142, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x142, 4) | inferred |
| 131 | 0x45bb58 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x142, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x142, 4) | inferred |
| 132 | 0x45bb58 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x142, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x142, 4) | inferred |
| 133 | 0x45bb58 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x142, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x142, 4) | inferred |
| 134 | 0x45bb58 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x142, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x142, 4) | inferred |
| 135 | 0x45bb60 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 136 | 0x45bb60 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 137 | 0x45bb64 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 138 | 0x45bb64 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 139 | 0x45bb64 | if ((unique, 0x30c00, 1)) goto (ram, 0x45bb88, 1) |  | (ram, 0x45bb88, 1), (unique, 0x30c00, 1) | inferred |
| 140 | 0x45bb68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x45bb68 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 142 | 0x45bb68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x4, 8) | inferred |
| 143 | 0x45bb6c | (unique, 0x23d00, 4) = (unique, 0x49300, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x49300, 4), (unique, 0x48f00, 4) | exact |
| 144 | 0x45bb70 | (unique, 0x78c00, 4) = (unique, 0x23d00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 145 | 0x45bb74 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x45bb74 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 147 | 0x45bb74 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 148 | 0x45bb74 | (unique, 0x82b00, 4) = int_div((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x82b00, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 149 | 0x45bb74 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 150 | 0x45bb78 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48f00, 4) | inferred |
| 151 | 0x45bb78 | (unique, 0x55700, 4) = (unique, 0x78c00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x78c00, 4), (unique, 0x55500, 4) | exact |
| 152 | 0x45bb7c | branch((ram, 0x45bb9c, 1)) |  | (ram, 0x45bb9c, 1) | inferred |
| 153 | 0x45bb88 | (unique, 0x78c00, 4) = (unique, 0x49300, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x49300, 4), (const, 0xffffffff, 4) | exact |
| 154 | 0x45bb8c | (register, 0x5000, 4) = int2float((unique, 0x78c00, 4)) | (register, 0x5000, 4) | (unique, 0x78c00, 4) | inferred |
| 155 | 0x45bb90 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 156 | 0x45bb94 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 157 | 0x45bb94 | if ((unique, 0x177b00, 1)) goto (ram, 0x45bb98, 1) |  | (ram, 0x45bb98, 1), (unique, 0x177b00, 1) | inferred |
| 158 | 0x45bb94 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x45bb98 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 160 | 0x45bb98 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x45bb9c | *((register, 0x40a8, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x4040, 4) | exact |
| 162 | 0x45bb9c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 163 | 0x45bb9c | (register, 0x4040, 4) = phi((unique, 0x55700, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x55700, 4), (register, 0x4040, 4) | inferred |
| 164 | 0x45bb9c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x162, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x162, 4) | inferred |
| 165 | 0x45bb9c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x162, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x162, 4) | inferred |
| 166 | 0x45bba0 | (register, 0x4000, 1) = (ram, 0x328780, 8)() | (register, 0x4000, 1) | (ram, 0x328780, 8) | inferred |
| 167 | 0x45bba0 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x164, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x164, 4) | inferred |
| 168 | 0x45bba0 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x164, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x164, 4) | inferred |
| 169 | 0x45bba0 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x164, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x164, 4) | inferred |
| 170 | 0x45bba0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x164, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x164, 4) | inferred |
| 171 | 0x45bba0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x164, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x164, 4) | inferred |
| 172 | 0x45bba4 | if ((unique, 0x100001ae, 1)) goto (ram, 0x45bbc0, 1) |  | (ram, 0x45bbc0, 1), (unique, 0x100001ae, 1) | inferred |
| 173 | 0x45bba4 | (unique, 0x100001ae, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ae, 1) | (register, 0x4000, 1) | inferred |
| 174 | 0x45bbb0 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 175 | 0x45bbbc | (ram, 0x31f390, 8)((unique, 0x10000235, 8), (const, 0x3, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31f390, 8), (unique, 0x10000235, 8), (const, 0x3, 4), (cons... | inferred |
| 176 | 0x45bbbc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x17c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x17c, 4) | inferred |
| 177 | 0x45bbbc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x17c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x17c, 4) | inferred |
| 178 | 0x45bbbc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x17c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x17c, 4) | inferred |
| 179 | 0x45bbbc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x17c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x17c, 4) | inferred |
| 180 | 0x45bbbc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x17c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x17c, 4) | inferred |
| 181 | 0x45bbbc | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 182 | 0x45bbc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 183 | 0x45bbc0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x45bbc0 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 185 | 0x45bbc0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 186 | 0x45bbc0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 187 | 0x45bbc0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 188 | 0x45bbc0 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 189 | 0x45bbc0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 190 | 0x45bbc0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 191 | 0x45bbc4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 192 | 0x45bbc8 | if ((register, 0x108, 1)) goto (ram, 0x45bbe4, 1) |  | (ram, 0x45bbe4, 1), (register, 0x108, 1) | inferred |
| 193 | 0x45bbcc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x45bbcc | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 195 | 0x45bbcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8), (const, 0x8, 8) | inferred |
| 196 | 0x45bbd4 | (register, 0x5020, 4) = copy((const, 0x40000000, 4)) | (register, 0x5020, 4) | (const, 0x40000000, 4) | inferred |
| 197 | 0x45bbd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 198 | 0x45bbd8 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 199 | 0x45bbdc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 200 | 0x45bbdc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x45bbe0 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 202 | 0x45bbe0 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x19e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x19e, 4) | inferred |
| 203 | 0x45bbe0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x19e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x19e, 4) | inferred |
| 204 | 0x45bbe0 | (unique, 0x284300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 205 | 0x45bbe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x45bbe4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x45bbe4 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 208 | 0x45bbe4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 209 | 0x45bbe4 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 210 | 0x45bbe4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x4, 8) | inferred |
| 211 | 0x45bbe8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 212 | 0x45bbe8 | if ((unique, 0x31500, 1)) goto (ram, 0x45bc34, 1) |  | (ram, 0x45bc34, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x45bbf8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 214 | 0x45bbfc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 215 | 0x45bc00 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 216 | 0x45bc00 | (unique, 0x1000066c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000066c, 8) | (register, 0x4040, 8) | inferred |
| 217 | 0x45bc04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x45bc04 | (register, 0x4040, 8) = phi((unique, 0x1000066c, 8), (unique, 0x10000674, 8)) | (register, 0x4040, 8) | (unique, 0x1000066c, 8), (unique, 0x10000674, 8) | inferred |
| 219 | 0x45bc04 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 220 | 0x45bc04 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 221 | 0x45bc04 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 222 | 0x45bc04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 223 | 0x45bc0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 224 | 0x45bc10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 225 | 0x45bc10 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 226 | 0x45bc14 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 227 | 0x45bc18 | (unique, 0x100006d8, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3ecccccd, 4)) | (unique, 0x100006d8, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3ecccccd, 4) | inferred |
| 228 | 0x45bc18 | (register, 0x5080, 4) = cast((unique, 0x100006d8, 4)) | (register, 0x5080, 4) | (unique, 0x100006d8, 4) | inferred |
| 229 | 0x45bc1c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 230 | 0x45bc20 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x45bc20 | if ((register, 0x100, 1)) goto (ram, 0x45bc24, 1) |  | (ram, 0x45bc24, 1), (register, 0x100, 1) | inferred |
| 232 | 0x45bc20 | (unique, 0x100006a8, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006a8, 4) | (register, 0x5060, 4) | inferred |
| 233 | 0x45bc20 | (unique, 0x100006ac, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006ac, 4) | (register, 0x5080, 4) | inferred |
| 234 | 0x45bc24 | *((unique, 0x284300, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5060, 4) | exact |
| 235 | 0x45bc24 | (register, 0x5060, 4) = phi((unique, 0x100006a8, 4), (unique, 0x100006ac, 4)) | (register, 0x5060, 4) | (unique, 0x100006a8, 4), (unique, 0x100006ac, 4) | inferred |
| 236 | 0x45bc24 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x1ef, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x1ef, 4) | inferred |
| 237 | 0x45bc24 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1ef, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1ef, 4) | inferred |
| 238 | 0x45bc24 | (unique, 0x284300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 239 | 0x45bc28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x45bc28 | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 241 | 0x45bc28 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 242 | 0x45bc28 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x4, 8) | inferred |
| 243 | 0x45bc2c | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 244 | 0x45bc30 | if ((register, 0x105, 1)) goto (ram, 0x45bc04, 1) |  | (ram, 0x45bc04, 1), (register, 0x105, 1) | inferred |
| 245 | 0x45bc30 | (unique, 0x10000674, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000674, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x45bc34 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x45bc34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 248 | 0x45bc34 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 249 | 0x45bc34 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 250 | 0x45bc34 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 251 | 0x45bc40 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 252 | 0x45bc40 | if ((unique, 0x31500, 1)) goto (ram, 0x45be98, 1) |  | (ram, 0x45be98, 1), (unique, 0x31500, 1) | inferred |
| 253 | 0x45bc4c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 254 | 0x45bc54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 255 | 0x45bc54 | (unique, 0x10000205, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000205, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 256 | 0x45bc54 | (unique, 0x10000465, 8) = ptrsub((unique, 0x10000205, 8), (const, 0xb0, 8)) | (unique, 0x10000465, 8) | (unique, 0x10000205, 8), (const, 0xb0, 8) | inferred |
| 257 | 0x45bc54 | (unique, 0xc000, 8) = ptradd((unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000465, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 258 | 0x45bc58 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 259 | 0x45bc5c | if ((register, 0x108, 1)) goto (ram, 0x45be98, 1) |  | (ram, 0x45be98, 1), (register, 0x108, 1) | inferred |
| 260 | 0x45bc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000532, 8) | exact |
| 261 | 0x45bc60 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x45bc60 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000335, 8), (const, 0x0, 8) | inferred |
| 263 | 0x45bc68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x45bc68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 265 | 0x45bc6c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 266 | 0x45bc6c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x229, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x229, 4) | inferred |
| 267 | 0x45bc6c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x229, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x229, 4) | inferred |
| 268 | 0x45bc6c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x229, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x229, 4) | inferred |
| 269 | 0x45bc6c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x229, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x229, 4) | inferred |
| 270 | 0x45bc6c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x229, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x229, 4) | inferred |
| 271 | 0x45bc6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x229, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x229, 4) | inferred |
| 272 | 0x45bc70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000053a, 8) | exact |
| 273 | 0x45bc70 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x45bc70 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000033d, 8), (const, 0x0, 8) | inferred |
| 275 | 0x45bc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 276 | 0x45bc7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 277 | 0x45bc80 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 278 | 0x45bc80 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x234, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x234, 4) | inferred |
| 279 | 0x45bc80 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x234, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x234, 4) | inferred |
| 280 | 0x45bc80 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x234, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x234, 4) | inferred |
| 281 | 0x45bc80 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x234, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x234, 4) | inferred |
| 282 | 0x45bc80 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x234, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x234, 4) | inferred |
| 283 | 0x45bc80 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x234, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x234, 4) | inferred |
| 284 | 0x45bc84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x45bc84 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 286 | 0x45bc84 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000345, 8), (const, 0x4, 8) | inferred |
| 287 | 0x45bc88 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x45bc88 | if ((unique, 0x31500, 1)) goto (ram, 0x45be1c, 1) |  | (ram, 0x45be1c, 1), (unique, 0x31500, 1) | inferred |
| 289 | 0x45bc94 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 290 | 0x45bc98 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 291 | 0x45bc9c | (register, 0x40c0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40c0, 4) | (const, 0xffffffff, 4) | inferred |
| 292 | 0x45bca0 | (unique, 0x100006c0, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100006c0, 4) | (register, 0x40c0, 4) | inferred |
| 293 | 0x45bca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054a, 8) | exact |
| 294 | 0x45bca4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 295 | 0x45bca4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 296 | 0x45bca4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 297 | 0x45bca4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 298 | 0x45bca4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 299 | 0x45bca4 | (register, 0x40c0, 4) = phi((unique, 0x100006c0, 4), (unique, 0x100006c4, 4)) | (register, 0x40c0, 4) | (unique, 0x100006c0, 4), (unique, 0x100006c4, 4) | inferred |
| 300 | 0x45bca4 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 301 | 0x45bca4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 302 | 0x45bca4 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x45bca4 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 304 | 0x45bcac | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 305 | 0x45bcb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x45bcb0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 307 | 0x45bcb4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 308 | 0x45bcb4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x256, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x256, 4) | inferred |
| 309 | 0x45bcb4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x256, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x256, 4) | inferred |
| 310 | 0x45bcb4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x256, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x256, 4) | inferred |
| 311 | 0x45bcb4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x256, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x256, 4) | inferred |
| 312 | 0x45bcb4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x256, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x256, 4) | inferred |
| 313 | 0x45bcb4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x256, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x256, 4) | inferred |
| 314 | 0x45bcb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x45bcb8 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 316 | 0x45bcb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x4, 8) | inferred |
| 317 | 0x45bcc0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 318 | 0x45bcc4 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (unique, 0x78c00, 4) | inferred |
| 319 | 0x45bcc8 | if ((register, 0x108, 1)) goto (ram, 0x45bcf4, 1) |  | (ram, 0x45bcf4, 1), (register, 0x108, 1) | inferred |
| 320 | 0x45bcc8 | (unique, 0x10000684, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000684, 4) | (register, 0x5020, 4) | inferred |
| 321 | 0x45bcc8 | (unique, 0x10000698, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000698, 4) | (register, 0x5060, 4) | inferred |
| 322 | 0x45bcd0 | (unique, 0x2800, 1) = int_sless((unique, 0x100006dc, 4), (const, 0x8, 4)) | (unique, 0x2800, 1) | (unique, 0x100006dc, 4), (const, 0x8, 4) | inferred |
| 323 | 0x45bcd0 | if ((unique, 0x2800, 1)) goto (ram, 0x45bcf4, 1) |  | (ram, 0x45bcf4, 1), (unique, 0x2800, 1) | inferred |
| 324 | 0x45bcd0 | (unique, 0x100006dc, 4) = cast((register, 0x40a0, 4)) | (unique, 0x100006dc, 4) | (register, 0x40a0, 4) | inferred |
| 325 | 0x45bcd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 326 | 0x45bcd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 327 | 0x45bcd8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 328 | 0x45bcd8 | if ((unique, 0x31500, 1)) goto (ram, 0x45bcf4, 1) |  | (ram, 0x45bcf4, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x45bcdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000055a, 8) | exact |
| 330 | 0x45bcdc | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 331 | 0x45bcdc | (unique, 0x1000055a, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x10000375, 8), (const, 0x0, 8) | inferred |
| 332 | 0x45bce4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x45bce4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 334 | 0x45bce8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x45bce8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x284, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x284, 4) | inferred |
| 336 | 0x45bce8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x284, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x284, 4) | inferred |
| 337 | 0x45bce8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x284, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x284, 4) | inferred |
| 338 | 0x45bce8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x284, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x284, 4) | inferred |
| 339 | 0x45bce8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x284, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x284, 4) | inferred |
| 340 | 0x45bcec | (register, 0x5020, 4) = copy((const, 0xbfc00000, 4)) | (register, 0x5020, 4) | (const, 0xbfc00000, 4) | inferred |
| 341 | 0x45bcf0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 342 | 0x45bcf0 | (register, 0x51e0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 343 | 0x45bcf0 | (unique, 0x100006a4, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006a4, 4) | (register, 0x5060, 4) | inferred |
| 344 | 0x45bcf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000562, 8) | exact |
| 345 | 0x45bcf4 | (register, 0x5020, 4) = phi((unique, 0x10000684, 4), (unique, 0x10000684, 4), (unique, 0x10000684, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x10000684, 4), (unique, 0x10000684, 4), (unique, 0x100006... | inferred |
| 346 | 0x45bcf4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 347 | 0x45bcf4 | (register, 0x5060, 4) = phi((unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x100006a4, 4)) | (register, 0x5060, 4) | (unique, 0x10000698, 4), (unique, 0x10000698, 4), (unique, 0x100006... | inferred |
| 348 | 0x45bcf4 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 349 | 0x45bcf4 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0... | inferred |
| 350 | 0x45bcf4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 351 | 0x45bcf4 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 352 | 0x45bcf4 | (unique, 0x10000562, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 353 | 0x45bcfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 354 | 0x45bcfc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 355 | 0x45bd00 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 356 | 0x45bd00 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x293, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x293, 4) | inferred |
| 357 | 0x45bd00 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x293, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x293, 4) | inferred |
| 358 | 0x45bd00 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x293, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x293, 4) | inferred |
| 359 | 0x45bd00 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x293, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x293, 4) | inferred |
| 360 | 0x45bd00 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x293, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x293, 4) | inferred |
| 361 | 0x45bd00 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x293, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x293, 4) | inferred |
| 362 | 0x45bd08 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 363 | 0x45bd10 | if ((register, 0x101, 1)) goto (ram, 0x45bd2c, 1) |  | (ram, 0x45bd2c, 1), (register, 0x101, 1) | inferred |
| 364 | 0x45bd10 | (unique, 0x100006c8, 4) = copy((register, 0x5020, 4)) | (unique, 0x100006c8, 4) | (register, 0x5020, 4) | inferred |
| 365 | 0x45bd10 | (unique, 0x100006cc, 4) = copy((register, 0x5060, 4)) | (unique, 0x100006cc, 4) | (register, 0x5060, 4) | inferred |
| 366 | 0x45bd14 | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 367 | 0x45bd18 | if ((register, 0x101, 1)) goto (ram, 0x45bd2c, 1) |  | (ram, 0x45bd2c, 1), (register, 0x101, 1) | inferred |
| 368 | 0x45bd1c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 369 | 0x45bd20 | if ((register, 0x101, 1)) goto (ram, 0x45bd2c, 1) |  | (ram, 0x45bd2c, 1), (register, 0x101, 1) | inferred |
| 370 | 0x45bd24 | (register, 0x101, 1) = float_equal((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 371 | 0x45bd28 | if ((register, 0x101, 1)) goto (ram, 0x45bd94, 1) |  | (ram, 0x45bd94, 1), (register, 0x101, 1) | inferred |
| 372 | 0x45bd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 373 | 0x45bd2c | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x45bd2c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x10000385, 8), (const, 0x0, 8) | inferred |
| 375 | 0x45bd34 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 376 | 0x45bd38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x45bd38 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 378 | 0x45bd3c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 379 | 0x45bd3c | (register, 0x5020, 4) = indirect((unique, 0x100006c8, 4), (const, 0x2dd, 4)) | (register, 0x5020, 4) | (unique, 0x100006c8, 4), (const, 0x2dd, 4) | inferred |
| 380 | 0x45bd3c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x2dd, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x2dd, 4) | inferred |
| 381 | 0x45bd3c | (register, 0x5060, 4) = indirect((unique, 0x100006cc, 4), (const, 0x2dd, 4)) | (register, 0x5060, 4) | (unique, 0x100006cc, 4), (const, 0x2dd, 4) | inferred |
| 382 | 0x45bd3c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x2dd, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x2dd, 4) | inferred |
| 383 | 0x45bd3c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x2dd, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x2dd, 4) | inferred |
| 384 | 0x45bd3c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2dd, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2dd, 4) | inferred |
| 385 | 0x45bd40 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 386 | 0x45bd40 | (register, 0x51a0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51a0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 387 | 0x45bd44 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 388 | 0x45bd44 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x2e1, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x2e1, 4) | inferred |
| 389 | 0x45bd44 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x2e1, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x2e1, 4) | inferred |
| 390 | 0x45bd44 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x2e1, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x2e1, 4) | inferred |
| 391 | 0x45bd44 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x2e1, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x2e1, 4) | inferred |
| 392 | 0x45bd44 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x2e1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x2e1, 4) | inferred |
| 393 | 0x45bd48 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 394 | 0x45bd48 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 395 | 0x45bd4c | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x45bd50 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 397 | 0x45bd54 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 398 | 0x45bd58 | if ((register, 0x100, 1)) goto (ram, 0x45bd8c, 1) |  | (ram, 0x45bd8c, 1), (register, 0x100, 1) | inferred |
| 399 | 0x45bd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000572, 8) | exact |
| 400 | 0x45bd5c | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x45bd5c | (unique, 0x10000572, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 402 | 0x45bd64 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 403 | 0x45bd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x45bd68 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 405 | 0x45bd6c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 406 | 0x45bd6c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x308, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x308, 4) | inferred |
| 407 | 0x45bd6c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x308, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x308, 4) | inferred |
| 408 | 0x45bd6c | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x308, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x308, 4) | inferred |
| 409 | 0x45bd6c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x308, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x308, 4) | inferred |
| 410 | 0x45bd6c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x308, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x308, 4) | inferred |
| 411 | 0x45bd6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x308, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x308, 4) | inferred |
| 412 | 0x45bd70 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 413 | 0x45bd70 | (register, 0x5160, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 414 | 0x45bd74 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 415 | 0x45bd74 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x30c, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x30c, 4) | inferred |
| 416 | 0x45bd74 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x30c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30c, 4) | inferred |
| 417 | 0x45bd74 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x30c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x30c, 4) | inferred |
| 418 | 0x45bd74 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x30c, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x30c, 4) | inferred |
| 419 | 0x45bd74 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x30c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x30c, 4) | inferred |
| 420 | 0x45bd78 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 421 | 0x45bd78 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 422 | 0x45bd7c | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 423 | 0x45bd80 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 424 | 0x45bd88 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 425 | 0x45bd88 | if ((unique, 0x2b00, 1)) goto (ram, 0x45bd94, 1) |  | (ram, 0x45bd94, 1), (unique, 0x2b00, 1) | inferred |
| 426 | 0x45bd8c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x45bd8c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 428 | 0x45bd8c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 429 | 0x45bd8c | (unique, 0x100001c6, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c6, 1) | (const, 0x1, 1) | inferred |
| 430 | 0x45bd8c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 431 | 0x45bd8c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 432 | 0x45bd90 | branch((ram, 0x45bd98, 1)) |  | (ram, 0x45bd98, 1) | inferred |
| 433 | 0x45bd94 | (register, 0x5020, 4) = phi((unique, 0x100006c8, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x100006c8, 4), (register, 0x5020, 4) | inferred |
| 434 | 0x45bd94 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 435 | 0x45bd94 | (register, 0x5060, 4) = phi((unique, 0x100006cc, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x100006cc, 4), (register, 0x5060, 4) | inferred |
| 436 | 0x45bd94 | (unique, 0x100001c5, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c5, 1) | (const, 0x0, 1) | inferred |
| 437 | 0x45bd94 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 438 | 0x45bd94 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 439 | 0x45bd98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057a, 8) | exact |
| 440 | 0x45bd98 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x45bd98 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 442 | 0x45bd98 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 443 | 0x45bd98 | (unique, 0x100001c4, 1) = phi((unique, 0x100001c6, 1), (unique, 0x100001c5, 1)) | (unique, 0x100001c4, 1) | (unique, 0x100001c6, 1), (unique, 0x100001c5, 1) | inferred |
| 444 | 0x45bd98 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 445 | 0x45bd98 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 446 | 0x45bd98 | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x45bd98 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 448 | 0x45bda0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x45bda0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 450 | 0x45bda4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 451 | 0x45bda4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x335, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x335, 4) | inferred |
| 452 | 0x45bda4 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x335, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x335, 4) | inferred |
| 453 | 0x45bda4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x335, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x335, 4) | inferred |
| 454 | 0x45bda4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x335, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x335, 4) | inferred |
| 455 | 0x45bda4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x335, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x335, 4) | inferred |
| 456 | 0x45bda8 | if ((unique, 0x100004c8, 1)) goto (ram, 0x45bdfc, 1) |  | (ram, 0x45bdfc, 1), (unique, 0x100004c8, 1) | inferred |
| 457 | 0x45bda8 | (unique, 0x100004c8, 1) = bool_negate((unique, 0x100001c4, 1)) | (unique, 0x100004c8, 1) | (unique, 0x100001c4, 1) | inferred |
| 458 | 0x45bda8 | (unique, 0x100006b0, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100006b0, 4) | (register, 0x40c0, 4) | inferred |
| 459 | 0x45bdac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 460 | 0x45bdac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 461 | 0x45bdac | if ((unique, 0x30c00, 1)) goto (ram, 0x45bdfc, 1) |  | (ram, 0x45bdfc, 1), (unique, 0x30c00, 1) | inferred |
| 462 | 0x45bdb0 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 463 | 0x45bdb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000582, 8) | exact |
| 464 | 0x45bdb4 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x45bdb4 | (unique, 0x10000582, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 466 | 0x45bdc0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000654, 8) | exact |
| 467 | 0x45bdc0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 468 | 0x45bdc0 | (unique, 0x100001e5, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001e5, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 469 | 0x45bdc0 | (unique, 0x100001f5, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001f5, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 470 | 0x45bdc0 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x90, 8)) | (unique, 0x1000047d, 8) | (unique, 0x100001e5, 8), (const, 0x90, 8) | inferred |
| 471 | 0x45bdc0 | (unique, 0x10000495, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x90, 8)) | (unique, 0x10000495, 8) | (unique, 0x100001f5, 8), (const, 0x90, 8) | inferred |
| 472 | 0x45bdc0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000047d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 473 | 0x45bdc0 | (unique, 0x10000592, 8) = ptradd((unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000495, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 474 | 0x45bdc0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000592, 8), (const, 0x4, 8) | inferred |
| 475 | 0x45bdc0 | (unique, 0x10000654, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 476 | 0x45bdc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 477 | 0x45bdc4 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 478 | 0x45bdc8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 479 | 0x45bdc8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x35e, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x35e, 4) | inferred |
| 480 | 0x45bdc8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x35e, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x35e, 4) | inferred |
| 481 | 0x45bdc8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x35e, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x35e, 4) | inferred |
| 482 | 0x45bdc8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x35e, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x35e, 4) | inferred |
| 483 | 0x45bdc8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x35e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x35e, 4) | inferred |
| 484 | 0x45bdc8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x35e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x35e, 4) | inferred |
| 485 | 0x45bdcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005a2, 8) | exact |
| 486 | 0x45bdcc | (unique, 0x100003b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x45bdcc | (unique, 0x100005a2, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 488 | 0x45bdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x45bdd8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 490 | 0x45bddc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x45bddc | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x369, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x369, 4) | inferred |
| 492 | 0x45bddc | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x369, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x369, 4) | inferred |
| 493 | 0x45bddc | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x369, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x369, 4) | inferred |
| 494 | 0x45bddc | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x369, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x369, 4) | inferred |
| 495 | 0x45bddc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x369, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x369, 4) | inferred |
| 496 | 0x45bddc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x369, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x369, 4) | inferred |
| 497 | 0x45bde4 | (unique, 0x138c00, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x138c00, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 498 | 0x45bde4 | (register, 0x100, 1) = copy((const, 0x1, 1)) | (register, 0x100, 1) | (const, 0x1, 1) | inferred |
| 499 | 0x45bde4 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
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

**Basic Blocks:** 77 | **Edges:** 123

```mermaid
flowchart TD
    BB0["Block 0\n0x45ba38\n0x45ba6c"]
    BB1["Block 1\n0x45ba70\n0x45ba74"]
    BB2["Block 2\n0x45bacc\n0x45bad0"]
    BB3["Block 3\n0x45bad4\n0x45bad8"]
    BB4["Block 4\n0x45badc\n0x45baf4"]
    BB5["Block 5\n0x45bb08\n0x45bb1c"]
    BB6["Block 6\n0x45baf8\n0x45bafc"]
    BB7["Block 7\n0x45bafc\n0x45bafc"]
    BB8["Block 8\n0x45bafc\n0x45bb04"]
    BB9["Block 9\n0x45bb20\n0x45bb28"]
    BB10["Block 10\n0x45bb2c\n0x45bb40"]
    BB11["Block 11\n0x45bb44\n0x45bb48"]
    BB12["Block 12\n0x45bb4c\n0x45bb64"]
    BB13["Block 13\n0x45bb88\n0x45bb94"]
    BB14["Block 14\n0x45bb94\n0x45bb94"]
    BB15["Block 15\n0x45bb98\n0x45bb98"]
    BB16["Block 16\n0x45bb68\n0x45bb74"]
    BB17["Block 17\n0x45bb74\n0x45bb74"]
    BB18["Block 18\n0x45bb74\n0x45bb7c"]
    BB19["Block 19\n0x45bb9c\n0x45bba4"]
    BB20["Block 20\n0x45bba8\n0x45bbbc"]
    BB21["Block 21\n0x45bbc0\n0x45bbc8"]
    BB22["Block 22\n0x45bbcc\n0x45bbe0"]
    BB23["Block 23\n0x45bbe4\n0x45bbe8"]
    BB24["Block 24\n0x45bbec\n0x45bc00"]
    BB25["Block 25\n0x45bc04\n0x45bc20"]
    BB26["Block 26\n0x45bc20\n0x45bc20"]
    BB27["Block 27\n0x45bc24\n0x45bc30"]
    BB28["Block 28\n0x45bc34\n0x45bc40"]
    BB29["Block 29\n0x45bc44\n0x45bc5c"]
    BB30["Block 30\n0x45bc60\n0x45bc88"]
    BB31["Block 31\n0x45be1c\n0x45be24"]
    BB32["Block 32\n0x45bc8c\n0x45bca0"]
    BB33["Block 33\n0x45bca4\n0x45bcc8"]
    BB34["Block 34\n0x45bccc\n0x45bcd0"]
    BB35["Block 35\n0x45bcd4\n0x45bcd8"]
    BB36["Block 36\n0x45bcdc\n0x45bcf0"]
    BB37["Block 37\n0x45bcf4\n0x45bd10"]
    BB38["Block 38\n0x45bd14\n0x45bd18"]
    BB39["Block 39\n0x45bd1c\n0x45bd20"]
    BB40["Block 40\n0x45bd24\n0x45bd28"]
    BB41["Block 41\n0x45bd2c\n0x45bd58"]
    BB42["Block 42\n0x45bd5c\n0x45bd88"]
    BB43["Block 43\n0x45bd8c\n0x45bd90"]
    BB44["Block 44\n0x45bd94\n0x45bd94"]
    BB45["Block 45\n0x45bd98\n0x45bda8"]
    BB46["Block 46\n0x45bdac\n0x45bdac"]
    BB47["Block 47\n0x45bdb0\n0x45bde4"]
    BB48["Block 48\n0x45bde4\n0x45bde4"]
    BB49["Block 49\n0x45bde4\n0x45bde4"]
    BB50["Block 50\n0x45bde8\n0x45bde8"]
    BB51["Block 51\n0x45bde8\n0x45bde8"]
    BB52["Block 52\n0x45bde8\n0x45bde8"]
    BB53["Block 53\n0x45bdec\n0x45bdf0"]
    BB54["Block 54\n0x45bdf0\n0x45bdf0"]
    BB55["Block 55\n0x45bdf0\n0x45bdf0"]
    BB56["Block 56\n0x45bdf4\n0x45bdf4"]
    BB57["Block 57\n0x45bdf4\n0x45bdf4"]
    BB58["Block 58\n0x45be00\n0x45be0c"]
    BB59["Block 59\n0x45be24\n0x45be24"]
    BB60["Block 60\n0x45be28\n0x45be30"]
    BB61["Block 61\n0x45be34\n0x45be38"]
    BB62["Block 62\n0x45be3c\n0x45be40"]
    BB63["Block 63\n0x45be44\n0x45be58"]
    BB64["Block 64\n0x45be5c\n0x45be64"]
    BB65["Block 65\n0x45be68\n0x45be78"]
    BB66["Block 66\n0x45be7c\n0x45be8c"]
    BB67["Block 67\n0x45be90\n0x45be94"]
    BB68["Block 68\n0x45be98\n0x45bea4"]
    BB69["Block 69\n0x45bea8\n0x45beb8"]
    BB70["Block 70\n0x45bebc\n0x45bec0"]
    BB71["Block 71\n0x45bec4\n0x45bec8"]
    BB72["Block 72\n0x45becc\n0x45bed4"]
    BB73["Block 73\n0x45bed8\n0x45bf14"]
    BB74["Block 74\n0x45ba78\n0x45ba8c"]
    BB75["Block 75\n0x45ba90\n0x45bac8"]
    BB76["Block 76\n0x45bf18\n0x45bf3c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB74
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB68
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB68
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB68
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB59
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB58
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB58
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB52
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB55
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB33
    BB59 -->|"branch false"| BB68
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB68
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ba38 | 0x45ba6c | 0 | 2 |
| 1 | 0x45ba70 | 0x45ba74 | 1 | 2 |
| 2 | 0x45bacc | 0x45bad0 | 2 | 2 |
| 3 | 0x45bad4 | 0x45bad8 | 1 | 2 |
| 4 | 0x45badc | 0x45baf4 | 1 | 2 |
| 5 | 0x45bb08 | 0x45bb1c | 1 | 1 |
| 6 | 0x45baf8 | 0x45bafc | 1 | 2 |
| 7 | 0x45bafc | 0x45bafc | 1 | 1 |
| 8 | 0x45bafc | 0x45bb04 | 2 | 1 |
| 9 | 0x45bb20 | 0x45bb28 | 2 | 2 |
| 10 | 0x45bb2c | 0x45bb40 | 1 | 1 |
| 11 | 0x45bb44 | 0x45bb48 | 3 | 2 |
| 12 | 0x45bb4c | 0x45bb64 | 1 | 2 |
| 13 | 0x45bb88 | 0x45bb94 | 1 | 2 |
| 14 | 0x45bb94 | 0x45bb94 | 1 | 1 |
| 15 | 0x45bb98 | 0x45bb98 | 2 | 1 |
| 16 | 0x45bb68 | 0x45bb74 | 1 | 2 |
| 17 | 0x45bb74 | 0x45bb74 | 1 | 1 |
| 18 | 0x45bb74 | 0x45bb7c | 2 | 1 |
| 19 | 0x45bb9c | 0x45bba4 | 2 | 2 |
| 20 | 0x45bba8 | 0x45bbbc | 1 | 1 |
| 21 | 0x45bbc0 | 0x45bbc8 | 3 | 2 |
| 22 | 0x45bbcc | 0x45bbe0 | 1 | 1 |
| 23 | 0x45bbe4 | 0x45bbe8 | 2 | 2 |
| 24 | 0x45bbec | 0x45bc00 | 1 | 1 |
| 25 | 0x45bc04 | 0x45bc20 | 2 | 2 |
| 26 | 0x45bc20 | 0x45bc20 | 1 | 1 |
| 27 | 0x45bc24 | 0x45bc30 | 2 | 2 |
| 28 | 0x45bc34 | 0x45bc40 | 2 | 2 |
| 29 | 0x45bc44 | 0x45bc5c | 1 | 2 |
| 30 | 0x45bc60 | 0x45bc88 | 1 | 2 |
| 31 | 0x45be1c | 0x45be24 | 1 | 1 |
| 32 | 0x45bc8c | 0x45bca0 | 1 | 1 |
| 33 | 0x45bca4 | 0x45bcc8 | 2 | 2 |
| 34 | 0x45bccc | 0x45bcd0 | 1 | 2 |
| 35 | 0x45bcd4 | 0x45bcd8 | 1 | 2 |
| 36 | 0x45bcdc | 0x45bcf0 | 1 | 1 |
| 37 | 0x45bcf4 | 0x45bd10 | 4 | 2 |
| 38 | 0x45bd14 | 0x45bd18 | 1 | 2 |
| 39 | 0x45bd1c | 0x45bd20 | 1 | 2 |
| 40 | 0x45bd24 | 0x45bd28 | 1 | 2 |
| 41 | 0x45bd2c | 0x45bd58 | 4 | 2 |
| 42 | 0x45bd5c | 0x45bd88 | 1 | 2 |
| 43 | 0x45bd8c | 0x45bd90 | 2 | 1 |
| 44 | 0x45bd94 | 0x45bd94 | 2 | 1 |
| 45 | 0x45bd98 | 0x45bda8 | 2 | 2 |
| 46 | 0x45bdac | 0x45bdac | 1 | 2 |
| 47 | 0x45bdb0 | 0x45bde4 | 1 | 2 |
| 48 | 0x45bde4 | 0x45bde4 | 1 | 2 |
| 49 | 0x45bde4 | 0x45bde4 | 1 | 1 |
| 50 | 0x45bde8 | 0x45bde8 | 3 | 2 |
| 51 | 0x45bde8 | 0x45bde8 | 1 | 2 |
| 52 | 0x45bde8 | 0x45bde8 | 1 | 1 |
| 53 | 0x45bdec | 0x45bdf0 | 3 | 2 |
| 54 | 0x45bdf0 | 0x45bdf0 | 1 | 2 |
| 55 | 0x45bdf0 | 0x45bdf0 | 1 | 1 |
| 56 | 0x45bdf4 | 0x45bdf4 | 3 | 2 |
| 57 | 0x45bdf4 | 0x45bdf4 | 1 | 1 |
| 58 | 0x45be00 | 0x45be0c | 4 | 2 |
| 59 | 0x45be24 | 0x45be24 | 2 | 2 |
| 60 | 0x45be28 | 0x45be30 | 1 | 2 |
| 61 | 0x45be34 | 0x45be38 | 1 | 2 |
| 62 | 0x45be3c | 0x45be40 | 1 | 2 |
| 63 | 0x45be44 | 0x45be58 | 1 | 1 |
| 64 | 0x45be5c | 0x45be64 | 2 | 2 |
| 65 | 0x45be68 | 0x45be78 | 1 | 1 |
| 66 | 0x45be7c | 0x45be8c | 3 | 2 |
| 67 | 0x45be90 | 0x45be94 | 1 | 1 |
| 68 | 0x45be98 | 0x45bea4 | 7 | 2 |
| 69 | 0x45bea8 | 0x45beb8 | 1 | 2 |
| 70 | 0x45bebc | 0x45bec0 | 1 | 1 |
| 71 | 0x45bec4 | 0x45bec8 | 3 | 2 |
| 72 | 0x45becc | 0x45bed4 | 1 | 2 |
| 73 | 0x45bed8 | 0x45bf14 | 1 | 0 |
| 74 | 0x45ba78 | 0x45ba8c | 1 | 2 |
| 75 | 0x45ba90 | 0x45bac8 | 1 | 0 |
| 76 | 0x45bf18 | 0x45bf3c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x45ba38\n0x45ba6f"]
    BB1["Block 1\n0x45ba70\n0x45ba77"]
    BB2["Block 2\n0x45ba78\n0x45ba8f"]
    BB3["Block 3\n0x45ba90\n0x45bacb"]
    BB4["Block 4\n0x45bacc\n0x45bad3"]
    BB5["Block 5\n0x45bad4\n0x45badb"]
    BB6["Block 6\n0x45badc\n0x45baf7"]
    BB7["Block 7\n0x45baf8\n0x45bb07"]
    BB8["Block 8\n0x45bb08\n0x45bb1f"]
    BB9["Block 9\n0x45bb20\n0x45bb2b"]
    BB10["Block 10\n0x45bb2c\n0x45bb43"]
    BB11["Block 11\n0x45bb44\n0x45bb4b"]
    BB12["Block 12\n0x45bb4c\n0x45bb67"]
    BB13["Block 13\n0x45bb68\n0x45bb7f"]
    BB14["Block 14\n0x45bb80\n0x45bb87"]
    BB15["Block 15\n0x45bb88\n0x45bb9b"]
    BB16["Block 16\n0x45bb9c\n0x45bba7"]
    BB17["Block 17\n0x45bba8\n0x45bbbf"]
    BB18["Block 18\n0x45bbc0\n0x45bbcb"]
    BB19["Block 19\n0x45bbcc\n0x45bbe3"]
    BB20["Block 20\n0x45bbe4\n0x45bbeb"]
    BB21["Block 21\n0x45bbec\n0x45bc03"]
    BB22["Block 22\n0x45bc04\n0x45bc33"]
    BB23["Block 23\n0x45bc34\n0x45bc43"]
    BB24["Block 24\n0x45bc44\n0x45bc5f"]
    BB25["Block 25\n0x45bc60\n0x45bc8b"]
    BB26["Block 26\n0x45bc8c\n0x45bca3"]
    BB27["Block 27\n0x45bca4\n0x45bccb"]
    BB28["Block 28\n0x45bccc\n0x45bcd3"]
    BB29["Block 29\n0x45bcd4\n0x45bcdb"]
    BB30["Block 30\n0x45bcdc\n0x45bcf3"]
    BB31["Block 31\n0x45bcf4\n0x45bd13"]
    BB32["Block 32\n0x45bd14\n0x45bd1b"]
    BB33["Block 33\n0x45bd1c\n0x45bd23"]
    BB34["Block 34\n0x45bd24\n0x45bd2b"]
    BB35["Block 35\n0x45bd2c\n0x45bd5b"]
    BB36["Block 36\n0x45bd5c\n0x45bd8b"]
    BB37["Block 37\n0x45bd8c\n0x45bd93"]
    BB38["Block 38\n0x45bd94\n0x45bd97"]
    BB39["Block 39\n0x45bd98\n0x45bdab"]
    BB40["Block 40\n0x45bdac\n0x45bdaf"]
    BB41["Block 41\n0x45bdb0\n0x45bdfb"]
    BB42["Block 42\n0x45bdfc\n0x45bdff"]
    BB43["Block 43\n0x45be00\n0x45be0f"]
    BB44["Block 44\n0x45be10\n0x45be17"]
    BB45["Block 45\n0x45be18\n0x45be1b"]
    BB46["Block 46\n0x45be1c\n0x45be27"]
    BB47["Block 47\n0x45be28\n0x45be33"]
    BB48["Block 48\n0x45be34\n0x45be3b"]
    BB49["Block 49\n0x45be3c\n0x45be43"]
    BB50["Block 50\n0x45be44\n0x45be5b"]
    BB51["Block 51\n0x45be5c\n0x45be67"]
    BB52["Block 52\n0x45be68\n0x45be7b"]
    BB53["Block 53\n0x45be7c\n0x45be8f"]
    BB54["Block 54\n0x45be90\n0x45be97"]
    BB55["Block 55\n0x45be98\n0x45bea7"]
    BB56["Block 56\n0x45bea8\n0x45bebb"]
    BB57["Block 57\n0x45bebc\n0x45bec3"]
    BB58["Block 58\n0x45bec4\n0x45becb"]
    BB59["Block 59\n0x45becc\n0x45bed7"]
    BB60["Block 60\n0x45bed8\n0x45bf17"]
    BB61["Block 61\n0x45bf18\n0x45bf3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB61
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB55
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB55
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB55
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB46
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB27
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB55
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45ba38 | 0x45ba6f | 14 |
| 1 | 0x45ba70 | 0x45ba77 | 2 |
| 2 | 0x45ba78 | 0x45ba8f | 6 |
| 3 | 0x45ba90 | 0x45bacb | 15 |
| 4 | 0x45bacc | 0x45bad3 | 2 |
| 5 | 0x45bad4 | 0x45badb | 2 |
| 6 | 0x45badc | 0x45baf7 | 7 |
| 7 | 0x45baf8 | 0x45bb07 | 4 |
| 8 | 0x45bb08 | 0x45bb1f | 6 |
| 9 | 0x45bb20 | 0x45bb2b | 3 |
| 10 | 0x45bb2c | 0x45bb43 | 6 |
| 11 | 0x45bb44 | 0x45bb4b | 2 |
| 12 | 0x45bb4c | 0x45bb67 | 7 |
| 13 | 0x45bb68 | 0x45bb7f | 6 |
| 14 | 0x45bb80 | 0x45bb87 | 2 |
| 15 | 0x45bb88 | 0x45bb9b | 5 |
| 16 | 0x45bb9c | 0x45bba7 | 3 |
| 17 | 0x45bba8 | 0x45bbbf | 6 |
| 18 | 0x45bbc0 | 0x45bbcb | 3 |
| 19 | 0x45bbcc | 0x45bbe3 | 6 |
| 20 | 0x45bbe4 | 0x45bbeb | 2 |
| 21 | 0x45bbec | 0x45bc03 | 6 |
| 22 | 0x45bc04 | 0x45bc33 | 12 |
| 23 | 0x45bc34 | 0x45bc43 | 4 |
| 24 | 0x45bc44 | 0x45bc5f | 7 |
| 25 | 0x45bc60 | 0x45bc8b | 11 |
| 26 | 0x45bc8c | 0x45bca3 | 6 |
| 27 | 0x45bca4 | 0x45bccb | 10 |
| 28 | 0x45bccc | 0x45bcd3 | 2 |
| 29 | 0x45bcd4 | 0x45bcdb | 2 |
| 30 | 0x45bcdc | 0x45bcf3 | 6 |
| 31 | 0x45bcf4 | 0x45bd13 | 8 |
| 32 | 0x45bd14 | 0x45bd1b | 2 |
| 33 | 0x45bd1c | 0x45bd23 | 2 |
| 34 | 0x45bd24 | 0x45bd2b | 2 |
| 35 | 0x45bd2c | 0x45bd5b | 12 |
| 36 | 0x45bd5c | 0x45bd8b | 12 |
| 37 | 0x45bd8c | 0x45bd93 | 2 |
| 38 | 0x45bd94 | 0x45bd97 | 1 |
| 39 | 0x45bd98 | 0x45bdab | 5 |
| 40 | 0x45bdac | 0x45bdaf | 1 |
| 41 | 0x45bdb0 | 0x45bdfb | 19 |
| 42 | 0x45bdfc | 0x45bdff | 1 |
| 43 | 0x45be00 | 0x45be0f | 4 |
| 44 | 0x45be10 | 0x45be17 | 2 |
| 45 | 0x45be18 | 0x45be1b | 1 |
| 46 | 0x45be1c | 0x45be27 | 3 |
| 47 | 0x45be28 | 0x45be33 | 3 |
| 48 | 0x45be34 | 0x45be3b | 2 |
| 49 | 0x45be3c | 0x45be43 | 2 |
| 50 | 0x45be44 | 0x45be5b | 6 |
| 51 | 0x45be5c | 0x45be67 | 3 |
| 52 | 0x45be68 | 0x45be7b | 5 |
| 53 | 0x45be7c | 0x45be8f | 5 |
| 54 | 0x45be90 | 0x45be97 | 2 |
| 55 | 0x45be98 | 0x45bea7 | 4 |
| 56 | 0x45bea8 | 0x45bebb | 5 |
| 57 | 0x45bebc | 0x45bec3 | 2 |
| 58 | 0x45bec4 | 0x45becb | 2 |
| 59 | 0x45becc | 0x45bed7 | 3 |
| 60 | 0x45bed8 | 0x45bf17 | 16 |
| 61 | 0x45bf18 | 0x45bf3f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 9 | 10 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 19 | 20 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 23 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 41 | 42 |
| 41 | 43 |
| 37 | 44 |
| 37 | 45 |
| 45 | 46 |
| 46 | 47 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 61 | 66 |
| 66 | 67 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 72 | 73 |
| 1 | 74 |
| 74 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deltaTime | float |
| parameter | this | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a310, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x326210, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x32a300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x328780, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    BackPressed_callee["BackPressed"]
    Update -->|"call"| BackPressed_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    DownPressed_callee["DownPressed"]
    Update -->|"call"| DownPressed_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update -->|"call"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    UpPressed_callee["UpPressed"]
    Update -->|"call"| UpPressed_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    Update -->|"call"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    Update -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    NeedsAmazonDownload_callee["NeedsAmazonDownload"]
    Update -->|"call"| NeedsAmazonDownload_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `SelectScreen` | `0x321330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `BackPressed` | `—` | `0x31a310` | `0x45ba70` | No | Yes | BackPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45ba84` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45ba88` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45bac8` | No | Yes | ReportFrontendAudioEvent |
| `DownPressed` | `—` | `0x326210` | `0x45bad4` | No | Yes | DownPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bae8` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45bb18` | No | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45bb24` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45bb40` | No | Yes | ReportFrontendAudioEvent |
| `UpPressed` | `—` | `0x32a300` | `0x45bb44` | No | Yes | UpPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bb58` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45bba0` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45bbbc` | No | Yes | ReportFrontendAudioEvent |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45bc18` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bc6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bc80` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bcb4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bce8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bd00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bd3c` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x45bd44` | No | Yes | OS_ScreenGetHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bd6c` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x45bd74` | No | Yes | OS_ScreenGetHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bda4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bdc8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45bddc` | Yes | No |  |
| `NeedsAmazonDownload` | `—` | `0x328780` | `0x45be3c` | No | Yes | NeedsAmazonDownload |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x45be58` | No | Yes | ReportFrontendAudioEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x45be78` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x45bf14` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a48` | — | — | DATA | No | Yes |
| `0x32133c` | SelectScreen::Update | SelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb80` | — | — | INDIRECTION | No | Yes |
| `0x8a8170` | — | — | DATA | No | Yes |
| `0x925d80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | SelectScreen::Update | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
