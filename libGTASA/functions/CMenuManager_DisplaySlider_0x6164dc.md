# Function: `DisplaySlider`

> **Qualified Name:** `CMenuManager::DisplaySlider`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6164dc` |
| **Signature** | `Int32 DisplaySlider(CMenuManager * this, float ScreenX, float ScreenY, float StartHeight, float EndHeight, float Length, float Value, int seg_size)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CMenuManager` |
| **Class** | `CMenuManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x6164dc` .. `0x6166bb` |

## Function Metadata

**Comment:**

Frontend.cpp:1774
DWARF DIE: aeb438
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int32 DisplaySlider(CMenuManager * this, float ScreenX, float ScreenY, float StartHeight, float EndHeight, float Length, float Value, int seg_size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6164dc
 * Qualified namespace: CMenuManager
 * Class / struct (namespace): CMenuManager
 * Signature: Int32 DisplaySlider(CMenuManager * this, float ScreenX, float ScreenY, float StartHeight, float EndHeight, float Length, float Value, int seg_size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: CMenuManager * | CMenuManager
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* Frontend.cpp:1774
   DWARF DIE: aeb438
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int32 DisplaySlider(CMenuManager * this, float ScreenX, float ScreenY,
   float StartHeight, float EndHeight, float Length, float Value, int seg_size) */

Int32 __thiscall
CMenuManager::DisplaySlider
          (CMenuManager *this,float ScreenX,float ScreenY,float StartHeight,float EndHeight,
          float Length,float Value,int seg_size)

{
  Int32 IVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 aVar6;
  CRGBA aCStack_90 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_78 [2];
  
                    /* Unresolved local var: int32 SLIDER_BAR_WIDTH@[???]
                       Unresolved local var: Int32 Segment@[???]
                       Unresolved local var: Int32 xpos_value@[???]
                       Unresolved local var: int32 SEGMENTS_IN_SLIDER@[???]
                       Unresolved local var: float BarX@[???]
                       Unresolved local var: float BarHeight@[???]
                       Unresolved local var: CRGBA Colour@[???] */
  fVar5 = StartHeight;
  if (StartHeight <= EndHeight) {
    fVar5 = EndHeight;
  }
  IVar1 = 0;
  iVar2 = 0;
  fVar5 = fVar5 + ScreenY;
  iVar3 = 0x10;
  do {
    fVar4 = (float)iVar2;
    aVar6 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(ScreenX + fVar4 * Length * 0.0625);
    if (Value <= fVar4 * 0.0625 + 0.03125) {
      CRGBA::CRGBA((CRGBA *)&local_88.field_0,'J','Z','k',0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      local_78[0].field_0.red = local_88.field_0.red;
      local_78[0].field_0.green = local_88.field_0.green;
      local_78[0].field_0.blue = local_88.field_0.blue;
      local_78[0].field_0.alpha = local_88.field_0.alpha;
    }
    else {
      CRGBA::CRGBA((CRGBA *)&local_88.field_0,0xac,0xcb,0xf1,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
      local_78[0].field_0.red = local_88.field_0.red;
      local_78[0].field_0.green = local_88.field_0.green;
      local_78[0].field_0.blue = local_88.field_0.blue;
      local_78[0].field_0.alpha = local_88.field_0.alpha;
      IVar1 = (Int32)(float)aVar6;
    }
                    /* Begin: inline float StretchX(CMenuManager * this, float x) */
    fVar4 = fVar5 - ((float)iVar3 * StartHeight + EndHeight * fVar4) * 0.0625;
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
                    /* Begin: inline float StretchY(CMenuManager * this, float y)
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: float new_size@[???] */
    local_80 = 2.0;
    if (RsGlobal.screenWidth != 0x280) {
      local_80 = (float)RsGlobal.screenWidth * 0.003125;
    }
    fStack_84 = 2.0;
    if (RsGlobal.screenHeight != 0x1c0) {
      fStack_84 = (float)RsGlobal.screenHeight * 0.004464286;
    }
    local_88 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)((float)aVar6 + local_80);
    local_80 = (float)aVar6 + (float)seg_size + local_80;
    fStack_7c = fVar4 + fStack_84;
    fStack_84 = fVar5 + fStack_84;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_90,'\0','\0','\0',200);
    CSprite2d::DrawRect((CRect *)&local_88.field_0,aCStack_90);
    local_88 = aVar6;
    fStack_84 = fVar5;
    local_80 = (float)aVar6 + (float)seg_size;
    fStack_7c = fVar4;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CSprite2d::DrawRect((CRect *)&local_88.field_0,(CRGBA *)&local_78[0].field_0);
    iVar3 = iVar3 + -1;
    iVar2 = iVar2 + 1;
  } while (iVar3 != 0);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616504` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1 | `0x616504` | **CBRANCH** | `` | `(ram, 0x616508, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x616504` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3 | `0x616504` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 4 | `0x616508` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 5 | `0x616508` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000086, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x616544` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x616548` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x61654c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 9 | `0x616550` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 10 | `0x616554` | **COPY** | `(register, 0x51a0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 11 | `0x616558` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x616558` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x616558` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x616558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x616558` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x616558` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x616560` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40a0, 4)` | P-code operation |
| 25 | `0x616564` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 26 | `0x616568` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 27 | `0x61656c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 28 | `0x616574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 29 | `0x616574` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 30 | `0x616574` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| 31 | `0x61657c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x616580` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 33 | `0x616580` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3d000000, 4)` | Floating-point addition |
| 34 | `0x616584` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 35 | `0x616584` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x61658c` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 37 | `0x616590` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 38 | `0x616594` | **CBRANCH** | `` | `(ram, 0x6165d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6165a8` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xac, 1), (const...` | Direct function call |
| 40 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6165a8` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6165a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6165a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6165a8` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x6165a8` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 52 | `0x6165ac` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6165b0` | **SUBPIECE** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x6165b4` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x6165b8` | **SUBPIECE** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x6165bc` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 57 | `0x6165c0` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 58 | `0x6165c4` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 59 | `0x6165c8` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 60 | `0x6165cc` | **TRUNC** | `(register, 0x4098, 4)` | `(unique, 0x100000c6, 4)` | P-code operation |
| 61 | `0x6165cc` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 62 | `0x6165d0` | **BRANCH** | `` | `(ram, 0x616608, 1)` | Unconditional jump to target address |
| 63 | `0x6165e4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000ae, 8), (const, 0x4a, 1), (const...` | Direct function call |
| 64 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6165e4` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6165e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6165e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6165e4` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6165e4` | **CAST** | `(unique, 0x100000ae, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 76 | `0x6165e8` | **SUBPIECE** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x6165ec` | **SUBPIECE** | `(stack, 0xffffffffffffff79, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x6165f0` | **SUBPIECE** | `(stack, 0xffffffffffffff7a, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6165f4` | **SUBPIECE** | `(stack, 0xffffffffffffff7b, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6165f8` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff78, 1)` | Direct copy/assignment of a value |
| 81 | `0x6165fc` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff79, 1)` | Direct copy/assignment of a value |
| 82 | `0x616600` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff7a, 1)` | Direct copy/assignment of a value |
| 83 | `0x616604` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff7b, 1)` | Direct copy/assignment of a value |
| 84 | `0x616608` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x616608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x616608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x616608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x616608` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x616608` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x616608` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x616610` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 92 | `0x616614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x616618` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 94 | `0x61661c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b328, 4), (const, 0x280, 4)` | Integer inequality comparison (!=) |
| 95 | `0x616620` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x100000ca, 4), (register, 0x5040, 4)` | Floating-point addition |
| 96 | `0x616620` | **CAST** | `(unique, 0x100000ca, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 97 | `0x616624` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 98 | `0x616628` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b4ccccd, 4)` | Floating-point multiplication |
| 99 | `0x61662c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3b924925, 4)` | Floating-point multiplication |
| 100 | `0x616630` | **CBRANCH** | `` | `(ram, 0x616634, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x616630` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 102 | `0x616630` | **COPY** | `(unique, 0x1000007e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 103 | `0x616634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd9b32c, 4), (const, 0x1c0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x616634` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x616638` | **CBRANCH** | `` | `(ram, 0x61663c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x616638` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 107 | `0x616638` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 108 | `0x61663c` | **FLOAT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (register, 0x5000, 4)` | Floating-point addition |
| 109 | `0x61663c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x61663c` | **CAST** | `(unique, 0x100000ce, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 111 | `0x61663c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| 112 | `0x616640` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 113 | `0x616644` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 114 | `0x616648` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5020, 4)` | Floating-point addition |
| 115 | `0x616664` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 116 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x5020, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5060, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x616664` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x616664` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x616664` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x616668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x61666c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x616670` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8)` | Direct function call |
| 129 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x616670` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x616670` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x616670` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x616670` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x616670` | **CAST** | `(unique, 0x100000de, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 141 | `0x616674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x616678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x616684` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100000ee, 8), (unique, 0x100000fe, 8)` | Direct function call |
| 144 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000092, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000096, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000009a, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000009e, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff89, 1)` | `(stack, 0xffffffffffffff89, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff8a, 1)` | `(stack, 0xffffffffffffff8a, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x616684` | **INDIRECT** | `(stack, 0xffffffffffffff8b, 1)` | `(stack, 0xffffffffffffff8b, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x616684` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x616684` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x616684` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 155 | `0x616684` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 156 | `0x616684` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 157 | `0x616684` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 158 | `0x616684` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x616684` | **CAST** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 160 | `0x616684` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x616684` | **CAST** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8)` | Type cast without changing bit representation |
| 162 | `0x616688` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 163 | `0x61668c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x616690` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x616690` | **CBRANCH** | `` | `(ram, 0x616558, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x6166b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 167 | `0x6166b8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 168 | `0x6166b8` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 169 | `0x6166b8` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| TRUNC | P-code operation |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (unique, 0x10000092, 4) | ? | — | 1308 | 1492 | 184 |
| local_88 | (register, 0x5040, 4) | ? | — | 1306 | 1504 | 198 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1309 | 1309 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1304 | 1309 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1296 | 1305 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1297 | 1304 | 7 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1306 | 1307 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1307 | 1307 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1308 | 1309 | 1 |
| local_80 | (unique, 0x1000007a, 4) | ? | — | 763 | 1486 | 723 |
| local_80 | (unique, 0x1000007e, 4) | ? | — | 763 | 1487 | 724 |
| local_80 | (unique, 0x1000009a, 4) | ? | — | 1322 | 1494 | 172 |
| local_80 | (register, 0x5000, 4) | ? | — | 342 | 1320 | 978 |
| local_80 | (register, 0x5000, 4) | ? | — | 337 | 763 | 426 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1323 | 1323 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1318 | 1323 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1319 | 1319 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1318 | 1318 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1320 | 1321 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1321 | 1321 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1322 | 1323 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1337 | 1337 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1332 | 1337 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1333 | 1333 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 229 | 1338 | 1109 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1332 | 1332 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 515 | 1338 | 823 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1334 | 1338 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1334 | 1335 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1335 | 1336 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 1336 | 1337 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| aVar6 | (register, 0x5140, 4) | ? | — | 1492 | 1503 | 11 |
| fVar5 | (unique, 0x10000082, 4) | ? | — | 765 | 1488 | 723 |
| fVar5 | (unique, 0x10000086, 4) | ? | — | 765 | 1489 | 724 |
| fVar5 | (register, 0x5000, 4) | ? | — | 108 | 765 | 657 |
| fVar5 | (register, 0x5100, 4) | ? | — | 108 | 1493 | 1385 |
| fVar4 | (register, 0x5000, 4) | ? | — | 137 | 180 | 43 |
| fVar4 | (register, 0x5160, 4) | ? | — | 256 | 1495 | 1239 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 414 | 1196 | 782 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 142 | 1196 | 1054 |
| iVar3 | (register, 0x40a8, 4) | ? | — | 1196 | 1198 | 2 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 419 | 1191 | 772 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 137 | 1191 | 1054 |
| iVar2 | (register, 0x40a0, 4) | ? | — | 1190 | 1191 | 1 |
| IVar1 | (register, 0x4098, 4) | ? | — | 1187 | 1188 | 1 |
| IVar1 | (register, 0x4098, 4) | ? | — | 1186 | 1187 | 1 |
| IVar1 | (register, 0x4098, 4) | ? | — | 645 | 1188 | 543 |
| IVar1 | (register, 0x4098, 4) | ? | — | 239 | 1188 | 949 |
| ScreenY | (register, 0x5020, 4) | ? | — | 108 | 108 | 0 |
| ScreenX | (register, 0x5000, 4) | ? | — | 164 | 164 | 0 |
| EndHeight | (register, 0x5060, 4) | ? | — | 51 | 1488 | 1437 |
| fStack_7c | (unique, 0x1000009e, 4) | ? | — | 1329 | 1495 | 166 |
| fStack_7c | (register, 0x5060, 4) | ? | — | 347 | 1327 | 980 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1330 | 1330 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1325 | 1330 | 5 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1326 | 1326 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1325 | 1325 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1327 | 1328 | 1 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1328 | 1328 | 0 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1329 | 1330 | 1 |
| StartHeight | (register, 0x5040, 4) | ? | — | 51 | 1489 | 1438 |
| Value | (register, 0x50a0, 4) | ? | — | 1203 | 1203 | 0 |
| fStack_84 | (unique, 0x1000008a, 4) | ? | — | 808 | 1490 | 682 |
| fStack_84 | (unique, 0x1000008e, 4) | ? | — | 808 | 1491 | 683 |
| fStack_84 | (unique, 0x10000096, 4) | ? | — | 1315 | 1493 | 178 |
| fStack_84 | (register, 0x5020, 4) | ? | — | 352 | 1313 | 961 |
| fStack_84 | (register, 0x5020, 4) | ? | — | 347 | 808 | 461 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1316 | 1316 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1311 | 1316 | 5 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1312 | 1312 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1311 | 1311 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1313 | 1314 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1314 | 1314 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1315 | 1316 | 1 |
| Length | (register, 0x5080, 4) | ? | — | 147 | 147 | 0 |
| seg_size | (register, 0x4008, 4) | ? | — | 58 | 58 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMenuManager * | 1 |
| ScreenY | float | 1 |
| ScreenX | float | 1 |
| EndHeight | float | 1 |
| StartHeight | float | 1 |
| Value | float | 1 |
| Length | float | 1 |
| seg_size | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x616558 | INDIRECT@0x6165e4, INDIRECT@0x6165a8 |
| local_80 | (register, 0x5000, 4) | 0x616634 | FLOAT_ADD@0x61663c, FLOAT_ADD@0x616640 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x616558 | INDIRECT@0x6165e4, INDIRECT@0x6165a8 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x616558 | INDIRECT@0x6165e4, INDIRECT@0x6165a8 |
| local_78 | (stack, 0xffffffffffffff88, 1) | 0x616608 | INDIRECT@0x616664 |
| fVar5 | (register, 0x5000, 4) | 0x616508 | FLOAT_ADD@0x61654c |
| iVar3 | (register, 0x40a8, 4) | 0x616558 | INT2FLOAT@0x616564, INT_ADD@0x616688 |
| iVar2 | (register, 0x40a0, 4) | 0x616558 | INT2FLOAT@0x616560, INT_ADD@0x61668c |
| IVar1 | (register, 0x4098, 4) | 0x616558 | MULTIEQUAL@0x616608 |
| IVar1 | (register, 0x4098, 4) | 0x616608 | MULTIEQUAL@0x616558, COPY@0x6166b8 |
| fStack_7c | (stack, 0xffffffffffffff84, 4) | 0x616558 | INDIRECT@0x6165e4, INDIRECT@0x6165a8 |
| fStack_84 | (register, 0x5020, 4) | 0x61663c | FLOAT_ADD@0x616644, FLOAT_ADD@0x616648 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x616558 | INDIRECT@0x6165e4, INDIRECT@0x6165a8 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 157

## Decompiler AST

Nodes: 353 | Edges: 352

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6164dc | — |
| block_1 | BlockNode | B1 | 0x616504 | — |
| block_2 | BlockNode | B2 | 0x616508 | — |
| block_3 | BlockNode | B3 | 0x616558 | — |
| block_4 | BlockNode | B4 | 0x6165d4 | — |
| block_5 | BlockNode | B5 | 0x616598 | — |
| block_6 | BlockNode | B6 | 0x616608 | — |
| block_7 | BlockNode | B7 | 0x616630 | — |
| block_8 | BlockNode | B8 | 0x616634 | — |
| block_9 | BlockNode | B9 | 0x616638 | — |
| block_10 | BlockNode | B10 | 0x61663c | — |
| block_11 | BlockNode | B11 | 0x616694 | — |
| stmt_0 | StmtNode | assignment | 0x616504 | 0 |
| expr_1 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x616504 | 1 |
| expr_3 | ExprNode | None (ram, 0x616508, 1), (unique, 0x177b00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x616504 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 4) (register, 0x5060, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x616504 | 3 |
| expr_7 | ExprNode | (unique, 0x10000086, 4) (register, 0x5040, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x616508 | 4 |
| expr_9 | ExprNode | (register, 0x5040, 4) (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x616508 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (unique, 0x10000086, 4), (unique, 0x10000082, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x616544 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x616548 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x61654c | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x616550 | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 4) (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x616554 | 10 |
| expr_21 | ExprNode | (register, 0x51a0, 4) (const, 0x40000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x616558 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x616558 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x616558 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x616558 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x616558 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x616558 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x616558 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x616558 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x616558 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x616558 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x616558 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x616558 | 22 |
| expr_45 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x616558 | 23 |
| expr_47 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x616560 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x40a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x616564 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x40a8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x616568 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x61656c | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x616574 | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3d800000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x616574 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a2, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x616574 | 30 |
| expr_61 | ExprNode | (register, 0x5140, 4) (unique, 0x100000a2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x61657c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x616580 | 32 |
| expr_65 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x616580 | 33 |
| expr_67 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x3d000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x616584 | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x616584 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x61658c | 36 |
| expr_73 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (const, 0x3d800000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x616590 | 37 |
| expr_75 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (register, 0x5060, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x616594 | 38 |
| expr_77 | ExprNode | None (ram, 0x6165d4, 1), (register, 0x100, 1) | — | — |
| stmt_78 | StmtNode | call | 0x6165a8 | 39 |
| expr_79 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xac, 1), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6165a8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd6, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6165a8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6165a8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6165a8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0xd6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6165a8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0xd6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6165a8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0xd6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6165a8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0xd6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6165a8 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0xd6, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6165a8 | 48 |
| expr_97 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0xd6, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6165a8 | 49 |
| expr_99 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0xd6, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6165a8 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6165a8 | 51 |
| expr_103 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6165ac | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 4), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6165b0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff78, 4), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6165b4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff78, 4), (const, 0x2, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6165b8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff78, 4), (const, 0x3, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6165bc | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6165c0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff79, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6165c4 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff7a, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6165c8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff7b, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6165cc | 60 |
| expr_121 | ExprNode | (register, 0x4098, 4) (unique, 0x100000c6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6165cc | 61 |
| expr_123 | ExprNode | (unique, 0x100000c6, 4) (register, 0x5140, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x6165d0 | 62 |
| expr_125 | ExprNode | None (ram, 0x616608, 1) | — | — |
| stmt_126 | StmtNode | call | 0x6165e4 | 63 |
| expr_127 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000ae, 8), (const, 0x4a, 1), (const, 0... | — | — |
| stmt_128 | StmtNode | assignment | 0x6165e4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6165e4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6165e4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6165e4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6165e4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x1f4, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6165e4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x1f4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6165e4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x1f4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6165e4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x1f4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6165e4 | 72 |
| expr_145 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1f4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6165e4 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1f4, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6165e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6165e4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ae, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6165e8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 4), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6165ec | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff79, 1) (stack, 0xffffffffffffff78, 4), (const, 0x1, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6165f0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff7a, 1) (stack, 0xffffffffffffff78, 4), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6165f4 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7b, 1) (stack, 0xffffffffffffff78, 4), (const, 0x3, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6165f8 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff78, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x6165fc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff79, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x616600 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff7a, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x616604 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff7b, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x616608 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x616608 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x616608 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x616608 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x616608 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x616608 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x616608 | 90 |
| expr_181 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x616610 | 91 |
| expr_183 | ExprNode | (register, 0x5160, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x616614 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x616618 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61661c | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (ram, 0xd9b328, 4), (const, 0x280, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x616620 | 95 |
| expr_191 | ExprNode | (register, 0x51e0, 4) (unique, 0x100000ca, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x616620 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ca, 4) (register, 0x5140, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x616624 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x616628 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b4ccccd, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61662c | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3b924925, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x616630 | 100 |
| expr_201 | ExprNode | None (ram, 0x616634, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x616630 | 101 |
| expr_203 | ExprNode | (unique, 0x1000007a, 4) (register, 0x51a0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x616630 | 102 |
| expr_205 | ExprNode | (unique, 0x1000007e, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x616634 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x616634 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x616638 | 105 |
| expr_211 | ExprNode | None (ram, 0x61663c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x616638 | 106 |
| expr_213 | ExprNode | (unique, 0x1000008a, 4) (register, 0x51a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x616638 | 107 |
| expr_215 | ExprNode | (unique, 0x1000008e, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x61663c | 108 |
| expr_217 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x100000ce, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x61663c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x61663c | 110 |
| expr_221 | ExprNode | (unique, 0x100000ce, 4) (register, 0x5140, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x61663c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (unique, 0x100000d2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x616640 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x616644 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x616648 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | call | 0x616664 | 115 |
| expr_231 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_232 | StmtNode | assignment | 0x616664 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x175, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x616664 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff7c, 4) (register, 0x5020, 4), (const, 0x175, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x616664 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff80, 4) (register, 0x5000, 4), (const, 0x175, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x616664 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff84, 4) (register, 0x5060, 4), (const, 0x175, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x616664 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x175, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x616664 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x175, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x616664 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x175, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x616664 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x175, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x616664 | 124 |
| expr_249 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x175, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x616664 | 125 |
| expr_251 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x175, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x616668 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x61666c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_256 | StmtNode | call | 0x616670 | 128 |
| expr_257 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x616670 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x185, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x616670 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x185, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x616670 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x185, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x616670 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x185, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x616670 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x185, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x616670 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x185, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x616670 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x185, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x616670 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x185, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x616670 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x616670 | 138 |
| expr_277 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x616670 | 139 |
| expr_279 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x616670 | 140 |
| expr_281 | ExprNode | (unique, 0x100000de, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x616674 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x616678 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_286 | StmtNode | call | 0x616684 | 143 |
| expr_287 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x100000ee, 8), (unique, 0x100000fe, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x616684 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x10000092, 4), (const, 0x19d, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x616684 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x10000096, 4), (const, 0x19d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x616684 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x1000009a, 4), (const, 0x19d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x616684 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x1000009e, 4), (const, 0x19d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x616684 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x19d, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x616684 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff89, 1) (stack, 0xffffffffffffff89, 1), (const, 0x19d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x616684 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff8a, 1) (stack, 0xffffffffffffff8a, 1), (const, 0x19d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x616684 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff8b, 1) (stack, 0xffffffffffffff8b, 1), (const, 0x19d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x616684 | 152 |
| expr_305 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x19d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x616684 | 153 |
| expr_307 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x19d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x616684 | 154 |
| expr_309 | ExprNode | (unique, 0x10000092, 4) (register, 0x5140, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x616684 | 155 |
| expr_311 | ExprNode | (unique, 0x10000096, 4) (register, 0x5100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x616684 | 156 |
| expr_313 | ExprNode | (unique, 0x1000009a, 4) (register, 0x51e0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x616684 | 157 |
| expr_315 | ExprNode | (unique, 0x1000009e, 4) (register, 0x5160, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x616684 | 158 |
| expr_317 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x616684 | 159 |
| expr_319 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x616684 | 160 |
| expr_321 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x616684 | 161 |
| expr_323 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x616688 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x61668c | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x616690 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x616690 | 165 |
| expr_331 | ExprNode | None (ram, 0x616558, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | return | 0x6166b8 | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6166b8 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6166b8 | 168 |
| expr_337 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6166b8 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x616504 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 1 | 0x616504 | if ((unique, 0x177b00, 1)) goto (ram, 0x616508, 1) |  | (ram, 0x616508, 1), (unique, 0x177b00, 1) | inferred |
| 2 | 0x616504 | (unique, 0x10000082, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000082, 4) | (register, 0x5060, 4) | inferred |
| 3 | 0x616504 | (unique, 0x10000086, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000086, 4) | (register, 0x5040, 4) | inferred |
| 4 | 0x616508 | (register, 0x5040, 4) = int2float((register, 0x4008, 4)) | (register, 0x5040, 4) | (register, 0x4008, 4) | inferred |
| 5 | 0x616508 | (register, 0x5000, 4) = phi((unique, 0x10000086, 4), (unique, 0x10000082, 4)) | (register, 0x5000, 4) | (unique, 0x10000086, 4), (unique, 0x10000082, 4) | inferred |
| 6 | 0x616544 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x616548 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x61654c | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x616550 | (register, 0x40a8, 4) = copy((const, 0x10, 4)) | (register, 0x40a8, 4) | (const, 0x10, 4) | inferred |
| 10 | 0x616554 | (register, 0x51a0, 4) = copy((const, 0x40000000, 4)) | (register, 0x51a0, 4) | (const, 0x40000000, 4) | inferred |
| 11 | 0x616558 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 12 | 0x616558 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 13 | 0x616558 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 14 | 0x616558 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 15 | 0x616558 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 16 | 0x616558 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 17 | 0x616558 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 18 | 0x616558 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 19 | 0x616558 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 20 | 0x616558 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 21 | 0x616558 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 22 | 0x616558 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 23 | 0x616558 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 24 | 0x616560 | (register, 0x5000, 4) = int2float((register, 0x40a0, 4)) | (register, 0x5000, 4) | (register, 0x40a0, 4) | inferred |
| 25 | 0x616564 | (register, 0x5020, 4) = int2float((register, 0x40a8, 4)) | (register, 0x5020, 4) | (register, 0x40a8, 4) | inferred |
| 26 | 0x616568 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 27 | 0x61656c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 28 | 0x616574 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3d800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3d800000, 4) | inferred |
| 29 | 0x616574 | (unique, 0x100000a2, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (unique, 0x100000a2, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 30 | 0x616574 | (register, 0x5140, 4) = cast((unique, 0x100000a2, 4)) | (register, 0x5140, 4) | (unique, 0x100000a2, 4) | inferred |
| 31 | 0x61657c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 32 | 0x616580 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 33 | 0x616580 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x3d000000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x3d000000, 4) | inferred |
| 34 | 0x616584 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x616584 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x61658c | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3d800000, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3d800000, 4) | inferred |
| 37 | 0x616590 | (register, 0x100, 1) = float_lessequal((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 38 | 0x616594 | if ((register, 0x100, 1)) goto (ram, 0x6165d4, 1) |  | (ram, 0x6165d4, 1), (register, 0x100, 1) | inferred |
| 39 | 0x6165a8 | (ram, 0x327980, 8)((unique, 0x100000be, 8), (const, 0xac, 1), (const, 0xcb, 1), (const, 0xf1, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xac, 1), (con... | inferred |
| 40 | 0x6165a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd6, 4) | inferred |
| 41 | 0x6165a8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd6, 4) | inferred |
| 42 | 0x6165a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xd6, 4) | inferred |
| 43 | 0x6165a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xd6, 4) | inferred |
| 44 | 0x6165a8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0xd6, 4) | inferred |
| 45 | 0x6165a8 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0xd6, 4) | inferred |
| 46 | 0x6165a8 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0xd6, 4) | inferred |
| 47 | 0x6165a8 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0xd6, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0xd6, 4) | inferred |
| 48 | 0x6165a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0xd6, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0xd6, 4) | inferred |
| 49 | 0x6165a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0xd6, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0xd6, 4) | inferred |
| 50 | 0x6165a8 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 51 | 0x6165a8 | (unique, 0x100000be, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8) | inferred |
| 52 | 0x6165ac | (stack, 0xffffffffffffff78, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 8) | inferred |
| 53 | 0x6165b0 | (stack, 0xffffffffffffff79, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x1, 8) | inferred |
| 54 | 0x6165b4 | (stack, 0xffffffffffffff7a, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x2, 8) | inferred |
| 55 | 0x6165b8 | (stack, 0xffffffffffffff7b, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x3, 8) | inferred |
| 56 | 0x6165bc | (stack, 0xffffffffffffff88, 1) = copy((stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff78, 1) | inferred |
| 57 | 0x6165c0 | (stack, 0xffffffffffffff89, 1) = copy((stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff79, 1) | inferred |
| 58 | 0x6165c4 | (stack, 0xffffffffffffff8a, 1) = copy((stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff7a, 1) | inferred |
| 59 | 0x6165c8 | (stack, 0xffffffffffffff8b, 1) = copy((stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff7b, 1) | inferred |
| 60 | 0x6165cc | (register, 0x4098, 4) = trunc((unique, 0x100000c6, 4)) | (register, 0x4098, 4) | (unique, 0x100000c6, 4) | inferred |
| 61 | 0x6165cc | (unique, 0x100000c6, 4) = cast((register, 0x5140, 4)) | (unique, 0x100000c6, 4) | (register, 0x5140, 4) | inferred |
| 62 | 0x6165d0 | branch((ram, 0x616608, 1)) |  | (ram, 0x616608, 1) | inferred |
| 63 | 0x6165e4 | (ram, 0x327980, 8)((unique, 0x100000ae, 8), (const, 0x4a, 1), (const, 0x5a, 1), (const, 0x6b, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000ae, 8), (const, 0x4a, 1), (con... | inferred |
| 64 | 0x6165e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | inferred |
| 65 | 0x6165e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4) | inferred |
| 66 | 0x6165e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1f4, 4) | inferred |
| 67 | 0x6165e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1f4, 4) | inferred |
| 68 | 0x6165e4 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x1f4, 4) | inferred |
| 69 | 0x6165e4 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x1f4, 4) | inferred |
| 70 | 0x6165e4 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x1f4, 4) | inferred |
| 71 | 0x6165e4 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x1f4, 4) | inferred |
| 72 | 0x6165e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1f4, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1f4, 4) | inferred |
| 73 | 0x6165e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1f4, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1f4, 4) | inferred |
| 74 | 0x6165e4 | (unique, 0x100000a6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000a6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 75 | 0x6165e4 | (unique, 0x100000ae, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x100000ae, 8) | (unique, 0x100000a6, 8) | inferred |
| 76 | 0x6165e8 | (stack, 0xffffffffffffff78, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x0, 8)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 8) | inferred |
| 77 | 0x6165ec | (stack, 0xffffffffffffff79, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x1, 8)) | (stack, 0xffffffffffffff79, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x1, 8) | inferred |
| 78 | 0x6165f0 | (stack, 0xffffffffffffff7a, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff7a, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x2, 8) | inferred |
| 79 | 0x6165f4 | (stack, 0xffffffffffffff7b, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x3, 8)) | (stack, 0xffffffffffffff7b, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x3, 8) | inferred |
| 80 | 0x6165f8 | (stack, 0xffffffffffffff88, 1) = copy((stack, 0xffffffffffffff78, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff78, 1) | inferred |
| 81 | 0x6165fc | (stack, 0xffffffffffffff89, 1) = copy((stack, 0xffffffffffffff79, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff79, 1) | inferred |
| 82 | 0x616600 | (stack, 0xffffffffffffff8a, 1) = copy((stack, 0xffffffffffffff7a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff7a, 1) | inferred |
| 83 | 0x616604 | (stack, 0xffffffffffffff8b, 1) = copy((stack, 0xffffffffffffff7b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff7b, 1) | inferred |
| 84 | 0x616608 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 85 | 0x616608 | (stack, 0xffffffffffffff88, 1) = phi((stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (stack, 0xffffffffffffff88, 1) | inferred |
| 86 | 0x616608 | (stack, 0xffffffffffffff89, 1) = phi((stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff89, 1) | inferred |
| 87 | 0x616608 | (stack, 0xffffffffffffff8a, 1) = phi((stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (stack, 0xffffffffffffff8a, 1) | inferred |
| 88 | 0x616608 | (stack, 0xffffffffffffff8b, 1) = phi((stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8b, 1) | inferred |
| 89 | 0x616608 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 90 | 0x616608 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 91 | 0x616610 | (register, 0x5160, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 92 | 0x616614 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 93 | 0x616618 | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 94 | 0x61661c | (register, 0x108, 1) = int_notequal((ram, 0xd9b328, 4), (const, 0x280, 4)) | (register, 0x108, 1) | (ram, 0xd9b328, 4), (const, 0x280, 4) | inferred |
| 95 | 0x616620 | (register, 0x51e0, 4) = float_add((unique, 0x100000ca, 4), (register, 0x5040, 4)) | (register, 0x51e0, 4) | (unique, 0x100000ca, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x616620 | (unique, 0x100000ca, 4) = cast((register, 0x5140, 4)) | (unique, 0x100000ca, 4) | (register, 0x5140, 4) | inferred |
| 97 | 0x616624 | (register, 0x5020, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5020, 4) | (ram, 0xd9b32c, 4) | inferred |
| 98 | 0x616628 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b4ccccd, 4) | inferred |
| 99 | 0x61662c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3b924925, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3b924925, 4) | inferred |
| 100 | 0x616630 | if ((register, 0x108, 1)) goto (ram, 0x616634, 1) |  | (ram, 0x616634, 1), (register, 0x108, 1) | inferred |
| 101 | 0x616630 | (unique, 0x1000007a, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000007a, 4) | (register, 0x51a0, 4) | inferred |
| 102 | 0x616630 | (unique, 0x1000007e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000007e, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x616634 | (register, 0x108, 1) = int_notequal((ram, 0xd9b32c, 4), (const, 0x1c0, 4)) | (register, 0x108, 1) | (ram, 0xd9b32c, 4), (const, 0x1c0, 4) | inferred |
| 104 | 0x616634 | (register, 0x5000, 4) = phi((unique, 0x1000007a, 4), (unique, 0x1000007e, 4)) | (register, 0x5000, 4) | (unique, 0x1000007a, 4), (unique, 0x1000007e, 4) | inferred |
| 105 | 0x616638 | if ((register, 0x108, 1)) goto (ram, 0x61663c, 1) |  | (ram, 0x61663c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x616638 | (unique, 0x1000008a, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000008a, 4) | (register, 0x51a0, 4) | inferred |
| 107 | 0x616638 | (unique, 0x1000008e, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000008e, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x61663c | (unique, 0x100000d2, 4) = float_add((unique, 0x100000ce, 4), (register, 0x5000, 4)) | (unique, 0x100000d2, 4) | (unique, 0x100000ce, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x61663c | (register, 0x5020, 4) = phi((unique, 0x1000008a, 4), (unique, 0x1000008e, 4)) | (register, 0x5020, 4) | (unique, 0x1000008a, 4), (unique, 0x1000008e, 4) | inferred |
| 110 | 0x61663c | (unique, 0x100000ce, 4) = cast((register, 0x5140, 4)) | (unique, 0x100000ce, 4) | (register, 0x5140, 4) | inferred |
| 111 | 0x61663c | (register, 0x5040, 4) = cast((unique, 0x100000d2, 4)) | (register, 0x5040, 4) | (unique, 0x100000d2, 4) | inferred |
| 112 | 0x616640 | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x616644 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x616648 | (register, 0x5020, 4) = float_add((register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x616664 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xc8, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 116 | 0x616664 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x175, 4) | inferred |
| 117 | 0x616664 | (stack, 0xffffffffffffff7c, 4) = indirect((register, 0x5020, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff7c, 4) | (register, 0x5020, 4), (const, 0x175, 4) | inferred |
| 118 | 0x616664 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x175, 4) | inferred |
| 119 | 0x616664 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5060, 4), (const, 0x175, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5060, 4), (const, 0x175, 4) | inferred |
| 120 | 0x616664 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x175, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x175, 4) | inferred |
| 121 | 0x616664 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x175, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x175, 4) | inferred |
| 122 | 0x616664 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x175, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x175, 4) | inferred |
| 123 | 0x616664 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x175, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x175, 4) | inferred |
| 124 | 0x616664 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x175, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x175, 4) | inferred |
| 125 | 0x616664 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x175, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x175, 4) | inferred |
| 126 | 0x616668 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 127 | 0x61666c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 128 | 0x616670 | (ram, 0x31c8a0, 8)((unique, 0x100000de, 8), (unique, 0x23700, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100000de, 8), (unique, 0x23700, 8) | inferred |
| 129 | 0x616670 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x185, 4) | inferred |
| 130 | 0x616670 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x185, 4) | inferred |
| 131 | 0x616670 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x185, 4) | inferred |
| 132 | 0x616670 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x185, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x185, 4) | inferred |
| 133 | 0x616670 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x185, 4) | inferred |
| 134 | 0x616670 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x185, 4) | inferred |
| 135 | 0x616670 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x185, 4) | inferred |
| 136 | 0x616670 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x185, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x185, 4) | inferred |
| 137 | 0x616670 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 138 | 0x616670 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 139 | 0x616670 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000d6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 140 | 0x616670 | (unique, 0x100000de, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x100000de, 8) | (unique, 0x100000d6, 8) | inferred |
| 141 | 0x616674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 142 | 0x616678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 143 | 0x616684 | (ram, 0x31c8a0, 8)((unique, 0x100000ee, 8), (unique, 0x100000fe, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100000ee, 8), (unique, 0x100000fe, 8) | inferred |
| 144 | 0x616684 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x10000092, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x10000092, 4), (const, 0x19d, 4) | inferred |
| 145 | 0x616684 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x10000096, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x10000096, 4), (const, 0x19d, 4) | inferred |
| 146 | 0x616684 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x1000009a, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x1000009a, 4), (const, 0x19d, 4) | inferred |
| 147 | 0x616684 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x1000009e, 4), (const, 0x19d, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x1000009e, 4), (const, 0x19d, 4) | inferred |
| 148 | 0x616684 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x19d, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x19d, 4) | inferred |
| 149 | 0x616684 | (stack, 0xffffffffffffff89, 1) = indirect((stack, 0xffffffffffffff89, 1), (const, 0x19d, 4)) | (stack, 0xffffffffffffff89, 1) | (stack, 0xffffffffffffff89, 1), (const, 0x19d, 4) | inferred |
| 150 | 0x616684 | (stack, 0xffffffffffffff8a, 1) = indirect((stack, 0xffffffffffffff8a, 1), (const, 0x19d, 4)) | (stack, 0xffffffffffffff8a, 1) | (stack, 0xffffffffffffff8a, 1), (const, 0x19d, 4) | inferred |
| 151 | 0x616684 | (stack, 0xffffffffffffff8b, 1) = indirect((stack, 0xffffffffffffff8b, 1), (const, 0x19d, 4)) | (stack, 0xffffffffffffff8b, 1) | (stack, 0xffffffffffffff8b, 1), (const, 0x19d, 4) | inferred |
| 152 | 0x616684 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x19d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x19d, 4) | inferred |
| 153 | 0x616684 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x19d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x19d, 4) | inferred |
| 154 | 0x616684 | (unique, 0x10000092, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000092, 4) | (register, 0x5140, 4) | inferred |
| 155 | 0x616684 | (unique, 0x10000096, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000096, 4) | (register, 0x5100, 4) | inferred |
| 156 | 0x616684 | (unique, 0x1000009a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000009a, 4) | (register, 0x51e0, 4) | inferred |
| 157 | 0x616684 | (unique, 0x1000009e, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000009e, 4) | (register, 0x5160, 4) | inferred |
| 158 | 0x616684 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000e6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 159 | 0x616684 | (unique, 0x100000ee, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8) | inferred |
| 160 | 0x616684 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000f6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 161 | 0x616684 | (unique, 0x100000fe, 8) = cast((unique, 0x100000f6, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8) | inferred |
| 162 | 0x616688 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 163 | 0x61668c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 164 | 0x616690 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 165 | 0x616690 | if ((unique, 0x31300, 1)) goto (ram, 0x616558, 1) |  | (ram, 0x616558, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x6166b8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 167 | 0x6166b8 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 168 | 0x6166b8 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 169 | 0x6166b8 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -119 | local_77 | undefined1 | local | 0 | 0 | 0 |
| -118 | local_76 | undefined1 | local | 0 | 0 | 0 |
| -117 | local_75 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6164dc\n0x616504"]
    BB1["Block 1\n0x616504\n0x616504"]
    BB2["Block 2\n0x616508\n0x616554"]
    BB3["Block 3\n0x616558\n0x616594"]
    BB4["Block 4\n0x6165d4\n0x616604"]
    BB5["Block 5\n0x616598\n0x6165d0"]
    BB6["Block 6\n0x616608\n0x616630"]
    BB7["Block 7\n0x616630\n0x616630"]
    BB8["Block 8\n0x616634\n0x616638"]
    BB9["Block 9\n0x616638\n0x616638"]
    BB10["Block 10\n0x61663c\n0x616690"]
    BB11["Block 11\n0x616694\n0x6166b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6164dc | 0x616504 | 0 | 2 |
| 1 | 0x616504 | 0x616504 | 1 | 1 |
| 2 | 0x616508 | 0x616554 | 2 | 1 |
| 3 | 0x616558 | 0x616594 | 2 | 2 |
| 4 | 0x6165d4 | 0x616604 | 1 | 1 |
| 5 | 0x616598 | 0x6165d0 | 1 | 1 |
| 6 | 0x616608 | 0x616630 | 2 | 2 |
| 7 | 0x616630 | 0x616630 | 1 | 1 |
| 8 | 0x616634 | 0x616638 | 2 | 2 |
| 9 | 0x616638 | 0x616638 | 1 | 1 |
| 10 | 0x61663c | 0x616690 | 2 | 2 |
| 11 | 0x616694 | 0x6166b8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x6164dc\n0x616557"]
    BB1["Block 1\n0x616558\n0x616597"]
    BB2["Block 2\n0x616598\n0x6165d3"]
    BB3["Block 3\n0x6165d4\n0x616607"]
    BB4["Block 4\n0x616608\n0x616693"]
    BB5["Block 5\n0x616694\n0x6166bb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6164dc | 0x616557 | 31 |
| 1 | 0x616558 | 0x616597 | 16 |
| 2 | 0x616598 | 0x6165d3 | 15 |
| 3 | 0x6165d4 | 0x616607 | 13 |
| 4 | 0x616608 | 0x616693 | 35 |
| 5 | 0x616694 | 0x6166bb | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMenuManager * |
| parameter | ScreenY | float |
| parameter | ScreenX | float |
| parameter | EndHeight | float |
| parameter | StartHeight | float |
| parameter | Value | float |
| parameter | Length | float |
| parameter | seg_size | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DisplaySlider["DisplaySlider"]
    DrawStandardMenus_caller["DrawStandardMenus"]
    DrawStandardMenus_caller --> DisplaySlider
    CRGBA_callee["CRGBA"]
    DisplaySlider -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplaySlider -->|"call"| CRGBA_callee
    CRGBA_callee["CRGBA"]
    DisplaySlider -->|"call"| CRGBA_callee
    DrawRect_callee["DrawRect"]
    DisplaySlider -->|"call"| DrawRect_callee
    DrawRect_callee["DrawRect"]
    DisplaySlider -->|"call"| DrawRect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawStandardMenus` | `CMenuManager` | `0x614674` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6165a8` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x6165e4` | No | Yes | CRGBA |
| `CRGBA` | `CRGBA` | `0x327980` | `0x616664` | No | Yes | CRGBA |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x616670` | No | Yes | DrawRect |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x616684` | No | Yes | DrawRect |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879f78` | — | — | INDIRECTION | No | Yes |
| `0x8d6318` | — | — | DATA | No | Yes |
| `0x615bc4` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615d0c` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615dc0` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615e78` | CMenuManager::DrawStandardMenus | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |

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

