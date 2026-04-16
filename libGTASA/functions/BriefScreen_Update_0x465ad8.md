# Function: `Update`

> **Qualified Name:** `BriefScreen::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x465ad8` |
| **Signature** | `void Update(BriefScreen * this, float deltaTime)` |
| **Return Type** | `void` |
| **Namespace** | `BriefScreen` |
| **Class** | `BriefScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 107 |
| **Body Range** | `0x465ad8` .. `0x465c83` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3702
DWARF DIE: 2dd4d8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(BriefScreen * this, float deltaTime)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x465ad8
 * Qualified namespace: BriefScreen
 * Class / struct (namespace): BriefScreen
 * Signature: void Update(BriefScreen * this, float deltaTime)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * CALLEE: IsPressedPositive @ 0x31fc80 | CHID
 * CALLEE: IsPressedNegative @ 0x322af0 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ComputeTotalHeight @ 0x3243c0 | BriefScreen
 * CALLEE: Update @ 0x32f270 | CharSelectScreen
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: BriefScreen * | BriefScreen
 * TYPE: float | float
 */

/* MobileMenu.cpp:3702
   DWARF DIE: 2dd4d8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(BriefScreen * this, float deltaTime) */

void __thiscall BriefScreen::Update(BriefScreen *this,float deltaTime)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  
                    /* Begin: inline bool DownHeld(void) */
  bVar1 = CHID::Implements(HID_MAPPING_MENU_DOWN);
                    /* Begin: inline bool ScrollDownHeld(void) */
  if ((((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar1)) &&
      ((bVar1 = CHID::IsPressed(HID_MAPPING_MENU_DOWN,(float *)0x0), bVar1 ||
       (bVar1 = CHID::IsPressedPositive(HID_MAPPING_PED_MOVE_Y), bVar1)))) ||
     (bVar1 = CHID::IsPressedPositive(HID_MAPPING_LOOK_Y), bVar1)) {
    fVar3 = this->fBriefDisplay + deltaTime * -1.5 * 70.0;
  }
  else {
                    /* Begin: inline bool UpHeld(void) */
    bVar1 = CHID::Implements(HID_MAPPING_MENU_UP);
                    /* Begin: inline bool ScrollUpHeld(void) */
    if ((((bVar1) || (bVar1 = CHID::Implements(HID_MAPPING_PED_MOVE_Y), bVar1)) &&
        ((bVar1 = CHID::IsPressed(HID_MAPPING_MENU_UP,(float *)0x0), bVar1 ||
         (bVar1 = CHID::IsPressedNegative(HID_MAPPING_PED_MOVE_Y), bVar1)))) ||
       (bVar1 = CHID::IsPressedNegative(HID_MAPPING_LOOK_Y), bVar1)) {
      fVar3 = deltaTime * 1.5 * 70.0;
    }
    else if (((gMobileMenu.pointerMode == false) ||
             (lVar2 = (long)lastDevice, gMobileMenu.pointerState[lVar2] != OSPS_ButtonDown)) ||
            (gMobileMenu.pointerCoords[lVar2].x <= 200.0)) {
      fVar3 = deltaTime * 0.15 * 70.0;
    }
    else {
      fVar3 = gMobileMenu.pointerCoords[lVar2].y - (this->lastCoords).y;
    }
    fVar3 = fVar3 + this->fBriefDisplay;
  }
                    /* Begin: inline float Min(float v1, float v2) */
  this->fBriefDisplay = fVar3;
  fVar3 = (float)NEON_fminnm(fVar3,0x42c80000);
  ComputeTotalHeight(this);
  this->fBriefDisplay = fVar3;
  lVar2 = (long)lastDevice;
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
  (this->lastCoords).x = gMobileMenu.pointerCoords[lVar2].x;
  (this->lastCoords).y = gMobileMenu.pointerCoords[lVar2].y;
  CharSelectScreen::Update(&this->super_CharSelectScreen,deltaTime);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x465af4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3c, 4)` | Direct function call |
