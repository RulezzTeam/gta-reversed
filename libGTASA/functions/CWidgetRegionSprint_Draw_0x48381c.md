# Function: `Draw`

> **Qualified Name:** `CWidgetRegionSprint::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48381c` |
| **Signature** | `void Draw(CWidgetRegionSprint * this)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetRegionSprint` |
| **Class** | `CWidgetRegionSprint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x48381c` .. `0x4839fb` |

## Function Metadata

**Comment:**

WidgetRegionSprint.cpp:104
DWARF DIE: 3ff073
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CWidgetRegionSprint * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48381c
 * Qualified namespace: CWidgetRegionSprint
 * Class / struct (namespace): CWidgetRegionSprint
 * Signature: void Draw(CWidgetRegionSprint * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Draw @ 0x322400 | CWidgetRegion
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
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
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: CWidgetRegionSprint * | CWidgetRegionSprint
 */

/* WARNING: Struct "CWidgetRegionSprint": ignoring overlapping field "m_bTouched" */
/* WidgetRegionSprint.cpp:104
   DWARF DIE: 3ff073
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CWidgetRegionSprint * this) */

void __thiscall CWidgetRegionSprint::Draw(CWidgetRegionSprint *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  CRGBA aCStack_78 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_70;
  float local_6c;
  float fStack_68;
  float local_64;
  CRect local_60;
  
  CWidgetRegion::Draw(&this->super_CWidgetRegion);
  if (((this->super_CWidgetRegion).super_CWidget.m_bEnabled != false) && (1 < this->m_nCornerAlpha))
  {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fWidth@[???]
                       Unresolved local var: CRect icon@[???]
                       Unresolved local var: CRect rect@[???]
                       Unresolved local var: CVector2D vPos@[???] */
    fVar2 = (float)RsGlobal.screenWidth;
    fVar1 = fVar2 * 0.1;
    fVar3 = (float)RsGlobal.screenHeight + (float)RsGlobal.screenHeight * -0.02;
    local_60.top = fVar3 - fVar1 * (1.0 - this->m_fSprintEnergyPercentage);
    fVar2 = fVar2 + fVar2 * -0.015;
    local_60.bottom = local_60.top - this->m_fSprintEnergyPercentage * fVar1;
    local_60.left = fVar2 - fVar1;
    local_60.right = fVar2;
    CRGBA::CRGBA((CRGBA *)&local_70.field_0,0xff,0xff,0xff,
                 (UInt8)(int)((float)this->m_nCornerAlpha * 2.55));
    CSprite2d::Draw(&this->mSpriteCornerIcon,&local_60,(CRGBA *)&local_70.field_0,0.0,0.0,1.0,0.0,
                    0.0,this->m_fSprintEnergyPercentage,1.0,this->m_fSprintEnergyPercentage);
    local_60.bottom = local_60.top;
    local_60.left = fVar2 - fVar1;
    local_60.top = fVar3;
    local_60.right = fVar2;
    CRGBA::CRGBA((CRGBA *)&local_70.field_0,0x99,0xcc,0x99,
                 (UInt8)(int)((float)this->m_nCornerAlpha * 2.55));
    CSprite2d::Draw(&this->mSpriteCornerIcon,&local_60,(CRGBA *)&local_70.field_0,0.0,
                    this->m_fSprintEnergyPercentage,1.0,this->m_fSprintEnergyPercentage,0.0,1.0,1.0,
                    1.0);
    fStack_68 = (float)RsGlobal.screenWidth;
    local_6c = (float)RsGlobal.screenHeight;
    local_70 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(fStack_68 - fStack_68 * 0.125);
    local_64 = local_6c - fStack_68 * 0.125;
    CRGBA::CRGBA(aCStack_78,0xff,0xff,0xff,(UInt8)this->m_nCornerAlpha);
    CSprite2d::Draw(&this->mSpriteCorner,(CRect *)&local_70.field_0,aCStack_78);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x483840` | **CALL** | `` | `(ram, 0x322400, 8), (unique, 0x1000015d, 8)` | Direct function call |
| 1 | `0x483840` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x483840` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x483840` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x483844` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x483844` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x483844` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x483844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x483848` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x483848` | **CBRANCH** | `` | `(ram, 0x4839dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x48384c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x48384c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x483854` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 13 | `0x483854` | **CBRANCH** | `` | `(ram, 0x4839dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x483874` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x483874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48387c` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 17 | `0x483880` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 18 | `0x483888` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 19 | `0x48388c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0xbca3d70a, 4)` | Floating-point multiplication |
| 20 | `0x48388c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 21 | `0x483894` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 22 | `0x4838a0` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(register, 0x5000, 4), (unique, 0x1000004f, 4)` | Floating-point multiplication |
| 23 | `0x4838a0` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(register, 0x5120, 4), (unique, 0x10000053, 4)` | Floating-point subtraction |
| 24 | `0x4838b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xbc75c28f, 4)` | Floating-point multiplication |
| 25 | `0x4838b4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x4838b8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 27 | `0x4838bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x40233333, 4)` | Floating-point multiplication |
| 28 | `0x4838c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x4838c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000057, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 30 | `0x4838c4` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x4838c8` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 32 | `0x4838cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4838dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4838ec` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000016d, 8), (const, 0xff, 1), (const...` | Direct function call |
| 35 | `0x4838ec` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x4838ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000149, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4838ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000057, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4838ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000155, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4838ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5040, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4838ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4838ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4838ec` | **COPY** | `(unique, 0x10000149, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 43 | `0x4838ec` | **COPY** | `(unique, 0x10000155, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 44 | `0x4838ec` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x4838ec` | **CAST** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 46 | `0x4838f0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x4838f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4838f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4838fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x483920` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 51 | `0x483920` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x483920` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x483920` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x483920` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x483920` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x483920` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x483920` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x483920` | **CAST** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 59 | `0x483930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x483934` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 61 | `0x483938` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x483938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x483948` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 64 | `0x48394c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40233333, 4)` | Floating-point multiplication |
| 65 | `0x483950` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 66 | `0x483954` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000018d, 8), (const, 0x99, 1), (const...` | Direct function call |
| 67 | `0x483954` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x483954` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000014d, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x483954` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000151, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x483954` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000159, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x483954` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x483954` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x483954` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x483954` | **COPY** | `(unique, 0x1000014d, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 75 | `0x483954` | **COPY** | `(unique, 0x10000151, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 76 | `0x483954` | **COPY** | `(unique, 0x10000159, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 77 | `0x483954` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x483954` | **CAST** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 79 | `0x483958` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x483958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x48395c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x483960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x483984` | **CALL** | `` | `(ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 84 | `0x483984` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x483984` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x483984` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x483984` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x483984` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x483984` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x483984` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x483984` | **CAST** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 92 | `0x483990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x483998` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 94 | `0x48399c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 95 | `0x4839a0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 96 | `0x4839a8` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 97 | `0x4839a8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 98 | `0x4839ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 99 | `0x4839b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x4839b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4839c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4839c8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 103 | `0x4839c8` | **SUBPIECE** | `(register, 0x4020, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x5020, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4839c8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4839c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4839c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4839cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4839d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4839d8` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8), (u...` | Direct function call |
| 117 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4839d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4839d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4839d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4839d8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x4839d8` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 129 | `0x4839dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4839dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4839f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 132 | `0x4839f8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 133 | `0x4839f8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fStack_68 | (register, 0x5000, 4) | ? | — | 381 | 1340 | 959 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1340 | 1341 | 1 |
| fStack_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1341 | 1341 | 0 |
| local_64 | (register, 0x5020, 4) | ? | — | 405 | 1348 | 943 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1348 | 1349 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1349 | 1349 | 0 |
| local_60 | (unique, 0x10000057, 4) | ? | — | 161 | 1360 | 1199 |
| local_60 | (unique, 0x10000151, 4) | ? | — | 1362 | 1507 | 145 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1360 | 1361 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 280 | 1361 | 1081 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1362 | 1363 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1363 | 1364 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1364 | 1365 | 1 |
| local_60 | (stack, 0xffffffffffffffa4, 4) | ? | — | 1365 | 1365 | 0 |
| fVar2 | (register, 0x5060, 4) | ? | — | 94 | 149 | 55 |
| fVar2 | (register, 0x5160, 4) | ? | — | 149 | 1509 | 1360 |
| local_70 | (register, 0x5000, 4) | ? | — | 1324 | 1519 | 195 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1324 | 1325 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 1325 | 1325 | 0 |
| fVar3 | (register, 0x5120, 4) | ? | — | 114 | 1507 | 1393 |
| local_6c | (register, 0x5020, 4) | ? | — | 386 | 1332 | 946 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1332 | 1333 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 1333 | 1333 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1483 | 1510 | 27 |
| fVar1 | (register, 0x5000, 4) | ? | — | 108 | 1255 | 1147 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWidgetRegionSprint * | 1 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 64

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48381c | — |
| block_1 | BlockNode | B1 | 0x48384c | — |
| block_2 | BlockNode | B2 | 0x483858 | — |
| block_3 | BlockNode | B3 | 0x4839dc | — |
| stmt_0 | StmtNode | call | 0x483840 | 0 |
| expr_1 | ExprNode | None (ram, 0x322400, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x483840 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x22, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x483840 | 2 |
| expr_5 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x22, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x483840 | 3 |
| expr_7 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | load | 0x483844 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x483844 | 5 |
| expr_11 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x483844 | 6 |
| expr_13 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x483844 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x59, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x483848 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x483848 | 9 |
| expr_19 | ExprNode | None (ram, 0x4839dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x48384c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48384c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x483854 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x483854 | 13 |
| expr_27 | ExprNode | None (ram, 0x4839dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | load | 0x483874 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x483874 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48387c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x483880 | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x483888 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48388c | 19 |
| expr_39 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0xbca3d70a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x48388c | 20 |
| expr_41 | ExprNode | (register, 0x5120, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x483894 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004f, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4838a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000053, 4) (register, 0x5000, 4), (unique, 0x1000004f, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4838a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000057, 4) (register, 0x5120, 4), (unique, 0x10000053, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4838b4 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xbc75c28f, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4838b4 | 25 |
| expr_51 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4838b8 | 26 |
| expr_53 | ExprNode | (register, 0x5060, 4) (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4838bc | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x40233333, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4838c0 | 28 |
| expr_57 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4838c0 | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (unique, 0x10000057, 4), (unique, 0x190f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4838c4 | 30 |
| expr_61 | ExprNode | (register, 0x5180, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4838c8 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 4) (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4838cc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4838dc | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4838ec | 34 |
| expr_69 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000016d, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4838ec | 35 |
| expr_71 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4838ec | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000149, 4), (const, 0xc9, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4838ec | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000057, 4), (const, 0xc9, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4838ec | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000155, 4), (const, 0xc9, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4838ec | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffac, 4) (register, 0x5040, 4), (const, 0xc9, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4838ec | 40 |
| expr_81 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xc9, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4838ec | 41 |
| expr_83 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xc9, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4838ec | 42 |
| expr_85 | ExprNode | (unique, 0x10000149, 4) (register, 0x5180, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4838ec | 43 |
| expr_87 | ExprNode | (unique, 0x10000155, 4) (register, 0x5160, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4838ec | 44 |
| expr_89 | ExprNode | (unique, 0x10000165, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4838ec | 45 |
| expr_91 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4838f0 | 46 |
| expr_93 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4838f0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4838f8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4838fc | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_100 | StmtNode | call | 0x483920 | 50 |
| expr_101 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_102 | StmtNode | assignment | 0x483920 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x106, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x483920 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x483920 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x106, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x483920 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x106, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x483920 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x106, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x483920 | 56 |
| expr_113 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x106, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x483920 | 57 |
| expr_115 | ExprNode | (unique, 0x10000175, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x483920 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x483930 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x483934 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_122 | StmtNode | load | 0x483938 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x483938 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x483948 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48394c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40233333, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x483950 | 65 |
| expr_131 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | call | 0x483954 | 66 |
| expr_133 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000018d, 8), (const, 0x99, 1), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x483954 | 67 |
| expr_135 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x483954 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x1000014d, 4), (const, 0x12f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x483954 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x10000151, 4), (const, 0x12f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x483954 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000159, 4), (const, 0x12f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x483954 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x483954 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x12f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x483954 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x12f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x483954 | 74 |
| expr_149 | ExprNode | (unique, 0x1000014d, 4) (register, 0x5180, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x483954 | 75 |
| expr_151 | ExprNode | (unique, 0x10000151, 4) (register, 0x5120, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x483954 | 76 |
| expr_153 | ExprNode | (unique, 0x10000159, 4) (register, 0x5160, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x483954 | 77 |
| expr_155 | ExprNode | (unique, 0x10000185, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x483954 | 78 |
| expr_157 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8) | — | — |
| stmt_158 | StmtNode | load | 0x483958 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x483958 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x48395c | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x483960 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_166 | StmtNode | call | 0x483984 | 83 |
| expr_167 | ExprNode | None (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_168 | StmtNode | assignment | 0x483984 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x161, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x483984 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x161, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x483984 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x161, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x483984 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x161, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x483984 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x161, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x483984 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x161, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x483984 | 90 |
| expr_181 | ExprNode | (unique, 0x10000195, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x483984 | 91 |
| expr_183 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x483990 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x483998 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48399c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4839a0 | 95 |
| expr_191 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4839a8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001a5, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4839a8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x100001a5, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4839ac | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | load | 0x4839b8 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4839b8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4839c4 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_204 | StmtNode | call | 0x4839c8 | 102 |
| expr_205 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_206 | StmtNode | assignment | 0x4839c8 | 103 |
| expr_207 | ExprNode | (register, 0x4020, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4839c8 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5000, 4), (const, 0x1af, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4839c8 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x1af, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4839c8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x1af, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4839c8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff9c, 4) (register, 0x5020, 4), (const, 0x1af, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4839c8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4839c8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4839c8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4839c8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1af, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4839c8 | 112 |
| expr_225 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1af, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4839c8 | 113 |
| expr_227 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1af, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4839cc | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4839d0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_232 | StmtNode | call | 0x4839d8 | 116 |
| expr_233 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8), (uniq... | — | — |
| stmt_234 | StmtNode | assignment | 0x4839d8 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4839d8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4839d8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4839d8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4839d8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4839d8 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4839d8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4839d8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1c0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4839d8 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4839d8 | 126 |
| expr_253 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4839d8 | 127 |
| expr_255 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4839d8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4839dc | 129 |
| expr_259 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4839dc | 130 |
| expr_261 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_262 | StmtNode | return | 0x4839f8 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4839f8 | 132 |
| expr_265 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4839f8 | 133 |
| expr_267 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x483840 | (ram, 0x322400, 8)((unique, 0x1000015d, 8)) |  | (ram, 0x322400, 8), (unique, 0x1000015d, 8) | inferred |
| 1 | 0x483840 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x22, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x22, 4) | inferred |
| 2 | 0x483840 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x22, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x22, 4) | inferred |
| 3 | 0x483840 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 4 | 0x483844 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x483844 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x483844 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 7 | 0x483844 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x59, 8) | inferred |
| 8 | 0x483848 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x483848 | if ((unique, 0x31500, 1)) goto (ram, 0x4839dc, 1) |  | (ram, 0x4839dc, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x48384c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x48384c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 12 | 0x483854 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 13 | 0x483854 | if ((unique, 0x2400, 1)) goto (ram, 0x4839dc, 1) |  | (ram, 0x4839dc, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x483874 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x483874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 16 | 0x48387c | (register, 0x5060, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5060, 4) | (ram, 0xd9b328, 4) | inferred |
| 17 | 0x483880 | (register, 0x5080, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5080, 4) | (ram, 0xd9b32c, 4) | inferred |
| 18 | 0x483888 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3dcccccd, 4) | inferred |
| 19 | 0x48388c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0xbca3d70a, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0xbca3d70a, 4) | inferred |
| 20 | 0x48388c | (register, 0x5120, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 21 | 0x483894 | (unique, 0x1000004f, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (unique, 0x1000004f, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 22 | 0x4838a0 | (unique, 0x10000053, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000004f, 4)) | (unique, 0x10000053, 4) | (register, 0x5000, 4), (unique, 0x1000004f, 4) | inferred |
| 23 | 0x4838a0 | (unique, 0x10000057, 4) = float_sub((register, 0x5120, 4), (unique, 0x10000053, 4)) | (unique, 0x10000057, 4) | (register, 0x5120, 4), (unique, 0x10000053, 4) | inferred |
| 24 | 0x4838b4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xbc75c28f, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xbc75c28f, 4) | inferred |
| 25 | 0x4838b4 | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x4838b8 | (register, 0x5060, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5060, 4) | (unique, 0x48f00, 4) | inferred |
| 27 | 0x4838bc | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x40233333, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x40233333, 4) | inferred |
| 28 | 0x4838c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4838c0 | (register, 0x5040, 4) = float_sub((unique, 0x10000057, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (unique, 0x10000057, 4), (unique, 0x190f00, 4) | inferred |
| 30 | 0x4838c4 | (register, 0x5180, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4838c8 | (register, 0x4020, 4) = trunc((register, 0x5060, 4)) | (register, 0x4020, 4) | (register, 0x5060, 4) | inferred |
| 32 | 0x4838cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 33 | 0x4838dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 34 | 0x4838ec | (ram, 0x327980, 8)((unique, 0x1000016d, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000016d, 8), (const, 0xff, 1), (con... | inferred |
| 35 | 0x4838ec | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 36 | 0x4838ec | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000149, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000149, 4), (const, 0xc9, 4) | inferred |
| 37 | 0x4838ec | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000057, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000057, 4), (const, 0xc9, 4) | inferred |
| 38 | 0x4838ec | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000155, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000155, 4), (const, 0xc9, 4) | inferred |
| 39 | 0x4838ec | (stack, 0xffffffffffffffac, 4) = indirect((register, 0x5040, 4), (const, 0xc9, 4)) | (stack, 0xffffffffffffffac, 4) | (register, 0x5040, 4), (const, 0xc9, 4) | inferred |
| 40 | 0x4838ec | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xc9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xc9, 4) | inferred |
| 41 | 0x4838ec | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xc9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xc9, 4) | inferred |
| 42 | 0x4838ec | (unique, 0x10000149, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000149, 4) | (register, 0x5180, 4) | inferred |
| 43 | 0x4838ec | (unique, 0x10000155, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000155, 4) | (register, 0x5160, 4) | inferred |
| 44 | 0x4838ec | (unique, 0x10000165, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000165, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 45 | 0x4838ec | (unique, 0x1000016d, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8) | inferred |
| 46 | 0x4838f0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x4838f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 48 | 0x4838f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 49 | 0x4838fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 50 | 0x483920 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000017d, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 4), (const, 0x0, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4), (register, 0x50a0, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 51 | 0x483920 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x106, 4) | inferred |
| 52 | 0x483920 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x106, 4) | inferred |
| 53 | 0x483920 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x106, 4) | inferred |
| 54 | 0x483920 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x106, 4) | inferred |
| 55 | 0x483920 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x106, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x106, 4) | inferred |
| 56 | 0x483920 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x106, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x106, 4) | inferred |
| 57 | 0x483920 | (unique, 0x10000175, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000175, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 58 | 0x483920 | (unique, 0x1000017d, 8) = cast((unique, 0x10000175, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8) | inferred |
| 59 | 0x483930 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 60 | 0x483934 | (stack, 0xffffffffffffffac, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 61 | 0x483938 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x483938 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 63 | 0x483948 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 64 | 0x48394c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40233333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40233333, 4) | inferred |
| 65 | 0x483950 | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x483954 | (ram, 0x327980, 8)((unique, 0x1000018d, 8), (const, 0x99, 1), (const, 0xcc, 1), (const, 0x99, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000018d, 8), (const, 0x99, 1), (con... | inferred |
| 67 | 0x483954 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 68 | 0x483954 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x1000014d, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x1000014d, 4), (const, 0x12f, 4) | inferred |
| 69 | 0x483954 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000151, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000151, 4), (const, 0x12f, 4) | inferred |
| 70 | 0x483954 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000159, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000159, 4), (const, 0x12f, 4) | inferred |
| 71 | 0x483954 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x12f, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x12f, 4) | inferred |
| 72 | 0x483954 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x12f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x12f, 4) | inferred |
| 73 | 0x483954 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x12f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x12f, 4) | inferred |
| 74 | 0x483954 | (unique, 0x1000014d, 4) = copy((register, 0x5180, 4)) | (unique, 0x1000014d, 4) | (register, 0x5180, 4) | inferred |
| 75 | 0x483954 | (unique, 0x10000151, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000151, 4) | (register, 0x5120, 4) | inferred |
| 76 | 0x483954 | (unique, 0x10000159, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000159, 4) | (register, 0x5160, 4) | inferred |
| 77 | 0x483954 | (unique, 0x10000185, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000185, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 78 | 0x483954 | (unique, 0x1000018d, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8) | inferred |
| 79 | 0x483958 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x483958 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 81 | 0x48395c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 82 | 0x483960 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 83 | 0x483984 | (ram, 0x327030, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000019d, 8), (const, 0x0, 4), (register, 0x5020, 4), (const, 0x3f800000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327030, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 84 | 0x483984 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x161, 4) | inferred |
| 85 | 0x483984 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x161, 4) | inferred |
| 86 | 0x483984 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x161, 4) | inferred |
| 87 | 0x483984 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x161, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x161, 4) | inferred |
| 88 | 0x483984 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x161, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x161, 4) | inferred |
| 89 | 0x483984 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x161, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x161, 4) | inferred |
| 90 | 0x483984 | (unique, 0x10000195, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000195, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 91 | 0x483984 | (unique, 0x1000019d, 8) = cast((unique, 0x10000195, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8) | inferred |
| 92 | 0x483990 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 93 | 0x483998 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 94 | 0x48399c | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 95 | 0x4839a0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 96 | 0x4839a8 | (unique, 0x100001a5, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x100001a5, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x4839a8 | (register, 0x5000, 4) = cast((unique, 0x100001a5, 4)) | (register, 0x5000, 4) | (unique, 0x100001a5, 4) | inferred |
| 98 | 0x4839ac | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x4839b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x4839b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 101 | 0x4839c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 102 | 0x4839c8 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 103 | 0x4839c8 | (register, 0x4020, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 104 | 0x4839c8 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5000, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5000, 4), (const, 0x1af, 4) | inferred |
| 105 | 0x4839c8 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x1af, 4) | inferred |
| 106 | 0x4839c8 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x1af, 4) | inferred |
| 107 | 0x4839c8 | (stack, 0xffffffffffffff9c, 4) = indirect((register, 0x5020, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff9c, 4) | (register, 0x5020, 4), (const, 0x1af, 4) | inferred |
| 108 | 0x4839c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1af, 4) | inferred |
| 109 | 0x4839c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1af, 4) | inferred |
| 110 | 0x4839c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1af, 4) | inferred |
| 111 | 0x4839c8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1af, 4) | inferred |
| 112 | 0x4839c8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1af, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1af, 4) | inferred |
| 113 | 0x4839c8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1af, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1af, 4) | inferred |
| 114 | 0x4839cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 115 | 0x4839d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 116 | 0x4839d8 | (ram, 0x32d540, 8)((unique, 0x23700, 8), (unique, 0x100001b1, 8), (unique, 0x23700, 8)) |  | (ram, 0x32d540, 8), (unique, 0x23700, 8), (unique, 0x100001b1, 8), ... | inferred |
| 117 | 0x4839d8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1c0, 4) | inferred |
| 118 | 0x4839d8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1c0, 4) | inferred |
| 119 | 0x4839d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c0, 4) | inferred |
| 120 | 0x4839d8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1c0, 4) | inferred |
| 121 | 0x4839d8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c0, 4) | inferred |
| 122 | 0x4839d8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c0, 4) | inferred |
| 123 | 0x4839d8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c0, 4) | inferred |
| 124 | 0x4839d8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1c0, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1c0, 4) | inferred |
| 125 | 0x4839d8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1c0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1c0, 4) | inferred |
| 126 | 0x4839d8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 127 | 0x4839d8 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001a9, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4839d8 | (unique, 0x100001b1, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100001a9, 8) | inferred |
| 129 | 0x4839dc | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 130 | 0x4839dc | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 131 | 0x4839f8 | return  |  | (const, 0x0, 8) | inferred |
| 132 | 0x4839f8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 133 | 0x4839f8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -84 | local_54 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48381c\n0x483848"]
    BB1["Block 1\n0x48384c\n0x483854"]
    BB2["Block 2\n0x483858\n0x4839d8"]
    BB3["Block 3\n0x4839dc\n0x4839f8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48381c | 0x483848 | 0 | 2 |
| 1 | 0x48384c | 0x483854 | 1 | 2 |
| 2 | 0x483858 | 0x4839d8 | 1 | 1 |
| 3 | 0x4839dc | 0x4839f8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x48381c\n0x48384b"]
    BB1["Block 1\n0x48384c\n0x483857"]
    BB2["Block 2\n0x483858\n0x4839db"]
    BB3["Block 3\n0x4839dc\n0x4839fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48381c | 0x48384b | 12 |
| 1 | 0x48384c | 0x483857 | 3 |
| 2 | 0x483858 | 0x4839db | 97 |
| 3 | 0x4839dc | 0x4839fb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWidgetRegionSprint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322400, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
    CRGBA_callee["CRGBA"]
    Draw -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    Draw -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Draw` | `CWidgetRegion` | `0x322400` | `0x483840` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4838ec` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x483920` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x483954` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x483984` | No | Yes | Draw |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4839c8` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4839d8` | No | Yes | Draw |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ff58` | — | — | INDIRECTION | No | Yes |
| `0x8ad418` | — | — | DATA | No | Yes |
| `0x92a760` | — | — | DATA | No | Yes |

## Class Context: `CWidgetRegionSprint`

```mermaid
classDiagram
    class CWidgetRegionSprint {
        CWidgetRegion super_CWidgetRegion
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CWidgetRegionSprint()
        CWidgetRegionSprint()
        virtual Update()
        virtual OnInitialTouch()
        virtual IsTouched()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92a728`
