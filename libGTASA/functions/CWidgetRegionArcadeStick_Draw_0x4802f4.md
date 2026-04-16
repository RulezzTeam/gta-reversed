# Function: `Draw`

> **Qualified Name:** `CWidgetRegionArcadeStick::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4802f4` |
| **Signature** | `void Draw(CWidgetRegionArcadeStick * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionArcadeStick` |
| **Class** | `CWidgetRegionArcadeStick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x4802f4` .. `0x48047b` |

## Function Metadata

**Comment:**

WidgetRegionArcadeStick.cpp:35
DWARF DIE: 3bc2a7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionArcadeStick * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4802f4
 * Qualified namespace: CWidgetRegionArcadeStick
 * Class / struct (namespace): CWidgetRegionArcadeStick
 * Signature: void Draw(CWidgetRegionArcadeStick * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouchDown @ 0x31b010 | CTouchInterface
 * CALLEE: GetTouchPosition @ 0x31be00 | CTouchInterface
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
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
 * TYPE: CWidgetRegionArcadeStick * | CWidgetRegionArcadeStick
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CWidgetRegionArcadeStick": ignoring overlapping field "m_nCellX" */
/* WidgetRegionArcadeStick.cpp:35
   DWARF DIE: 3bc2a7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionArcadeStick * this) */

void __thiscall CWidgetRegionArcadeStick::Draw(CWidgetRegionArcadeStick *this)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float tv3;
  CVector2D CVar6;
  CRect local_30;
  
                    /* Unresolved local var: float fScale@[???]
                       Unresolved local var: CRect RectJoystick@[???] */
  if ((this->super_CWidgetRegion).super_CWidget.m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.
      field_0.alpha != '\0') {
    iVar1 = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
    *(undefined8 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0x100000001;
    bVar2 = CTouchInterface::IsTouchDown(iVar1);
    if ((bVar2) &&
       (iVar1 = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex,
       (CWidgetRegionArcadeStick *)CWidget::m_pInitialTouchWidget[iVar1] == this)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector2D vecAnchorToTouch@[???] */
      CVar6 = CTouchInterface::GetTouchPosition(iVar1);
                    /* Begin: inline CVector2D operator-(CVector2D * v1, CVector2D * v2) */
      iVar1 = (this->super_CWidgetRegion).super_CWidget.m_nTouchIndex;
                    /* Begin: inline float Width(CRect * this) */
      fVar3 = CWidget::m_vecTouchAnchor[iVar1].y;
      fVar5 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right -
                  (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left);
      fVar4 = CVar6.x - CWidget::m_vecTouchAnchor[iVar1].x;
      if (fVar4 < fVar5 * -0.1) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 0;
      }
      fVar3 = CVar6.y - fVar3;
      if (fVar5 * 0.1 < fVar4) {
        *(undefined4 *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = 2;
      }
                    /* Begin: inline float Height(CRect * this) */
      fVar4 = ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.top -
                  (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom);
      if (fVar3 < fVar4 * -0.1) {
        this->m_nCellY = 0;
      }
      if (fVar4 * 0.1 < fVar3) {
        this->m_nCellY = 2;
      }
    }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
    local_30.top = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.top;
                    /* Begin: inline float Height(CRect * this) */
    local_30.bottom =
         ABS(local_30.top - (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom) * 0.75;
    fVar3 = ((this->super_CWidgetRegion).super_CWidget.m_RectScreen.left +
            (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right) * 0.5;
    local_30.right = local_30.bottom * 0.5;
    local_30.bottom = local_30.top - local_30.bottom;
    local_30.left = fVar3 - local_30.right;
    local_30.right = local_30.right + fVar3;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    iVar1 = *(int *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4;
    fVar3 = (float)iVar1 * 0.333;
    fVar4 = (float)this->m_nCellY * 0.333;
    fVar5 = (float)(iVar1 + 1) * 0.333;
    tv3 = (float)(this->m_nCellY + 1) * 0.333;
    CSprite2d::Draw(&(this->super_CWidgetRegion).super_CWidget.m_Sprite,&local_30,
                    &(this->super_CWidgetRegion).super_CWidget.m_Color,fVar3,fVar4,fVar5,fVar4,fVar3
                    ,tv3,fVar5,tv3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4802f4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x480308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x480308` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x480308` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x480308` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x10000208, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x480308` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x480308` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x480308` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x480308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000460, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x480308` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000448, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x48030c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x48030c` | **CBRANCH** | `` | `(ram, 0x48046c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x480310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x480310` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x480310` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x480310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x480318` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x480318` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x480318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000228, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x100000001, 8)` | Store value to memory address |
| 20 | `0x48031c` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48031c` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x48031c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000238, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48031c` | **CAST** | `(unique, 0x10000468, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 24 | `0x480320` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b010, 8), (unique, 0x48f00, 4)` | Direct function call |
| 25 | `0x480324` | **CBRANCH** | `` | `(ram, 0x4803d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x48032c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x48032c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x48032c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48032c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x48032c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000248, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x480334` | **LOAD** | `(unique, 0x10000470, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x480334` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x9d8e00, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x480334` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000070, 8), (register, 0x4000, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x480334` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000470, 8)` | Type cast without changing bit representation |
| 35 | `0x480338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 36 | `0x48033c` | **CBRANCH** | `` | `(ram, 0x4803d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x480340` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x31be00, 8), (unique, 0x4cd00, 4)` | Direct function call |
| 38 | `0x480340` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x480340` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x480350` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x480350` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x480350` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x480350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x480350` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x480350` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x480354` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x480354` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x480354` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x480354` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000268, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x480354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x480358` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 52 | `0x480358` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x480358` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x480358` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x480358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x480360` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 57 | `0x480364` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x480364` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x480368` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 60 | `0x480368` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 61 | `0x480368` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(const, 0x0, 8), (const, 0x9d8e68, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x480368` | **PTRADD** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x480368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x480368` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x48036c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | Floating-point absolute value |
| 66 | `0x480370` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 67 | `0x480374` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 68 | `0x480378` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 69 | `0x48037c` | **CBRANCH** | `` | `(ram, 0x480384, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x480380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x480380` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x480380` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000138, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x480380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x480380` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 75 | `0x48038c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 76 | `0x480390` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 77 | `0x480398` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 78 | `0x480398` | **CBRANCH** | `` | `(ram, 0x4803a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x4803a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x2, 4)` | Store value to memory address |
| 80 | `0x4803a0` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4803a0` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4803a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a0, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4803a0` | **CAST** | `(unique, 0x10000480, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x4803a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4803a4` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4803a4` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4803a4` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x100002b0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4803a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4803a8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x4803a8` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4803a8` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4803a8` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100002c0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4803a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4803ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 95 | `0x4803b0` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 96 | `0x4803b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0xbdcccccd, 4)` | Floating-point multiplication |
| 97 | `0x4803b8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 98 | `0x4803bc` | **CBRANCH** | `` | `(ram, 0x4803c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4803c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x4803c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4803c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 102 | `0x4803cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 103 | `0x4803cc` | **CBRANCH** | `` | `(ram, 0x4803d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4803d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 105 | `0x4803d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4803d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 107 | `0x4803d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 108 | `0x4803d8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4803d8` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4803d8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4803d8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4803d8` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002d0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4803d8` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x100002e0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4803d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4803d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4803dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4803dc` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4803dc` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4803dc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x100002f0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4803dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4803e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 122 | `0x4803e0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4803e0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4803e0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x100001b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4803e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4803ec` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 127 | `0x4803f0` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 128 | `0x4803f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 129 | `0x4803fc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 130 | `0x480400` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 131 | `0x480404` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 132 | `0x480408` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 133 | `0x48040c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 134 | `0x480410` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 135 | `0x48041c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000488, 8)` | Load value from memory address |
| 136 | `0x48041c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 137 | `0x48041c` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x48041c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x48041c` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x48041c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000310, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x48041c` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 142 | `0x480424` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x480424` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x480424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000320, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x48042c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x47c00, 4)` | P-code operation |
| 146 | `0x480430` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48000, 4)` | P-code operation |
| 147 | `0x480434` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 148 | `0x480438` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x48043c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 150 | `0x480440` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 151 | `0x480444` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 152 | `0x480448` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 153 | `0x48044c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 154 | `0x480450` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (const, 0x3eaa7efa, 4)` | Floating-point multiplication |
| 155 | `0x480468` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 156 | `0x480468` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x5080, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x480468` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x5040, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x480468` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x5000, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x480468` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x5060, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x480478` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 344 | 378 | 34 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 27 | 41 | 14 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 49 | 70 | 21 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 80 | 1208 | 1128 |
| bVar2 | (register, 0x4000, 1) | ? | — | 41 | 46 | 5 |
| fVar3 | (register, 0x5000, 4) | ? | — | 310 | 330 | 20 |
| fVar3 | (register, 0x5000, 4) | ? | — | 399 | 433 | 34 |
| fVar3 | (register, 0x5020, 4) | ? | — | 160 | 980 | 820 |
| fVar3 | (register, 0x5060, 4) | ? | — | 116 | 160 | 44 |
| local_30 | (register, 0x5000, 4) | ? | — | 330 | 1034 | 704 |
| local_30 | (register, 0x5020, 4) | ? | — | 315 | 330 | 15 |
| local_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 1034 | 1034 | 0 |
| fVar4 | (register, 0x5020, 4) | ? | — | 404 | 433 | 29 |
| fVar4 | (register, 0x5060, 4) | ? | — | 205 | 232 | 27 |
| fVar4 | (register, 0x5080, 4) | ? | — | 126 | 960 | 834 |
| this | (register, 0x4000, 8) | ? | — | 62 | 1128 | 1066 |
| fVar5 | (register, 0x5040, 4) | ? | — | 409 | 433 | 24 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 121 | 165 | 44 |
| tv3 | (register, 0x50a0, 4) | ? | — | 414 | 433 | 19 |
| CVar6 | (VARIABLE, 0x0, 8) | ? | — | 70 | 463 | 393 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionArcadeStick * | 1 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 73

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4802f4 | — |
| block_1 | BlockNode | B1 | 0x480310 | — |
| block_2 | BlockNode | B2 | 0x480328 | — |
| block_3 | BlockNode | B3 | 0x480340 | — |
| block_4 | BlockNode | B4 | 0x480380 | — |
| block_5 | BlockNode | B5 | 0x480384 | — |
| block_6 | BlockNode | B6 | 0x48039c | — |
| block_7 | BlockNode | B7 | 0x4803a4 | — |
| block_8 | BlockNode | B8 | 0x4803c0 | — |
| block_9 | BlockNode | B9 | 0x4803c4 | — |
| block_10 | BlockNode | B10 | 0x4803d0 | — |
| block_11 | BlockNode | B11 | 0x4803d8 | — |
| block_12 | BlockNode | B12 | 0x48046c | — |
| stmt_0 | StmtNode | assignment | 0x4802f4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x480308 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x480308 | 2 |
| expr_5 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x480308 | 3 |
| expr_7 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x480308 | 4 |
| expr_9 | ExprNode | (unique, 0x10000330, 8) (unique, 0x10000208, 8), (const, 0x55, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x480308 | 5 |
| expr_11 | ExprNode | (unique, 0x100003f8, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x480308 | 6 |
| expr_13 | ExprNode | (unique, 0x10000438, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x480308 | 7 |
| expr_15 | ExprNode | (unique, 0x10000448, 8) (unique, 0x10000438, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x480308 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000460, 8), (const, 0x3, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x480308 | 9 |
| expr_19 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000448, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x48030c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x48030c | 11 |
| expr_23 | ExprNode | None (ram, 0x48046c, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x480310 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x480310 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x480310 | 14 |
| expr_29 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x480310 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (const, 0x84, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x480318 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x480318 | 17 |
| expr_35 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000b8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x480318 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000228, 8), (const, 0x55, 8) | — | — |
| stmt_38 | StmtNode | store | 0x48031c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x100000001, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48031c | 20 |
| expr_41 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48031c | 21 |
| expr_43 | ExprNode | (unique, 0x10000238, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48031c | 22 |
| expr_45 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000238, 8), (const, 0xa4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48031c | 23 |
| expr_47 | ExprNode | (unique, 0x10000468, 8) (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | call | 0x480320 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (ram, 0x31b010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x480324 | 25 |
| expr_51 | ExprNode | None (ram, 0x4803d8, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | load | 0x48032c | 26 |
| expr_53 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48032c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48032c | 28 |
| expr_57 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48032c | 29 |
| expr_59 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000d8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48032c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000248, 8), (const, 0x84, 8) | — | — |
| stmt_62 | StmtNode | load | 0x480334 | 31 |
| expr_63 | ExprNode | (unique, 0x10000470, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x480334 | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x9d8e00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x480334 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000070, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x480334 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (unique, 0x10000470, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x480338 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x48033c | 36 |
| expr_73 | ExprNode | None (ram, 0x4803d8, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x480340 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 8) (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x480340 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x480340 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | load | 0x480350 | 40 |
| expr_81 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x480350 | 41 |
| expr_83 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x480350 | 42 |
| expr_85 | ExprNode | (unique, 0x10000258, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x480350 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x84, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x480350 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x480350 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x480354 | 46 |
| expr_93 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x480354 | 47 |
| expr_95 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x480354 | 48 |
| expr_97 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x480354 | 49 |
| expr_99 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000268, 8), (const, 0x2c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x480354 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | load | 0x480358 | 51 |
| expr_103 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x480358 | 52 |
| expr_105 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x480358 | 53 |
| expr_107 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x480358 | 54 |
| expr_109 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x480358 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x2c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x480360 | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x480364 | 57 |
| expr_115 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x480364 | 58 |
| expr_117 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000078, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_118 | StmtNode | load | 0x480368 | 59 |
| expr_119 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_120 | StmtNode | load | 0x480368 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x480368 | 61 |
| expr_123 | ExprNode | (unique, 0x10000080, 8) (const, 0x0, 8), (const, 0x9d8e68, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x480368 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000080, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_126 | StmtNode | assignment | 0x480368 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x480368 | 64 |
| expr_129 | ExprNode | (unique, 0x10000288, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x48036c | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x480370 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x480374 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x480378 | 68 |
| expr_137 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x48037c | 69 |
| expr_139 | ExprNode | None (ram, 0x480384, 1), (register, 0x100, 1) | — | — |
| stmt_140 | StmtNode | store | 0x480380 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x480380 | 71 |
| expr_143 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x480380 | 72 |
| expr_145 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000138, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x480380 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0xa4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x480380 | 74 |
| expr_149 | ExprNode | (unique, 0x10000478, 8) (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x48038c | 75 |
| expr_151 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x480390 | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x480398 | 77 |
| expr_155 | ExprNode | (unique, 0x2b00, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x480398 | 78 |
| expr_157 | ExprNode | None (ram, 0x4803a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_158 | StmtNode | store | 0x4803a0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4803a0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4803a0 | 81 |
| expr_163 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4803a0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a0, 8), (const, 0xa4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4803a0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000480, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4803a4 | 84 |
| expr_169 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4803a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4803a4 | 86 |
| expr_173 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4803a4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000390, 8) (unique, 0x100002b0, 8), (const, 0x2c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4803a4 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000390, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4803a8 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4803a8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4803a8 | 91 |
| expr_183 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4803a8 | 92 |
| expr_185 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100002c0, 8), (const, 0x2c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4803a8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a0, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4803ac | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4803b0 | 95 |
| expr_191 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4803b4 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4803b8 | 97 |
| expr_195 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x4803bc | 98 |
| expr_197 | ExprNode | None (ram, 0x4803c4, 1), (register, 0x100, 1) | — | — |
| stmt_198 | StmtNode | store | 0x4803c0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4803c0 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4803c4 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4803cc | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4803cc | 103 |
| expr_207 | ExprNode | None (ram, 0x4803d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | store | 0x4803d4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4803d4 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4803d8 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4803d8 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4803d8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4803d8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4803d8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4803d8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4803d8 | 112 |
| expr_225 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100002d0, 8), (const, 0x2c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4803d8 | 113 |
| expr_227 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x100002e0, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4803d8 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003b0, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4803d8 | 115 |
| expr_231 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003c0, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4803dc | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4803dc | 117 |
| expr_235 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4803dc | 118 |
| expr_237 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4803dc | 119 |
| expr_239 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x100002f0, 8), (const, 0x2c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4803dc | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d0, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | load | 0x4803e0 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4803e0 | 122 |
| expr_245 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4803e0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4803e0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000300, 8) (unique, 0x100001b8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4803e0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0x2c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4803ec | 126 |
| expr_253 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4803f0 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4803f4 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4803fc | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f400000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x480400 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x480404 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x480408 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x48040c | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x480410 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | load | 0x48041c | 135 |
| expr_271 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000488, 8) | — | — |
| stmt_272 | StmtNode | load | 0x48041c | 136 |
| expr_273 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x48041c | 137 |
| expr_275 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x48041c | 138 |
| expr_277 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x48041c | 139 |
| expr_279 | ExprNode | (unique, 0x10000310, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x48041c | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000310, 8), (const, 0xa4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x48041c | 141 |
| expr_283 | ExprNode | (unique, 0x10000488, 8) (unique, 0xef00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x480424 | 142 |
| expr_285 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x480424 | 143 |
| expr_287 | ExprNode | (unique, 0x10000320, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x480424 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000320, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x48042c | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (unique, 0x47c00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x480430 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (unique, 0x48000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x480434 | 147 |
| expr_295 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x480438 | 148 |
| expr_297 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48000, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x48043c | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (unique, 0x22f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x480440 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x480444 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3eaa7efa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x480448 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eaa7efa, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x48044c | 153 |
| expr_307 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3eaa7efa, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x480450 | 154 |
| expr_309 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (const, 0x3eaa7efa, 4) | — | — |
| stmt_310 | StmtNode | call | 0x480468 | 155 |
| expr_311 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_312 | StmtNode | assignment | 0x480468 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffd0, 4) (register, 0x5080, 4), (const, 0x1b1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x480468 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffd4, 4) (register, 0x5040, 4), (const, 0x1b1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x480468 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffd8, 4) (register, 0x5000, 4), (const, 0x1b1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x480468 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffdc, 4) (register, 0x5060, 4), (const, 0x1b1, 4) | — | — |
| stmt_320 | StmtNode | return | 0x480478 | 160 |
| expr_321 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4802f4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x480308 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x480308 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x480308 | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 4 | 0x480308 | (unique, 0x10000330, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x55, 8)) | (unique, 0x10000330, 8) | (unique, 0x10000208, 8), (const, 0x55, 8) | inferred |
| 5 | 0x480308 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 6 | 0x480308 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x480308 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 8 | 0x480308 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000460, 8), (const, 0x3, 8) | inferred |
| 9 | 0x480308 | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x0, 4)) | (unique, 0x10000460, 8) | (unique, 0x10000448, 8), (const, 0x0, 4) | inferred |
| 10 | 0x48030c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x48030c | if ((unique, 0x31500, 1)) goto (ram, 0x48046c, 1) |  | (ram, 0x48046c, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x480310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x480310 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x480310 | (unique, 0x10000218, 8) = ptrsub((unique, 0x100000a8, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x480310 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (const, 0x84, 8) | inferred |
| 16 | 0x480318 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x480318 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000b8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x480318 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x55, 8)) | (unique, 0x23700, 8) | (unique, 0x10000228, 8), (const, 0x55, 8) | inferred |
| 19 | 0x48031c | *((unique, 0x10000468, 8)) = (const, 0x100000001, 8) |  | (const, 0x1b1, 4), (unique, 0x10000468, 8), (const, 0x100000001, 8) | exact |
| 20 | 0x48031c | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x48031c | (unique, 0x10000238, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x48031c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0xa4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000238, 8), (const, 0xa4, 8) | inferred |
| 23 | 0x48031c | (unique, 0x10000468, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000468, 8) | (unique, 0xcb00, 8) | inferred |
| 24 | 0x480320 | (register, 0x4000, 1) = (ram, 0x31b010, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31b010, 8), (unique, 0x48f00, 4) | inferred |
| 25 | 0x480324 | if ((register, 0x4000, 1)) goto (ram, 0x4803d8, 1) |  | (ram, 0x4803d8, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x48032c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x48032c | (register, 0x4000, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4000, 8) | (unique, 0x4cd00, 4) | inferred |
| 28 | 0x48032c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x48032c | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000d8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x48032c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000248, 8), (const, 0x84, 8) | inferred |
| 31 | 0x480334 | (unique, 0x10000470, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000470, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x480334 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e00, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x9d8e00, 8) | inferred |
| 33 | 0x480334 | (unique, 0xe300, 8) = ptradd((unique, 0x10000070, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000070, 8), (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 34 | 0x480334 | (register, 0x4040, 8) = cast((unique, 0x10000470, 8)) | (register, 0x4040, 8) | (unique, 0x10000470, 8) | inferred |
| 35 | 0x480338 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 36 | 0x48033c | if ((register, 0x108, 1)) goto (ram, 0x4803d8, 1) |  | (ram, 0x4803d8, 1), (register, 0x108, 1) | inferred |
| 37 | 0x480340 | (VARIABLE, 0x0, 8) = (ram, 0x31be00, 8)((unique, 0x4cd00, 4)) | (VARIABLE, 0x0, 8) | (ram, 0x31be00, 8), (unique, 0x4cd00, 4) | inferred |
| 38 | 0x480340 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 39 | 0x480340 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 40 | 0x480350 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x480350 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x480350 | (unique, 0x10000258, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x480350 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x84, 8) | inferred |
| 44 | 0x480350 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x480350 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x480354 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x480354 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x480354 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 49 | 0x480354 | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x2c, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000268, 8), (const, 0x2c, 8) | inferred |
| 50 | 0x480354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 51 | 0x480358 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 52 | 0x480358 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x480358 | (unique, 0x10000120, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x480358 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 55 | 0x480358 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x2c, 8) | inferred |
| 56 | 0x480360 | (register, 0x5080, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 57 | 0x480364 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 58 | 0x480364 | (unique, 0x24100, 8) = ptradd((unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000078, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 59 | 0x480368 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 60 | 0x480368 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 61 | 0x480368 | (unique, 0x10000080, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8e68, 8)) | (unique, 0x10000080, 8) | (const, 0x0, 8), (const, 0x9d8e68, 8) | inferred |
| 62 | 0x480368 | (unique, 0x100001f8, 8) = ptradd((unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000080, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 63 | 0x480368 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 64 | 0x480368 | (unique, 0x10000288, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 65 | 0x48036c | (register, 0x50a0, 4) = float_abs((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 66 | 0x480370 | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 67 | 0x480374 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0xbdcccccd, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0xbdcccccd, 4) | inferred |
| 68 | 0x480378 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x48037c | if ((register, 0x100, 1)) goto (ram, 0x480384, 1) |  | (ram, 0x480384, 1), (register, 0x100, 1) | inferred |
| 70 | 0x480380 | *((unique, 0x10000478, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (const, 0x0, 4) | exact |
| 71 | 0x480380 | (unique, 0x10000138, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x480380 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000138, 8), (const, 0x0, 8) | inferred |
| 73 | 0x480380 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0xa4, 8) | inferred |
| 74 | 0x480380 | (unique, 0x10000478, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000478, 8) | (unique, 0xc000, 8) | inferred |
| 75 | 0x48038c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 76 | 0x480390 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3dcccccd, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3dcccccd, 4) | inferred |
| 77 | 0x480398 | (unique, 0x2b00, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 78 | 0x480398 | if ((unique, 0x2b00, 1)) goto (ram, 0x4803a4, 1) |  | (ram, 0x4803a4, 1), (unique, 0x2b00, 1) | inferred |
| 79 | 0x4803a0 | *((unique, 0x10000480, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x10000480, 8), (const, 0x2, 4) | exact |
| 80 | 0x4803a0 | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4803a0 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4803a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a0, 8), (const, 0xa4, 8) | inferred |
| 83 | 0x4803a0 | (unique, 0x10000480, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000480, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x4803a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4803a4 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4803a4 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4803a4 | (unique, 0x10000390, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x2c, 8)) | (unique, 0x10000390, 8) | (unique, 0x100002b0, 8), (const, 0x2c, 8) | inferred |
| 88 | 0x4803a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x4, 8) | inferred |
| 89 | 0x4803a8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x4803a8 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4803a8 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4803a8 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x2c, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100002c0, 8), (const, 0x2c, 8) | inferred |
| 93 | 0x4803a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0xc, 8) | inferred |
| 94 | 0x4803ac | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 95 | 0x4803b0 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 96 | 0x4803b4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0xbdcccccd, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0xbdcccccd, 4) | inferred |
| 97 | 0x4803b8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 98 | 0x4803bc | if ((register, 0x100, 1)) goto (ram, 0x4803c4, 1) |  | (ram, 0x4803c4, 1), (register, 0x100, 1) | inferred |
| 99 | 0x4803c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x4803c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 101 | 0x4803c4 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 102 | 0x4803cc | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x4803cc | if ((unique, 0x2b00, 1)) goto (ram, 0x4803d8, 1) |  | (ram, 0x4803d8, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x4803d4 | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 105 | 0x4803d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 106 | 0x4803d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 107 | 0x4803d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 108 | 0x4803d8 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4803d8 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4803d8 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4803d8 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4803d8 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x2c, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002d0, 8), (const, 0x2c, 8) | inferred |
| 113 | 0x4803d8 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x2c, 8)) | (unique, 0x100003c0, 8) | (unique, 0x100002e0, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x4803d8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100003b0, 8), (const, 0x4, 8) | inferred |
| 115 | 0x4803d8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003c0, 8), (const, 0x8, 8) | inferred |
| 116 | 0x4803dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4803dc | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x4803dc | (unique, 0x100002f0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4803dc | (unique, 0x100003d0, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x2c, 8)) | (unique, 0x100003d0, 8) | (unique, 0x100002f0, 8), (const, 0x2c, 8) | inferred |
| 120 | 0x4803dc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d0, 8), (const, 0xc, 8) | inferred |
| 121 | 0x4803e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 122 | 0x4803e0 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x4803e0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4803e0 | (unique, 0x10000300, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x100001b8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4803e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x2c, 8) | inferred |
| 126 | 0x4803ec | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 127 | 0x4803f0 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 128 | 0x4803f4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x4803fc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f400000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f400000, 4) | inferred |
| 130 | 0x480400 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 131 | 0x480404 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 132 | 0x480408 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x48040c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x480410 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x48041c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000488, 8) | exact |
| 136 | 0x48041c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 137 | 0x48041c | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x48041c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 139 | 0x48041c | (unique, 0x10000310, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x48041c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000310, 8), (const, 0xa4, 8) | inferred |
| 141 | 0x48041c | (unique, 0x10000488, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000488, 8) | (unique, 0xef00, 8) | inferred |
| 142 | 0x480424 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x480424 | (unique, 0x10000320, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 144 | 0x480424 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000320, 8), (const, 0x10, 8) | inferred |
| 145 | 0x48042c | (register, 0x5000, 4) = int2float((unique, 0x47c00, 4)) | (register, 0x5000, 4) | (unique, 0x47c00, 4) | inferred |
| 146 | 0x480430 | (register, 0x5020, 4) = int2float((unique, 0x48000, 4)) | (register, 0x5020, 4) | (unique, 0x48000, 4) | inferred |
| 147 | 0x480434 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 148 | 0x480438 | (unique, 0x22f00, 4) = (unique, 0x48000, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48000, 4), (const, 0x1, 4) | exact |
| 149 | 0x48043c | (register, 0x5040, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5040, 4) | (unique, 0x22f00, 4) | inferred |
| 150 | 0x480440 | (register, 0x5080, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5080, 4) | (unique, 0x22f00, 4) | inferred |
| 151 | 0x480444 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3eaa7efa, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3eaa7efa, 4) | inferred |
| 152 | 0x480448 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3eaa7efa, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eaa7efa, 4) | inferred |
| 153 | 0x48044c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3eaa7efa, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3eaa7efa, 4) | inferred |
| 154 | 0x480450 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (const, 0x3eaa7efa, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (const, 0x3eaa7efa, 4) | inferred |
| 155 | 0x480468 | (ram, 0x327030, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x50a0, 4), (register, 0x5040, 4), (register, 0x50a0, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 156 | 0x480468 | (stack, 0xffffffffffffffd0, 4) = indirect((register, 0x5080, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffd0, 4) | (register, 0x5080, 4), (const, 0x1b1, 4) | inferred |
| 157 | 0x480468 | (stack, 0xffffffffffffffd4, 4) = indirect((register, 0x5040, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffd4, 4) | (register, 0x5040, 4), (const, 0x1b1, 4) | inferred |
| 158 | 0x480468 | (stack, 0xffffffffffffffd8, 4) = indirect((register, 0x5000, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffd8, 4) | (register, 0x5000, 4), (const, 0x1b1, 4) | inferred |
| 159 | 0x480468 | (stack, 0xffffffffffffffdc, 4) = indirect((register, 0x5060, 4), (const, 0x1b1, 4)) | (stack, 0xffffffffffffffdc, 4) | (register, 0x5060, 4), (const, 0x1b1, 4) | inferred |
| 160 | 0x480478 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4802f4\n0x48030c"]
    BB1["Block 1\n0x480310\n0x480324"]
    BB2["Block 2\n0x480328\n0x48033c"]
    BB3["Block 3\n0x480340\n0x48037c"]
    BB4["Block 4\n0x480380\n0x480380"]
    BB5["Block 5\n0x480384\n0x480398"]
    BB6["Block 6\n0x48039c\n0x4803a0"]
    BB7["Block 7\n0x4803a4\n0x4803bc"]
    BB8["Block 8\n0x4803c0\n0x4803c0"]
    BB9["Block 9\n0x4803c4\n0x4803cc"]
    BB10["Block 10\n0x4803d0\n0x4803d4"]
    BB11["Block 11\n0x4803d8\n0x480468"]
    BB12["Block 12\n0x48046c\n0x480478"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4802f4 | 0x48030c | 0 | 2 |
| 1 | 0x480310 | 0x480324 | 1 | 2 |
| 2 | 0x480328 | 0x48033c | 1 | 2 |
| 3 | 0x480340 | 0x48037c | 1 | 2 |
| 4 | 0x480380 | 0x480380 | 1 | 1 |
| 5 | 0x480384 | 0x480398 | 2 | 2 |
| 6 | 0x48039c | 0x4803a0 | 1 | 1 |
| 7 | 0x4803a4 | 0x4803bc | 2 | 2 |
| 8 | 0x4803c0 | 0x4803c0 | 1 | 1 |
| 9 | 0x4803c4 | 0x4803cc | 2 | 2 |
| 10 | 0x4803d0 | 0x4803d4 | 1 | 1 |
| 11 | 0x4803d8 | 0x480468 | 4 | 1 |
| 12 | 0x48046c | 0x480478 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4802f4\n0x48030f"]
    BB1["Block 1\n0x480310\n0x480327"]
    BB2["Block 2\n0x480328\n0x48033f"]
    BB3["Block 3\n0x480340\n0x48037f"]
    BB4["Block 4\n0x480380\n0x480383"]
    BB5["Block 5\n0x480384\n0x48039b"]
    BB6["Block 6\n0x48039c\n0x4803a3"]
    BB7["Block 7\n0x4803a4\n0x4803bf"]
    BB8["Block 8\n0x4803c0\n0x4803c3"]
    BB9["Block 9\n0x4803c4\n0x4803cf"]
    BB10["Block 10\n0x4803d0\n0x4803d7"]
    BB11["Block 11\n0x4803d8\n0x48046b"]
    BB12["Block 12\n0x48046c\n0x48047b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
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
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4802f4 | 0x48030f | 7 |
| 1 | 0x480310 | 0x480327 | 6 |
| 2 | 0x480328 | 0x48033f | 6 |
| 3 | 0x480340 | 0x48037f | 16 |
| 4 | 0x480380 | 0x480383 | 1 |
| 5 | 0x480384 | 0x48039b | 6 |
| 6 | 0x48039c | 0x4803a3 | 2 |
| 7 | 0x4803a4 | 0x4803bf | 7 |
| 8 | 0x4803c0 | 0x4803c3 | 1 |
| 9 | 0x4803c4 | 0x4803cf | 3 |
| 10 | 0x4803d0 | 0x4803d7 | 2 |
| 11 | 0x4803d8 | 0x48046b | 37 |
| 12 | 0x48046c | 0x48047b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 1 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionArcadeStick * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000468, 8) |
| call_arg | callee: (ram, 0x31b010, 8) |
| call_arg | callee: (ram, 0x31be00, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (unique, 0x10000480, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    IsTouchDown_callee["IsTouchDown"]
    Draw -->|"call"| IsTouchDown_callee
    GetTouchPosition_callee["GetTouchPosition"]
    Draw -->|"call"| GetTouchPosition_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouchDown` | `CTouchInterface` | `0x31b010` | `0x480320` | No | Yes | IsTouchDown |
| `GetTouchPosition` | `CTouchInterface` | `0x31be00` | `0x480340` | No | Yes | GetTouchPosition |
| `Draw` | `CSprite2d` | `0x327030` | `0x480468` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fc98` | — | — | INDIRECTION | No | Yes |
| `0x8ac938` | — | — | DATA | No | Yes |
| `0x929980` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionArcadeStick`

```mermaid
classDiagram
    class CWidgetRegionArcadeStick {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionArcadeStick()
        CWidgetRegionArcadeStick()
        virtual Update()
        virtual Draw()
        virtual GetWidgetValue2()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929948`
