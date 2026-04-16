# Function: `ManageScrolling`

> **Qualified Name:** `KeyboardControlsScreen::ManageScrolling`

| Property | Value |
| -------- | ----- |
| **Address** | `0x461850` |
| **Signature** | `void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 211 |
| **Body Range** | `0x461850` .. `0x461b9b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2618
DWARF DIE: 2c4f9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x461850
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LIB_PointerGetWheel @ 0x319840 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: DownPressed @ 0x326210 | (global)
 * CALLEE: UpPressed @ 0x32a300 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2618
   DWARF DIE: 2c4f9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ManageScrolling(KeyboardControlsScreen * this, float fDeltaTime)
    */

void __thiscall
KeyboardControlsScreen::ManageScrolling(KeyboardControlsScreen *this,float fDeltaTime)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float fVar5;
  float in_s3;
  
                    /* Unresolved local var: CRect RectScissor@[???] */
  fVar4 = LIB_PointerGetWheel(0);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
  fVar5 = this->m_fScrollY;
  this->m_fScrollY = fVar5 + fVar4 * extraout_s0 * 0.5;
  bVar1 = DownPressed();
  if ((bVar1) || (bVar1 = UpPressed(), bVar1)) {
    this->m_bAutoScroll = true;
  }
  if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonPressed) {
    this->m_bAutoScroll = false;
  }
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x13])(this);
  if ((this->m_bAutoScroll != false) && ((this->super_SelectScreen).selectedItem != -1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float yCoord@[???] */
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x10])(this);
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0xf])(this);
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
    fVar4 = extraout_s0_00 + extraout_s0_01 +
            (float)(this->super_SelectScreen).selectedItem * extraout_s0_02;
    uVar2 = OS_ScreenGetHeight();
    if (fVar4 < in_s3 * (480.0 / (float)uVar2)) {
      (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
      this->m_fScrollY = this->m_fScrollY + extraout_s0_03 * fDeltaTime * 7.5;
    }
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
    uVar2 = OS_ScreenGetHeight();
    if (fVar5 * (480.0 / (float)uVar2) < fVar4 + extraout_s0_04) {
      (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])(this,0);
      this->m_fScrollY = this->m_fScrollY + extraout_s0_05 * fDeltaTime * -7.5;
    }
  }
  if (((ManageScrolling(float)::lastMouseCoords & 1) == 0) &&
     (iVar3 = __cxa_guard_acquire(&ManageScrolling(float)::lastMouseCoords), iVar3 != 0)) {
    ManageScrolling::lastMouseCoords = gMobileMenu.pointerCoords[lastDevice];
    __cxa_guard_release(&ManageScrolling(float)::lastMouseCoords);
  }
  if (((gMobileMenu.pointerState[lastDevice] != OSPS_ButtonPressed) ||
      (fVar4 = gMobileMenu.pointerCoords[lastDevice].y, uVar2 = OS_ScreenGetHeight(),
      fVar4 <= in_s3 * (480.0 / (float)uVar2))) ||
     (fVar4 = gMobileMenu.pointerCoords[lastDevice].y, uVar2 = OS_ScreenGetHeight(),
     fVar5 * (480.0 / (float)uVar2) <= fVar4)) {
    if (gMobileMenu.pointerState[lastDevice] == OSPS_ButtonUp) {
      this->m_fAnchorY = 0.0;
    }
    else if ((gMobileMenu.pointerState[lastDevice] == OSPS_ButtonDown) && (this->m_fAnchorY != 0.0))
    {
      this->m_fScrollY =
           this->m_fScrollY +
           (gMobileMenu.pointerCoords[lastDevice].y - ManageScrolling::lastMouseCoords.y);
    }
  }
  else {
    this->m_fAnchorY = gMobileMenu.pointerCoords[lastDevice].y;
  }
  uVar2 = (this->m_MappingStructs).numEntries;
                    /* Begin: inline float Min(float v1, float v2) */
  fVar4 = (float)NEON_fminnm(this->m_fScrollY,0);
  NEON_ucvtf(uVar2);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x11])
            (this->m_fScrollY,uVar2,this,0);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x12])(this);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x10])(this);
  this->m_fScrollY = fVar4;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  ManageScrolling::lastMouseCoords = gMobileMenu.pointerCoords[lastDevice];
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x461878` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x319840, 8), (const, 0x0, 4)` | Direct function call |
| 1 | `0x461878` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x461878` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x461878` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x461878` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46187c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004df, 8)` | Load value from memory address |
| 6 | `0x46187c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x46187c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100001dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x46187c` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x46188c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x46188c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x461890` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x461890` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x461890` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x461890` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x461890` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x461890` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x461894` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x461894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x461898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 20 | `0x4618a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 21 | `0x4618a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 22 | `0x4618a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 23 | `0x4618a4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4618a4` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4618a4` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4618a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4618a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326210, 8)` | Direct function call |
| 28 | `0x4618a8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4618a8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4618a8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4618a8` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4618a8` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4618ac` | **CBRANCH** | `` | `(ram, 0x4618b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4618b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32a300, 8)` | Direct function call |
| 35 | `0x4618b0` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4618b0` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4618b0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4618b0` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4618b0` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4618b4` | **CBRANCH** | `` | `(ram, 0x4618c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4618b8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4618b8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4618b8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4618b8` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4618b8` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4618bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x4618bc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4618bc` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4618bc` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4618bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4618c0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4618c0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4618c0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4618c0` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4618c0` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4618cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4618d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4618d8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4618d8` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x1000019c, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4618d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4618dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 62 | `0x4618e0` | **CBRANCH** | `` | `(ram, 0x4618e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4618e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x4618e4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4618e4` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4618e4` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4618e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4618e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 69 | `0x4618e8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4618e8` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4618e8` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4618e8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4618e8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4618e8` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4618f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x4618f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4618f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x4618f4` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4618f4` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4618f4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4618f4` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4618f4` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4618f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x4618f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x461904` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 86 | `0x461904` | **CBRANCH** | `` | `(ram, 0x4619fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x461908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x461908` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x461908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x46190c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 91 | `0x461910` | **CBRANCH** | `` | `(ram, 0x4619fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x461914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ef, 8)` | Load value from memory address |
| 93 | `0x461914` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x461914` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x1000022c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x461914` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x46191c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x46191c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x461920` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x461920` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x461920` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x461920` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x461920` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x461924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f7, 8)` | Load value from memory address |
| 104 | `0x461924` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x461924` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x461924` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x461930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x461930` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x461934` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x461934` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x461934` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x461934` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x461934` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x461938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ff, 8)` | Load value from memory address |
| 115 | `0x461938` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x461938` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x461938` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x10000434, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x461944` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 119 | `0x461948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x461948` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x46194c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 122 | `0x46194c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x46194c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x46194c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x46194c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x461950` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x461950` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x461950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x461954` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 130 | `0x461958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 131 | `0x461958` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x46195c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 133 | `0x46195c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x46195c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x46195c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x461968` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x461968` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 138 | `0x46196c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 139 | `0x461970` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x461974` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 141 | `0x461978` | **CBRANCH** | `` | `(ram, 0x4619a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 142 | `0x46197c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 143 | `0x46197c` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x46197c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x10000254, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x46197c` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x461988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x461988` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x46198c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 149 | `0x46198c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x46198c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x46198c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x46198c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x461990` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x461990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x461994` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x46199c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40f00000, 4)` | Floating-point multiplication |
| 157 | `0x46199c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x4619a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 159 | `0x4619a0` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4619a0` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4619a0` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4619a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4619a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8)` | Load value from memory address |
| 164 | `0x4619a4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4619a4` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4619a4` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4619a4` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4619a4` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4619a4` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4619b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x4619b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x4619b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 173 | `0x4619b4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4619b4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4619b4` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4619b4` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4619b8` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 178 | `0x4619bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 179 | `0x4619bc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4619bc` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4619bc` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4619c0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 183 | `0x4619c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 184 | `0x4619c4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 185 | `0x4619c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x4619d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 187 | `0x4619d0` | **CBRANCH** | `` | `(ram, 0x4619fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4619d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 189 | `0x4619d4` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4619d4` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000274, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4619d4` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x10000454, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4619e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x4619e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4619e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 195 | `0x4619e4` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4619e4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4619e4` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4619e4` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4619e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x4619e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4619ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 202 | `0x4619f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc0f00000, 4)` | Floating-point multiplication |
| 203 | `0x4619f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 204 | `0x4619f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 205 | `0x4619f8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4619f8` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4619f8` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4619f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4619fc` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4619fc` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4619fc` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x461a08` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 213 | `0x461a08` | **CBRANCH** | `` | `(ram, 0x461a40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x461a08` | **INT_AND** | `(unique, 0x10000111, 1)` | `(ram, 0x9be8e8, 1), (const, 0x1, 1)` | Bitwise AND |
| 215 | `0x461a14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100001cc, 8)` | Direct function call |
| 216 | `0x461a14` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x461a14` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x461a14` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x461a14` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0x9be8e8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x461a18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x461a18` | **CBRANCH** | `` | `(ram, 0x461a40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x461a1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 223 | `0x461a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x461a2c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x461a2c` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000013c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x461a2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x461a3c` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100001d4, 8)` | Direct function call |
| 228 | `0x461a3c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x461a3c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(register, 0x4040, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x461a3c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x461a3c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0x9be8e8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x461a40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x461a40` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x461a40` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x461a40` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x461a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x461a48` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x461a48` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x100001ac, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x461a48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x461a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 241 | `0x461a50` | **CBRANCH** | `` | `(ram, 0x461ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x461a58` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 243 | `0x461a58` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x461a58` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000015c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x461a58` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x461a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x461a5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 248 | `0x461a5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x461a5c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x461a5c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x461a68` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x461a68` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 253 | `0x461a6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 254 | `0x461a70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 255 | `0x461a78` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 256 | `0x461a78` | **CBRANCH** | `` | `(ram, 0x461ab4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x461a7c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x461a84` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x461a84` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x461a84` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000016c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x461a84` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x461a84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000047c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x461a88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 264 | `0x461a88` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x461a88` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x461a88` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x461a8c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 268 | `0x461a8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 269 | `0x461a90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x43f00000, 4), (register, 0x5000, 4)` | Floating-point division |
| 270 | `0x461a94` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 271 | `0x461a98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than-or-equal |
| 272 | `0x461a9c` | **CBRANCH** | `` | `(ram, 0x461ab4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 273 | `0x461aa0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 274 | `0x461aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x461aa8` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x461aa8` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000017c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x461aa8` | **PTRADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x461aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x461aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 280 | `0x461aac` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x461aac` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x461aac` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x461aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x461ab0` | **BRANCH** | `` | `(ram, 0x461b08, 1)` | Unconditional jump to target address |
| 285 | `0x461ab4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 286 | `0x461ab4` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x461ab4` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x461ab4` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x461abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x461abc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x461abc` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x100001bc, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x461abc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003c4, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x461ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 294 | `0x461ac4` | **CBRANCH** | `` | `(ram, 0x461b04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x461ac8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 296 | `0x461acc` | **CBRANCH** | `` | `(ram, 0x461b08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 297 | `0x461ad0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x461ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x461ad4` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 300 | `0x461ad8` | **CBRANCH** | `` | `(ram, 0x461b08, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 301 | `0x461ae8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 302 | `0x461ae8` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x461ae8` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x1000018c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x461ae8` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x100003dc, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x461ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x461aec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x461aec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x461af0` | **SUBPIECE** | `(ram, 0x9be8e0, 4)` | `(ram, 0x9be8dc, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x461af4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x9be8e0, 4)` | Floating-point subtraction |
| 310 | `0x461af8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 311 | `0x461afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 312 | `0x461afc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x461afc` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x461afc` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x461afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x461b00` | **BRANCH** | `` | `(ram, 0x461b08, 1)` | Unconditional jump to target address |
| 317 | `0x461b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 318 | `0x461b04` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x461b04` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x461b04` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x461b04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x461b08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8)` | Load value from memory address |
| 323 | `0x461b08` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x461b08` | **MULTIEQUAL** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x461b08` | **MULTIEQUAL** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x461b08` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x461b08` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x461b08` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x461b0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x461b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x461b10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x461b10` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x461b10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x461b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x461b18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x461b24` | **CALLOTHER** | `(unique, 0x1000058f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 337 | `0x461b24` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x1000058f, 4)` | Type cast without changing bit representation |
| 338 | `0x461b28` | **CALLOTHER** | `` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 339 | `0x461b2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4), ...` | Indirect (virtual/computed) function call |
| 340 | `0x461b2c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x461b2c` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x461b2c` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x461b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 344 | `0x461b30` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x461b30` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x461b30` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x461b3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x461b3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x461b40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 350 | `0x461b40` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x461b40` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x461b40` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x461b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8)` | Load value from memory address |
| 354 | `0x461b44` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x461b44` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000314, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x461b44` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x461b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x461b50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x461b54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 360 | `0x461b54` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x461b54` | **INDIRECT** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x461b54` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x461b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 364 | `0x461b64` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x461b64` | **INDIRECT** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x461b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x461b68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 368 | `0x461b74` | **LOAD** | `(unique, 0x10000134, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 369 | `0x461b74` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x461b74` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x1000014c, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x461b74` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100003f4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x461b90` | **COPY** | `(ram, 0x9be8dc, 8)` | `(unique, 0x10000134, 8)` | Direct copy/assignment of a value |
| 373 | `0x461b98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 374 | `0x461b98` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 375 | `0x461b98` | **COPY** | `(ram, 0x9be8dc, 8)` | `(ram, 0x9be8dc, 8)` | Direct copy/assignment of a value |
| 376 | `0x461b98` | **COPY** | `(ram, 0x9be8e8, 1)` | `(ram, 0x9be8e8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | ? | — | 207 | 215 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 291 | 292 | 1 |
| uVar2 | (register, 0x4000, 4) | ? | — | 434 | 442 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 491 | 492 | 1 |
| uVar2 | (register, 0x5020, 4) | ? | — | 548 | 568 | 20 |
| iVar3 | (register, 0x4000, 4) | ? | — | 367 | 368 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 73 | 78 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 80 | 85 | 5 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 183 | 1425 | 1242 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 183 | 1426 | 1243 |
| fVar4 | (register, 0x5000, 4) | ? | — | 38 | 58 | 20 |
| fVar4 | (register, 0x5140, 4) | ? | — | 485 | 2424 | 1939 |
| fVar4 | (register, 0x5140, 4) | ? | — | 611 | 3012 | 2401 |
| fVar4 | (register, 0x5160, 4) | ? | — | 205 | 2385 | 2180 |
| fVar4 | (register, 0x5160, 4) | ? | — | 428 | 471 | 43 |
| this | (register, 0x4000, 8) | ? | — | 51 | 2931 | 2880 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 58 | 1421 | 1363 |
| extraout_s0_04 | (register, 0x5000, 4) | ? | — | 285 | 1430 | 1145 |
| extraout_s0_05 | (register, 0x5000, 4) | ? | — | 339 | 1432 | 1093 |
| extraout_s0_02 | (register, 0x5000, 4) | ? | — | 204 | 1427 | 1223 |
| extraout_s0_03 | (register, 0x5000, 4) | ? | — | 261 | 1429 | 1168 |
| fVar5 | (register, 0x5020, 4) | ? | — | 303 | 1565 | 1262 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1565 | 1587 | 22 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1586 | 1587 | 1 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1564 | 1587 | 23 |
| fVar5 | (register, 0x5020, 4) | ? | — | 1563 | 1586 | 23 |
| fVar5 | (register, 0x5020, 4) | ? | — | 53 | 1563 | 1510 |
| in_s3 | (register, 0x5060, 4) | ? | — | 226 | 2442 | 2216 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2442 | 2445 | 3 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2445 | 2448 | 3 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2445 | 2447 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2447 | 2450 | 3 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2450 | 2452 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2452 | 2454 | 2 |
| in_s3 | (register, 0x5060, 4) | ? | — | 2454 | 2454 | 0 |
| fDeltaTime | (register, 0x5000, 4) | ? | — | 261 | 339 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |
| fDeltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | 0x4618c0 | INDIRECT@0x4618f4 |
| fVar5 | (register, 0x5020, 4) | 0x4618b8 | MULTIEQUAL@0x4618c0 |
| in_s3 | (register, 0x5060, 4) | 0x4618c0 | INDIRECT@0x4618f4 |
| in_s3 | (register, 0x5060, 4) | 0x4618b8 | MULTIEQUAL@0x4618c0 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 119

## Decompiler AST

Nodes: 779 | Edges: 778

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x461850 | — |
| block_1 | BlockNode | B1 | 0x4618b0 | — |
| block_2 | BlockNode | B2 | 0x4618b8 | — |
| block_3 | BlockNode | B3 | 0x4618c0 | — |
| block_4 | BlockNode | B4 | 0x4618e4 | — |
| block_5 | BlockNode | B5 | 0x4618e8 | — |
| block_6 | BlockNode | B6 | 0x461908 | — |
| block_7 | BlockNode | B7 | 0x461914 | — |
| block_8 | BlockNode | B8 | 0x46197c | — |
| block_9 | BlockNode | B9 | 0x4619a4 | — |
| block_10 | BlockNode | B10 | 0x4619d4 | — |
| block_11 | BlockNode | B11 | 0x4619fc | — |
| block_12 | BlockNode | B12 | 0x461a0c | — |
| block_13 | BlockNode | B13 | 0x461a1c | — |
| block_14 | BlockNode | B14 | 0x461a40 | — |
| block_15 | BlockNode | B15 | 0x461a54 | — |
| block_16 | BlockNode | B16 | 0x461a7c | — |
| block_17 | BlockNode | B17 | 0x461aa0 | — |
| block_18 | BlockNode | B18 | 0x461ab4 | — |
| block_19 | BlockNode | B19 | 0x461b04 | — |
| block_20 | BlockNode | B20 | 0x461ac8 | — |
| block_21 | BlockNode | B21 | 0x461ad0 | — |
| block_22 | BlockNode | B22 | 0x461adc | — |
| block_23 | BlockNode | B23 | 0x461b08 | — |
| stmt_0 | StmtNode | call | 0x461878 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x319840, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x461878 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x461878 | 2 |
| expr_5 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x461878 | 3 |
| expr_7 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x461878 | 4 |
| expr_9 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x26, 4) | — | — |
| stmt_10 | StmtNode | load | 0x46187c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004df, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46187c | 6 |
| expr_13 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46187c | 7 |
| expr_15 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x46187c | 8 |
| expr_17 | ExprNode | (unique, 0x100004df, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x46188c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46188c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x461890 | 11 |
| expr_23 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x461890 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x461890 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x33, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x461890 | 14 |
| expr_29 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x33, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x461890 | 15 |
| expr_31 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x33, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x461890 | 16 |
| expr_33 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x33, 4) | — | — |
| stmt_34 | StmtNode | load | 0x461894 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x461894 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x461898 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4618a0 | 20 |
| expr_41 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4618a0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4618a4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4618a4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4618a4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x47, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4618a4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x47, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4618a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_54 | StmtNode | call | 0x4618a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x326210, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4618a8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x49, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4618a8 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x49, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4618a8 | 30 |
| expr_61 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x49, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4618a8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4618a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4618ac | 33 |
| expr_67 | ExprNode | None (ram, 0x4618b8, 1), (register, 0x4000, 1) | — | — |
| stmt_68 | StmtNode | call | 0x4618b0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32a300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4618b0 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x50, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4618b0 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x50, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4618b0 | 37 |
| expr_75 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x50, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4618b0 | 38 |
| expr_77 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x50, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4618b0 | 39 |
| expr_79 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x50, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x4618b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x4618c0, 1), (register, 0x4000, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4618b8 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4618b8 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4618b8 | 43 |
| expr_87 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4618b8 | 44 |
| expr_89 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4618b8 | 45 |
| expr_91 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | — | — |
| stmt_92 | StmtNode | store | 0x4618bc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4618bc | 47 |
| expr_95 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x59, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4618bc | 48 |
| expr_97 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x59, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4618bc | 49 |
| expr_99 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x59, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4618bc | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4618c0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4618c0 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4618c0 | 53 |
| expr_107 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4618c0 | 54 |
| expr_109 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4618c0 | 55 |
| expr_111 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x4618cc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4618d8 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4618d8 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019c, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4618d8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000334, 8) (unique, 0x1000019c, 8), (const, 0xb0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4618d8 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x4618dc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x4618e0 | 62 |
| expr_125 | ExprNode | None (ram, 0x4618e8, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | store | 0x4618e4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4618e4 | 64 |
| expr_129 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x7d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4618e4 | 65 |
| expr_131 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x7d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4618e4 | 66 |
| expr_133 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x7d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4618e4 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4618e8 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004e7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4618e8 | 69 |
| expr_139 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4618e8 | 70 |
| expr_141 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4618e8 | 71 |
| expr_143 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4618e8 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4618e8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4618e8 | 74 |
| expr_149 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4618f0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4618f0 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4618f4 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4618f4 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x85, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4618f4 | 79 |
| expr_159 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x85, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4618f4 | 80 |
| expr_161 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x85, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4618f4 | 81 |
| expr_163 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x85, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4618f4 | 82 |
| expr_165 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x85, 4) | — | — |
| stmt_166 | StmtNode | load | 0x4618f8 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4618f8 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x461904 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x461904 | 86 |
| expr_173 | ExprNode | None (ram, 0x4619fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | load | 0x461908 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x461908 | 88 |
| expr_177 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x461908 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x40, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x46190c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x461910 | 91 |
| expr_183 | ExprNode | None (ram, 0x4619fc, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | load | 0x461914 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ef, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x461914 | 93 |
| expr_187 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x461914 | 94 |
| expr_189 | ExprNode | (unique, 0x10000424, 8) (unique, 0x1000022c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x461914 | 95 |
| expr_191 | ExprNode | (unique, 0x100004ef, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x46191c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x46191c | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x461920 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x461920 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x461920 | 100 |
| expr_201 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x461920 | 101 |
| expr_203 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x461920 | 102 |
| expr_205 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0xa6, 4) | — | — |
| stmt_206 | StmtNode | load | 0x461924 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f7, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x461924 | 104 |
| expr_209 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x461924 | 105 |
| expr_211 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x461924 | 106 |
| expr_213 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x461930 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x461930 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x461934 | 109 |
| expr_219 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x461934 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x461934 | 111 |
| expr_223 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xb1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x461934 | 112 |
| expr_225 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0xb1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x461934 | 113 |
| expr_227 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0xb1, 4) | — | — |
| stmt_228 | StmtNode | load | 0x461938 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004ff, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x461938 | 115 |
| expr_231 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x461938 | 116 |
| expr_233 | ExprNode | (unique, 0x10000434, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x461938 | 117 |
| expr_235 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x10000434, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x461944 | 118 |
| expr_237 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | load | 0x461948 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x461948 | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | call | 0x46194c | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x46194c | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xc0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x46194c | 123 |
| expr_247 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x46194c | 124 |
| expr_249 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0xc0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x46194c | 125 |
| expr_251 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0xc0, 4) | — | — |
| stmt_252 | StmtNode | load | 0x461950 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x461950 | 127 |
| expr_255 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x461950 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x40, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x461954 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x461958 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x461958 | 131 |
| expr_263 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | call | 0x46195c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x46195c | 133 |
| expr_267 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xcf, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x46195c | 134 |
| expr_269 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0xcf, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x46195c | 135 |
| expr_271 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0xcf, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x461968 | 136 |
| expr_273 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x461968 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x46196c | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (const, 0x43f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x461970 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x461974 | 140 |
| expr_281 | ExprNode | (register, 0x100, 1) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x461978 | 141 |
| expr_283 | ExprNode | None (ram, 0x4619a4, 1), (register, 0x100, 1) | — | — |
| stmt_284 | StmtNode | load | 0x46197c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000507, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x46197c | 143 |
| expr_287 | ExprNode | (unique, 0x10000254, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x46197c | 144 |
| expr_289 | ExprNode | (unique, 0x10000444, 8) (unique, 0x10000254, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x46197c | 145 |
| expr_291 | ExprNode | (unique, 0x10000507, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x461988 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x461988 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x46198c | 148 |
| expr_297 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x46198c | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xfe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x46198c | 150 |
| expr_301 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xfe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x46198c | 151 |
| expr_303 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0xfe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x46198c | 152 |
| expr_305 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0xfe, 4) | — | — |
| stmt_306 | StmtNode | load | 0x461990 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x461990 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x461994 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x46199c | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40f00000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x46199c | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | store | 0x4619a0 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4619a0 | 159 |
| expr_319 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x112, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4619a0 | 160 |
| expr_321 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x112, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4619a0 | 161 |
| expr_323 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x112, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4619a0 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_326 | StmtNode | load | 0x4619a4 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000050f, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4619a4 | 164 |
| expr_329 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4619a4 | 165 |
| expr_331 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4619a4 | 166 |
| expr_333 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4619a4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4619a4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000026c, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4619a4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4619b0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4619b0 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | call | 0x4619b4 | 172 |
| expr_345 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4619b4 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x11c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4619b4 | 174 |
| expr_349 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x11c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4619b4 | 175 |
| expr_351 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x11c, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4619b4 | 176 |
| expr_353 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x11c, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4619b8 | 177 |
| expr_355 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | call | 0x4619bc | 178 |
| expr_357 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4619bc | 179 |
| expr_359 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x123, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4619bc | 180 |
| expr_361 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x123, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4619bc | 181 |
| expr_363 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x123, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4619c0 | 182 |
| expr_365 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4619c0 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4619c4 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x43f00000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4619c8 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4619d0 | 186 |
| expr_373 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x4619d0 | 187 |
| expr_375 | ExprNode | None (ram, 0x4619fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_376 | StmtNode | load | 0x4619d4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4619d4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4619d4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000274, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4619d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000517, 8) (unique, 0x10000454, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | load | 0x4619e0 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4619e0 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | call | 0x4619e4 | 194 |
| expr_389 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4619e4 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x14c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4619e4 | 196 |
| expr_393 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x14c, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4619e4 | 197 |
| expr_395 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x14c, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4619e4 | 198 |
| expr_397 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x14c, 4) | — | — |
| stmt_398 | StmtNode | load | 0x4619e8 | 199 |
| expr_399 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4619e8 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4619ec | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4619f4 | 202 |
| expr_405 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc0f00000, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4619f4 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_408 | StmtNode | store | 0x4619f8 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4619f8 | 205 |
| expr_411 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x160, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4619f8 | 206 |
| expr_413 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x160, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4619f8 | 207 |
| expr_415 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x160, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4619f8 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4619fc | 209 |
| expr_419 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)... | — | — |
| stmt_420 | StmtNode | assignment | 0x4619fc | 210 |
| expr_421 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)... | — | — |
| stmt_422 | StmtNode | assignment | 0x4619fc | 211 |
| expr_423 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)... | — | — |
| stmt_424 | StmtNode | assignment | 0x461a08 | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | branch | 0x461a08 | 213 |
| expr_427 | ExprNode | None (ram, 0x461a40, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x461a08 | 214 |
| expr_429 | ExprNode | (unique, 0x10000111, 1) (ram, 0x9be8e8, 1), (const, 0x1, 1) | — | — |
| stmt_430 | StmtNode | call | 0x461a14 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x461a14 | 216 |
| expr_433 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x16f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x461a14 | 217 |
| expr_435 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (const, 0x16f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x461a14 | 218 |
| expr_437 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x16f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x461a14 | 219 |
| expr_439 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0x9be8e8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x461a18 | 220 |
| expr_441 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x461a18 | 221 |
| expr_443 | ExprNode | None (ram, 0x461a40, 1), (unique, 0x31500, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x461a1c | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_446 | StmtNode | load | 0x461a2c | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x461a2c | 224 |
| expr_449 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x461a2c | 225 |
| expr_451 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000013c, 8), (const, 0x90, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x461a2c | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_454 | StmtNode | call | 0x461a3c | 227 |
| expr_455 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x461a3c | 228 |
| expr_457 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x188, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x461a3c | 229 |
| expr_459 | ExprNode | (ram, 0x9be8dc, 8) (register, 0x4040, 8), (const, 0x188, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x461a3c | 230 |
| expr_461 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (const, 0x188, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x461a3c | 231 |
| expr_463 | ExprNode | (unique, 0x100001d4, 8) (const, 0x0, 8), (const, 0x9be8e8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x461a40 | 232 |
| expr_465 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x461a40 | 233 |
| expr_467 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x461a40 | 234 |
| expr_469 | ExprNode | (ram, 0x9be8dc, 8) (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x461a40 | 235 |
| expr_471 | ExprNode | (ram, 0x9be8e8, 1) (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | — | — |
| stmt_472 | StmtNode | load | 0x461a48 | 236 |
| expr_473 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x461a48 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x461878 | (register, 0x5000, 4) = (ram, 0x319840, 8)((const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x319840, 8), (const, 0x0, 4) | inferred |
| 1 | 0x461878 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x26, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x26, 4) | inferred |
| 2 | 0x461878 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x26, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x26, 4) | inferred |
| 3 | 0x461878 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x26, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x26, 4) | inferred |
| 4 | 0x461878 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x26, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x26, 4) | inferred |
| 5 | 0x46187c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004df, 8) | exact |
| 6 | 0x46187c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x46187c | (unique, 0x10000404, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100001dc, 8), (const, 0x0, 8) | inferred |
| 8 | 0x46187c | (unique, 0x100004df, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x100004df, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 9 | 0x46188c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x46188c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 11 | 0x461890 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x461890 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x33, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x33, 4) | inferred |
| 13 | 0x461890 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x33, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x33, 4) | inferred |
| 14 | 0x461890 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x33, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x33, 4) | inferred |
| 15 | 0x461890 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x33, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x33, 4) | inferred |
| 16 | 0x461890 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x33, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x33, 4) | inferred |
| 17 | 0x461894 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x461894 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 19 | 0x461898 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x4618a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 21 | 0x4618a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 22 | 0x4618a4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 23 | 0x4618a4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x47, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x47, 4) | inferred |
| 24 | 0x4618a4 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x47, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x47, 4) | inferred |
| 25 | 0x4618a4 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x47, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x47, 4) | inferred |
| 26 | 0x4618a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 27 | 0x4618a8 | (register, 0x4000, 1) = (ram, 0x326210, 8)() | (register, 0x4000, 1) | (ram, 0x326210, 8) | inferred |
| 28 | 0x4618a8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x49, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x49, 4) | inferred |
| 29 | 0x4618a8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x49, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x49, 4) | inferred |
| 30 | 0x4618a8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x49, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x49, 4) | inferred |
| 31 | 0x4618a8 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x49, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x49, 4) | inferred |
| 32 | 0x4618a8 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x49, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x49, 4) | inferred |
| 33 | 0x4618ac | if ((register, 0x4000, 1)) goto (ram, 0x4618b8, 1) |  | (ram, 0x4618b8, 1), (register, 0x4000, 1) | inferred |
| 34 | 0x4618b0 | (register, 0x4000, 1) = (ram, 0x32a300, 8)() | (register, 0x4000, 1) | (ram, 0x32a300, 8) | inferred |
| 35 | 0x4618b0 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x50, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x50, 4) | inferred |
| 36 | 0x4618b0 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x50, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x50, 4) | inferred |
| 37 | 0x4618b0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x50, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x50, 4) | inferred |
| 38 | 0x4618b0 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x50, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x50, 4) | inferred |
| 39 | 0x4618b0 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x50, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x50, 4) | inferred |
| 40 | 0x4618b4 | if ((register, 0x4000, 1)) goto (ram, 0x4618c0, 1) |  | (ram, 0x4618c0, 1), (register, 0x4000, 1) | inferred |
| 41 | 0x4618b8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x4618b8 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 43 | 0x4618b8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 44 | 0x4618b8 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 45 | 0x4618b8 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 46 | 0x4618bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 47 | 0x4618bc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x59, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x59, 4) | inferred |
| 48 | 0x4618bc | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x59, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x59, 4) | inferred |
| 49 | 0x4618bc | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x59, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x59, 4) | inferred |
| 50 | 0x4618bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 51 | 0x4618c0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x4618c0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x4618c0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 54 | 0x4618c0 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 55 | 0x4618c0 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 56 | 0x4618cc | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 57 | 0x4618d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4618d8 | (unique, 0x1000019c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000019c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 59 | 0x4618d8 | (unique, 0x10000334, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0xb0, 8)) | (unique, 0x10000334, 8) | (unique, 0x1000019c, 8), (const, 0xb0, 8) | inferred |
| 60 | 0x4618d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000334, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 61 | 0x4618dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 62 | 0x4618e0 | if ((register, 0x108, 1)) goto (ram, 0x4618e8, 1) |  | (ram, 0x4618e8, 1), (register, 0x108, 1) | inferred |
| 63 | 0x4618e4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 64 | 0x4618e4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x7d, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x7d, 4) | inferred |
| 65 | 0x4618e4 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x7d, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x7d, 4) | inferred |
| 66 | 0x4618e4 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x7d, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x7d, 4) | inferred |
| 67 | 0x4618e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 68 | 0x4618e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 69 | 0x4618e8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 70 | 0x4618e8 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 71 | 0x4618e8 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 72 | 0x4618e8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4618e8 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4618e8 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4618f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x4618f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4618f4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x4618f4 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x85, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x85, 4) | inferred |
| 79 | 0x4618f4 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x85, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x85, 4) | inferred |
| 80 | 0x4618f4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x85, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x85, 4) | inferred |
| 81 | 0x4618f4 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x85, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x85, 4) | inferred |
| 82 | 0x4618f4 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x85, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x85, 4) | inferred |
| 83 | 0x4618f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x4618f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 85 | 0x461904 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x461904 | if ((unique, 0x31500, 1)) goto (ram, 0x4619fc, 1) |  | (ram, 0x4619fc, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x461908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x461908 | (unique, 0x1000021c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x461908 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x40, 8) | inferred |
| 90 | 0x46190c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 91 | 0x461910 | if ((register, 0x108, 1)) goto (ram, 0x4619fc, 1) |  | (ram, 0x4619fc, 1), (register, 0x108, 1) | inferred |
| 92 | 0x461914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ef, 8) | exact |
| 93 | 0x461914 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x461914 | (unique, 0x10000424, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x1000022c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x461914 | (unique, 0x100004ef, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100004ef, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 96 | 0x46191c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x46191c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 98 | 0x461920 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x461920 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xa6, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xa6, 4) | inferred |
| 100 | 0x461920 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa6, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa6, 4) | inferred |
| 101 | 0x461920 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0xa6, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0xa6, 4) | inferred |
| 102 | 0x461920 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0xa6, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0xa6, 4) | inferred |
| 103 | 0x461924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f7, 8) | exact |
| 104 | 0x461924 | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x461924 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 106 | 0x461924 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x461930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x461930 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 109 | 0x461934 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x461934 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb1, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb1, 4) | inferred |
| 111 | 0x461934 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xb1, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xb1, 4) | inferred |
| 112 | 0x461934 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0xb1, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0xb1, 4) | inferred |
| 113 | 0x461934 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0xb1, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0xb1, 4) | inferred |
| 114 | 0x461938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ff, 8) | exact |
| 115 | 0x461938 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x461938 | (unique, 0x10000434, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x461938 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x10000434, 8), (const, 0x0, 8) | inferred |
| 118 | 0x461944 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x461948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x461948 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 121 | 0x46194c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x46194c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xc0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xc0, 4) | inferred |
| 123 | 0x46194c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc0, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc0, 4) | inferred |
| 124 | 0x46194c | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0xc0, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0xc0, 4) | inferred |
| 125 | 0x46194c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0xc0, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0xc0, 4) | inferred |
| 126 | 0x461950 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x461950 | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x461950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x40, 8) | inferred |
| 129 | 0x461954 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 130 | 0x461958 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x461958 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x46195c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 133 | 0x46195c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xcf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xcf, 4) | inferred |
| 134 | 0x46195c | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0xcf, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0xcf, 4) | inferred |
| 135 | 0x46195c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0xcf, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0xcf, 4) | inferred |
| 136 | 0x461968 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 137 | 0x461968 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 138 | 0x46196c | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x461970 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x461974 | (register, 0x100, 1) = float_less((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x461978 | if ((register, 0x100, 1)) goto (ram, 0x4619a4, 1) |  | (ram, 0x4619a4, 1), (register, 0x100, 1) | inferred |
| 142 | 0x46197c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 143 | 0x46197c | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x46197c | (unique, 0x10000444, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x10000254, 8), (const, 0x0, 8) | inferred |
| 145 | 0x46197c | (unique, 0x10000507, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 146 | 0x461988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x461988 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 148 | 0x46198c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x46198c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xfe, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xfe, 4) | inferred |
| 150 | 0x46198c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xfe, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xfe, 4) | inferred |
| 151 | 0x46198c | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0xfe, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0xfe, 4) | inferred |
| 152 | 0x46198c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0xfe, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0xfe, 4) | inferred |
| 153 | 0x461990 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x461990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 155 | 0x461994 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x46199c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40f00000, 4) | inferred |
| 157 | 0x46199c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x4619a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 159 | 0x4619a0 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x112, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x112, 4) | inferred |
| 160 | 0x4619a0 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x112, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x112, 4) | inferred |
| 161 | 0x4619a0 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x112, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x112, 4) | inferred |
| 162 | 0x4619a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 163 | 0x4619a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050f, 8) | exact |
| 164 | 0x4619a4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 165 | 0x4619a4 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 166 | 0x4619a4 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 167 | 0x4619a4 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4619a4 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 169 | 0x4619a4 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 170 | 0x4619b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x4619b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 172 | 0x4619b4 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x4619b4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x11c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x11c, 4) | inferred |
| 174 | 0x4619b4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x11c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x11c, 4) | inferred |
| 175 | 0x4619b4 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x11c, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x11c, 4) | inferred |
| 176 | 0x4619b4 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x11c, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x11c, 4) | inferred |
| 177 | 0x4619b8 | (register, 0x5160, 4) = float_add((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x4619bc | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 179 | 0x4619bc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x123, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x123, 4) | inferred |
| 180 | 0x4619bc | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x123, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x123, 4) | inferred |
| 181 | 0x4619bc | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x123, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x123, 4) | inferred |
| 182 | 0x4619c0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 183 | 0x4619c0 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 184 | 0x4619c4 | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x4619c8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x4619d0 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5160, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 187 | 0x4619d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4619fc, 1) |  | (ram, 0x4619fc, 1), (unique, 0x2b00, 1) | inferred |
| 188 | 0x4619d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 189 | 0x4619d4 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x4619d4 | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000274, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4619d4 | (unique, 0x10000517, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x0, 8)) | (unique, 0x10000517, 8) | (unique, 0x10000454, 8), (const, 0x0, 8) | inferred |
| 192 | 0x4619e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x4619e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 194 | 0x4619e4 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4619e4 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x14c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x14c, 4) | inferred |
| 196 | 0x4619e4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x14c, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x14c, 4) | inferred |
| 197 | 0x4619e4 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x14c, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x14c, 4) | inferred |
| 198 | 0x4619e4 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x14c, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x14c, 4) | inferred |
| 199 | 0x4619e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x4619e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 201 | 0x4619ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x4619f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc0f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc0f00000, 4) | inferred |
| 203 | 0x4619f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 204 | 0x4619f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 205 | 0x4619f8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x160, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x160, 4) | inferred |
| 206 | 0x4619f8 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x160, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x160, 4) | inferred |
| 207 | 0x4619f8 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x160, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x160, 4) | inferred |
| 208 | 0x4619f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 209 | 0x4619fc | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 210 | 0x4619fc | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0... | inferred |
| 211 | 0x4619fc | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0... | inferred |
| 212 | 0x461a08 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 213 | 0x461a08 | if ((unique, 0x30c00, 1)) goto (ram, 0x461a40, 1) |  | (ram, 0x461a40, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x461a08 | (unique, 0x10000111, 1) = int_and((ram, 0x9be8e8, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (ram, 0x9be8e8, 1), (const, 0x1, 1) | inferred |
| 215 | 0x461a14 | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100001cc, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100001cc, 8) | inferred |
| 216 | 0x461a14 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x16f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x16f, 4) | inferred |
| 217 | 0x461a14 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x16f, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x16f, 4) | inferred |
| 218 | 0x461a14 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x16f, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x16f, 4) | inferred |
| 219 | 0x461a14 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8e8, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0x9be8e8, 8) | inferred |
| 220 | 0x461a18 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x461a18 | if ((unique, 0x31500, 1)) goto (ram, 0x461a40, 1) |  | (ram, 0x461a40, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x461a1c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 223 | 0x461a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x461a2c | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 225 | 0x461a2c | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x90, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000013c, 8), (const, 0x90, 8) | inferred |
| 226 | 0x461a2c | (unique, 0xc200, 8) = ptradd((unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x461a3c | (ram, 0x32b5b0, 8)((unique, 0x100001d4, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100001d4, 8) | inferred |
| 228 | 0x461a3c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x188, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x188, 4) | inferred |
| 229 | 0x461a3c | (ram, 0x9be8dc, 8) = indirect((register, 0x4040, 8), (const, 0x188, 4)) | (ram, 0x9be8dc, 8) | (register, 0x4040, 8), (const, 0x188, 4) | inferred |
| 230 | 0x461a3c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x188, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x188, 4) | inferred |
| 231 | 0x461a3c | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0x9be8e8, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0x9be8e8, 8) | inferred |
| 232 | 0x461a40 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 233 | 0x461a40 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 234 | 0x461a40 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 235 | 0x461a40 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 236 | 0x461a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x461a48 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 238 | 0x461a48 | (unique, 0x10000364, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0xb0, 8)) | (unique, 0x10000364, 8) | (unique, 0x100001ac, 8), (const, 0xb0, 8) | inferred |
| 239 | 0x461a48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000364, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 240 | 0x461a4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 241 | 0x461a50 | if ((register, 0x108, 1)) goto (ram, 0x461ab4, 1) |  | (ram, 0x461ab4, 1), (register, 0x108, 1) | inferred |
| 242 | 0x461a58 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 243 | 0x461a58 | (unique, 0x1000015c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000015c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 244 | 0x461a58 | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x90, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000015c, 8), (const, 0x90, 8) | inferred |
| 245 | 0x461a58 | (unique, 0x1000046c, 8) = ptradd((unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000037c, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 246 | 0x461a58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046c, 8), (const, 0x4, 8) | inferred |
| 247 | 0x461a5c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 248 | 0x461a5c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1b2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1b2, 4) | inferred |
| 249 | 0x461a5c | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x1b2, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x1b2, 4) | inferred |
| 250 | 0x461a5c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x1b2, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x1b2, 4) | inferred |
| 251 | 0x461a68 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 252 | 0x461a68 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 253 | 0x461a6c | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x461a70 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x461a78 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5160, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x461a78 | if ((unique, 0x2b00, 1)) goto (ram, 0x461ab4, 1) |  | (ram, 0x461ab4, 1), (unique, 0x2b00, 1) | inferred |
| 257 | 0x461a7c | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 258 | 0x461a84 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x461a84 | (unique, 0x1000016c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000016c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 260 | 0x461a84 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x90, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000016c, 8), (const, 0x90, 8) | inferred |
| 261 | 0x461a84 | (unique, 0x1000047c, 8) = ptradd((unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000394, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 262 | 0x461a84 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047c, 8), (const, 0x4, 8) | inferred |
| 263 | 0x461a88 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 264 | 0x461a88 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1eb, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1eb, 4) | inferred |
| 265 | 0x461a88 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x1eb, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x1eb, 4) | inferred |
| 266 | 0x461a88 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x1eb, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x1eb, 4) | inferred |
| 267 | 0x461a8c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 268 | 0x461a8c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 269 | 0x461a90 | (register, 0x5000, 4) = float_div((const, 0x43f00000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x43f00000, 4), (register, 0x5000, 4) | inferred |
| 270 | 0x461a94 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x461a98 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5140, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 272 | 0x461a9c | if ((register, 0x100, 1)) goto (ram, 0x461ab4, 1) |  | (ram, 0x461ab4, 1), (register, 0x100, 1) | inferred |
| 273 | 0x461aa0 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 274 | 0x461aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x461aa8 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 276 | 0x461aa8 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x90, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000017c, 8), (const, 0x90, 8) | inferred |
| 277 | 0x461aa8 | (unique, 0x1000048c, 8) = ptradd((unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000048c, 8) | (unique, 0x100003ac, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 278 | 0x461aa8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048c, 8), (const, 0x4, 8) | inferred |
| 279 | 0x461aac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 280 | 0x461aac | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x219, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x219, 4) | inferred |
| 281 | 0x461aac | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x219, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x219, 4) | inferred |
| 282 | 0x461aac | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x219, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x219, 4) | inferred |
| 283 | 0x461aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 284 | 0x461ab0 | branch((ram, 0x461b08, 1)) |  | (ram, 0x461b08, 1) | inferred |
| 285 | 0x461ab4 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 286 | 0x461ab4 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 287 | 0x461ab4 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8) | inferred |
| 288 | 0x461ab4 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1) | inferred |
| 289 | 0x461abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x461abc | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 291 | 0x461abc | (unique, 0x100003c4, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0xb0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x100001bc, 8), (const, 0xb0, 8) | inferred |
| 292 | 0x461abc | (unique, 0xc000, 8) = ptradd((unique, 0x100003c4, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c4, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 293 | 0x461ac0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 294 | 0x461ac4 | if ((register, 0x108, 1)) goto (ram, 0x461b04, 1) |  | (ram, 0x461b04, 1), (register, 0x108, 1) | inferred |
| 295 | 0x461ac8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 296 | 0x461acc | if ((register, 0x108, 1)) goto (ram, 0x461b08, 1) |  | (ram, 0x461b08, 1), (register, 0x108, 1) | inferred |
| 297 | 0x461ad0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x461ad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 299 | 0x461ad4 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 300 | 0x461ad8 | if ((register, 0x101, 1)) goto (ram, 0x461b08, 1) |  | (ram, 0x461b08, 1), (register, 0x101, 1) | inferred |
| 301 | 0x461ae8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 302 | 0x461ae8 | (unique, 0x1000018c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000018c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 303 | 0x461ae8 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x90, 8)) | (unique, 0x100003dc, 8) | (unique, 0x1000018c, 8), (const, 0x90, 8) | inferred |
| 304 | 0x461ae8 | (unique, 0x100004a4, 8) = ptradd((unique, 0x100003dc, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100004a4, 8) | (unique, 0x100003dc, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 305 | 0x461ae8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a4, 8), (const, 0x4, 8) | inferred |
| 306 | 0x461aec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x461aec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 308 | 0x461af0 | (ram, 0x9be8e0, 4) = subpiece((ram, 0x9be8dc, 8), (const, 0x4, 8)) | (ram, 0x9be8e0, 4) | (ram, 0x9be8dc, 8), (const, 0x4, 8) | inferred |
| 309 | 0x461af4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0x9be8e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0x9be8e0, 4) | inferred |
| 310 | 0x461af8 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 311 | 0x461afc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 312 | 0x461afc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x30b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x30b, 4) | inferred |
| 313 | 0x461afc | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x30b, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x30b, 4) | inferred |
| 314 | 0x461afc | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x30b, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x30b, 4) | inferred |
| 315 | 0x461afc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 316 | 0x461b00 | branch((ram, 0x461b08, 1)) |  | (ram, 0x461b08, 1) | inferred |
| 317 | 0x461b04 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 318 | 0x461b04 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x30f, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x30f, 4) | inferred |
| 319 | 0x461b04 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x30f, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x30f, 4) | inferred |
| 320 | 0x461b04 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x30f, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x30f, 4) | inferred |
| 321 | 0x461b04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 322 | 0x461b08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000051f, 8) | exact |
| 323 | 0x461b08 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0... | inferred |
| 324 | 0x461b08 | (ram, 0x9be8dc, 8) = phi((ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0x9be8dc, 8), (ram, 0... | inferred |
| 325 | 0x461b08 | (ram, 0x9be8e8, 1) = phi((ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0x9be8e8, 1), (ram, 0... | inferred |
| 326 | 0x461b08 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x461b08 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 328 | 0x461b08 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100004b4, 8), (const, 0x0, 8) | inferred |
| 329 | 0x461b0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x461b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 331 | 0x461b10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x461b10 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x100002fc, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 333 | 0x461b10 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x4, 8) | inferred |
| 334 | 0x461b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x461b18 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 336 | 0x461b24 | (unique, 0x1000058f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x1000058f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 337 | 0x461b24 | (register, 0x5140, 4) = cast((unique, 0x1000058f, 4)) | (register, 0x5140, 4) | (unique, 0x1000058f, 4) | inferred |
| 338 | 0x461b28 | (const, 0x10a, 4)((register, 0x5020, 4)) |  | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 339 | 0x461b2c | (register, 0x4040, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x5000, 4), (register, 0x5020, 4)... | inferred |
| 340 | 0x461b2c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x238, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x238, 4) | inferred |
| 341 | 0x461b2c | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x238, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x238, 4) | inferred |
| 342 | 0x461b2c | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x238, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x238, 4) | inferred |
| 343 | 0x461b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 344 | 0x461b30 | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x461b30 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 346 | 0x461b30 | (unique, 0x10000527, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x10000527, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 347 | 0x461b3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x461b3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 349 | 0x461b40 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x461b40 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x243, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x243, 4) | inferred |
| 351 | 0x461b40 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x243, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x243, 4) | inferred |
| 352 | 0x461b40 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x243, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x243, 4) | inferred |
| 353 | 0x461b44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000052f, 8) | exact |
| 354 | 0x461b44 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x461b44 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000314, 8), (const, 0x0, 8) | inferred |
| 356 | 0x461b44 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 357 | 0x461b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x461b50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 359 | 0x461b54 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x461b54 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x24e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x24e, 4) | inferred |
| 361 | 0x461b54 | (ram, 0x9be8dc, 8) = indirect((ram, 0x9be8dc, 8), (const, 0x24e, 4)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8), (const, 0x24e, 4) | inferred |
| 362 | 0x461b54 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x24e, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x24e, 4) | inferred |
| 363 | 0x461b64 | *((unique, 0xc000, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4) | exact |
| 364 | 0x461b64 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x263, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x263, 4) | inferred |
| 365 | 0x461b64 | (ram, 0x9be8e8, 1) = indirect((ram, 0x9be8e8, 1), (const, 0x263, 4)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1), (const, 0x263, 4) | inferred |
| 366 | 0x461b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 367 | 0x461b68 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 368 | 0x461b74 | (unique, 0x10000134, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000134, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 369 | 0x461b74 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 370 | 0x461b74 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x90, 8)) | (unique, 0x100003f4, 8) | (unique, 0x1000014c, 8), (const, 0x90, 8) | inferred |
| 371 | 0x461b74 | (unique, 0xef00, 8) = ptradd((unique, 0x100003f4, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100003f4, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 372 | 0x461b90 | (ram, 0x9be8dc, 8) = copy((unique, 0x10000134, 8)) | (ram, 0x9be8dc, 8) | (unique, 0x10000134, 8) | inferred |
| 373 | 0x461b98 | return  |  | (const, 0x0, 8) | inferred |
| 374 | 0x461b98 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 375 | 0x461b98 | (ram, 0x9be8dc, 8) = copy((ram, 0x9be8dc, 8)) | (ram, 0x9be8dc, 8) | (ram, 0x9be8dc, 8) | inferred |
| 376 | 0x461b98 | (ram, 0x9be8e8, 1) = copy((ram, 0x9be8e8, 1)) | (ram, 0x9be8e8, 1) | (ram, 0x9be8e8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x461850\n0x4618ac"]
    BB1["Block 1\n0x4618b0\n0x4618b4"]
    BB2["Block 2\n0x4618b8\n0x4618bc"]
    BB3["Block 3\n0x4618c0\n0x4618e0"]
    BB4["Block 4\n0x4618e4\n0x4618e4"]
    BB5["Block 5\n0x4618e8\n0x461904"]
    BB6["Block 6\n0x461908\n0x461910"]
    BB7["Block 7\n0x461914\n0x461978"]
    BB8["Block 8\n0x46197c\n0x4619a0"]
    BB9["Block 9\n0x4619a4\n0x4619d0"]
    BB10["Block 10\n0x4619d4\n0x4619f8"]
    BB11["Block 11\n0x4619fc\n0x461a08"]
    BB12["Block 12\n0x461a0c\n0x461a18"]
    BB13["Block 13\n0x461a1c\n0x461a3c"]
    BB14["Block 14\n0x461a40\n0x461a50"]
    BB15["Block 15\n0x461a54\n0x461a78"]
    BB16["Block 16\n0x461a7c\n0x461a9c"]
    BB17["Block 17\n0x461aa0\n0x461ab0"]
    BB18["Block 18\n0x461ab4\n0x461ac4"]
    BB19["Block 19\n0x461b04\n0x461b04"]
    BB20["Block 20\n0x461ac8\n0x461acc"]
    BB21["Block 21\n0x461ad0\n0x461ad8"]
    BB22["Block 22\n0x461adc\n0x461b00"]
    BB23["Block 23\n0x461b08\n0x461b98"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x461850 | 0x4618ac | 0 | 2 |
| 1 | 0x4618b0 | 0x4618b4 | 1 | 2 |
| 2 | 0x4618b8 | 0x4618bc | 2 | 1 |
| 3 | 0x4618c0 | 0x4618e0 | 2 | 2 |
| 4 | 0x4618e4 | 0x4618e4 | 1 | 1 |
| 5 | 0x4618e8 | 0x461904 | 2 | 2 |
| 6 | 0x461908 | 0x461910 | 1 | 2 |
| 7 | 0x461914 | 0x461978 | 1 | 2 |
| 8 | 0x46197c | 0x4619a0 | 1 | 1 |
| 9 | 0x4619a4 | 0x4619d0 | 2 | 2 |
| 10 | 0x4619d4 | 0x4619f8 | 1 | 1 |
| 11 | 0x4619fc | 0x461a08 | 4 | 2 |
| 12 | 0x461a0c | 0x461a18 | 1 | 2 |
| 13 | 0x461a1c | 0x461a3c | 1 | 1 |
| 14 | 0x461a40 | 0x461a50 | 3 | 2 |
| 15 | 0x461a54 | 0x461a78 | 1 | 2 |
| 16 | 0x461a7c | 0x461a9c | 1 | 2 |
| 17 | 0x461aa0 | 0x461ab0 | 1 | 1 |
| 18 | 0x461ab4 | 0x461ac4 | 3 | 2 |
| 19 | 0x461b04 | 0x461b04 | 1 | 1 |
| 20 | 0x461ac8 | 0x461acc | 1 | 2 |
| 21 | 0x461ad0 | 0x461ad8 | 1 | 2 |
| 22 | 0x461adc | 0x461b00 | 1 | 1 |
| 23 | 0x461b08 | 0x461b98 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x461850\n0x4618af"]
    BB1["Block 1\n0x4618b0\n0x4618b7"]
    BB2["Block 2\n0x4618b8\n0x4618bf"]
    BB3["Block 3\n0x4618c0\n0x4618e3"]
    BB4["Block 4\n0x4618e4\n0x4618e7"]
    BB5["Block 5\n0x4618e8\n0x461907"]
    BB6["Block 6\n0x461908\n0x461913"]
    BB7["Block 7\n0x461914\n0x46197b"]
    BB8["Block 8\n0x46197c\n0x4619a3"]
    BB9["Block 9\n0x4619a4\n0x4619d3"]
    BB10["Block 10\n0x4619d4\n0x4619fb"]
    BB11["Block 11\n0x4619fc\n0x461a0b"]
    BB12["Block 12\n0x461a0c\n0x461a1b"]
    BB13["Block 13\n0x461a1c\n0x461a3f"]
    BB14["Block 14\n0x461a40\n0x461a53"]
    BB15["Block 15\n0x461a54\n0x461a7b"]
    BB16["Block 16\n0x461a7c\n0x461a9f"]
    BB17["Block 17\n0x461aa0\n0x461ab3"]
    BB18["Block 18\n0x461ab4\n0x461ac7"]
    BB19["Block 19\n0x461ac8\n0x461acf"]
    BB20["Block 20\n0x461ad0\n0x461adb"]
    BB21["Block 21\n0x461adc\n0x461b03"]
    BB22["Block 22\n0x461b04\n0x461b07"]
    BB23["Block 23\n0x461b08\n0x461b9b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB23
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x461850 | 0x4618af | 24 |
| 1 | 0x4618b0 | 0x4618b7 | 2 |
| 2 | 0x4618b8 | 0x4618bf | 2 |
| 3 | 0x4618c0 | 0x4618e3 | 9 |
| 4 | 0x4618e4 | 0x4618e7 | 1 |
| 5 | 0x4618e8 | 0x461907 | 8 |
| 6 | 0x461908 | 0x461913 | 3 |
| 7 | 0x461914 | 0x46197b | 26 |
| 8 | 0x46197c | 0x4619a3 | 10 |
| 9 | 0x4619a4 | 0x4619d3 | 12 |
| 10 | 0x4619d4 | 0x4619fb | 10 |
| 11 | 0x4619fc | 0x461a0b | 4 |
| 12 | 0x461a0c | 0x461a1b | 4 |
| 13 | 0x461a1c | 0x461a3f | 9 |
| 14 | 0x461a40 | 0x461a53 | 5 |
| 15 | 0x461a54 | 0x461a7b | 10 |
| 16 | 0x461a7c | 0x461a9f | 9 |
| 17 | 0x461aa0 | 0x461ab3 | 5 |
| 18 | 0x461ab4 | 0x461ac7 | 5 |
| 19 | 0x461ac8 | 0x461acf | 2 |
| 20 | 0x461ad0 | 0x461adb | 3 |
| 21 | 0x461adc | 0x461b03 | 10 |
| 22 | 0x461b04 | 0x461b07 | 1 |
| 23 | 0x461b08 | 0x461b9b | 37 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 14 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |
| parameter | fDeltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319840, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x326210, 8) |
| call_arg | callee: (ram, 0x32a300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    ManageScrolling["ManageScrolling"]
    ManageScrolling_caller["ManageScrolling"]
    ManageScrolling_caller --> ManageScrolling
    LIB_PointerGetWheel_callee["LIB_PointerGetWheel"]
    ManageScrolling -->|"call"| LIB_PointerGetWheel_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    DownPressed_callee["DownPressed"]
    ManageScrolling -->|"call"| DownPressed_callee
    UpPressed_callee["UpPressed"]
    ManageScrolling -->|"call"| UpPressed_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ManageScrolling -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ManageScrolling -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    ManageScrolling -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    ManageScrolling -->|"call"| __cxa_guard_release_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ManageScrolling -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    ManageScrolling -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    ManageScrolling -->|"call"| None_callee
    None_callee[""]
    ManageScrolling -->|"call"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
    None_callee[""]
    ManageScrolling --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ManageScrolling` | `KeyboardControlsScreen` | `0x320da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LIB_PointerGetWheel` | `—` | `0x319840` | `0x461878` | No | Yes | LIB_PointerGetWheel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461890` | Yes | No |  |
| `DownPressed` | `—` | `0x326210` | `0x4618a8` | No | Yes | DownPressed |
| `UpPressed` | `—` | `0x32a300` | `0x4618b0` | No | Yes | UpPressed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4618f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461920` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461934` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46194c` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x46195c` | No | Yes | OS_ScreenGetHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46198c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4619b4` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4619bc` | No | Yes | OS_ScreenGetHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4619e4` | Yes | No |  |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x461a14` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x461a3c` | No | Yes | __cxa_guard_release |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x461a5c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x461a88` | No | Yes | OS_ScreenGetHeight |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x461b24` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x461b28` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461b2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461b40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461b54` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941780` | — | — | DATA | No | Yes |
| `0x320dac` | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | COMPUTED_CALL | Yes | Yes |
| `0x86ec88` | — | — | INDIRECTION | No | Yes |
| `0x8a8640` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | KeyboardControlsScreen::ManageScrolling | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
