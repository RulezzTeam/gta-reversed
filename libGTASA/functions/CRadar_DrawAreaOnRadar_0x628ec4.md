# Function: `DrawAreaOnRadar`

> **Qualified Name:** `CRadar::DrawAreaOnRadar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628ec4` |
| **Signature** | `void DrawAreaOnRadar(CRect * rect, CRGBA * rgba, bool bFullMap)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x628ec4` .. `0x6291bb` |

## Function Metadata

**Comment:**

Radar.cpp:3651
DWARF DIE: b2d15b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x628ec4
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawAreaOnRadar(CRect * rect, CRGBA * rgba, bool bFullMap)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClipRadarPoly @ 0x6286d0 | CRadar
 * CALLEE: e843419@01de_00003046_5eec @ 0x6297ac | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: SetVertices @ 0x319360 | CSprite2d
 * CALLEE: RwIm2DRenderIndexedPrimitive_BUGFIX @ 0x31f760 | (global)
 * TYPE: float | float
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
 * TYPE: CRGBA * | CRGBA
 * TYPE: CRect * | CRect
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Radar.cpp:3651
   DWARF DIE: b2d15b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawAreaOnRadar(CRect *rect,CRGBA *rgba,bool bFullMap)

{
  int32 number;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector2D local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  CVector2D aCStack_f0 [8];
  float afStack_b0 [16];
  float afStack_70 [16];
  
                    /* Unresolved local var: CVector2D[8] tc@[DW_OP_fbreg: -96]
                       Unresolved local var: CVector2D[8] sc@[DW_OP_breg31(sp): +96]
                       Unresolved local var: CVector2D[8] cliprd@[DW_OP_breg31(sp): +32]
                       Unresolved local var: CVector2D[4] rd@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: int32 num@[???]
                       Unresolved local var: CVector2D[8] pt@[???] */
  if (bFullMap) {
    fVar4 = rect->right;
    fVar6 = rect->bottom;
    fVar9 = rect->left;
    fVar5 = rect->top;
  }
  else {
    fVar9 = rect->left;
    if (m_radarRect.right < fVar9) {
      return;
    }
    fVar4 = rect->right;
    if (fVar4 < m_radarRect.left) {
      return;
    }
    fVar6 = rect->bottom;
    if (m_radarRect.top < fVar6) {
      return;
    }
    fVar5 = rect->top;
    if (fVar5 < m_radarRect.bottom) {
      return;
    }
  }
                    /* Begin: inline void TransformRealWorldPointToRadarSpace(CVector2D * radarPt,
                       CVector2D * worldPt) */
  fVar7 = 1.0 / m_radarRange;
                    /* Begin: inline CVector2D * operator/=(CVector2D * this, float f)
                       Unresolved local var: float oof@[???] */
  fVar3 = (fVar6 - vec2DRadarOrigin.y) * fVar7;
  fVar1 = (fVar9 - vec2DRadarOrigin.x) * fVar7;
  fVar2 = (fVar4 - vec2DRadarOrigin.x) * fVar7;
  fVar6 = (fVar6 - vec2DRadarOrigin.y) * fVar7;
  fVar8 = (fVar4 - vec2DRadarOrigin.x) * fVar7;
  fVar4 = (fVar5 - vec2DRadarOrigin.y) * fVar7;
  fVar9 = (fVar9 - vec2DRadarOrigin.x) * fVar7;
  fVar7 = (fVar5 - vec2DRadarOrigin.y) * fVar7;
  local_110.x = gTransformSin * fVar3 + fVar1 * gTransformCos;
  local_110.y = gTransformCos * fVar3 - gTransformSin * fVar1;
  local_108 = gTransformSin * fVar6 + fVar2 * gTransformCos;
  fStack_104 = gTransformCos * fVar6 - gTransformSin * fVar2;
  local_100 = gTransformSin * fVar4 + fVar8 * gTransformCos;
  fStack_fc = gTransformCos * fVar4 - gTransformSin * fVar8;
  local_f8 = gTransformSin * fVar7 + fVar9 * gTransformCos;
  fStack_f4 = gTransformCos * fVar7 - gTransformSin * fVar9;
  number = ClipRadarPoly(aCStack_f0,&local_110);
  if (number != 0) {
    if (0 < number) {
      e843419_01de_00003046_5eec((long)&gMobileMenu,RsGlobal.screenHeight);
      return;
    }
    RwRenderStateSet(rwRENDERSTATEVERTEXALPHAENABLE,(void *)0x1);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
    CSprite2d::SetVertices(number,afStack_b0,afStack_70,rgba);
    if (2 < number) {
      RwIm2DRenderIndexedPrimitive_BUGFIX
                (rwPRIMTYPETRILIST,CSprite2d::maVertices,8,fanIndices,number * 3 + -6);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x628ec4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x628edc` | **CBRANCH** | `` | `(ram, 0x62914c, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 2 | `0x628ee0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x628ee0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x628ee0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x628ee0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x628ee4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8)` | Load value from memory address |
| 7 | `0x628ee4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 8 | `0x628ee4` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x628ee4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x628ef8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x47c00, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x628ef8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x628ef8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x48000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x628ef8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x48000, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x628f28` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (ram, 0xd24610, 4)` | Floating-point division |
| 15 | `0x628f30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x628f38` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 17 | `0x628f3c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 18 | `0x628f40` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 19 | `0x628f44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (ram, 0xd2460c, 4)` | Floating-point subtraction |
| 20 | `0x628f4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 21 | `0x628f50` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 22 | `0x628f54` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 23 | `0x628f58` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (ram, 0xd24608, 4)` | Floating-point subtraction |
| 24 | `0x628f60` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 25 | `0x628f64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 26 | `0x628f68` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 27 | `0x628f6c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 28 | `0x628f70` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 29 | `0x628f74` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 30 | `0x628f78` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 31 | `0x628f7c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 32 | `0x628f80` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xd24868, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 33 | `0x628f84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 34 | `0x628f84` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 35 | `0x628f88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xd24868, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 36 | `0x628f8c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x628f8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x628f90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xd24868, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 39 | `0x628f94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 40 | `0x628f94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 41 | `0x628f98` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xd24868, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 42 | `0x628f9c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 43 | `0x628f9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 44 | `0x628fa0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xd24868, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 45 | `0x628fa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 46 | `0x628fa4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x628fa8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xd24868, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 48 | `0x628fac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 49 | `0x628fac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 50 | `0x628fb0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(ram, 0xd24868, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 51 | `0x628fb4` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(ram, 0xd24868, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 52 | `0x628fb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (ram, 0xd24864, 4)` | Floating-point multiplication |
| 53 | `0x628fb8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x628fbc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(ram, 0xd24864, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 55 | `0x628fbc` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 56 | `0x628fd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 57 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x628fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x50c0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x628fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(register, 0x5000, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x628fd0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5040, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x628fd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x628fd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5080, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x628fd0` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(register, 0x5060, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x628fd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(register, 0x50e0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x628fd0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(register, 0x50a0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x628fd0` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x628fd0` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x628fd0` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x628fd0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x628fd8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x628fd8` | **CBRANCH** | `` | `(ram, 0x629194, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x628fe0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 78 | `0x628fe0` | **CBRANCH** | `` | `(ram, 0x6290f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 79 | `0x629004` | **CALL** | `` | `(ram, 0x6297ac, 8), (unique, 0x100000f9, 8), (ram, 0xd9b32c, 4)` | Direct function call |
| 80 | `0x629004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 81 | `0x629004` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x629004` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 83 | `0x629004` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x629004` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 85 | `0x629004` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x629004` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x629004` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x629004` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x629004` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x629004` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x629004` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x629004` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x629004` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x629004` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 95 | `0x629004` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x629004` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 97 | `0x629004` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x629004` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 99 | `0x629004` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x629004` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 101 | `0x629004` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x629004` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 103 | `0x629004` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x629004` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 105 | `0x629004` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x629004` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 107 | `0x629004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x629004` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 109 | `0x629004` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x629004` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x10000089, 8)` | Type cast without changing bit representation |
| 111 | `0x6290f8` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8)` | Direct function call |
| 112 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6290f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6290f8` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6290f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6290f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6290f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6290f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6290f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6290f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6290f8` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6290f8` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6290f8` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6290f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x629104` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 131 | `0x629104` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x629104` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x629104` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x629104` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x629104` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x629104` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x629104` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x629104` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x629104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x629104` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x629104` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x629104` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x629104` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x629104` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x629104` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x629104` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x629104` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x629104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x629108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x62910c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x629118` | **CALL** | `` | `(ram, 0x319360, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (reg...` | Direct function call |
| 152 | `0x629118` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x629118` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x629118` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x629118` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x629118` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x629118` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x629118` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x629118` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x629118` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x629118` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x629118` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x629118` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x629118` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x629118` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x629118` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x629118` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x629118` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x629118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x629120` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 171 | `0x629120` | **CBRANCH** | `` | `(ram, 0x629194, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x62912c` | **INT_MULT** | `(unique, 0x1000006d, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Integer multiplication |
| 173 | `0x629134` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000006d, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 174 | `0x629144` | **CALL** | `` | `(ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000091, 8), (const,...` | Direct function call |
| 175 | `0x629144` | **INDIRECT** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x629144` | **INDIRECT** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x629144` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x629144` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x629144` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x629144` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x629144` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x629144` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x629144` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x629144` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x629144` | **INDIRECT** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x629144` | **INDIRECT** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x629144` | **INDIRECT** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x629144` | **INDIRECT** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x629144` | **INDIRECT** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x629144` | **INDIRECT** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x629144` | **INDIRECT** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x629144` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x629144` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x989ca2, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x629144` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0xe20784, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x629148` | **BRANCH** | `` | `(ram, 0x629194, 1)` | Unconditional jump to target address |
| 196 | `0x629150` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8)` | Load value from memory address |
| 197 | `0x629150` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x629160` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xd2461c, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 199 | `0x629160` | **CBRANCH** | `` | `(ram, 0x629194, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 200 | `0x629164` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x629164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x62916c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (ram, 0xd24614, 4)` | Floating-point less-than |
| 203 | `0x629170` | **CBRANCH** | `` | `(ram, 0x629194, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x629174` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x629174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x629180` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(ram, 0xd24618, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 207 | `0x629180` | **CBRANCH** | `` | `(ram, 0x629194, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 208 | `0x629184` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 209 | `0x629184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x62918c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (ram, 0xd24620, 4)` | Floating-point less-than |
| 211 | `0x629190` | **CBRANCH** | `` | `(ram, 0x6291a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd24614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd24618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd2461c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd24620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x629194` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x6291a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 223 | `0x6291a4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 224 | `0x6291a4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 225 | `0x6291a4` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 226 | `0x6291a4` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 227 | `0x6291a4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 228 | `0x6291a4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 229 | `0x6291a4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 230 | `0x6291a4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 231 | `0x6291a4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 232 | `0x6291a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 233 | `0x6291a4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 234 | `0x6291a4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 235 | `0x6291a4` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 236 | `0x6291a4` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 237 | `0x6291a4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 238 | `0x6291a4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 239 | `0x6291a4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 240 | `0x6291a4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 241 | `0x6291a4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 242 | `0x6291a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 243 | `0x6291a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 244 | `0x6291a4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 245 | `0x6291a4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 246 | `0x6291a4` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 247 | `0x6291a4` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 248 | `0x6291a4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 249 | `0x6291a4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 250 | `0x6291a4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 251 | `0x6291a4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 252 | `0x6291a4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 253 | `0x6291a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 254 | `0x6291a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 255 | `0x6291a4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 256 | `0x6291a4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 257 | `0x6291a4` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 258 | `0x6291a4` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 259 | `0x6291a4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 260 | `0x6291a4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 261 | `0x6291a4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 262 | `0x6291a4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 263 | `0x6291a4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 264 | `0x6291a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 265 | `0x6291a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 266 | `0x6291a4` | **COPY** | `(ram, 0xd24864, 4)` | `(ram, 0xd24864, 4)` | Direct copy/assignment of a value |
| 267 | `0x6291a4` | **COPY** | `(ram, 0xd24868, 4)` | `(ram, 0xd24868, 4)` | Direct copy/assignment of a value |
| 268 | `0x6291a4` | **COPY** | `(ram, 0xd24608, 4)` | `(ram, 0xd24608, 4)` | Direct copy/assignment of a value |
| 269 | `0x6291a4` | **COPY** | `(ram, 0xd2460c, 4)` | `(ram, 0xd2460c, 4)` | Direct copy/assignment of a value |
| 270 | `0x6291a4` | **COPY** | `(ram, 0xd24610, 4)` | `(ram, 0xd24610, 4)` | Direct copy/assignment of a value |
| 271 | `0x6291a4` | **COPY** | `(ram, 0xd24614, 4)` | `(ram, 0xd24614, 4)` | Direct copy/assignment of a value |
| 272 | `0x6291a4` | **COPY** | `(ram, 0xd24618, 4)` | `(ram, 0xd24618, 4)` | Direct copy/assignment of a value |
| 273 | `0x6291a4` | **COPY** | `(ram, 0xd2461c, 4)` | `(ram, 0xd2461c, 4)` | Direct copy/assignment of a value |
| 274 | `0x6291a4` | **COPY** | `(ram, 0xd24620, 4)` | `(ram, 0xd24620, 4)` | Direct copy/assignment of a value |
| 275 | `0x6291a4` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 276 | `0x6291a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x50a0, 4) | ? | — | 215 | 286 | 71 |
| fVar7 | (register, 0x50a0, 4) | ? | — | 103 | 215 | 112 |
| fVar6 | (unique, 0x48000, 4) | ? | — | 32 | 927 | 895 |
| fVar6 | (register, 0x5040, 4) | ? | — | 128 | 927 | 799 |
| fVar6 | (register, 0x5040, 4) | ? | — | 486 | 927 | 441 |
| fVar6 | (register, 0x5080, 4) | ? | — | 195 | 250 | 55 |
| fVar9 | (unique, 0x47c00, 4) | ? | — | 37 | 847 | 810 |
| fVar9 | (register, 0x5000, 4) | ? | — | 154 | 847 | 693 |
| fVar9 | (register, 0x5000, 4) | ? | — | 430 | 847 | 417 |
| fVar9 | (register, 0x5200, 4) | ? | — | 210 | 284 | 74 |
| fVar8 | (register, 0x50e0, 4) | ? | — | 200 | 263 | 63 |
| fVar3 | (register, 0x5040, 4) | ? | — | 180 | 232 | 52 |
| fVar2 | (register, 0x5020, 4) | ? | — | 190 | 245 | 55 |
| fVar5 | (unique, 0x48000, 4) | ? | — | 40 | 966 | 926 |
| fVar5 | (register, 0x5060, 4) | ? | — | 138 | 966 | 828 |
| fVar5 | (register, 0x5060, 4) | ? | — | 514 | 1300 | 786 |
| fVar4 | (unique, 0x47c00, 4) | ? | — | 29 | 887 | 858 |
| fVar4 | (register, 0x5020, 4) | ? | — | 159 | 887 | 728 |
| fVar4 | (register, 0x5020, 4) | ? | — | 460 | 1288 | 828 |
| fVar4 | (register, 0x5060, 4) | ? | — | 205 | 268 | 63 |
| local_100 | (register, 0x5080, 4) | ? | — | 262 | 1355 | 1093 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1355 | 1360 | 5 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1360 | 1360 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1356 | 1357 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1357 | 1358 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1358 | 1359 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1359 | 1359 | 0 |
| local_f8 | (register, 0x50e0, 4) | ? | — | 285 | 1369 | 1084 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1369 | 1374 | 5 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1374 | 1374 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1370 | 1371 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1371 | 1372 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1372 | 1373 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1373 | 1373 | 0 |
| local_110 | (register, 0x5000, 4) | ? | — | 233 | 1334 | 1101 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1334 | 1339 | 5 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1339 | 1339 | 0 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1335 | 1336 | 1 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1336 | 1337 | 1 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1337 | 1338 | 1 |
| local_110 | (stack, 0xfffffffffffffef4, 4) | ? | — | 1338 | 1338 | 0 |
| local_108 | (register, 0x5040, 4) | ? | — | 244 | 1341 | 1097 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1341 | 1346 | 5 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1346 | 1346 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1342 | 1343 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1343 | 1344 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1344 | 1345 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1345 | 1345 | 0 |
| fStack_104 | (register, 0x5020, 4) | ? | — | 251 | 1348 | 1097 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1348 | 1353 | 5 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1353 | 1353 | 0 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1349 | 1350 | 1 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1350 | 1351 | 1 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1351 | 1352 | 1 |
| fStack_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1352 | 1352 | 0 |
| rgba | (register, 0x4008, 8) | ? | — | 364 | 364 | 0 |
| rect | (register, 0x4000, 8) | ? | — | 1510 | 1520 | 10 |
| bFullMap | (register, 0x4010, 1) | ? | — | 27 | 27 | 0 |
| fVar1 | (register, 0x5000, 4) | ? | — | 185 | 227 | 42 |
| number | (register, 0x4000, 4) | ? | — | 309 | 1308 | 999 |
| fStack_fc | (register, 0x5060, 4) | ? | — | 269 | 1362 | 1093 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1362 | 1367 | 5 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1367 | 1367 | 0 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1363 | 1364 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1364 | 1365 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1365 | 1366 | 1 |
| fStack_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1366 | 1366 | 0 |
| fStack_f4 | (register, 0x50a0, 4) | ? | — | 287 | 1376 | 1089 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1376 | 1381 | 5 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1381 | 1381 | 0 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1377 | 1378 | 1 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1378 | 1379 | 1 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1379 | 1380 | 1 |
| fStack_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1380 | 1380 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rgba | CRGBA * | 1 |
| rect | CRect * | 1 |
| bFullMap | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5040, 4) | 0x628ef8 | FLOAT_SUB@0x628f38, FLOAT_SUB@0x628f3c |
| fVar9 | (register, 0x5000, 4) | 0x628ef8 | FLOAT_SUB@0x628f4c, FLOAT_SUB@0x628f58 |
| fVar5 | (register, 0x5060, 4) | 0x628ef8 | FLOAT_SUB@0x628f40, FLOAT_SUB@0x628f44 |
| fVar4 | (register, 0x5020, 4) | 0x628ef8 | FLOAT_SUB@0x628f50, FLOAT_SUB@0x628f54 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 172

## Decompiler AST

Nodes: 571 | Edges: 570

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x628ec4 | — |
| block_1 | BlockNode | B1 | 0x62914c | — |
| block_2 | BlockNode | B2 | 0x629194 | — |
| block_3 | BlockNode | B3 | 0x629164 | — |
| block_4 | BlockNode | B4 | 0x629194 | — |
| block_5 | BlockNode | B5 | 0x629174 | — |
| block_6 | BlockNode | B6 | 0x629194 | — |
| block_7 | BlockNode | B7 | 0x629184 | — |
| block_8 | BlockNode | B8 | 0x629194 | — |
| block_9 | BlockNode | B9 | 0x628ee0 | — |
| block_10 | BlockNode | B10 | 0x628ef8 | — |
| block_11 | BlockNode | B11 | 0x628fdc | — |
| block_12 | BlockNode | B12 | 0x628fe4 | — |
| block_13 | BlockNode | B13 | 0x6290f0 | — |
| block_14 | BlockNode | B14 | 0x629124 | — |
| block_15 | BlockNode | B15 | 0x629194 | — |
| stmt_0 | StmtNode | assignment | 0x628ec4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x628edc | 1 |
| expr_3 | ExprNode | None (ram, 0x62914c, 1), (register, 0x4010, 1) | — | — |
| stmt_4 | StmtNode | load | 0x628ee0 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x628ee0 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x628ee0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x628ee0 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_12 | StmtNode | load | 0x628ee4 | 6 |
| expr_13 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100000b1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x628ee4 | 7 |
| expr_15 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x628ee4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x628ee4 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x628ef8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (unique, 0x47c00, 4), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x628ef8 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (unique, 0x47c00, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x628ef8 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (unique, 0x48000, 4), (register, 0x5040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x628ef8 | 13 |
| expr_27 | ExprNode | (register, 0x5060, 4) (unique, 0x48000, 4), (register, 0x5060, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x628f28 | 14 |
| expr_29 | ExprNode | (register, 0x50a0, 4) (const, 0x3f800000, 4), (ram, 0xd24610, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x628f30 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x628f38 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x628f3c | 17 |
| expr_35 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x628f40 | 18 |
| expr_37 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x628f44 | 19 |
| expr_39 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x628f4c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xd24608, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x628f50 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xd24608, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x628f54 | 22 |
| expr_45 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (ram, 0xd24608, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x628f58 | 23 |
| expr_47 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (ram, 0xd24608, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x628f60 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x628f64 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x628f68 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50a0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x628f6c | 27 |
| expr_55 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x628f70 | 28 |
| expr_57 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x628f74 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x628f78 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x628f7c | 31 |
| expr_63 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x628f80 | 32 |
| expr_65 | ExprNode | (register, 0x50c0, 4) (ram, 0xd24868, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x628f84 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (ram, 0xd24864, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x628f84 | 34 |
| expr_69 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x628f88 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (ram, 0xd24868, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x628f8c | 36 |
| expr_73 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x628f8c | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x628f90 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (ram, 0xd24868, 4), (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x628f94 | 39 |
| expr_79 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xd24864, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x628f94 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x628f98 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (ram, 0xd24868, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x628f9c | 42 |
| expr_85 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5080, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x628f9c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x628fa0 | 44 |
| expr_89 | ExprNode | (register, 0x5080, 4) (ram, 0xd24868, 4), (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x628fa4 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (ram, 0xd24864, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x628fa4 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x628fa8 | 47 |
| expr_95 | ExprNode | (register, 0x50e0, 4) (ram, 0xd24868, 4), (register, 0x50e0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x628fac | 48 |
| expr_97 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x628fac | 49 |
| expr_99 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x50e0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x628fb0 | 50 |
| expr_101 | ExprNode | (register, 0x50e0, 4) (ram, 0xd24868, 4), (register, 0x50a0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x628fb4 | 51 |
| expr_103 | ExprNode | (register, 0x5240, 4) (ram, 0xd24868, 4), (register, 0x5200, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x628fb8 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (ram, 0xd24864, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x628fb8 | 53 |
| expr_107 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x628fbc | 54 |
| expr_109 | ExprNode | (unique, 0x199c00, 4) (ram, 0xd24864, 4), (register, 0x50a0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x628fbc | 55 |
| expr_111 | ExprNode | (register, 0x50a0, 4) (unique, 0x199c00, 4), (register, 0x5240, 4) | — | — |
| stmt_112 | StmtNode | call | 0x628fd0 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x628fd0 | 57 |
| expr_115 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x135, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x628fd0 | 58 |
| expr_117 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x135, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x628fd0 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffef0, 4) (register, 0x50c0, 4), (const, 0x135, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x628fd0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffef4, 4) (register, 0x5000, 4), (const, 0x135, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x628fd0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5040, 4), (const, 0x135, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x628fd0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5020, 4), (const, 0x135, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x628fd0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5080, 4), (const, 0x135, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x628fd0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff04, 4) (register, 0x5060, 4), (const, 0x135, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x628fd0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff08, 4) (register, 0x50e0, 4), (const, 0x135, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x628fd0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff0c, 4) (register, 0x50a0, 4), (const, 0x135, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x628fd0 | 67 |
| expr_135 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x135, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x628fd0 | 68 |
| expr_137 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x135, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x628fd0 | 69 |
| expr_139 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x135, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x628fd0 | 70 |
| expr_141 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x135, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x628fd0 | 71 |
| expr_143 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x135, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x628fd0 | 72 |
| expr_145 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x135, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x628fd0 | 73 |
| expr_147 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x135, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x628fd0 | 74 |
| expr_149 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x135, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x628fd8 | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x628fd8 | 76 |
| expr_153 | ExprNode | None (ram, 0x629194, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x628fe0 | 77 |
| expr_155 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x628fe0 | 78 |
| expr_157 | ExprNode | None (ram, 0x6290f0, 1), (unique, 0x2400, 1) | — | — |
| stmt_158 | StmtNode | call | 0x629004 | 79 |
| expr_159 | ExprNode | None (ram, 0x6297ac, 8), (unique, 0x100000f9, 8), (ram, 0xd9b32c, 4) | — | — |
| stmt_160 | StmtNode | return | 0x629004 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x629004 | 81 |
| expr_163 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x155, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x629004 | 82 |
| expr_165 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x629004 | 83 |
| expr_167 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x155, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x629004 | 84 |
| expr_169 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x629004 | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x155, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x629004 | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x155, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x629004 | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x155, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x629004 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x155, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x629004 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x155, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x629004 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x155, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x629004 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x155, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x629004 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x155, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x629004 | 93 |
| expr_187 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x155, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x629004 | 94 |
| expr_189 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x629004 | 95 |
| expr_191 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x155, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x629004 | 96 |
| expr_193 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x629004 | 97 |
| expr_195 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x155, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x629004 | 98 |
| expr_197 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x629004 | 99 |
| expr_199 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x155, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x629004 | 100 |
| expr_201 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x629004 | 101 |
| expr_203 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x155, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x629004 | 102 |
| expr_205 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x629004 | 103 |
| expr_207 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x155, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x629004 | 104 |
| expr_209 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x629004 | 105 |
| expr_211 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x155, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x629004 | 106 |
| expr_213 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x629004 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x155, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x629004 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x629004 | 109 |
| expr_219 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x629004 | 110 |
| expr_221 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x10000089, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6290f8 | 111 |
| expr_223 | ExprNode | None (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6290f8 | 112 |
| expr_225 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x15c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6290f8 | 113 |
| expr_227 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x15c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6290f8 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6290f8 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6290f8 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6290f8 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6290f8 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x15c, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6290f8 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x15c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6290f8 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x15c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6290f8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x15c, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6290f8 | 122 |
| expr_245 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x15c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6290f8 | 123 |
| expr_247 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x15c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6290f8 | 124 |
| expr_249 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x15c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6290f8 | 125 |
| expr_251 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x15c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6290f8 | 126 |
| expr_253 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x15c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6290f8 | 127 |
| expr_255 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x15c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6290f8 | 128 |
| expr_257 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x15c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6290f8 | 129 |
| expr_259 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15c, 4) | — | — |
| stmt_260 | StmtNode | call | 0x629104 | 130 |
| expr_261 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x629104 | 131 |
| expr_263 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x160, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x629104 | 132 |
| expr_265 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x160, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x629104 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x160, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x629104 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x160, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x629104 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x160, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x629104 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x160, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x629104 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x160, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x629104 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x160, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x629104 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x160, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x629104 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x160, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x629104 | 141 |
| expr_283 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x160, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x629104 | 142 |
| expr_285 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x160, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x629104 | 143 |
| expr_287 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x160, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x629104 | 144 |
| expr_289 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x160, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x629104 | 145 |
| expr_291 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x160, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x629104 | 146 |
| expr_293 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x160, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x629104 | 147 |
| expr_295 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x160, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x629104 | 148 |
| expr_297 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x160, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x629108 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x62910c | 150 |
| expr_301 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_302 | StmtNode | call | 0x629118 | 151 |
| expr_303 | ExprNode | None (ram, 0x319360, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (regist... | — | — |
| stmt_304 | StmtNode | assignment | 0x629118 | 152 |
| expr_305 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x16c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x629118 | 153 |
| expr_307 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x16c, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x629118 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x629118 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x629118 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x629118 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x629118 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x16c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x629118 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x16c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x629118 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x16c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x629118 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x629118 | 162 |
| expr_325 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x16c, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x629118 | 163 |
| expr_327 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x16c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x629118 | 164 |
| expr_329 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x16c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x629118 | 165 |
| expr_331 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x16c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x629118 | 166 |
| expr_333 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x16c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x629118 | 167 |
| expr_335 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x16c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x629118 | 168 |
| expr_337 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x16c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x629118 | 169 |
| expr_339 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x16c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x629120 | 170 |
| expr_341 | ExprNode | (unique, 0x2400, 1) (const, 0x2, 4), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x629120 | 171 |
| expr_343 | ExprNode | None (ram, 0x629194, 1), (unique, 0x2400, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x62912c | 172 |
| expr_345 | ExprNode | (unique, 0x1000006d, 4) (register, 0x4000, 4), (const, 0x3, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x629134 | 173 |
| expr_347 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000006d, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_348 | StmtNode | call | 0x629144 | 174 |
| expr_349 | ExprNode | None (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000091, 8), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x629144 | 175 |
| expr_351 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (const, 0x193, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x629144 | 176 |
| expr_353 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (const, 0x193, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x629144 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x193, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x629144 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x193, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x629144 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x193, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x629144 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x193, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x629144 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x193, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x629144 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x193, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x629144 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x193, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x629144 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x193, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x629144 | 185 |
| expr_371 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (const, 0x193, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x629144 | 186 |
| expr_373 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (const, 0x193, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x629144 | 187 |
| expr_375 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (const, 0x193, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x629144 | 188 |
| expr_377 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (const, 0x193, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x629144 | 189 |
| expr_379 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (const, 0x193, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x629144 | 190 |
| expr_381 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (const, 0x193, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x629144 | 191 |
| expr_383 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (const, 0x193, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x629144 | 192 |
| expr_385 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x193, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x629144 | 193 |
| expr_387 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x989ca2, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x629144 | 194 |
| expr_389 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0xe20784, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x629148 | 195 |
| expr_391 | ExprNode | None (ram, 0x629194, 1) | — | — |
| stmt_392 | StmtNode | load | 0x629150 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000d9, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x629150 | 197 |
| expr_395 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x629160 | 198 |
| expr_397 | ExprNode | (unique, 0x2800, 1) (ram, 0xd2461c, 4), (register, 0x5000, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x629160 | 199 |
| expr_399 | ExprNode | None (ram, 0x629194, 1), (unique, 0x2800, 1) | — | — |
| stmt_400 | StmtNode | load | 0x629164 | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x629164 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x62916c | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (ram, 0xd24614, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x629170 | 203 |
| expr_407 | ExprNode | None (ram, 0x629194, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | load | 0x629174 | 204 |
| expr_409 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x629174 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x629180 | 206 |
| expr_413 | ExprNode | (unique, 0x2800, 1) (ram, 0xd24618, 4), (register, 0x5040, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x629180 | 207 |
| expr_415 | ExprNode | None (ram, 0x629194, 1), (unique, 0x2800, 1) | — | — |
| stmt_416 | StmtNode | load | 0x629184 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x629184 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x62918c | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (ram, 0xd24620, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x629190 | 211 |
| expr_423 | ExprNode | None (ram, 0x6291a8, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x629194 | 212 |
| expr_425 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x629194 | 213 |
| expr_427 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x629194 | 214 |
| expr_429 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x629194 | 215 |
| expr_431 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x629194 | 216 |
| expr_433 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x629194 | 217 |
| expr_435 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd24614, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x629194 | 218 |
| expr_437 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd24618, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x629194 | 219 |
| expr_439 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd2461c, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x629194 | 220 |
| expr_441 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd24620, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x629194 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_444 | StmtNode | return | 0x6291a4 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6291a4 | 223 |
| expr_447 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6291a4 | 224 |
| expr_449 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6291a4 | 225 |
| expr_451 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6291a4 | 226 |
| expr_453 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6291a4 | 227 |
| expr_455 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6291a4 | 228 |
| expr_457 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6291a4 | 229 |
| expr_459 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6291a4 | 230 |
| expr_461 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6291a4 | 231 |
| expr_463 | ExprNode | (ram, 0xd24620, 4) (ram, 0xd24620, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6291a4 | 232 |
| expr_465 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6291a4 | 233 |
| expr_467 | ExprNode | (ram, 0xd24864, 4) (ram, 0xd24864, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6291a4 | 234 |
| expr_469 | ExprNode | (ram, 0xd24868, 4) (ram, 0xd24868, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6291a4 | 235 |
| expr_471 | ExprNode | (ram, 0xd24608, 4) (ram, 0xd24608, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6291a4 | 236 |
| expr_473 | ExprNode | (ram, 0xd2460c, 4) (ram, 0xd2460c, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6291a4 | 237 |
| expr_475 | ExprNode | (ram, 0xd24610, 4) (ram, 0xd24610, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6291a4 | 238 |
| expr_477 | ExprNode | (ram, 0xd24614, 4) (ram, 0xd24614, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6291a4 | 239 |
| expr_479 | ExprNode | (ram, 0xd24618, 4) (ram, 0xd24618, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6291a4 | 240 |
| expr_481 | ExprNode | (ram, 0xd2461c, 4) (ram, 0xd2461c, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6291a4 | 241 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x628ec4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 1 | 0x628edc | if ((register, 0x4010, 1)) goto (ram, 0x62914c, 1) |  | (ram, 0x62914c, 1), (register, 0x4010, 1) | inferred |
| 2 | 0x628ee0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x628ee0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x628ee0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 5 | 0x628ee0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 6 | 0x628ee4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100000b1, 8) | exact |
| 7 | 0x628ee4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 8 | 0x628ee4 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x628ee4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 10 | 0x628ef8 | (register, 0x5000, 4) = phi((unique, 0x47c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x47c00, 4), (register, 0x5000, 4) | inferred |
| 11 | 0x628ef8 | (register, 0x5020, 4) = phi((unique, 0x47c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x47c00, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x628ef8 | (register, 0x5040, 4) = phi((unique, 0x48000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x48000, 4), (register, 0x5040, 4) | inferred |
| 13 | 0x628ef8 | (register, 0x5060, 4) = phi((unique, 0x48000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x48000, 4), (register, 0x5060, 4) | inferred |
| 14 | 0x628f28 | (register, 0x50a0, 4) = float_div((const, 0x3f800000, 4), (ram, 0xd24610, 4)) | (register, 0x50a0, 4) | (const, 0x3f800000, 4), (ram, 0xd24610, 4) | inferred |
| 15 | 0x628f30 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 16 | 0x628f38 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (ram, 0xd2460c, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (ram, 0xd2460c, 4) | inferred |
| 17 | 0x628f3c | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (ram, 0xd2460c, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (ram, 0xd2460c, 4) | inferred |
| 18 | 0x628f40 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (ram, 0xd2460c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (ram, 0xd2460c, 4) | inferred |
| 19 | 0x628f44 | (register, 0x50c0, 4) = float_sub((register, 0x5060, 4), (ram, 0xd2460c, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (ram, 0xd2460c, 4) | inferred |
| 20 | 0x628f4c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xd24608, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xd24608, 4) | inferred |
| 21 | 0x628f50 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xd24608, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xd24608, 4) | inferred |
| 22 | 0x628f54 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (ram, 0xd24608, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (ram, 0xd24608, 4) | inferred |
| 23 | 0x628f58 | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (ram, 0xd24608, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (ram, 0xd24608, 4) | inferred |
| 24 | 0x628f60 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 25 | 0x628f64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 26 | 0x628f68 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50a0, 4) | inferred |
| 27 | 0x628f6c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 28 | 0x628f70 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 29 | 0x628f74 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 30 | 0x628f78 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 31 | 0x628f7c | (register, 0x50a0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 32 | 0x628f80 | (register, 0x50c0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (ram, 0xd24868, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x628f84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xd24864, 4) | inferred |
| 34 | 0x628f84 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 35 | 0x628f88 | (register, 0x5000, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd24868, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x628f8c | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x628f8c | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x628f90 | (register, 0x5040, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (ram, 0xd24868, 4), (register, 0x5080, 4) | inferred |
| 39 | 0x628f94 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xd24864, 4) | inferred |
| 40 | 0x628f94 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 41 | 0x628f98 | (register, 0x5020, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xd24868, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x628f9c | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5080, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5080, 4) | inferred |
| 43 | 0x628f9c | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x628fa0 | (register, 0x5080, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (ram, 0xd24868, 4), (register, 0x5060, 4) | inferred |
| 45 | 0x628fa4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (ram, 0xd24864, 4) | inferred |
| 46 | 0x628fa4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x628fa8 | (register, 0x50e0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (ram, 0xd24868, 4), (register, 0x50e0, 4) | inferred |
| 48 | 0x628fac | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x628fac | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 50 | 0x628fb0 | (register, 0x50e0, 4) = float_mult((ram, 0xd24868, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (ram, 0xd24868, 4), (register, 0x50a0, 4) | inferred |
| 51 | 0x628fb4 | (register, 0x5240, 4) = float_mult((ram, 0xd24868, 4), (register, 0x5200, 4)) | (register, 0x5240, 4) | (ram, 0xd24868, 4), (register, 0x5200, 4) | inferred |
| 52 | 0x628fb8 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (ram, 0xd24864, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (ram, 0xd24864, 4) | inferred |
| 53 | 0x628fb8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x628fbc | (unique, 0x199c00, 4) = float_mult((ram, 0xd24864, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (ram, 0xd24864, 4), (register, 0x50a0, 4) | inferred |
| 55 | 0x628fbc | (register, 0x50a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5240, 4)) | (register, 0x50a0, 4) | (unique, 0x199c00, 4), (register, 0x5240, 4) | inferred |
| 56 | 0x628fd0 | (register, 0x4000, 4) = (ram, 0x6286d0, 8)((unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x6286d0, 8), (unique, 0x23700, 8), (register, 0x8, 8) | inferred |
| 57 | 0x628fd0 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x135, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x135, 4) | inferred |
| 58 | 0x628fd0 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x135, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x135, 4) | inferred |
| 59 | 0x628fd0 | (stack, 0xfffffffffffffef0, 4) = indirect((register, 0x50c0, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x50c0, 4), (const, 0x135, 4) | inferred |
| 60 | 0x628fd0 | (stack, 0xfffffffffffffef4, 4) = indirect((register, 0x5000, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffef4, 4) | (register, 0x5000, 4), (const, 0x135, 4) | inferred |
| 61 | 0x628fd0 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5040, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5040, 4), (const, 0x135, 4) | inferred |
| 62 | 0x628fd0 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x135, 4) | inferred |
| 63 | 0x628fd0 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5080, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5080, 4), (const, 0x135, 4) | inferred |
| 64 | 0x628fd0 | (stack, 0xffffffffffffff04, 4) = indirect((register, 0x5060, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff04, 4) | (register, 0x5060, 4), (const, 0x135, 4) | inferred |
| 65 | 0x628fd0 | (stack, 0xffffffffffffff08, 4) = indirect((register, 0x50e0, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff08, 4) | (register, 0x50e0, 4), (const, 0x135, 4) | inferred |
| 66 | 0x628fd0 | (stack, 0xffffffffffffff0c, 4) = indirect((register, 0x50a0, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffff0c, 4) | (register, 0x50a0, 4), (const, 0x135, 4) | inferred |
| 67 | 0x628fd0 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x135, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x135, 4) | inferred |
| 68 | 0x628fd0 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x135, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x135, 4) | inferred |
| 69 | 0x628fd0 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x135, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x135, 4) | inferred |
| 70 | 0x628fd0 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x135, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x135, 4) | inferred |
| 71 | 0x628fd0 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x135, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x135, 4) | inferred |
| 72 | 0x628fd0 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x135, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x135, 4) | inferred |
| 73 | 0x628fd0 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x135, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x135, 4) | inferred |
| 74 | 0x628fd0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x135, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x135, 4) | inferred |
| 75 | 0x628fd8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x628fd8 | if ((unique, 0x31500, 1)) goto (ram, 0x629194, 1) |  | (ram, 0x629194, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x628fe0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 78 | 0x628fe0 | if ((unique, 0x2400, 1)) goto (ram, 0x6290f0, 1) |  | (ram, 0x6290f0, 1), (unique, 0x2400, 1) | inferred |
| 79 | 0x629004 | (ram, 0x6297ac, 8)((unique, 0x100000f9, 8), (ram, 0xd9b32c, 4)) |  | (ram, 0x6297ac, 8), (unique, 0x100000f9, 8), (ram, 0xd9b32c, 4) | inferred |
| 80 | 0x629004 | return  |  | (const, 0x0, 8) | inferred |
| 81 | 0x629004 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x155, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x155, 4) | inferred |
| 82 | 0x629004 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 83 | 0x629004 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x155, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x155, 4) | inferred |
| 84 | 0x629004 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 85 | 0x629004 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x155, 4) | inferred |
| 86 | 0x629004 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x155, 4) | inferred |
| 87 | 0x629004 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x155, 4) | inferred |
| 88 | 0x629004 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x155, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x155, 4) | inferred |
| 89 | 0x629004 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x155, 4) | inferred |
| 90 | 0x629004 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x155, 4) | inferred |
| 91 | 0x629004 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x155, 4) | inferred |
| 92 | 0x629004 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x155, 4) | inferred |
| 93 | 0x629004 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x155, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x155, 4) | inferred |
| 94 | 0x629004 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 95 | 0x629004 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x155, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x155, 4) | inferred |
| 96 | 0x629004 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 97 | 0x629004 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x155, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x155, 4) | inferred |
| 98 | 0x629004 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 99 | 0x629004 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x155, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x155, 4) | inferred |
| 100 | 0x629004 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 101 | 0x629004 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x155, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x155, 4) | inferred |
| 102 | 0x629004 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 103 | 0x629004 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x155, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x155, 4) | inferred |
| 104 | 0x629004 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 105 | 0x629004 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x155, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x155, 4) | inferred |
| 106 | 0x629004 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 107 | 0x629004 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x155, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x155, 4) | inferred |
| 108 | 0x629004 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 109 | 0x629004 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 110 | 0x629004 | (unique, 0x100000f9, 8) = cast((unique, 0x10000089, 8)) | (unique, 0x100000f9, 8) | (unique, 0x10000089, 8) | inferred |
| 111 | 0x6290f8 | (ram, 0x321f40, 8)((const, 0xc, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0xc, 4), (const, 0x1, 8) | inferred |
| 112 | 0x6290f8 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x15c, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x15c, 4) | inferred |
| 113 | 0x6290f8 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x15c, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x15c, 4) | inferred |
| 114 | 0x6290f8 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x15c, 4) | inferred |
| 115 | 0x6290f8 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x15c, 4) | inferred |
| 116 | 0x6290f8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x15c, 4) | inferred |
| 117 | 0x6290f8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x15c, 4) | inferred |
| 118 | 0x6290f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x15c, 4) | inferred |
| 119 | 0x6290f8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x15c, 4) | inferred |
| 120 | 0x6290f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x15c, 4) | inferred |
| 121 | 0x6290f8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x15c, 4) | inferred |
| 122 | 0x6290f8 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x15c, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x15c, 4) | inferred |
| 123 | 0x6290f8 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x15c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x15c, 4) | inferred |
| 124 | 0x6290f8 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x15c, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x15c, 4) | inferred |
| 125 | 0x6290f8 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x15c, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x15c, 4) | inferred |
| 126 | 0x6290f8 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x15c, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x15c, 4) | inferred |
| 127 | 0x6290f8 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x15c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x15c, 4) | inferred |
| 128 | 0x6290f8 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x15c, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x15c, 4) | inferred |
| 129 | 0x6290f8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15c, 4) | inferred |
| 130 | 0x629104 | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 131 | 0x629104 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x160, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x160, 4) | inferred |
| 132 | 0x629104 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x160, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x160, 4) | inferred |
| 133 | 0x629104 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x160, 4) | inferred |
| 134 | 0x629104 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x160, 4) | inferred |
| 135 | 0x629104 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x160, 4) | inferred |
| 136 | 0x629104 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x160, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x160, 4) | inferred |
| 137 | 0x629104 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x160, 4) | inferred |
| 138 | 0x629104 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x160, 4) | inferred |
| 139 | 0x629104 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x160, 4) | inferred |
| 140 | 0x629104 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x160, 4) | inferred |
| 141 | 0x629104 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x160, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x160, 4) | inferred |
| 142 | 0x629104 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x160, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x160, 4) | inferred |
| 143 | 0x629104 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x160, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x160, 4) | inferred |
| 144 | 0x629104 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x160, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x160, 4) | inferred |
| 145 | 0x629104 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x160, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x160, 4) | inferred |
| 146 | 0x629104 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x160, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x160, 4) | inferred |
| 147 | 0x629104 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x160, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x160, 4) | inferred |
| 148 | 0x629104 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x160, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x160, 4) | inferred |
| 149 | 0x629108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 150 | 0x62910c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x629118 | (ram, 0x319360, 8)((register, 0x4000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (register, 0x4008, 8)) |  | (ram, 0x319360, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (r... | inferred |
| 152 | 0x629118 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x16c, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x16c, 4) | inferred |
| 153 | 0x629118 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x16c, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x16c, 4) | inferred |
| 154 | 0x629118 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x16c, 4) | inferred |
| 155 | 0x629118 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x16c, 4) | inferred |
| 156 | 0x629118 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x16c, 4) | inferred |
| 157 | 0x629118 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x16c, 4) | inferred |
| 158 | 0x629118 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x16c, 4) | inferred |
| 159 | 0x629118 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x16c, 4) | inferred |
| 160 | 0x629118 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x16c, 4) | inferred |
| 161 | 0x629118 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x16c, 4) | inferred |
| 162 | 0x629118 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x16c, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x16c, 4) | inferred |
| 163 | 0x629118 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x16c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x16c, 4) | inferred |
| 164 | 0x629118 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x16c, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x16c, 4) | inferred |
| 165 | 0x629118 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x16c, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x16c, 4) | inferred |
| 166 | 0x629118 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x16c, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x16c, 4) | inferred |
| 167 | 0x629118 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x16c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x16c, 4) | inferred |
| 168 | 0x629118 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x16c, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x16c, 4) | inferred |
| 169 | 0x629118 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x16c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x16c, 4) | inferred |
| 170 | 0x629120 | (unique, 0x2400, 1) = int_sless((const, 0x2, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x2, 4), (register, 0x4000, 4) | inferred |
| 171 | 0x629120 | if ((unique, 0x2400, 1)) goto (ram, 0x629194, 1) |  | (ram, 0x629194, 1), (unique, 0x2400, 1) | inferred |
| 172 | 0x62912c | (unique, 0x1000006d, 4) = int_mult((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x1000006d, 4) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 173 | 0x629134 | (unique, 0x78c00, 4) = (unique, 0x1000006d, 4) + (const, 0xfffffffa, 4) | (unique, 0x78c00, 4) | (unique, 0x1000006d, 4), (const, 0xfffffffa, 4) | exact |
| 174 | 0x629144 | (ram, 0x31f760, 8)((const, 0x3, 4), (unique, 0x10000091, 8), (const, 0x8, 4), (unique, 0x10000081, 8), (unique, 0x78c00, 4)) |  | (ram, 0x31f760, 8), (const, 0x3, 4), (unique, 0x10000091, 8), (cons... | inferred |
| 175 | 0x629144 | (ram, 0xd24864, 4) = indirect((ram, 0xd24864, 4), (const, 0x193, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (const, 0x193, 4) | inferred |
| 176 | 0x629144 | (ram, 0xd24868, 4) = indirect((ram, 0xd24868, 4), (const, 0x193, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (const, 0x193, 4) | inferred |
| 177 | 0x629144 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x193, 4) | inferred |
| 178 | 0x629144 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x193, 4) | inferred |
| 179 | 0x629144 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x193, 4) | inferred |
| 180 | 0x629144 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x193, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x193, 4) | inferred |
| 181 | 0x629144 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x193, 4) | inferred |
| 182 | 0x629144 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x193, 4) | inferred |
| 183 | 0x629144 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x193, 4) | inferred |
| 184 | 0x629144 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x193, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x193, 4) | inferred |
| 185 | 0x629144 | (ram, 0xd24608, 4) = indirect((ram, 0xd24608, 4), (const, 0x193, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (const, 0x193, 4) | inferred |
| 186 | 0x629144 | (ram, 0xd2460c, 4) = indirect((ram, 0xd2460c, 4), (const, 0x193, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (const, 0x193, 4) | inferred |
| 187 | 0x629144 | (ram, 0xd24610, 4) = indirect((ram, 0xd24610, 4), (const, 0x193, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (const, 0x193, 4) | inferred |
| 188 | 0x629144 | (ram, 0xd24614, 4) = indirect((ram, 0xd24614, 4), (const, 0x193, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (const, 0x193, 4) | inferred |
| 189 | 0x629144 | (ram, 0xd24618, 4) = indirect((ram, 0xd24618, 4), (const, 0x193, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (const, 0x193, 4) | inferred |
| 190 | 0x629144 | (ram, 0xd2461c, 4) = indirect((ram, 0xd2461c, 4), (const, 0x193, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (const, 0x193, 4) | inferred |
| 191 | 0x629144 | (ram, 0xd24620, 4) = indirect((ram, 0xd24620, 4), (const, 0x193, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (const, 0x193, 4) | inferred |
| 192 | 0x629144 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x193, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x193, 4) | inferred |
| 193 | 0x629144 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x989ca2, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x989ca2, 8) | inferred |
| 194 | 0x629144 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0xe20784, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0xe20784, 8) | inferred |
| 195 | 0x629148 | branch((ram, 0x629194, 1)) |  | (ram, 0x629194, 1) | inferred |
| 196 | 0x629150 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000d9, 8) | exact |
| 197 | 0x629150 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x629160 | (unique, 0x2800, 1) = float_less((ram, 0xd2461c, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (ram, 0xd2461c, 4), (register, 0x5000, 4) | inferred |
| 199 | 0x629160 | if ((unique, 0x2800, 1)) goto (ram, 0x629194, 1) |  | (ram, 0x629194, 1), (unique, 0x2800, 1) | inferred |
| 200 | 0x629164 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x629164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 202 | 0x62916c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (ram, 0xd24614, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (ram, 0xd24614, 4) | inferred |
| 203 | 0x629170 | if ((register, 0x100, 1)) goto (ram, 0x629194, 1) |  | (ram, 0x629194, 1), (register, 0x100, 1) | inferred |
| 204 | 0x629174 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x629174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 206 | 0x629180 | (unique, 0x2800, 1) = float_less((ram, 0xd24618, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (ram, 0xd24618, 4), (register, 0x5040, 4) | inferred |
| 207 | 0x629180 | if ((unique, 0x2800, 1)) goto (ram, 0x629194, 1) |  | (ram, 0x629194, 1), (unique, 0x2800, 1) | inferred |
| 208 | 0x629184 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 209 | 0x629184 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 210 | 0x62918c | (register, 0x100, 1) = float_less((register, 0x5060, 4), (ram, 0xd24620, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (ram, 0xd24620, 4) | inferred |
| 211 | 0x629190 | if ((register, 0x100, 1)) goto (ram, 0x6291a8, 1) |  | (ram, 0x6291a8, 1), (register, 0x100, 1) | inferred |
| 212 | 0x629194 | (ram, 0xd24864, 4) = phi((ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4), (ram, 0xd24864, 4), (ram, 0xd24864, 4) | inferred |
| 213 | 0x629194 | (ram, 0xd24868, 4) = phi((ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4), (ram, 0xd24868, 4), (ram, 0xd24868, 4) | inferred |
| 214 | 0x629194 | (ram, 0xd24608, 4) = phi((ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4), (ram, 0xd24608, 4), (ram, 0xd24608, 4) | inferred |
| 215 | 0x629194 | (ram, 0xd2460c, 4) = phi((ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4), (ram, 0xd2460c, 4), (ram, 0xd2460c, 4) | inferred |
| 216 | 0x629194 | (ram, 0xd24610, 4) = phi((ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4), (ram, 0xd24610, 4), (ram, 0xd24610, 4) | inferred |
| 217 | 0x629194 | (ram, 0xd24614, 4) = phi((ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4), (ram, 0xd24614, 4), (ram, 0xd24614, 4) | inferred |
| 218 | 0x629194 | (ram, 0xd24618, 4) = phi((ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4), (ram, 0xd24618, 4), (ram, 0xd24618, 4) | inferred |
| 219 | 0x629194 | (ram, 0xd2461c, 4) = phi((ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4), (ram, 0xd2461c, 4), (ram, 0xd2461c, 4) | inferred |
| 220 | 0x629194 | (ram, 0xd24620, 4) = phi((ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4), (ram, 0xd24620, 4), (ram, 0xd24620, 4) | inferred |
| 221 | 0x629194 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 222 | 0x6291a4 | return  |  | (const, 0x0, 8) | inferred |
| 223 | 0x6291a4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 224 | 0x6291a4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 225 | 0x6291a4 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 226 | 0x6291a4 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 227 | 0x6291a4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 228 | 0x6291a4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 229 | 0x6291a4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 230 | 0x6291a4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 231 | 0x6291a4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 232 | 0x6291a4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 233 | 0x6291a4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 234 | 0x6291a4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 235 | 0x6291a4 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 236 | 0x6291a4 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 237 | 0x6291a4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 238 | 0x6291a4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 239 | 0x6291a4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 240 | 0x6291a4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 241 | 0x6291a4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 242 | 0x6291a4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 243 | 0x6291a4 | return  |  | (const, 0x0, 8) | inferred |
| 244 | 0x6291a4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 245 | 0x6291a4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 246 | 0x6291a4 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 247 | 0x6291a4 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 248 | 0x6291a4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 249 | 0x6291a4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 250 | 0x6291a4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 251 | 0x6291a4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 252 | 0x6291a4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 253 | 0x6291a4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 254 | 0x6291a4 | return  |  | (const, 0x0, 8) | inferred |
| 255 | 0x6291a4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 256 | 0x6291a4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 257 | 0x6291a4 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 258 | 0x6291a4 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 259 | 0x6291a4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 260 | 0x6291a4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 261 | 0x6291a4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 262 | 0x6291a4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 263 | 0x6291a4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 264 | 0x6291a4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 265 | 0x6291a4 | return  |  | (const, 0x0, 8) | inferred |
| 266 | 0x6291a4 | (ram, 0xd24864, 4) = copy((ram, 0xd24864, 4)) | (ram, 0xd24864, 4) | (ram, 0xd24864, 4) | inferred |
| 267 | 0x6291a4 | (ram, 0xd24868, 4) = copy((ram, 0xd24868, 4)) | (ram, 0xd24868, 4) | (ram, 0xd24868, 4) | inferred |
| 268 | 0x6291a4 | (ram, 0xd24608, 4) = copy((ram, 0xd24608, 4)) | (ram, 0xd24608, 4) | (ram, 0xd24608, 4) | inferred |
| 269 | 0x6291a4 | (ram, 0xd2460c, 4) = copy((ram, 0xd2460c, 4)) | (ram, 0xd2460c, 4) | (ram, 0xd2460c, 4) | inferred |
| 270 | 0x6291a4 | (ram, 0xd24610, 4) = copy((ram, 0xd24610, 4)) | (ram, 0xd24610, 4) | (ram, 0xd24610, 4) | inferred |
| 271 | 0x6291a4 | (ram, 0xd24614, 4) = copy((ram, 0xd24614, 4)) | (ram, 0xd24614, 4) | (ram, 0xd24614, 4) | inferred |
| 272 | 0x6291a4 | (ram, 0xd24618, 4) = copy((ram, 0xd24618, 4)) | (ram, 0xd24618, 4) | (ram, 0xd24618, 4) | inferred |
| 273 | 0x6291a4 | (ram, 0xd2461c, 4) = copy((ram, 0xd2461c, 4)) | (ram, 0xd2461c, 4) | (ram, 0xd2461c, 4) | inferred |
| 274 | 0x6291a4 | (ram, 0xd24620, 4) = copy((ram, 0xd24620, 4)) | (ram, 0xd24620, 4) | (ram, 0xd24620, 4) | inferred |
| 275 | 0x6291a4 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |
| 276 | 0x6291a4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x628ec4\n0x628edc"]
    BB1["Block 1\n0x62914c\n0x629160"]
    BB2["Block 2\n0x629194\n0x6291a4"]
    BB3["Block 3\n0x629164\n0x629170"]
    BB4["Block 4\n0x629194\n0x6291a4"]
    BB5["Block 5\n0x629174\n0x629180"]
    BB6["Block 6\n0x629194\n0x6291a4"]
    BB7["Block 7\n0x629184\n0x629190"]
    BB8["Block 8\n0x629194\n0x6291a4"]
    BB9["Block 9\n0x628ee0\n0x628ef4"]
    BB10["Block 10\n0x628ef8\n0x628fd8"]
    BB11["Block 11\n0x628fdc\n0x628fe0"]
    BB12["Block 12\n0x628fe4\n0x629004"]
    BB13["Block 13\n0x6290f0\n0x629120"]
    BB14["Block 14\n0x629124\n0x629148"]
    BB15["Block 15\n0x629194\n0x6291a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB15
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB15
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628ec4 | 0x628edc | 0 | 2 |
| 1 | 0x62914c | 0x629160 | 1 | 2 |
| 2 | 0x629194 | 0x6291a4 | 1 | 0 |
| 3 | 0x629164 | 0x629170 | 1 | 2 |
| 4 | 0x629194 | 0x6291a4 | 1 | 0 |
| 5 | 0x629174 | 0x629180 | 1 | 2 |
| 6 | 0x629194 | 0x6291a4 | 1 | 0 |
| 7 | 0x629184 | 0x629190 | 1 | 2 |
| 8 | 0x629194 | 0x6291a4 | 1 | 0 |
| 9 | 0x628ee0 | 0x628ef4 | 1 | 1 |
| 10 | 0x628ef8 | 0x628fd8 | 2 | 2 |
| 11 | 0x628fdc | 0x628fe0 | 1 | 2 |
| 12 | 0x628fe4 | 0x629004 | 1 | 0 |
| 13 | 0x6290f0 | 0x629120 | 1 | 2 |
| 14 | 0x629124 | 0x629148 | 1 | 1 |
| 15 | 0x629194 | 0x6291a4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x628ec4\n0x628edf"]
    BB1["Block 1\n0x628ee0\n0x628ef7"]
    BB2["Block 2\n0x628ef8\n0x628fdb"]
    BB3["Block 3\n0x628fdc\n0x628fe3"]
    BB4["Block 4\n0x628fe4\n0x629007"]
    BB5["Block 5\n0x6291a8\n0x6291bb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"UNCONDITIONAL JUMP"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x628ec4 | 0x628edf | 7 |
| 1 | 0x628ee0 | 0x628ef7 | 6 |
| 2 | 0x628ef8 | 0x628fdb | 57 |
| 3 | 0x628fdc | 0x628fe3 | 2 |
| 4 | 0x628fe4 | 0x629007 | 9 |
| 5 | 0x6291a8 | 0x6291bb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 5 | 7 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rgba | CRGBA * |
| parameter | rect | CRect * |
| parameter | bFullMap | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6286d0, 8) |
| call_arg | callee: (ram, 0x6297ac, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x319360, 8) |
| call_arg | callee: (ram, 0x31f760, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawAreaOnRadar["DrawAreaOnRadar"]
    DrawRadarGangOverlay_caller["DrawRadarGangOverlay"]
    DrawRadarGangOverlay_caller --> DrawAreaOnRadar
    DrawRadarMap_caller["DrawRadarMap"]
    DrawRadarMap_caller --> DrawAreaOnRadar
    ClipRadarPoly_callee["ClipRadarPoly"]
    DrawAreaOnRadar -->|"call"| ClipRadarPoly_callee
    e843419_01de_00003046_5eec_callee["e843419@01de_00003046_5eec"]
    DrawAreaOnRadar -->|"call"| e843419_01de_00003046_5eec_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAreaOnRadar -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    DrawAreaOnRadar -->|"call"| RwRenderStateSet_callee
    SetVertices_callee["SetVertices"]
    DrawAreaOnRadar -->|"call"| SetVertices_callee
    RwIm2DRenderIndexedPrimitive_BUGFIX_callee["RwIm2DRenderIndexedPrimitive_BUGFIX"]
    DrawAreaOnRadar -->|"call"| RwIm2DRenderIndexedPrimitive_BUGFIX_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawRadarGangOverlay` | `CRadar` | `0x6291bc` |
| `DrawRadarMap` | `CRadar` | `0x6239c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClipRadarPoly` | `CRadar` | `0x6286d0` | `0x628fd0` | No | No |  |
| `e843419@01de_00003046_5eec` | `—` | `0x6297ac` | `0x629004` | No | No |  |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x6290f8` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x629104` | No | Yes | RwRenderStateSet |
| `SetVertices` | `CSprite2d` | `0x319360` | `0x629118` | No | Yes | SetVertices |
| `RwIm2DRenderIndexedPrimitive_BUGFIX` | `—` | `0x31f760` | `0x629144` | No | Yes | RwIm2DRenderIndexedPrimitive_BUGFIX |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a568` | — | — | INDIRECTION | No | Yes |
| `0x8d7d48` | — | — | DATA | No | Yes |
| `0x623cfc` | CRadar::DrawRadarMap | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6293b8` | CRadar::DrawRadarGangOverlay | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CRadar`

```mermaid
classDiagram
    class CRadar {
        undefined ?
        RequestMapSection()
        Save()
        DrawBlips()
        ChangeBlipDisplay()
        Load()
    }
    note "No inheritance relations found"
```