| 1 | `0x465af4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x465af4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x465af8` | **CBRANCH** | `` | `(ram, 0x465b08, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4 | `0x465b00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 5 | `0x465b00` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x465b00` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x465b04` | **CBRANCH** | `` | `(ram, 0x465b24, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x465b08` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x465b08` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x465b10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8)` | Direct function call |
| 11 | `0x465b10` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x465b10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x465b14` | **CBRANCH** | `` | `(ram, 0x465b30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 14 | `0x465b1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1f, 4)` | Direct function call |
| 15 | `0x465b1c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x465b1c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x465b20` | **CBRANCH** | `` | `(ram, 0x465b30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 18 | `0x465b24` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x465b24` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x465b28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc80, 8), (const, 0x1d, 4)` | Direct function call |
| 21 | `0x465b28` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x465b28` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x465b2c` | **CBRANCH** | `` | `(ram, 0x465b4c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x465b30` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x465b30` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x465b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x465b34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x465b40` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0xbfc00000, 4)` | Floating-point multiplication |
| 29 | `0x465b44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 30 | `0x465b44` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 31 | `0x465b48` | **BRANCH** | `` | `(ram, 0x465ba8, 1)` | Unconditional jump to target address |
| 32 | `0x465b50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x3d, 4)` | Direct function call |
| 33 | `0x465b50` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x465b50` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x465b54` | **CBRANCH** | `` | `(ram, 0x465b64, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x465b5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x1f, 4)` | Direct function call |
| 37 | `0x465b5c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x465b5c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x465b60` | **CBRANCH** | `` | `(ram, 0x465b80, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 40 | `0x465b64` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x465b64` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x465b6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8)` | Direct function call |
| 43 | `0x465b6c` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x465b6c` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x465b70` | **CBRANCH** | `` | `(ram, 0x465b8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x465b78` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1f, 4)` | Direct function call |
| 47 | `0x465b78` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x465b78` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x465b7c` | **CBRANCH** | `` | `(ram, 0x465b8c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 50 | `0x465b80` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x465b80` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x465b84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322af0, 8), (const, 0x1d, 4)` | Direct function call |
| 53 | `0x465b84` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x465b84` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x465b88` | **CBRANCH** | `` | `(ram, 0x465c14, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 56 | `0x465b8c` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x465b8c` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x465b98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 59 | `0x465b9c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 60 | `0x465ba0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x465ba0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x465ba0` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x465ba0` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x465ba0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x465ba4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 66 | `0x465ba8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x465ba8` | **MULTIEQUAL** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (ram, 0x9be80e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x465ba8` | **MULTIEQUAL** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (ram, 0x9be850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x465bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 70 | `0x465bb4` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x465bb4` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x465bb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x465bb8` | **CALLOTHER** | `(unique, 0x1000021b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 74 | `0x465bb8` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| 75 | `0x465bbc` | **CALL** | `` | `(ram, 0x3243c0, 8), (register, 0x4000, 8)` | Direct function call |
| 76 | `0x465bbc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x465bbc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x465bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 79 | `0x465bdc` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x465bdc` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x465bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x465be8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x465bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 84 | `0x465bf4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x465bf4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(unique, 0x10000080, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x465bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x465bf4` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x465bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x465bf8` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x465bf8` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x465bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x465bf8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x465bfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x465bfc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x465bfc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0x100000a0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x465bfc` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x465bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x465c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 99 | `0x465c00` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x465c00` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x465c00` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x465c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x465c10` | **CALL** | `` | `(ram, 0x32f270, 8), (unique, 0x1000021f, 8), (register, 0x5000, 4)` | Direct function call |
| 104 | `0x465c10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x465c10` | **INDIRECT** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x465c10` | **COPY** | `(ram, 0x9be80e, 1)` | `(ram, 0x9be80e, 1)` | Direct copy/assignment of a value |
| 107 | `0x465c10` | **INDIRECT** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x465c10` | **COPY** | `(ram, 0x9be850, 4)` | `(ram, 0x9be850, 4)` | Direct copy/assignment of a value |
| 109 | `0x465c10` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x465c20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be80e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x465c20` | **CBRANCH** | `` | `(ram, 0x465c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x465c2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9be850, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x465c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x465c34` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x465c34` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x100000c0, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x465c34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000180, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x465c38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 118 | `0x465c3c` | **CBRANCH** | `` | `(ram, 0x465c68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x465c48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 120 | `0x465c48` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x465c48` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000090, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x465c48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000198, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x465c48` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x465c54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point less-than-or-equal |
| 125 | `0x465c54` | **CBRANCH** | `` | `(ram, 0x465c68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x465c58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x465c58` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x465c58` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100000b0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x465c58` | **PTRADD** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001b0, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x465c58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x465c5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x465c5c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x465c5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000138, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x465c60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 135 | `0x465c64` | **BRANCH** | `` | `(ram, 0x465ba0, 1)` | Unconditional jump to target address |
| 136 | `0x465c78` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 137 | `0x465c7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| 138 | `0x465c80` | **BRANCH** | `` | `(ram, 0x465ba0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 27 | 32 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 37 | 42 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 53 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 58 | 63 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 66 | 71 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 191 | 196 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 201 | 206 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 210 | 215 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 220 | 225 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 228 | 233 | 5 |
| lVar2 | (register, 0x4040, 8) | ? | — | 147 | 1606 | 1459 |
| lVar2 | (register, 0x4048, 8) | ? | — | 280 | 1611 | 1331 |
| this | (register, 0x4000, 8) | ? | — | 110 | 1620 | 1510 |
| deltaTime | (register, 0x5000, 4) | ? | — | 90 | 372 | 282 |
| fVar3 | (register, 0x5000, 4) | ? | — | 107 | 1365 | 1258 |
| fVar3 | (register, 0x5000, 4) | ? | — | 96 | 1365 | 1269 |
| fVar3 | (register, 0x5000, 4) | ? | — | 262 | 1365 | 1103 |
| fVar3 | (register, 0x5000, 4) | ? | — | 262 | 1373 | 1111 |
| fVar3 | (register, 0x5000, 4) | ? | — | 251 | 1373 | 1122 |
| fVar3 | (register, 0x5000, 4) | ? | — | 352 | 1373 | 1021 |
| fVar3 | (register, 0x5000, 4) | ? | — | 377 | 1373 | 996 |
| fVar3 | (register, 0x5120, 4) | ? | — | 139 | 1619 | 1480 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | BriefScreen * | 1 |
| deltaTime | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar3 | (register, 0x5000, 4) | 0x465ba8 | STORE@0x465bb4, CALLOTHER@0x465bb8 |
| fVar3 | (register, 0x5000, 4) | 0x465ba0 | FLOAT_ADD@0x465ba4 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 57

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x465ad8 | — |
| block_1 | BlockNode | B1 | 0x465afc | — |
| block_2 | BlockNode | B2 | 0x465b08 | — |
| block_3 | BlockNode | B3 | 0x465b18 | — |
| block_4 | BlockNode | B4 | 0x465b24 | — |
| block_5 | BlockNode | B5 | 0x465b30 | — |
| block_6 | BlockNode | B6 | 0x465b4c | — |
| block_7 | BlockNode | B7 | 0x465b58 | — |
| block_8 | BlockNode | B8 | 0x465b64 | — |
| block_9 | BlockNode | B9 | 0x465b74 | — |
| block_10 | BlockNode | B10 | 0x465b80 | — |
| block_11 | BlockNode | B11 | 0x465b8c | — |
| block_12 | BlockNode | B12 | 0x465c14 | — |
| block_13 | BlockNode | B13 | 0x465c24 | — |
| block_14 | BlockNode | B14 | 0x465c40 | — |
| block_15 | BlockNode | B15 | 0x465c58 | — |
| block_16 | BlockNode | B16 | 0x465c68 | — |
| block_17 | BlockNode | B17 | 0x465ba0 | — |
| block_18 | BlockNode | B18 | 0x465ba8 | — |
| stmt_0 | StmtNode | call | 0x465af4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x465af4 | 1 |
| expr_3 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x1b, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x465af4 | 2 |
| expr_5 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x1b, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x465af8 | 3 |
| expr_7 | ExprNode | None (ram, 0x465b08, 1), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | call | 0x465b00 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x465b00 | 5 |
| expr_11 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x465b00 | 6 |
| expr_13 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x465b04 | 7 |
| expr_15 | ExprNode | None (ram, 0x465b24, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x465b08 | 8 |
| expr_17 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x465b08 | 9 |
| expr_19 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_20 | StmtNode | call | 0x465b10 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x465b10 | 11 |
| expr_23 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x465b10 | 12 |
| expr_25 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x465b14 | 13 |
| expr_27 | ExprNode | None (ram, 0x465b30, 1), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | call | 0x465b1c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x465b1c | 15 |
| expr_31 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x465b1c | 16 |
| expr_33 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x465b20 | 17 |
| expr_35 | ExprNode | None (ram, 0x465b30, 1), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x465b24 | 18 |
| expr_37 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x465b24 | 19 |
| expr_39 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_40 | StmtNode | call | 0x465b28 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (ram, 0x31fc80, 8), (const, 0x1d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x465b28 | 21 |
| expr_43 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x42, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x465b28 | 22 |
| expr_45 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x42, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x465b2c | 23 |
| expr_47 | ExprNode | None (ram, 0x465b4c, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x465b30 | 24 |
| expr_49 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x465b30 | 25 |
| expr_51 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_52 | StmtNode | load | 0x465b34 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x465b34 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x465b40 | 28 |
| expr_57 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0xbfc00000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x465b44 | 29 |
| expr_59 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x428c0000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x465b44 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x465b48 | 31 |
| expr_63 | ExprNode | None (ram, 0x465ba8, 1) | — | — |
| stmt_64 | StmtNode | call | 0x465b50 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x465b50 | 33 |
| expr_67 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xbf, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x465b50 | 34 |
| expr_69 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbf, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x465b54 | 35 |
| expr_71 | ExprNode | None (ram, 0x465b64, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | call | 0x465b5c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x465b5c | 37 |
| expr_75 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xc9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x465b5c | 38 |
| expr_77 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xc9, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x465b60 | 39 |
| expr_79 | ExprNode | None (ram, 0x465b80, 1), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x465b64 | 40 |
| expr_81 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x465b64 | 41 |
| expr_83 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_84 | StmtNode | call | 0x465b6c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x465b6c | 43 |
| expr_87 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xd2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x465b6c | 44 |
| expr_89 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xd2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x465b70 | 45 |
| expr_91 | ExprNode | None (ram, 0x465b8c, 1), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | call | 0x465b78 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x465b78 | 47 |
| expr_95 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xdc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x465b78 | 48 |
| expr_97 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xdc, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x465b7c | 49 |
| expr_99 | ExprNode | None (ram, 0x465b8c, 1), (register, 0x4000, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x465b80 | 50 |
| expr_101 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x465b80 | 51 |
| expr_103 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_104 | StmtNode | call | 0x465b84 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x322af0, 8), (const, 0x1d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x465b84 | 53 |
| expr_107 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xe4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x465b84 | 54 |
| expr_109 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xe4, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x465b88 | 55 |
| expr_111 | ExprNode | None (ram, 0x465c14, 1), (register, 0x4000, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x465b8c | 56 |
| expr_113 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x465b8c | 57 |
| expr_115 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x465b98 | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x465b9c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x428c0000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x465ba0 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x465ba0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_124 | StmtNode | assignment | 0x465ba0 | 62 |
| expr_125 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x465ba0 | 63 |
| expr_127 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x465ba0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x465ba4 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x465ba8 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x465ba8 | 67 |
| expr_135 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x465ba8 | 68 |
| expr_137 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (ram, 0x9be850, 4) | — | — |
| stmt_138 | StmtNode | store | 0x465bb4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x465bb4 | 70 |
| expr_141 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x6b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x465bb4 | 71 |
| expr_143 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x6b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x465bb4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | call | 0x465bb8 | 73 |
| expr_147 | ExprNode | (unique, 0x1000021b, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42... | — | — |
| stmt_148 | StmtNode | assignment | 0x465bb8 | 74 |
| expr_149 | ExprNode | (register, 0x5120, 4) (unique, 0x1000021b, 4) | — | — |
| stmt_150 | StmtNode | call | 0x465bbc | 75 |
| expr_151 | ExprNode | None (ram, 0x3243c0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x465bbc | 76 |
| expr_153 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x465bbc | 77 |
| expr_155 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | store | 0x465bdc | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x465bdc | 79 |
| expr_159 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x465bdc | 80 |
| expr_161 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x465bdc | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x465be8 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (ram, 0x9be850, 4) | — | — |
| stmt_166 | StmtNode | load | 0x465bf4 | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x465bf4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x465bf4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000080, 8), (const, 0x90, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x465bf4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x465bf4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000020b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | store | 0x465bf8 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x465bf8 | 89 |
| expr_179 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xa2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x465bf8 | 90 |
| expr_181 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa2, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x465bf8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x465bf8 | 92 |
| expr_185 | ExprNode | (unique, 0x10000100, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x465bfc | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x465bfc | 94 |
| expr_189 | ExprNode | (unique, 0x100000a0, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x465bfc | 95 |
| expr_191 | ExprNode | (unique, 0x10000168, 8) (unique, 0x100000a0, 8), (const, 0x90, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x465bfc | 96 |
| expr_193 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000168, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x465bfc | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | store | 0x465c00 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x465c00 | 99 |
| expr_199 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xa7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x465c00 | 100 |
| expr_201 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xa7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x465c00 | 101 |
| expr_203 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x465c00 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | call | 0x465c10 | 103 |
| expr_207 | ExprNode | None (ram, 0x32f270, 8), (unique, 0x1000021f, 8), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | return | 0x465c10 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x465c10 | 105 |
| expr_211 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1), (const, 0xbb, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x465c10 | 106 |
| expr_213 | ExprNode | (ram, 0x9be80e, 1) (ram, 0x9be80e, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x465c10 | 107 |
| expr_215 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4), (const, 0xbb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x465c10 | 108 |
| expr_217 | ExprNode | (ram, 0x9be850, 4) (ram, 0x9be850, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x465c10 | 109 |
| expr_219 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x465c20 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be80e, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x465c20 | 111 |
| expr_223 | ExprNode | None (ram, 0x465c68, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x465c2c | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (ram, 0x9be850, 4) | — | — |
| stmt_226 | StmtNode | load | 0x465c34 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x465c34 | 114 |
| expr_229 | ExprNode | (unique, 0x100000c0, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x465c34 | 115 |
| expr_231 | ExprNode | (unique, 0x10000180, 8) (unique, 0x100000c0, 8), (const, 0xb0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x465c34 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000180, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x465c38 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x465c3c | 118 |
| expr_237 | ExprNode | None (ram, 0x465c68, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | load | 0x465c48 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x465c48 | 120 |
| expr_241 | ExprNode | (unique, 0x10000090, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x465c48 | 121 |
| expr_243 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000090, 8), (const, 0x90, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x465c48 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000198, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x465c48 | 123 |
| expr_247 | ExprNode | (unique, 0x10000213, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x465c54 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x465c54 | 125 |
| expr_251 | ExprNode | None (ram, 0x465c68, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x465c58 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x465c58 | 127 |
| expr_255 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x465c58 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100000b0, 8), (const, 0x90, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x465c58 | 129 |
| expr_259 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001b0, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x465c58 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f0, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x465c5c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x465c5c | 132 |
| expr_265 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x465c5c | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000138, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x465c60 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x465c64 | 135 |
| expr_271 | ExprNode | None (ram, 0x465ba0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x465c78 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e19999a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x465c7c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x428c0000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x465c80 | 138 |
| expr_277 | ExprNode | None (ram, 0x465ba0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x465af4 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3c, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3c, 4) | inferred |
| 1 | 0x465af4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x1b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x1b, 4) | inferred |
| 2 | 0x465af4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x1b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x1b, 4) | inferred |
| 3 | 0x465af8 | if ((register, 0x4000, 1)) goto (ram, 0x465b08, 1) |  | (ram, 0x465b08, 1), (register, 0x4000, 1) | inferred |
| 4 | 0x465b00 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x465b00 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x25, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x25, 4) | inferred |
| 6 | 0x465b00 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x25, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x25, 4) | inferred |
| 7 | 0x465b04 | if ((register, 0x4000, 1)) goto (ram, 0x465b24, 1) |  | (ram, 0x465b24, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x465b08 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 9 | 0x465b08 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 10 | 0x465b10 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3c, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3c, 4), (const, 0x0, 8) | inferred |
| 11 | 0x465b10 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x30, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x30, 4) | inferred |
| 12 | 0x465b10 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x30, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x30, 4) | inferred |
| 13 | 0x465b14 | if ((register, 0x4000, 1)) goto (ram, 0x465b30, 1) |  | (ram, 0x465b30, 1), (register, 0x4000, 1) | inferred |
| 14 | 0x465b1c | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1f, 4) | inferred |
| 15 | 0x465b1c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x3a, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x3a, 4) | inferred |
| 16 | 0x465b1c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x3a, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x465b20 | if ((register, 0x4000, 1)) goto (ram, 0x465b30, 1) |  | (ram, 0x465b30, 1), (register, 0x4000, 1) | inferred |
| 18 | 0x465b24 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 19 | 0x465b24 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 20 | 0x465b28 | (register, 0x4000, 1) = (ram, 0x31fc80, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x31fc80, 8), (const, 0x1d, 4) | inferred |
| 21 | 0x465b28 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x42, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x42, 4) | inferred |
| 22 | 0x465b28 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x42, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x42, 4) | inferred |
| 23 | 0x465b2c | if ((register, 0x4000, 1)) goto (ram, 0x465b4c, 1) |  | (ram, 0x465b4c, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x465b30 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 25 | 0x465b30 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 26 | 0x465b34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x465b34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 28 | 0x465b40 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0xbfc00000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0xbfc00000, 4) | inferred |
| 29 | 0x465b44 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x428c0000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x428c0000, 4) | inferred |
| 30 | 0x465b44 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 31 | 0x465b48 | branch((ram, 0x465ba8, 1)) |  | (ram, 0x465ba8, 1) | inferred |
| 32 | 0x465b50 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x3d, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x3d, 4) | inferred |
| 33 | 0x465b50 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xbf, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xbf, 4) | inferred |
| 34 | 0x465b50 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbf, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbf, 4) | inferred |
| 35 | 0x465b54 | if ((register, 0x4000, 1)) goto (ram, 0x465b64, 1) |  | (ram, 0x465b64, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x465b5c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x1f, 4) | inferred |
| 37 | 0x465b5c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xc9, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xc9, 4) | inferred |
| 38 | 0x465b5c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xc9, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xc9, 4) | inferred |
| 39 | 0x465b60 | if ((register, 0x4000, 1)) goto (ram, 0x465b80, 1) |  | (ram, 0x465b80, 1), (register, 0x4000, 1) | inferred |
| 40 | 0x465b64 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 41 | 0x465b64 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 42 | 0x465b6c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x3d, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x3d, 4), (const, 0x0, 8) | inferred |
| 43 | 0x465b6c | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xd2, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xd2, 4) | inferred |
| 44 | 0x465b6c | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xd2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xd2, 4) | inferred |
| 45 | 0x465b70 | if ((register, 0x4000, 1)) goto (ram, 0x465b8c, 1) |  | (ram, 0x465b8c, 1), (register, 0x4000, 1) | inferred |
| 46 | 0x465b78 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1f, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1f, 4) | inferred |
| 47 | 0x465b78 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xdc, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xdc, 4) | inferred |
| 48 | 0x465b78 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xdc, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xdc, 4) | inferred |
| 49 | 0x465b7c | if ((register, 0x4000, 1)) goto (ram, 0x465b8c, 1) |  | (ram, 0x465b8c, 1), (register, 0x4000, 1) | inferred |
| 50 | 0x465b80 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 51 | 0x465b80 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 52 | 0x465b84 | (register, 0x4000, 1) = (ram, 0x322af0, 8)((const, 0x1d, 4)) | (register, 0x4000, 1) | (ram, 0x322af0, 8), (const, 0x1d, 4) | inferred |
| 53 | 0x465b84 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xe4, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xe4, 4) | inferred |
| 54 | 0x465b84 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xe4, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xe4, 4) | inferred |
| 55 | 0x465b88 | if ((register, 0x4000, 1)) goto (ram, 0x465c14, 1) |  | (ram, 0x465c14, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x465b8c | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 57 | 0x465b8c | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 58 | 0x465b98 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 59 | 0x465b9c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x428c0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x428c0000, 4) | inferred |
| 60 | 0x465ba0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x465ba0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 62 | 0x465ba0 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 63 | 0x465ba0 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 64 | 0x465ba0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 65 | 0x465ba4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x465ba8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x465ba8 | (ram, 0x9be80e, 1) = phi((ram, 0x9be80e, 1), (ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (ram, 0x9be80e, 1) | inferred |
| 68 | 0x465ba8 | (ram, 0x9be850, 4) = phi((ram, 0x9be850, 4), (ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (ram, 0x9be850, 4) | inferred |
| 69 | 0x465bb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 70 | 0x465bb4 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x6b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x6b, 4) | inferred |
| 71 | 0x465bb4 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6b, 4) | inferred |
| 72 | 0x465bb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 73 | 0x465bb8 | (unique, 0x1000021b, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x42c80000, 4)) | (unique, 0x1000021b, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 74 | 0x465bb8 | (register, 0x5120, 4) = cast((unique, 0x1000021b, 4)) | (register, 0x5120, 4) | (unique, 0x1000021b, 4) | inferred |
| 75 | 0x465bbc | (ram, 0x3243c0, 8)((register, 0x4000, 8)) |  | (ram, 0x3243c0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x465bbc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x6e, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x465bbc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x6e, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x6e, 4) | inferred |
| 78 | 0x465bdc | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 79 | 0x465bdc | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0x8b, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0x8b, 4) | inferred |
| 80 | 0x465bdc | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0x8b, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0x8b, 4) | inferred |
| 81 | 0x465bdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 82 | 0x465be8 | (register, 0x4040, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4040, 8) | (ram, 0x9be850, 4) | inferred |
| 83 | 0x465bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 84 | 0x465bf4 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 85 | 0x465bf4 | (unique, 0x10000150, 8) = ptrsub((unique, 0x10000080, 8), (const, 0x90, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000080, 8), (const, 0x90, 8) | inferred |
| 86 | 0x465bf4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000150, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 87 | 0x465bf4 | (unique, 0x1000020b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x465bf8 | *((unique, 0x10000100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000100, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x465bf8 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xa2, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xa2, 4) | inferred |
| 90 | 0x465bf8 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa2, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa2, 4) | inferred |
| 91 | 0x465bf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 92 | 0x465bf8 | (unique, 0x10000100, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x465bfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x465bfc | (unique, 0x100000a0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000a0, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 95 | 0x465bfc | (unique, 0x10000168, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x90, 8)) | (unique, 0x10000168, 8) | (unique, 0x100000a0, 8), (const, 0x90, 8) | inferred |
| 96 | 0x465bfc | (unique, 0x100001c8, 8) = ptradd((unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000168, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 97 | 0x465bfc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x4, 8) | inferred |
| 98 | 0x465c00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 99 | 0x465c00 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xa7, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xa7, 4) | inferred |
| 100 | 0x465c00 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xa7, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xa7, 4) | inferred |
| 101 | 0x465c00 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 102 | 0x465c00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0x4, 8) | inferred |
| 103 | 0x465c10 | (ram, 0x32f270, 8)((unique, 0x1000021f, 8), (register, 0x5000, 4)) |  | (ram, 0x32f270, 8), (unique, 0x1000021f, 8), (register, 0x5000, 4) | inferred |
| 104 | 0x465c10 | return  |  | (const, 0x0, 8) | inferred |
| 105 | 0x465c10 | (ram, 0x9be80e, 1) = indirect((ram, 0x9be80e, 1), (const, 0xbb, 4)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1), (const, 0xbb, 4) | inferred |
| 106 | 0x465c10 | (ram, 0x9be80e, 1) = copy((ram, 0x9be80e, 1)) | (ram, 0x9be80e, 1) | (ram, 0x9be80e, 1) | inferred |
| 107 | 0x465c10 | (ram, 0x9be850, 4) = indirect((ram, 0x9be850, 4), (const, 0xbb, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4), (const, 0xbb, 4) | inferred |
| 108 | 0x465c10 | (ram, 0x9be850, 4) = copy((ram, 0x9be850, 4)) | (ram, 0x9be850, 4) | (ram, 0x9be850, 4) | inferred |
| 109 | 0x465c10 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x465c20 | (unique, 0x31500, 1) = int_equal((ram, 0x9be80e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be80e, 1), (const, 0x0, 1) | inferred |
| 111 | 0x465c20 | if ((unique, 0x31500, 1)) goto (ram, 0x465c68, 1) |  | (ram, 0x465c68, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x465c2c | (register, 0x4048, 8) = int_sext((ram, 0x9be850, 4)) | (register, 0x4048, 8) | (ram, 0x9be850, 4) | inferred |
| 113 | 0x465c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x465c34 | (unique, 0x100000c0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000c0, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 115 | 0x465c34 | (unique, 0x10000180, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0xb0, 8)) | (unique, 0x10000180, 8) | (unique, 0x100000c0, 8), (const, 0xb0, 8) | inferred |
| 116 | 0x465c34 | (unique, 0xc000, 8) = ptradd((unique, 0x10000180, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000180, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 117 | 0x465c38 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 118 | 0x465c3c | if ((register, 0x108, 1)) goto (ram, 0x465c68, 1) |  | (ram, 0x465c68, 1), (register, 0x108, 1) | inferred |
| 119 | 0x465c48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 120 | 0x465c48 | (unique, 0x10000090, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000090, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 121 | 0x465c48 | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x90, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000090, 8), (const, 0x90, 8) | inferred |
| 122 | 0x465c48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000198, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000198, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 123 | 0x465c48 | (unique, 0x10000213, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x465c54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43480000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 125 | 0x465c54 | if ((unique, 0x2b00, 1)) goto (ram, 0x465c68, 1) |  | (ram, 0x465c68, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x465c58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x465c58 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 128 | 0x465c58 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x90, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100000b0, 8), (const, 0x90, 8) | inferred |
| 129 | 0x465c58 | (unique, 0x100001f0, 8) = ptradd((unique, 0x100001b0, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001b0, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 130 | 0x465c58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f0, 8), (const, 0x4, 8) | inferred |
| 131 | 0x465c5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x465c5c | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 133 | 0x465c5c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000138, 8), (const, 0x4, 8) | inferred |
| 134 | 0x465c60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x465c64 | branch((ram, 0x465ba0, 1)) |  | (ram, 0x465ba0, 1) | inferred |
| 136 | 0x465c78 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e19999a, 4) | inferred |
| 137 | 0x465c7c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x428c0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x428c0000, 4) | inferred |
| 138 | 0x465c80 | branch((ram, 0x465ba0, 1)) |  | (ram, 0x465ba0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x465ad8\n0x465af8"]
    BB1["Block 1\n0x465afc\n0x465b04"]
    BB2["Block 2\n0x465b08\n0x465b14"]
    BB3["Block 3\n0x465b18\n0x465b20"]
    BB4["Block 4\n0x465b24\n0x465b2c"]
    BB5["Block 5\n0x465b30\n0x465b48"]
    BB6["Block 6\n0x465b4c\n0x465b54"]
    BB7["Block 7\n0x465b58\n0x465b60"]
    BB8["Block 8\n0x465b64\n0x465b70"]
    BB9["Block 9\n0x465b74\n0x465b7c"]
    BB10["Block 10\n0x465b80\n0x465b88"]
    BB11["Block 11\n0x465b8c\n0x465b9c"]
    BB12["Block 12\n0x465c14\n0x465c20"]
    BB13["Block 13\n0x465c24\n0x465c3c"]
    BB14["Block 14\n0x465c40\n0x465c54"]
    BB15["Block 15\n0x465c58\n0x465c64"]
    BB16["Block 16\n0x465c68\n0x465c80"]
    BB17["Block 17\n0x465ba0\n0x465ba4"]
    BB18["Block 18\n0x465ba8\n0x465c10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x465ad8 | 0x465af8 | 0 | 2 |
| 1 | 0x465afc | 0x465b04 | 1 | 2 |
| 2 | 0x465b08 | 0x465b14 | 2 | 2 |
| 3 | 0x465b18 | 0x465b20 | 1 | 2 |
| 4 | 0x465b24 | 0x465b2c | 2 | 2 |
| 5 | 0x465b30 | 0x465b48 | 3 | 1 |
| 6 | 0x465b4c | 0x465b54 | 1 | 2 |
| 7 | 0x465b58 | 0x465b60 | 1 | 2 |
| 8 | 0x465b64 | 0x465b70 | 2 | 2 |
| 9 | 0x465b74 | 0x465b7c | 1 | 2 |
| 10 | 0x465b80 | 0x465b88 | 2 | 2 |
| 11 | 0x465b8c | 0x465b9c | 3 | 1 |
| 12 | 0x465c14 | 0x465c20 | 1 | 2 |
| 13 | 0x465c24 | 0x465c3c | 1 | 2 |
| 14 | 0x465c40 | 0x465c54 | 1 | 2 |
| 15 | 0x465c58 | 0x465c64 | 1 | 1 |
| 16 | 0x465c68 | 0x465c80 | 3 | 1 |
| 17 | 0x465ba0 | 0x465ba4 | 3 | 1 |
| 18 | 0x465ba8 | 0x465c10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x465ad8\n0x465afb"]
    BB1["Block 1\n0x465afc\n0x465b07"]
    BB2["Block 2\n0x465b08\n0x465b17"]
    BB3["Block 3\n0x465b18\n0x465b23"]
    BB4["Block 4\n0x465b24\n0x465b2f"]
    BB5["Block 5\n0x465b30\n0x465b4b"]
    BB6["Block 6\n0x465b4c\n0x465b57"]
    BB7["Block 7\n0x465b58\n0x465b63"]
    BB8["Block 8\n0x465b64\n0x465b73"]
    BB9["Block 9\n0x465b74\n0x465b7f"]
    BB10["Block 10\n0x465b80\n0x465b8b"]
    BB11["Block 11\n0x465b8c\n0x465b9f"]
    BB12["Block 12\n0x465ba0\n0x465ba7"]
    BB13["Block 13\n0x465ba8\n0x465c13"]
    BB14["Block 14\n0x465c14\n0x465c23"]
    BB15["Block 15\n0x465c24\n0x465c3f"]
    BB16["Block 16\n0x465c40\n0x465c57"]
    BB17["Block 17\n0x465c58\n0x465c67"]
    BB18["Block 18\n0x465c68\n0x465c83"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB12
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x465ad8 | 0x465afb | 9 |
| 1 | 0x465afc | 0x465b07 | 3 |
| 2 | 0x465b08 | 0x465b17 | 4 |
| 3 | 0x465b18 | 0x465b23 | 3 |
| 4 | 0x465b24 | 0x465b2f | 3 |
| 5 | 0x465b30 | 0x465b4b | 7 |
| 6 | 0x465b4c | 0x465b57 | 3 |
| 7 | 0x465b58 | 0x465b63 | 3 |
| 8 | 0x465b64 | 0x465b73 | 4 |
| 9 | 0x465b74 | 0x465b7f | 3 |
| 10 | 0x465b80 | 0x465b8b | 3 |
| 11 | 0x465b8c | 0x465b9f | 5 |
| 12 | 0x465ba0 | 0x465ba7 | 2 |
| 13 | 0x465ba8 | 0x465c13 | 27 |
| 14 | 0x465c14 | 0x465c23 | 4 |
| 15 | 0x465c24 | 0x465c3f | 7 |
| 16 | 0x465c40 | 0x465c57 | 6 |
| 17 | 0x465c58 | 0x465c67 | 4 |
| 18 | 0x465c68 | 0x465c83 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 6 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | BriefScreen * |
| parameter | deltaTime | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x31fc80, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| call_arg | callee: (ram, 0x322af0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x3243c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32f270, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    Update -->|"call"| IsPressed_callee
    IsPressedPositive_callee["IsPressedPositive"]
    Update -->|"call"| IsPressedPositive_callee
    IsPressedPositive_callee["IsPressedPositive"]
    Update -->|"call"| IsPressedPositive_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    Implements_callee["Implements"]
    Update -->|"call"| Implements_callee
    IsPressed_callee["IsPressed"]
    Update -->|"call"| IsPressed_callee
    IsPressedNegative_callee["IsPressedNegative"]
    Update -->|"call"| IsPressedNegative_callee
    IsPressedNegative_callee["IsPressedNegative"]
    Update -->|"call"| IsPressedNegative_callee
    None_callee[""]
    Update -->|"call"| None_callee
    ComputeTotalHeight_callee["ComputeTotalHeight"]
    Update -->|"call"| ComputeTotalHeight_callee
    Update_callee["Update"]
    Update -->|"call"| Update_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Implements` | `CHID` | `0x321cd0` | `0x465af4` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x465b00` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x465b10` | No | Yes | IsPressed |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x465b1c` | No | Yes | IsPressedPositive |
| `IsPressedPositive` | `CHID` | `0x31fc80` | `0x465b28` | No | Yes | IsPressedPositive |
| `Implements` | `CHID` | `0x321cd0` | `0x465b50` | No | Yes | Implements |
| `Implements` | `CHID` | `0x321cd0` | `0x465b5c` | No | Yes | Implements |
| `IsPressed` | `CHID` | `0x326690` | `0x465b6c` | No | Yes | IsPressed |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x465b78` | No | Yes | IsPressedNegative |
| `IsPressedNegative` | `CHID` | `0x322af0` | `0x465b84` | No | Yes | IsPressedNegative |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x465bb8` | No | No |  |
| `ComputeTotalHeight` | `BriefScreen` | `0x3243c0` | `0x465bbc` | No | Yes | ComputeTotalHeight |
| `Update` | `CharSelectScreen` | `0x32f270` | `0x465c10` | No | Yes | Update |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ede0` | — | — | INDIRECTION | No | Yes |
| `0x8a8c28` | — | — | DATA | No | Yes |
| `0x9263e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | BriefScreen::Update | BriefScreen | WRITE | Yes | Yes |

## Class Context: `BriefScreen`

```mermaid
classDiagram
    class BriefScreen {
        CharSelectScreen super_CharSelectScreen
        float fBriefDisplay
        int numBriefs
        CVector2D lastCoords
        BriefScreen()
        ComputeTotalHeight()
        BriefScreen()
        ComputeTotalHeight()
        virtual ~BriefScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9263c8`
