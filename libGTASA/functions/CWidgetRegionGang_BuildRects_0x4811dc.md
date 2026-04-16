# Function: `BuildRects`

> **Qualified Name:** `CWidgetRegionGang::BuildRects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4811dc` |
| **Signature** | `void BuildRects(CWidgetRegionGang * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionGang` |
| **Class** | `CWidgetRegionGang` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 108 |
| **Body Range** | `0x4811dc` .. `0x48138b` |

## Function Metadata

**Comment:**

WidgetRegionGang.cpp:20
DWARF DIE: 3d2cfe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BuildRects(CWidgetRegionGang * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4811dc
 * Qualified namespace: CWidgetRegionGang
 * Class / struct (namespace): CWidgetRegionGang
 * Signature: void BuildRects(CWidgetRegionGang * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetScreenRect @ 0x31e610 | CWidget
 * CALLEE: GetEnabled @ 0x32fbe0 | CWidget
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * TYPE: CWidget * | CWidget
 * TYPE: bool | bool
 * TYPE: CWidgetRegionGang * | CWidgetRegionGang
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
 */

/* WARNING: Struct "CWidgetRegionGang": ignoring overlapping field "mTitle" */
/* WidgetRegionGang.cpp:20
   DWARF DIE: 3d2cfe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BuildRects(CWidgetRegionGang * this) */

void __thiscall CWidgetRegionGang::BuildRects(CWidgetRegionGang *this)

{
  CWidget *this_00;
  CWidget *this_01;
  CWidget *this_02;
  CWidget *this_03;
  CWidget *this_04;
  CWidget *this_05;
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  CRect local_70;
  CRect local_60;
  
  this_05 = CTouchInterface::m_pWidgets[0x6f];
  this_04 = CTouchInterface::m_pWidgets[0x6e];
  this_03 = CTouchInterface::m_pWidgets[0x6d];
  this_02 = CTouchInterface::m_pWidgets[0x6c];
  this_01 = CTouchInterface::m_pWidgets[0x6b];
  this_00 = CTouchInterface::m_pWidgets[0x6a];
                    /* Unresolved local var: float fSize@[???]
                       Unresolved local var: CWidget * pRecruit@[???]
                       Unresolved local var: float offset@[???]
                       Unresolved local var: CWidget * pIgnore@[???]
                       Unresolved local var: CWidget * pFollow@[???]
                       Unresolved local var: CWidget * pHoldPosition@[???]
                       Unresolved local var: CWidget * pNeg@[???]
                       Unresolved local var: CWidget * pPos@[???]
                       Unresolved local var: CRect mLeftButton@[???]
                       Unresolved local var: CRect mRightButton@[???] */
                    /* Begin: inline float Width(CRect * this) */
  local_60.left = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  local_70.bottom = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.top;
  local_70.right = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.right;
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  local_70.top = ABS(local_70.right - local_60.left) * 0.4;
                    /* Begin: inline float Height(CRect * this) */
  fVar6 = ABS(local_70.bottom - (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom) *
          0.05;
  local_60.left = fVar6 + local_60.left;
  local_70.right = local_70.right - fVar6;
  local_70.bottom = local_70.bottom - (local_70.top + fVar6);
  local_60.right = local_70.top + local_60.left;
  local_70.left = local_70.right - local_70.top;
  local_70.top = local_70.top + local_70.bottom;
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (((((CTouchInterface::m_pWidgets[0x6a] != (CWidget *)0x0) &&
        (CTouchInterface::m_pWidgets[0x6b] != (CWidget *)0x0)) &&
       (CTouchInterface::m_pWidgets[0x6c] != (CWidget *)0x0)) &&
      ((CTouchInterface::m_pWidgets[0x6d] != (CWidget *)0x0 &&
       (CTouchInterface::m_pWidgets[0x6f] != (CWidget *)0x0)))) &&
     (CTouchInterface::m_pWidgets[0x6e] != (CWidget *)0x0)) {
    local_60.top = local_70.top;
    local_60.bottom = local_70.bottom;
    CWidget::SetScreenRect(CTouchInterface::m_pWidgets[0x6a],&local_60);
    CWidget::SetScreenRect(this_01,&local_70);
    CWidget::SetScreenRect(this_02,&local_60);
    CWidget::SetScreenRect(this_03,&local_70);
    CWidget::SetScreenRect(this_04,&local_60);
    CWidget::SetScreenRect(this_05,&local_70);
    bVar1 = CWidget::GetEnabled(this_05);
    if ((bVar1) || (bVar1 = CWidget::GetEnabled(this_04), bVar1)) {
      CWidget::SetEnabled(this_00,false);
      CWidget::SetEnabled(this_01,false);
      CWidget::SetEnabled(this_02,false);
      CWidget::SetEnabled(this_03,false);
    }
  }
  fVar2 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.left;
  fVar4 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.top;
                    /* Begin: inline float Width(CRect * this) */
  fVar3 = (this->super_CWidgetRegion).super_CWidget.m_RectScreen.bottom;
  fVar5 = fVar6 + fVar3;
                    /* Begin: inline float Height(CRect * this) */
  fVar6 = fVar2 + fVar6 * 0.45;
  *(float *)&this->field_0xac =
       fVar6 + ABS((this->super_CWidgetRegion).super_CWidget.m_RectScreen.right - fVar2) * 0.5;
  *(float *)&this->field_0xb0 = fVar5;
  *(float *)&(this->super_CWidgetRegion).super_CWidget.field_0xa4 = fVar6;
  *(float *)&this->field_0xa8 = fVar5 + ABS(fVar4 - fVar3) * 0.22;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4811dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4811dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4811dc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4811dc` | **COPY** | `(unique, 0x1000029b, 8)` | `(ram, 0x9d2360, 8)` | Direct copy/assignment of a value |
| 4 | `0x4811dc` | **COPY** | `(unique, 0x100002a3, 8)` | `(ram, 0x9d2368, 8)` | Direct copy/assignment of a value |
| 5 | `0x4811dc` | **COPY** | `(unique, 0x100002ab, 8)` | `(ram, 0x9d2370, 8)` | Direct copy/assignment of a value |
| 6 | `0x4811dc` | **COPY** | `(unique, 0x100002b3, 8)` | `(ram, 0x9d2378, 8)` | Direct copy/assignment of a value |
| 7 | `0x4811dc` | **COPY** | `(unique, 0x100002bb, 8)` | `(ram, 0x9d2380, 8)` | Direct copy/assignment of a value |
| 8 | `0x4811dc` | **COPY** | `(unique, 0x100002c3, 8)` | `(ram, 0x9d2388, 8)` | Direct copy/assignment of a value |
| 9 | `0x481200` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 10 | `0x481200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 11 | `0x481200` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x481200` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x481200` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x481200` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x481200` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x481200` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000163, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x481200` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000173, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x481200` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x481204` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x481204` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 21 | `0x481204` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x481204` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x481204` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x481204` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x481204` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000183, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x481204` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000193, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x481204` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000020b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x481204` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000021b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x481214` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x48121c` | **FLOAT_ABS** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 31 | `0x481224` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 32 | `0x48122c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 33 | `0x481230` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 34 | `0x481238` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5060, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 35 | `0x48123c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 36 | `0x481240` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point addition |
| 37 | `0x481244` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 38 | `0x48124c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 39 | `0x481250` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 40 | `0x481258` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 41 | `0x481260` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 42 | `0x48126c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2360, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x48126c` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x481274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2368, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x481274` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x48127c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2370, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x48127c` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x481284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2378, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x481284` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x48128c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2388, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x48128c` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x481294` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2380, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 53 | `0x481294` | **CBRANCH** | `` | `(ram, 0x481328, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 54 | `0x481298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4812a0` | **CALL** | `` | `(ram, 0x31e610, 8), (ram, 0x9d2360, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5040, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002cb, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4812a0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100002cf, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4812a0` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4812a0` | **COPY** | `(unique, 0x100002cb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 71 | `0x4812a0` | **COPY** | `(unique, 0x100002cf, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 72 | `0x4812ac` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100002a3, 8), (register, 0x8, 8)` | Direct function call |
| 73 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4812ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4812ac` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4812b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4812b8` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100002ab, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4812b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4812b8` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4812c4` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100002b3, 8), (register, 0x8, 8)` | Direct function call |
| 104 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4812c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4812c4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4812c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4812d0` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100002bb, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4812d0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4812d0` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4812dc` | **CALL** | `` | `(ram, 0x31e610, 8), (unique, 0x100002c3, 8), (register, 0x8, 8)` | Direct function call |
| 135 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4812dc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4812dc` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4812e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (unique, 0x100002c3, 8)` | Direct function call |
| 150 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4812e4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4812e4` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4812e8` | **CBRANCH** | `` | `(ram, 0x4812f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4812f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32fbe0, 8), (unique, 0x100002bb, 8)` | Direct function call |
| 166 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4812f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4812f0` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4812f4` | **CBRANCH** | `` | `(ram, 0x481328, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x4812f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4812f8` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x481300` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x1000029b, 8), (const, 0x0, 1)` | Direct function call |
| 196 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x481300` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x481300` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x481300` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x481300` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x481300` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x481300` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x481300` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x48130c` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x100002a3, 8), (const, 0x0, 1)` | Direct function call |
| 211 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x48130c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x48130c` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x481318` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x100002ab, 8), (const, 0x0, 1)` | Direct function call |
| 226 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x481318` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x481318` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x481318` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x481318` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x481318` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x481318` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x481318` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x481324` | **CALL** | `` | `(ram, 0x326f40, 8), (unique, 0x100002b3, 8), (const, 0x0, 1)` | Direct function call |
| 241 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x481324` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x481324` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x481324` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x481324` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x481324` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x481324` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x481324` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x481328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 256 | `0x481328` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x481328` | **MULTIEQUAL** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x481328` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x481328` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x481328` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x481328` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x481328` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x481328` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x481328` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x100001b3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x481328` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000233, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x48132c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 272 | `0x48132c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 273 | `0x48132c` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x48132c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x48132c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x48132c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x1000012b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x48132c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x100001c3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x48132c` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x100001d3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x48132c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000243, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x48132c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000253, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x48133c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5100, 4), (register, 0x5060, 4)` | Floating-point addition |
| 282 | `0x481340` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 283 | `0x481348` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 284 | `0x48134c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (const, 0x3ee66666, 4)` | Floating-point multiplication |
| 285 | `0x48134c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 286 | `0x481354` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 287 | `0x481358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 288 | `0x481358` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x48135c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | Floating-point absolute value |
| 290 | `0x481360` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3e6147ae, 4)` | Floating-point multiplication |
| 291 | `0x481360` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 292 | `0x481364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (register, 0x5020, 4)` | Store value to memory address |
| 293 | `0x481364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 294 | `0x481364` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x481364` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x481364` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x481364` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x481364` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x481364` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x481364` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x481364` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x481364` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x481364` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x481364` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x481364` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x481364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x481364` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x481364` | **CAST** | `(unique, 0x100002d3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 309 | `0x481364` | **CAST** | `(unique, 0x100002db, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 310 | `0x481368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 311 | `0x481368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (register, 0x5040, 4)` | Store value to memory address |
| 312 | `0x481368` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x481368` | **INDIRECT** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x481368` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x481368` | **INDIRECT** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x481368` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x481368` | **INDIRECT** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x481368` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x481368` | **INDIRECT** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x481368` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x481368` | **INDIRECT** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x481368` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x481368` | **INDIRECT** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x481368` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x481368` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x481368` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x481368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001e3, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x481368` | **CAST** | `(unique, 0x100002e3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 329 | `0x481368` | **CAST** | `(unique, 0x100002eb, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 330 | `0x481388` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 331 | `0x481388` | **COPY** | `(ram, 0x9d2360, 8)` | `(ram, 0x9d2360, 8)` | Direct copy/assignment of a value |
| 332 | `0x481388` | **COPY** | `(ram, 0x9d2368, 8)` | `(ram, 0x9d2368, 8)` | Direct copy/assignment of a value |
| 333 | `0x481388` | **COPY** | `(ram, 0x9d2370, 8)` | `(ram, 0x9d2370, 8)` | Direct copy/assignment of a value |
| 334 | `0x481388` | **COPY** | `(ram, 0x9d2378, 8)` | `(ram, 0x9d2378, 8)` | Direct copy/assignment of a value |
| 335 | `0x481388` | **COPY** | `(ram, 0x9d2380, 8)` | `(ram, 0x9d2380, 8)` | Direct copy/assignment of a value |
| 336 | `0x481388` | **COPY** | `(ram, 0x9d2388, 8)` | `(ram, 0x9d2388, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_05 | (unique, 0x100002c3, 8) | ? | — | 224 | 1494 | 1270 |
| bVar1 | (register, 0x4000, 1) | ? | — | 227 | 232 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 235 | 240 | 5 |
| this | (register, 0x4000, 8) | ? | — | 1424 | 1449 | 25 |
| this_03 | (unique, 0x100002b3, 8) | ? | — | 210 | 1492 | 1282 |
| this_04 | (unique, 0x100002bb, 8) | ? | — | 220 | 1493 | 1273 |
| fVar4 | (register, 0x5080, 4) | ? | — | 268 | 298 | 30 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 293 | 338 | 45 |
| fVar2 | (register, 0x5000, 4) | ? | — | 262 | 315 | 53 |
| fVar3 | (register, 0x5060, 4) | ? | — | 280 | 298 | 18 |
| fVar6 | (register, 0x5000, 4) | ? | — | 315 | 340 | 25 |
| fVar6 | (register, 0x5100, 4) | ? | — | 105 | 314 | 209 |
| local_60 | (unique, 0x100002cb, 4) | ? | — | 1115 | 1495 | 380 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1115 | 1116 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1116 | 1117 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1117 | 1118 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1118 | 1119 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1119 | 1120 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1120 | 1121 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1121 | 1128 | 7 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1122 | 1128 | 6 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1123 | 1128 | 5 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1123 | 1124 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1124 | 1125 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1125 | 1126 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1126 | 1126 | 0 |
| local_70 | (register, 0x5000, 4) | ? | — | 150 | 1495 | 1345 |
| local_70 | (register, 0x5080, 4) | ? | — | 82 | 150 | 68 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1059 | 1060 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1060 | 1061 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1061 | 1062 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1062 | 1063 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1063 | 1064 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1064 | 1065 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1065 | 1072 | 7 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1066 | 1072 | 6 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1067 | 1072 | 5 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1067 | 1068 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1068 | 1069 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1069 | 1070 | 1 |
| local_70 | (stack, 0xffffffffffffff94, 4) | ? | — | 1070 | 1070 | 0 |
| this_01 | (unique, 0x100002a3, 8) | ? | — | 196 | 1490 | 1294 |
| this_02 | (unique, 0x100002ab, 8) | ? | — | 206 | 1491 | 1285 |
| this_00 | (unique, 0x1000029b, 8) | ? | — | 245 | 1489 | 1244 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionGang * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa4, 4) | 0x4812f8 | INDIRECT@0x481300 |
| local_70 | (stack, 0xffffffffffffff94, 4) | 0x4812f8 | INDIRECT@0x481300 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 115

## Decompiler AST

Nodes: 685 | Edges: 684

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4811dc | — |
| block_1 | BlockNode | B1 | 0x481270 | — |
| block_2 | BlockNode | B2 | 0x481278 | — |
| block_3 | BlockNode | B3 | 0x481280 | — |
| block_4 | BlockNode | B4 | 0x481288 | — |
| block_5 | BlockNode | B5 | 0x481290 | — |
| block_6 | BlockNode | B6 | 0x481298 | — |
| block_7 | BlockNode | B7 | 0x4812ec | — |
| block_8 | BlockNode | B8 | 0x4812f8 | — |
| block_9 | BlockNode | B9 | 0x481328 | — |
| stmt_0 | StmtNode | assignment | 0x4811dc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4811dc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4811dc | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4811dc | 3 |
| expr_7 | ExprNode | (unique, 0x1000029b, 8) (ram, 0x9d2360, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4811dc | 4 |
| expr_9 | ExprNode | (unique, 0x100002a3, 8) (ram, 0x9d2368, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4811dc | 5 |
| expr_11 | ExprNode | (unique, 0x100002ab, 8) (ram, 0x9d2370, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4811dc | 6 |
| expr_13 | ExprNode | (unique, 0x100002b3, 8) (ram, 0x9d2378, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4811dc | 7 |
| expr_15 | ExprNode | (unique, 0x100002bb, 8) (ram, 0x9d2380, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4811dc | 8 |
| expr_17 | ExprNode | (unique, 0x100002c3, 8) (ram, 0x9d2388, 8) | — | — |
| stmt_18 | StmtNode | load | 0x481200 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_20 | StmtNode | load | 0x481200 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x481200 | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x481200 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x481200 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x481200 | 14 |
| expr_29 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x481200 | 15 |
| expr_31 | ExprNode | (unique, 0x10000173, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x481200 | 16 |
| expr_33 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000163, 8), (const, 0x2c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x481200 | 17 |
| expr_35 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000173, 8), (const, 0x2c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x481200 | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x481204 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x481204 | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x481204 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x481204 | 22 |
| expr_45 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x481204 | 23 |
| expr_47 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x481204 | 24 |
| expr_49 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x481204 | 25 |
| expr_51 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000183, 8), (const, 0x2c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x481204 | 26 |
| expr_53 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000193, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x481204 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000020b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x481204 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000021b, 8), (const, 0xc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x481214 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48121c | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x481224 | 31 |
| expr_63 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48122c | 32 |
| expr_65 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x481230 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x481238 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x48123c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x481240 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x481244 | 37 |
| expr_75 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5100, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48124c | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x481250 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x481258 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x481260 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48126c | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2360, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x48126c | 43 |
| expr_87 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x481274 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2368, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x481274 | 45 |
| expr_91 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48127c | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2370, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x48127c | 47 |
| expr_95 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x481284 | 48 |
| expr_97 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2378, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x481284 | 49 |
| expr_99 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x48128c | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2388, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x48128c | 51 |
| expr_103 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x481294 | 52 |
| expr_105 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2380, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x481294 | 53 |
| expr_107 | ExprNode | None (ram, 0x481328, 1), (unique, 0x31600, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x481298 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_110 | StmtNode | call | 0x4812a0 | 55 |
| expr_111 | ExprNode | None (ram, 0x31e610, 8), (ram, 0x9d2360, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4812a0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5040, 4), (const, 0xc0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4812a0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0xc0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4812a0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0xc0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4812a0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0xc0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4812a0 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xc0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4812a0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100002cb, 4), (const, 0xc0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4812a0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5000, 4), (const, 0xc0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4812a0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffac, 4) (unique, 0x100002cf, 4), (const, 0xc0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4812a0 | 64 |
| expr_129 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xc0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4812a0 | 65 |
| expr_131 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xc0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4812a0 | 66 |
| expr_133 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xc0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4812a0 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xc0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4812a0 | 68 |
| expr_137 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xc0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4812a0 | 69 |
| expr_139 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xc0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4812a0 | 70 |
| expr_141 | ExprNode | (unique, 0x100002cb, 4) (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4812a0 | 71 |
| expr_143 | ExprNode | (unique, 0x100002cf, 4) (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4812ac | 72 |
| expr_145 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x100002a3, 8), (register, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4812ac | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4812ac | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4812ac | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4812ac | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4812ac | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4812ac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4812ac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4812ac | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4812ac | 81 |
| expr_163 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xc4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4812ac | 82 |
| expr_165 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xc4, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4812ac | 83 |
| expr_167 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xc4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4812ac | 84 |
| expr_169 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xc4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4812ac | 85 |
| expr_171 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xc4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4812ac | 86 |
| expr_173 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xc4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4812b0 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x4812b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x100002ab, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4812b8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4812b8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4812b8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4812b8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4812b8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xce, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4812b8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xce, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4812b8 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4812b8 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xce, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4812b8 | 97 |
| expr_195 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4812b8 | 98 |
| expr_197 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xce, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4812b8 | 99 |
| expr_199 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xce, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4812b8 | 100 |
| expr_201 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xce, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4812b8 | 101 |
| expr_203 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xce, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4812b8 | 102 |
| expr_205 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xce, 4) | — | — |
| stmt_206 | StmtNode | call | 0x4812c4 | 103 |
| expr_207 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x100002b3, 8), (register, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4812c4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xd2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4812c4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xd2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4812c4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4812c4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4812c4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4812c4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4812c4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4812c4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xd2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4812c4 | 112 |
| expr_225 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xd2, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4812c4 | 113 |
| expr_227 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xd2, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4812c4 | 114 |
| expr_229 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xd2, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4812c4 | 115 |
| expr_231 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xd2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4812c4 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xd2, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4812c4 | 117 |
| expr_235 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xd2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4812c8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x4812d0 | 119 |
| expr_239 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x100002bb, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4812d0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4812d0 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xdc, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4812d0 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4812d0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4812d0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4812d0 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4812d0 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4812d0 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xdc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4812d0 | 128 |
| expr_257 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xdc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4812d0 | 129 |
| expr_259 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xdc, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4812d0 | 130 |
| expr_261 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xdc, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4812d0 | 131 |
| expr_263 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xdc, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4812d0 | 132 |
| expr_265 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xdc, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4812d0 | 133 |
| expr_267 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xdc, 4) | — | — |
| stmt_268 | StmtNode | call | 0x4812dc | 134 |
| expr_269 | ExprNode | None (ram, 0x31e610, 8), (unique, 0x100002c3, 8), (register, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4812dc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4812dc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4812dc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4812dc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4812dc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4812dc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4812dc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4812dc | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4812dc | 143 |
| expr_287 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xe0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4812dc | 144 |
| expr_289 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xe0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4812dc | 145 |
| expr_291 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xe0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4812dc | 146 |
| expr_293 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xe0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4812dc | 147 |
| expr_295 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xe0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4812dc | 148 |
| expr_297 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xe0, 4) | — | — |
| stmt_298 | StmtNode | call | 0x4812e4 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (unique, 0x100002c3, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4812e4 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4812e4 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4812e4 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4812e4 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4812e4 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xe3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4812e4 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xe3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4812e4 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4812e4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xe3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4812e4 | 158 |
| expr_317 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xe3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4812e4 | 159 |
| expr_319 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xe3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4812e4 | 160 |
| expr_321 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xe3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4812e4 | 161 |
| expr_323 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xe3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4812e4 | 162 |
| expr_325 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xe3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4812e4 | 163 |
| expr_327 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xe3, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4812e8 | 164 |
| expr_329 | ExprNode | None (ram, 0x4812f8, 1), (register, 0x4000, 1) | — | — |
| stmt_330 | StmtNode | call | 0x4812f0 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x32fbe0, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4812f0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xeb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4812f0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xeb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4812f0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4812f0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4812f0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4812f0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4812f0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4812f0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xeb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4812f0 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xeb, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4812f0 | 175 |
| expr_351 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xeb, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4812f0 | 176 |
| expr_353 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xeb, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4812f0 | 177 |
| expr_355 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xeb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4812f0 | 178 |
| expr_357 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xeb, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4812f0 | 179 |
| expr_359 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xeb, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4812f4 | 180 |
| expr_361 | ExprNode | None (ram, 0x481328, 1), (register, 0x4000, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4812f8 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4812f8 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x4812f8 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x4812f8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x4812f8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x4812f8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x4812f8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x4812f8 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x4812f8 | 189 |
| expr_379 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4812f8 | 190 |
| expr_381 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4812f8 | 191 |
| expr_383 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4812f8 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4812f8 | 193 |
| expr_387 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4812f8 | 194 |
| expr_389 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | — | — |
| stmt_390 | StmtNode | call | 0x481300 | 195 |
| expr_391 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x1000029b, 8), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x481300 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf5, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x481300 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x481300 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x481300 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x481300 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x481300 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x481300 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x481300 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xf5, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x481300 | 204 |
| expr_409 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xf5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x481300 | 205 |
| expr_411 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xf5, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x481300 | 206 |
| expr_413 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xf5, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x481300 | 207 |
| expr_415 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xf5, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x481300 | 208 |
| expr_417 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xf5, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x481300 | 209 |
| expr_419 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xf5, 4) | — | — |
| stmt_420 | StmtNode | call | 0x48130c | 210 |
| expr_421 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x100002a3, 8), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x48130c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x48130c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x48130c | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x48130c | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x48130c | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x48130c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x48130c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x48130c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x48130c | 219 |
| expr_439 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xfa, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x48130c | 220 |
| expr_441 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xfa, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x48130c | 221 |
| expr_443 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xfa, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x48130c | 222 |
| expr_445 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xfa, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x48130c | 223 |
| expr_447 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xfa, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x48130c | 224 |
| expr_449 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xfa, 4) | — | — |
| stmt_450 | StmtNode | call | 0x481318 | 225 |
| expr_451 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x100002ab, 8), (const, 0x0, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x481318 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xff, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x481318 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xff, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x481318 | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x481318 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x481318 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x481318 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x481318 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x481318 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x481318 | 234 |
| expr_469 | ExprNode | (ram, 0x9d2360, 8) (ram, 0x9d2360, 8), (const, 0xff, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x481318 | 235 |
| expr_471 | ExprNode | (ram, 0x9d2368, 8) (ram, 0x9d2368, 8), (const, 0xff, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x481318 | 236 |
| expr_473 | ExprNode | (ram, 0x9d2370, 8) (ram, 0x9d2370, 8), (const, 0xff, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x481318 | 237 |
| expr_475 | ExprNode | (ram, 0x9d2378, 8) (ram, 0x9d2378, 8), (const, 0xff, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x481318 | 238 |
| expr_477 | ExprNode | (ram, 0x9d2380, 8) (ram, 0x9d2380, 8), (const, 0xff, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x481318 | 239 |
| expr_479 | ExprNode | (ram, 0x9d2388, 8) (ram, 0x9d2388, 8), (const, 0xff, 4) | — | — |
| stmt_480 | StmtNode | call | 0x481324 | 240 |
| expr_481 | ExprNode | None (ram, 0x326f40, 8), (unique, 0x100002b3, 8), (const, 0x0, 1) | — | — |
| stmt_482 | StmtNode | assignment | 0x481324 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x481324 | 242 |
| expr_485 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x481324 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x481324 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4811dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4811dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x4811dc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 3 | 0x4811dc | (unique, 0x1000029b, 8) = copy((ram, 0x9d2360, 8)) | (unique, 0x1000029b, 8) | (ram, 0x9d2360, 8) | inferred |
| 4 | 0x4811dc | (unique, 0x100002a3, 8) = copy((ram, 0x9d2368, 8)) | (unique, 0x100002a3, 8) | (ram, 0x9d2368, 8) | inferred |
| 5 | 0x4811dc | (unique, 0x100002ab, 8) = copy((ram, 0x9d2370, 8)) | (unique, 0x100002ab, 8) | (ram, 0x9d2370, 8) | inferred |
| 6 | 0x4811dc | (unique, 0x100002b3, 8) = copy((ram, 0x9d2378, 8)) | (unique, 0x100002b3, 8) | (ram, 0x9d2378, 8) | inferred |
| 7 | 0x4811dc | (unique, 0x100002bb, 8) = copy((ram, 0x9d2380, 8)) | (unique, 0x100002bb, 8) | (ram, 0x9d2380, 8) | inferred |
| 8 | 0x4811dc | (unique, 0x100002c3, 8) = copy((ram, 0x9d2388, 8)) | (unique, 0x100002c3, 8) | (ram, 0x9d2388, 8) | inferred |
| 9 | 0x481200 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 10 | 0x481200 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 11 | 0x481200 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x481200 | (unique, 0x100000a3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 13 | 0x481200 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x481200 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 15 | 0x481200 | (unique, 0x10000173, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 16 | 0x481200 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000163, 8), (const, 0x2c, 8) | inferred |
| 17 | 0x481200 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x2c, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000173, 8), (const, 0x2c, 8) | inferred |
| 18 | 0x481200 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | inferred |
| 19 | 0x481204 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x481204 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 21 | 0x481204 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x481204 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x481204 | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 24 | 0x481204 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 25 | 0x481204 | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x2c, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000183, 8), (const, 0x2c, 8) | inferred |
| 26 | 0x481204 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x2c, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000193, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x481204 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000020b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x481204 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000021b, 8), (const, 0xc, 8) | inferred |
| 29 | 0x481214 | (register, 0x50a0, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x48121c | (register, 0x50a0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 31 | 0x481224 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3ecccccd, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3ecccccd, 4) | inferred |
| 32 | 0x48122c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 33 | 0x481230 | (register, 0x5060, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 34 | 0x481238 | (register, 0x5100, 4) = float_mult((register, 0x5060, 4), (const, 0x3d4ccccd, 4)) | (register, 0x5100, 4) | (register, 0x5060, 4), (const, 0x3d4ccccd, 4) | inferred |
| 35 | 0x48123c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x481240 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5100, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 37 | 0x481244 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 38 | 0x48124c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x481250 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 40 | 0x481258 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 41 | 0x481260 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x48126c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2360, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2360, 8), (const, 0x0, 8) | inferred |
| 43 | 0x48126c | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x481274 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2368, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2368, 8), (const, 0x0, 8) | inferred |
| 45 | 0x481274 | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x48127c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2370, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2370, 8), (const, 0x0, 8) | inferred |
| 47 | 0x48127c | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x481284 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2378, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2378, 8), (const, 0x0, 8) | inferred |
| 49 | 0x481284 | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 50 | 0x48128c | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2388, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2388, 8), (const, 0x0, 8) | inferred |
| 51 | 0x48128c | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x481294 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2380, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2380, 8), (const, 0x0, 8) | inferred |
| 53 | 0x481294 | if ((unique, 0x31600, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (unique, 0x31600, 1) | inferred |
| 54 | 0x481298 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 55 | 0x4812a0 | (ram, 0x31e610, 8)((ram, 0x9d2360, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e610, 8), (ram, 0x9d2360, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x4812a0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5040, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5040, 4), (const, 0xc0, 4) | inferred |
| 57 | 0x4812a0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0xc0, 4) | inferred |
| 58 | 0x4812a0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0xc0, 4) | inferred |
| 59 | 0x4812a0 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0xc0, 4) | inferred |
| 60 | 0x4812a0 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xc0, 4) | inferred |
| 61 | 0x4812a0 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100002cb, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100002cb, 4), (const, 0xc0, 4) | inferred |
| 62 | 0x4812a0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5000, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5000, 4), (const, 0xc0, 4) | inferred |
| 63 | 0x4812a0 | (stack, 0xffffffffffffffac, 4) = indirect((unique, 0x100002cf, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffffac, 4) | (unique, 0x100002cf, 4), (const, 0xc0, 4) | inferred |
| 64 | 0x4812a0 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xc0, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xc0, 4) | inferred |
| 65 | 0x4812a0 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xc0, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xc0, 4) | inferred |
| 66 | 0x4812a0 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xc0, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xc0, 4) | inferred |
| 67 | 0x4812a0 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xc0, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xc0, 4) | inferred |
| 68 | 0x4812a0 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xc0, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xc0, 4) | inferred |
| 69 | 0x4812a0 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xc0, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xc0, 4) | inferred |
| 70 | 0x4812a0 | (unique, 0x100002cb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002cb, 4) | (register, 0x5000, 4) | inferred |
| 71 | 0x4812a0 | (unique, 0x100002cf, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002cf, 4) | (register, 0x5020, 4) | inferred |
| 72 | 0x4812ac | (ram, 0x31e610, 8)((unique, 0x100002a3, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100002a3, 8), (register, 0x8, 8) | inferred |
| 73 | 0x4812ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xc4, 4) | inferred |
| 74 | 0x4812ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xc4, 4) | inferred |
| 75 | 0x4812ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc4, 4) | inferred |
| 76 | 0x4812ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xc4, 4) | inferred |
| 77 | 0x4812ac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc4, 4) | inferred |
| 78 | 0x4812ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc4, 4) | inferred |
| 79 | 0x4812ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc4, 4) | inferred |
| 80 | 0x4812ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xc4, 4) | inferred |
| 81 | 0x4812ac | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xc4, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xc4, 4) | inferred |
| 82 | 0x4812ac | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xc4, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xc4, 4) | inferred |
| 83 | 0x4812ac | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xc4, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xc4, 4) | inferred |
| 84 | 0x4812ac | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xc4, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xc4, 4) | inferred |
| 85 | 0x4812ac | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xc4, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xc4, 4) | inferred |
| 86 | 0x4812ac | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xc4, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xc4, 4) | inferred |
| 87 | 0x4812b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 88 | 0x4812b8 | (ram, 0x31e610, 8)((unique, 0x100002ab, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100002ab, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x4812b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xce, 4) | inferred |
| 90 | 0x4812b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xce, 4) | inferred |
| 91 | 0x4812b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xce, 4) | inferred |
| 92 | 0x4812b8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xce, 4) | inferred |
| 93 | 0x4812b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xce, 4) | inferred |
| 94 | 0x4812b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xce, 4) | inferred |
| 95 | 0x4812b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xce, 4) | inferred |
| 96 | 0x4812b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xce, 4) | inferred |
| 97 | 0x4812b8 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xce, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xce, 4) | inferred |
| 98 | 0x4812b8 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xce, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xce, 4) | inferred |
| 99 | 0x4812b8 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xce, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xce, 4) | inferred |
| 100 | 0x4812b8 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xce, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xce, 4) | inferred |
| 101 | 0x4812b8 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xce, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xce, 4) | inferred |
| 102 | 0x4812b8 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xce, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xce, 4) | inferred |
| 103 | 0x4812c4 | (ram, 0x31e610, 8)((unique, 0x100002b3, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100002b3, 8), (register, 0x8, 8) | inferred |
| 104 | 0x4812c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd2, 4) | inferred |
| 105 | 0x4812c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd2, 4) | inferred |
| 106 | 0x4812c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd2, 4) | inferred |
| 107 | 0x4812c4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xd2, 4) | inferred |
| 108 | 0x4812c4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd2, 4) | inferred |
| 109 | 0x4812c4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd2, 4) | inferred |
| 110 | 0x4812c4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd2, 4) | inferred |
| 111 | 0x4812c4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xd2, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xd2, 4) | inferred |
| 112 | 0x4812c4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xd2, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xd2, 4) | inferred |
| 113 | 0x4812c4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xd2, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xd2, 4) | inferred |
| 114 | 0x4812c4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xd2, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xd2, 4) | inferred |
| 115 | 0x4812c4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xd2, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xd2, 4) | inferred |
| 116 | 0x4812c4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xd2, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xd2, 4) | inferred |
| 117 | 0x4812c4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xd2, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xd2, 4) | inferred |
| 118 | 0x4812c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 119 | 0x4812d0 | (ram, 0x31e610, 8)((unique, 0x100002bb, 8), (unique, 0x23700, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100002bb, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x4812d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xdc, 4) | inferred |
| 121 | 0x4812d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xdc, 4) | inferred |
| 122 | 0x4812d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | inferred |
| 123 | 0x4812d0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xdc, 4) | inferred |
| 124 | 0x4812d0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | inferred |
| 125 | 0x4812d0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4) | inferred |
| 126 | 0x4812d0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | inferred |
| 127 | 0x4812d0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xdc, 4) | inferred |
| 128 | 0x4812d0 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xdc, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xdc, 4) | inferred |
| 129 | 0x4812d0 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xdc, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xdc, 4) | inferred |
| 130 | 0x4812d0 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xdc, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xdc, 4) | inferred |
| 131 | 0x4812d0 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xdc, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xdc, 4) | inferred |
| 132 | 0x4812d0 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xdc, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xdc, 4) | inferred |
| 133 | 0x4812d0 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xdc, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xdc, 4) | inferred |
| 134 | 0x4812dc | (ram, 0x31e610, 8)((unique, 0x100002c3, 8), (register, 0x8, 8)) |  | (ram, 0x31e610, 8), (unique, 0x100002c3, 8), (register, 0x8, 8) | inferred |
| 135 | 0x4812dc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe0, 4) | inferred |
| 136 | 0x4812dc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe0, 4) | inferred |
| 137 | 0x4812dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe0, 4) | inferred |
| 138 | 0x4812dc | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe0, 4) | inferred |
| 139 | 0x4812dc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe0, 4) | inferred |
| 140 | 0x4812dc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe0, 4) | inferred |
| 141 | 0x4812dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe0, 4) | inferred |
| 142 | 0x4812dc | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe0, 4) | inferred |
| 143 | 0x4812dc | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xe0, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xe0, 4) | inferred |
| 144 | 0x4812dc | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xe0, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xe0, 4) | inferred |
| 145 | 0x4812dc | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xe0, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xe0, 4) | inferred |
| 146 | 0x4812dc | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xe0, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xe0, 4) | inferred |
| 147 | 0x4812dc | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xe0, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xe0, 4) | inferred |
| 148 | 0x4812dc | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xe0, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xe0, 4) | inferred |
| 149 | 0x4812e4 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((unique, 0x100002c3, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (unique, 0x100002c3, 8) | inferred |
| 150 | 0x4812e4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xe3, 4) | inferred |
| 151 | 0x4812e4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xe3, 4) | inferred |
| 152 | 0x4812e4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | inferred |
| 153 | 0x4812e4 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4) | inferred |
| 154 | 0x4812e4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xe3, 4) | inferred |
| 155 | 0x4812e4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xe3, 4) | inferred |
| 156 | 0x4812e4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xe3, 4) | inferred |
| 157 | 0x4812e4 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xe3, 4) | inferred |
| 158 | 0x4812e4 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xe3, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xe3, 4) | inferred |
| 159 | 0x4812e4 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xe3, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xe3, 4) | inferred |
| 160 | 0x4812e4 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xe3, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xe3, 4) | inferred |
| 161 | 0x4812e4 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xe3, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xe3, 4) | inferred |
| 162 | 0x4812e4 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xe3, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xe3, 4) | inferred |
| 163 | 0x4812e4 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xe3, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xe3, 4) | inferred |
| 164 | 0x4812e8 | if ((register, 0x4000, 1)) goto (ram, 0x4812f8, 1) |  | (ram, 0x4812f8, 1), (register, 0x4000, 1) | inferred |
| 165 | 0x4812f0 | (register, 0x4000, 1) = (ram, 0x32fbe0, 8)((unique, 0x100002bb, 8)) | (register, 0x4000, 1) | (ram, 0x32fbe0, 8), (unique, 0x100002bb, 8) | inferred |
| 166 | 0x4812f0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xeb, 4) | inferred |
| 167 | 0x4812f0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xeb, 4) | inferred |
| 168 | 0x4812f0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xeb, 4) | inferred |
| 169 | 0x4812f0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xeb, 4) | inferred |
| 170 | 0x4812f0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xeb, 4) | inferred |
| 171 | 0x4812f0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xeb, 4) | inferred |
| 172 | 0x4812f0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xeb, 4) | inferred |
| 173 | 0x4812f0 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xeb, 4) | inferred |
| 174 | 0x4812f0 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xeb, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xeb, 4) | inferred |
| 175 | 0x4812f0 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xeb, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xeb, 4) | inferred |
| 176 | 0x4812f0 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xeb, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xeb, 4) | inferred |
| 177 | 0x4812f0 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xeb, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xeb, 4) | inferred |
| 178 | 0x4812f0 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xeb, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xeb, 4) | inferred |
| 179 | 0x4812f0 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xeb, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xeb, 4) | inferred |
| 180 | 0x4812f4 | if ((register, 0x4000, 1)) goto (ram, 0x481328, 1) |  | (ram, 0x481328, 1), (register, 0x4000, 1) | inferred |
| 181 | 0x4812f8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 182 | 0x4812f8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 183 | 0x4812f8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 184 | 0x4812f8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 185 | 0x4812f8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 186 | 0x4812f8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 187 | 0x4812f8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 188 | 0x4812f8 | (stack, 0xffffffffffffffac, 4) = phi((stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffac, 4) | inferred |
| 189 | 0x4812f8 | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8) | inferred |
| 190 | 0x4812f8 | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8) | inferred |
| 191 | 0x4812f8 | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8) | inferred |
| 192 | 0x4812f8 | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8) | inferred |
| 193 | 0x4812f8 | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8) | inferred |
| 194 | 0x4812f8 | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8) | inferred |
| 195 | 0x481300 | (ram, 0x326f40, 8)((unique, 0x1000029b, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x1000029b, 8), (const, 0x0, 1) | inferred |
| 196 | 0x481300 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf5, 4) | inferred |
| 197 | 0x481300 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | inferred |
| 198 | 0x481300 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | inferred |
| 199 | 0x481300 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xf5, 4) | inferred |
| 200 | 0x481300 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | inferred |
| 201 | 0x481300 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | inferred |
| 202 | 0x481300 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 203 | 0x481300 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xf5, 4) | inferred |
| 204 | 0x481300 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xf5, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xf5, 4) | inferred |
| 205 | 0x481300 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xf5, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xf5, 4) | inferred |
| 206 | 0x481300 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xf5, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xf5, 4) | inferred |
| 207 | 0x481300 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xf5, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xf5, 4) | inferred |
| 208 | 0x481300 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xf5, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xf5, 4) | inferred |
| 209 | 0x481300 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xf5, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xf5, 4) | inferred |
| 210 | 0x48130c | (ram, 0x326f40, 8)((unique, 0x100002a3, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x100002a3, 8), (const, 0x0, 1) | inferred |
| 211 | 0x48130c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xfa, 4) | inferred |
| 212 | 0x48130c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xfa, 4) | inferred |
| 213 | 0x48130c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xfa, 4) | inferred |
| 214 | 0x48130c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xfa, 4) | inferred |
| 215 | 0x48130c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xfa, 4) | inferred |
| 216 | 0x48130c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xfa, 4) | inferred |
| 217 | 0x48130c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xfa, 4) | inferred |
| 218 | 0x48130c | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xfa, 4) | inferred |
| 219 | 0x48130c | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xfa, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xfa, 4) | inferred |
| 220 | 0x48130c | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xfa, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xfa, 4) | inferred |
| 221 | 0x48130c | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xfa, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xfa, 4) | inferred |
| 222 | 0x48130c | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xfa, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xfa, 4) | inferred |
| 223 | 0x48130c | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xfa, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xfa, 4) | inferred |
| 224 | 0x48130c | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xfa, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xfa, 4) | inferred |
| 225 | 0x481318 | (ram, 0x326f40, 8)((unique, 0x100002ab, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x100002ab, 8), (const, 0x0, 1) | inferred |
| 226 | 0x481318 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xff, 4) | inferred |
| 227 | 0x481318 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xff, 4) | inferred |
| 228 | 0x481318 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xff, 4) | inferred |
| 229 | 0x481318 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xff, 4) | inferred |
| 230 | 0x481318 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xff, 4) | inferred |
| 231 | 0x481318 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xff, 4) | inferred |
| 232 | 0x481318 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xff, 4) | inferred |
| 233 | 0x481318 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0xff, 4) | inferred |
| 234 | 0x481318 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0xff, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0xff, 4) | inferred |
| 235 | 0x481318 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0xff, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0xff, 4) | inferred |
| 236 | 0x481318 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0xff, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0xff, 4) | inferred |
| 237 | 0x481318 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0xff, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0xff, 4) | inferred |
| 238 | 0x481318 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0xff, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0xff, 4) | inferred |
| 239 | 0x481318 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0xff, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0xff, 4) | inferred |
| 240 | 0x481324 | (ram, 0x326f40, 8)((unique, 0x100002b3, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (unique, 0x100002b3, 8), (const, 0x0, 1) | inferred |
| 241 | 0x481324 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x104, 4) | inferred |
| 242 | 0x481324 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x104, 4) | inferred |
| 243 | 0x481324 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x104, 4) | inferred |
| 244 | 0x481324 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x104, 4) | inferred |
| 245 | 0x481324 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x104, 4) | inferred |
| 246 | 0x481324 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x104, 4) | inferred |
| 247 | 0x481324 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x104, 4) | inferred |
| 248 | 0x481324 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x104, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x104, 4) | inferred |
| 249 | 0x481324 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x104, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x104, 4) | inferred |
| 250 | 0x481324 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x104, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x104, 4) | inferred |
| 251 | 0x481324 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x104, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x104, 4) | inferred |
| 252 | 0x481324 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x104, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x104, 4) | inferred |
| 253 | 0x481324 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x104, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x104, 4) | inferred |
| 254 | 0x481324 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x104, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x104, 4) | inferred |
| 255 | 0x481328 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 256 | 0x481328 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x481328 | (ram, 0x9d2360, 8) = phi((ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0x9d2360, 8), (ram, 0... | inferred |
| 258 | 0x481328 | (ram, 0x9d2368, 8) = phi((ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0x9d2368, 8), (ram, 0... | inferred |
| 259 | 0x481328 | (ram, 0x9d2370, 8) = phi((ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0x9d2370, 8), (ram, 0... | inferred |
| 260 | 0x481328 | (ram, 0x9d2378, 8) = phi((ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0x9d2378, 8), (ram, 0... | inferred |
| 261 | 0x481328 | (ram, 0x9d2380, 8) = phi((ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0x9d2380, 8), (ram, 0... | inferred |
| 262 | 0x481328 | (ram, 0x9d2388, 8) = phi((ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0x9d2388, 8), (ram, 0... | inferred |
| 263 | 0x481328 | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x481328 | (unique, 0x10000103, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 265 | 0x481328 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x481328 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 267 | 0x481328 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 268 | 0x481328 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x2c, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a3, 8), (const, 0x2c, 8) | inferred |
| 269 | 0x481328 | (unique, 0x10000233, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x2c, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001b3, 8), (const, 0x2c, 8) | inferred |
| 270 | 0x481328 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000233, 8), (const, 0x4, 8) | inferred |
| 271 | 0x48132c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 272 | 0x48132c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 273 | 0x48132c | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x48132c | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x48132c | (unique, 0x100001c3, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 276 | 0x48132c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x1000012b, 8), (const, 0x0, 8) | inferred |
| 277 | 0x48132c | (unique, 0x10000243, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x2c, 8)) | (unique, 0x10000243, 8) | (unique, 0x100001c3, 8), (const, 0x2c, 8) | inferred |
| 278 | 0x48132c | (unique, 0x10000253, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x2c, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001d3, 8), (const, 0x2c, 8) | inferred |
| 279 | 0x48132c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000243, 8), (const, 0x8, 8) | inferred |
| 280 | 0x48132c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000253, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000253, 8), (const, 0xc, 8) | inferred |
| 281 | 0x48133c | (register, 0x50a0, 4) = float_add((register, 0x5100, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5100, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x481340 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 283 | 0x481348 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 284 | 0x48134c | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (const, 0x3ee66666, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (const, 0x3ee66666, 4) | inferred |
| 285 | 0x48134c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 286 | 0x481354 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 287 | 0x481358 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 288 | 0x481358 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x48135c | (register, 0x5040, 4) = float_abs((register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4) | inferred |
| 290 | 0x481360 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3e6147ae, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3e6147ae, 4) | inferred |
| 291 | 0x481360 | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 292 | 0x481364 | *((unique, 0x100002d3, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (register, 0x5020, 4) | exact |
| 293 | 0x481364 | *((unique, 0x100002db, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x50a0, 4) | exact |
| 294 | 0x481364 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x150, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x150, 4) | inferred |
| 295 | 0x481364 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x152, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x152, 4) | inferred |
| 296 | 0x481364 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x150, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x150, 4) | inferred |
| 297 | 0x481364 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x152, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x152, 4) | inferred |
| 298 | 0x481364 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x150, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x150, 4) | inferred |
| 299 | 0x481364 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x152, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x152, 4) | inferred |
| 300 | 0x481364 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x150, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x150, 4) | inferred |
| 301 | 0x481364 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x152, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x152, 4) | inferred |
| 302 | 0x481364 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x150, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x150, 4) | inferred |
| 303 | 0x481364 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x152, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x152, 4) | inferred |
| 304 | 0x481364 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x150, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x150, 4) | inferred |
| 305 | 0x481364 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x152, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x152, 4) | inferred |
| 306 | 0x481364 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 307 | 0x481364 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 308 | 0x481364 | (unique, 0x100002d3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002d3, 8) | (unique, 0xef00, 8) | inferred |
| 309 | 0x481364 | (unique, 0x100002db, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100002db, 8) | (unique, 0x282500, 8) | inferred |
| 310 | 0x481368 | *((unique, 0x100002e3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (register, 0x5000, 4) | exact |
| 311 | 0x481368 | *((unique, 0x100002eb, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (register, 0x5040, 4) | exact |
| 312 | 0x481368 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x154, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x154, 4) | inferred |
| 313 | 0x481368 | (ram, 0x9d2360, 8) = indirect((ram, 0x9d2360, 8), (const, 0x156, 4)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8), (const, 0x156, 4) | inferred |
| 314 | 0x481368 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x154, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x154, 4) | inferred |
| 315 | 0x481368 | (ram, 0x9d2368, 8) = indirect((ram, 0x9d2368, 8), (const, 0x156, 4)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8), (const, 0x156, 4) | inferred |
| 316 | 0x481368 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x154, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x154, 4) | inferred |
| 317 | 0x481368 | (ram, 0x9d2370, 8) = indirect((ram, 0x9d2370, 8), (const, 0x156, 4)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8), (const, 0x156, 4) | inferred |
| 318 | 0x481368 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x154, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x154, 4) | inferred |
| 319 | 0x481368 | (ram, 0x9d2378, 8) = indirect((ram, 0x9d2378, 8), (const, 0x156, 4)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8), (const, 0x156, 4) | inferred |
| 320 | 0x481368 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x154, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x154, 4) | inferred |
| 321 | 0x481368 | (ram, 0x9d2380, 8) = indirect((ram, 0x9d2380, 8), (const, 0x156, 4)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8), (const, 0x156, 4) | inferred |
| 322 | 0x481368 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x154, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x154, 4) | inferred |
| 323 | 0x481368 | (ram, 0x9d2388, 8) = indirect((ram, 0x9d2388, 8), (const, 0x156, 4)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8), (const, 0x156, 4) | inferred |
| 324 | 0x481368 | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 325 | 0x481368 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 326 | 0x481368 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 327 | 0x481368 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0xa4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001e3, 8), (const, 0xa4, 8) | inferred |
| 328 | 0x481368 | (unique, 0x100002e3, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002e3, 8) | (unique, 0xef00, 8) | inferred |
| 329 | 0x481368 | (unique, 0x100002eb, 8) = cast((unique, 0x282500, 8)) | (unique, 0x100002eb, 8) | (unique, 0x282500, 8) | inferred |
| 330 | 0x481388 | return  |  | (const, 0x0, 8) | inferred |
| 331 | 0x481388 | (ram, 0x9d2360, 8) = copy((ram, 0x9d2360, 8)) | (ram, 0x9d2360, 8) | (ram, 0x9d2360, 8) | inferred |
| 332 | 0x481388 | (ram, 0x9d2368, 8) = copy((ram, 0x9d2368, 8)) | (ram, 0x9d2368, 8) | (ram, 0x9d2368, 8) | inferred |
| 333 | 0x481388 | (ram, 0x9d2370, 8) = copy((ram, 0x9d2370, 8)) | (ram, 0x9d2370, 8) | (ram, 0x9d2370, 8) | inferred |
| 334 | 0x481388 | (ram, 0x9d2378, 8) = copy((ram, 0x9d2378, 8)) | (ram, 0x9d2378, 8) | (ram, 0x9d2378, 8) | inferred |
| 335 | 0x481388 | (ram, 0x9d2380, 8) = copy((ram, 0x9d2380, 8)) | (ram, 0x9d2380, 8) | (ram, 0x9d2380, 8) | inferred |
| 336 | 0x481388 | (ram, 0x9d2388, 8) = copy((ram, 0x9d2388, 8)) | (ram, 0x9d2388, 8) | (ram, 0x9d2388, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4811dc\n0x48126c"]
    BB1["Block 1\n0x481270\n0x481274"]
    BB2["Block 2\n0x481278\n0x48127c"]
    BB3["Block 3\n0x481280\n0x481284"]
    BB4["Block 4\n0x481288\n0x48128c"]
    BB5["Block 5\n0x481290\n0x481294"]
    BB6["Block 6\n0x481298\n0x4812e8"]
    BB7["Block 7\n0x4812ec\n0x4812f4"]
    BB8["Block 8\n0x4812f8\n0x481324"]
    BB9["Block 9\n0x481328\n0x481388"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4811dc | 0x48126c | 0 | 2 |
| 1 | 0x481270 | 0x481274 | 1 | 2 |
| 2 | 0x481278 | 0x48127c | 1 | 2 |
| 3 | 0x481280 | 0x481284 | 1 | 2 |
| 4 | 0x481288 | 0x48128c | 1 | 2 |
| 5 | 0x481290 | 0x481294 | 1 | 2 |
| 6 | 0x481298 | 0x4812e8 | 1 | 2 |
| 7 | 0x4812ec | 0x4812f4 | 1 | 2 |
| 8 | 0x4812f8 | 0x481324 | 2 | 1 |
| 9 | 0x481328 | 0x481388 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4811dc\n0x48126f"]
    BB1["Block 1\n0x481270\n0x481277"]
    BB2["Block 2\n0x481278\n0x48127f"]
    BB3["Block 3\n0x481280\n0x481287"]
    BB4["Block 4\n0x481288\n0x48128f"]
    BB5["Block 5\n0x481290\n0x481297"]
    BB6["Block 6\n0x481298\n0x4812eb"]
    BB7["Block 7\n0x4812ec\n0x4812f7"]
    BB8["Block 8\n0x4812f8\n0x481327"]
    BB9["Block 9\n0x481328\n0x48138b"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4811dc | 0x48126f | 37 |
| 1 | 0x481270 | 0x481277 | 2 |
| 2 | 0x481278 | 0x48127f | 2 |
| 3 | 0x481280 | 0x481287 | 2 |
| 4 | 0x481288 | 0x48128f | 2 |
| 5 | 0x481290 | 0x481297 | 2 |
| 6 | 0x481298 | 0x4812eb | 21 |
| 7 | 0x4812ec | 0x4812f7 | 3 |
| 8 | 0x4812f8 | 0x481327 | 12 |
| 9 | 0x481328 | 0x48138b | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionGang * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x31e610, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x32fbe0, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| global_write | addr: (unique, 0x100002d3, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0x100002e3, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    BuildRects["BuildRects"]
    CWidgetRegionGang_caller["CWidgetRegionGang"]
    CWidgetRegionGang_caller --> BuildRects
    Update_caller["Update"]
    Update_caller --> BuildRects
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    SetScreenRect_callee["SetScreenRect"]
    BuildRects -->|"call"| SetScreenRect_callee
    GetEnabled_callee["GetEnabled"]
    BuildRects -->|"call"| GetEnabled_callee
    GetEnabled_callee["GetEnabled"]
    BuildRects -->|"call"| GetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    BuildRects -->|"call"| SetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    BuildRects -->|"call"| SetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    BuildRects -->|"call"| SetEnabled_callee
    SetEnabled_callee["SetEnabled"]
    BuildRects -->|"call"| SetEnabled_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CWidgetRegionGang` | `CWidgetRegionGang` | `0x481144` |
| `Update` | `CWidgetRegionGang` | `0x48138c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812a0` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812ac` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812b8` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812c4` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812d0` | No | Yes | SetScreenRect |
| `SetScreenRect` | `CWidget` | `0x31e610` | `0x4812dc` | No | Yes | SetScreenRect |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4812e4` | No | Yes | GetEnabled |
| `GetEnabled` | `CWidget` | `0x32fbe0` | `0x4812f0` | No | Yes | GetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x481300` | No | Yes | SetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x48130c` | No | Yes | SetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x481318` | No | Yes | SetEnabled |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x481324` | No | Yes | SetEnabled |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86fd88` | — | — | INDIRECTION | No | Yes |
| `0x8accd0` | — | — | DATA | No | Yes |
| `0x4811d8` | CWidgetRegionGang::CWidgetRegionGang | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |
| `0x481440` | CWidgetRegionGang::Update | CWidgetRegionGang | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWidgetRegionGang`

```mermaid
classDiagram
    class CWidgetRegionGang {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionGang()
        CWidgetRegionGang()
        BuildRects()
        virtual Update()
        virtual Draw()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x929f10`
