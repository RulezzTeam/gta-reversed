# Function: `Render`

> **Qualified Name:** `CharSelectScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b634` |
| **Signature** | `void Render(CharSelectScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `CharSelectScreen` |
| **Class** | `CharSelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 173 |
| **Body Range** | `0x45b634` .. `0x45b8e7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1995
DWARF DIE: 2d4692
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(CharSelectScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45b634
 * Qualified namespace: CharSelectScreen
 * Class / struct (namespace): CharSelectScreen
 * Signature: void Render(CharSelectScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawSprite @ 0x324ae0 | MenuScreen
 * CALLEE: Render @ 0x31d6d0 | SelectScreen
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
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: CharSelectScreen * | CharSelectScreen
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: int | int
 * TYPE: float[4] | float[4
 */

/* MobileMenu.cpp:1995
   DWARF DIE: 2d4692
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(CharSelectScreen * this, int stackPos) */

void __thiscall CharSelectScreen::Render(CharSelectScreen *this,int stackPos)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CVector2D local_120;
  float local_118;
  uint local_114;
  float local_110;
  uint local_10c;
  float local_108;
  uint local_104;
  CVector2D local_100;
  float local_f8;
  uint local_f4;
  float local_f0;
  uint local_ec;
  float local_e8;
  uint local_e4;
  CRGBA local_e0 [6];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_c8;
  float local_c4 [4];
  float local_b4;
  undefined4 uStack_b0;
  float local_ac;
  uint local_a8;
  uint local_a4;
  
                    /* Unresolved local var: float[3][3] pieceAlphas@[DW_OP_breg31(sp): +108]
                       Unresolved local var: float[3][4] pieceU@[???]
                       Unresolved local var: CVector2D startXY@[???]
                       Unresolved local var: CVector2D sizeXY@[???] */
  fVar3 = this->charCountdown;
                    /* Begin: inline float Clamp(float a, float x, float y) */
  fVar4 = fVar3 + -1.0 + fVar3 + -1.0;
  fVar6 = fVar3 + -0.5 + fVar3 + -0.5;
  fVar5 = (float)NEON_fminnm(fVar4,0x3f800000);
  local_c4[0] = 0.0;
  if (0.0 <= fVar4) {
    local_c4[0] = fVar5;
  }
                    /* Begin: inline float Clamp(float a, float x, float y) */
  uVar7 = NEON_fminnm(fVar6,0x3f800000);
  local_c4[1] = (float)0;
  if (0.0 <= fVar6) {
    local_c4[1] = (float)uVar7;
  }
                    /* Begin: inline float Clamp(float a, float x, float y) */
  uVar7 = NEON_fminnm(fVar3 + fVar3,0x3f800000);
  local_c4[2] = (float)0;
  if (0.0 <= fVar3 + fVar3) {
    local_c4[2] = (float)uVar7;
  }
  local_c4[3] = local_c4[2];
  local_b4 = local_c4[0];
  uStack_b0 = local_c4[1];
  local_ac = local_c4[0];
  local_a8 = local_c4[2];
  lVar1 = 0;
  pfVar2 = (float *)&DAT_0083b2ec;
  local_a4 = local_c4[1];
                    /* Begin: lexical_block_3
                       Unresolved local var: int i@[???] */
  do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: float curAlpha@[???]
                       Unresolved local var: float newAlpha@[???] */
    fVar4 = *(float *)((long)local_c4 + lVar1 + (long)this->panelFlip * 0xc);
    fVar5 = 1.0;
    fVar3 = (float)NEON_fminnm(fVar4 * 4.0,0x3f800000);
    if (0.25 < fVar4) {
      fVar5 = 1.0 - (fVar4 / 0.8 + -0.25);
    }
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: int j@[???]
                       Begin: lexical_block_3_0_0_0
                       Unresolved local var: CVector2D[4] coords@[DW_OP_breg31(sp): +48]
                       Unresolved local var: CVector2D[4] uvs@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CRGBA color@[???]
                       Unresolved local var: CRGBA[4] colors@[???] */
    CRGBA::CRGBA((CRGBA *)&local_c8.field_0,0xff,0xff,0xff,(UInt8)(int)(fVar3 * 255.0));
    fVar8 = pfVar2[-2];
    fVar4 = pfVar2[-1];
    fVar10 = *pfVar2;
    fVar6 = pfVar2[1];
    fVar3 = fVar8 * 200.0 + 23.0;
    fVar12 = fVar4 * 200.0 + 23.0;
    fVar11 = fVar10 * 200.0 + 23.0;
    fVar9 = fVar6 * 200.0 + 23.0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_120.y = 0.0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_114 = 0;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_10c = 0x3f800000;
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
    local_100.y = 15.0;
    local_f4 = 0x41700000;
    local_ec = 0x43e70000;
    local_e4 = 0x43e70000;
    local_104 = 0x3f800000;
    local_120.x = fVar8;
    local_118 = fVar4;
    local_110 = fVar10;
    local_108 = fVar6;
    local_100.x = fVar3;
    local_f8 = fVar12;
    local_f0 = fVar11;
    local_e8 = fVar9;
    if ((uint)local_c8 >> 0x18 != 0) {
      MenuScreen::DrawSprite
                ((MenuScreen *)this,this->curCharTex,&local_100,&local_120,local_e0,false);
    }
    CRGBA::CRGBA((CRGBA *)&local_c8.field_0,0xff,0xff,0xff,(UInt8)(int)(fVar5 * 255.0));
    local_100.y = 15.0;
    local_f4 = 0x41700000;
    local_ec = 0x43e70000;
    local_e4 = 0x43e70000;
    local_120.y = 0.0;
    local_114 = 0;
    local_10c = 0x3f800000;
    local_104 = 0x3f800000;
    local_120.x = fVar8;
    local_118 = fVar4;
    local_110 = fVar10;
    local_108 = fVar6;
    local_100.x = fVar3;
    local_f8 = fVar12;
    local_f0 = fVar11;
    local_e8 = fVar9;
    if ((uint)local_c8 >> 0x18 != 0) {
      MenuScreen::DrawSprite
                ((MenuScreen *)this,this->newCharTex,&local_100,&local_120,local_e0,false);
    }
    lVar1 = lVar1 + 4;
    pfVar2 = pfVar2 + 4;
  } while (lVar1 != 0xc);
  SelectScreen::Render(&this->super_SelectScreen,stackPos);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45b668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x45b668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x45b678` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 3 | `0x45b67c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 4 | `0x45b680` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 5 | `0x45b688` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 6 | `0x45b68c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 7 | `0x45b690` | **CALLOTHER** | `(unique, 0x100001b6, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 8 | `0x45b690` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| 9 | `0x45b694` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 10 | `0x45b698` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x45b698` | **CBRANCH** | `` | `(ram, 0x45b69c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 12 | `0x45b698` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 13 | `0x45b698` | **COPY** | `(unique, 0x1000012a, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 14 | `0x45b69c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000126, 4), (unique, 0x1000012a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x45b69c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 16 | `0x45b6a0` | **CALLOTHER** | `(register, 0x5060, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x45b6a4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x45b6a4` | **CBRANCH** | `` | `(ram, 0x45b6a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 19 | `0x45b6a4` | **COPY** | `(unique, 0x1000012e, 4)` | `(unique, 0x100001ba, 4)` | Direct copy/assignment of a value |
| 20 | `0x45b6a4` | **COPY** | `(unique, 0x10000132, 4)` | `(unique, 0x100001be, 4)` | Direct copy/assignment of a value |
| 21 | `0x45b6a4` | **CAST** | `(unique, 0x100001ba, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 22 | `0x45b6a4` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 23 | `0x45b6a8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x45b6a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 25 | `0x45b6ac` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x45b6bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x45b6bc` | **CBRANCH** | `` | `(ram, 0x45b6c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 28 | `0x45b6bc` | **COPY** | `(unique, 0x1000011e, 4)` | `(unique, 0x100001c2, 4)` | Direct copy/assignment of a value |
| 29 | `0x45b6bc` | **COPY** | `(unique, 0x10000122, 4)` | `(unique, 0x100001c6, 4)` | Direct copy/assignment of a value |
| 30 | `0x45b6bc` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 31 | `0x45b6bc` | **CAST** | `(unique, 0x100001c6, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 32 | `0x45b6c0` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x45b6c0` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 34 | `0x45b6c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45b6c4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x45b6c4` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 37 | `0x45b6c8` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 38 | `0x45b6c8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 39 | `0x45b6cc` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 40 | `0x45b6d4` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 41 | `0x45b6ec` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x45b700` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(const, 0x0, 8), (const, 0x83b2ec, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x45b700` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 44 | `0x45b70c` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 45 | `0x45b718` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x45b718` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x45b718` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x45b718` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x45b718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x45b718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x45b724` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 77 | `0x45b728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 78 | `0x45b728` | **INT_ADD** | `(unique, 0x1000008e, 8)` | `(register, 0x40a8, 8), (unique, 0x51700, 8)` | Integer addition |
| 79 | `0x45b728` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x45b728` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (unique, 0x1000008e, 8)` | Integer addition |
| 81 | `0x45b728` | **CAST** | `(unique, 0x100001d2, 8)` | `(unique, 0x1000009e, 8)` | Type cast without changing bit representation |
| 82 | `0x45b728` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 83 | `0x45b72c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 84 | `0x45b734` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 85 | `0x45b738` | **CALLOTHER** | `(unique, 0x100001e2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x45b738` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| 87 | `0x45b73c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 88 | `0x45b73c` | **CBRANCH** | `` | `(ram, 0x45b758, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x45b744` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point division |
| 90 | `0x45b74c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xbe800000, 4)` | Floating-point addition |
| 91 | `0x45b754` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 92 | `0x45b758` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 93 | `0x45b758` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x45b75c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 95 | `0x45b760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x45b774` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100001ee, 8), (const, 0xff, 1), (const...` | Direct function call |
| 97 | `0x45b774` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x45b774` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x45b774` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x45b774` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x45b774` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 126 | `0x45b77c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x45b77c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x45b77c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x45b77c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x45b780` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 131 | `0x45b780` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 132 | `0x45b780` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x45b790` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100001f6, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x45b790` | **CAST** | `(unique, 0x100001f6, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 135 | `0x45b794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 136 | `0x45b794` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 137 | `0x45b798` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 138 | `0x45b798` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(unique, 0x176400, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 139 | `0x45b79c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 140 | `0x45b79c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(unique, 0x176400, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 141 | `0x45b7a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 142 | `0x45b7a0` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(unique, 0x176400, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 143 | `0x45b7ac` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x45b7b4` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x45b7bc` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 146 | `0x45b7c8` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 147 | `0x45b7d0` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 148 | `0x45b7d8` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x43e70000, 4)` | Direct copy/assignment of a value |
| 149 | `0x45b7e0` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x43e70000, 4)` | Direct copy/assignment of a value |
| 150 | `0x45b7e4` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 151 | `0x45b7e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 152 | `0x45b7e8` | **CBRANCH** | `` | `(ram, 0x45b808, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 153 | `0x45b7e8` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 154 | `0x45b7e8` | **COPY** | `(unique, 0x10000152, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 155 | `0x45b7e8` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 156 | `0x45b7e8` | **COPY** | `(unique, 0x10000172, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 157 | `0x45b7e8` | **COPY** | `(unique, 0x10000182, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 158 | `0x45b7e8` | **COPY** | `(unique, 0x10000192, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 159 | `0x45b7e8` | **COPY** | `(unique, 0x100001a2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 160 | `0x45b7e8` | **COPY** | `(unique, 0x100001b2, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 161 | `0x45b7ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x45b7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x45b7f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x45b7f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x45b7f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x45b804` | **CALL** | `` | `(ram, 0x324ae0, 8), (unique, 0x100001fa, 8), (register, 0x4008, 8), (...` | Direct function call |
| 167 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000142, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000152, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000162, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000172, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x45b804` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000182, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000192, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100001a2, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100001b2, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x45b804` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x45b804` | **CAST** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 194 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000142, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x10000152, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000162, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000172, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000182, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000192, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100001a2, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100001b2, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x45b808` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x45b80c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x45b818` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 222 | `0x45b81c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 223 | `0x45b824` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x1000020a, 8), (const, 0xff, 1), (const...` | Direct function call |
| 224 | `0x45b824` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x45b824` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x45b824` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x45b824` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 252 | `0x45b824` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8)` | Type cast without changing bit representation |
| 253 | `0x45b830` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 254 | `0x45b83c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000212, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 255 | `0x45b83c` | **CAST** | `(unique, 0x10000212, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 256 | `0x45b840` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x41700000, 4)` | Direct copy/assignment of a value |
| 257 | `0x45b848` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x43e70000, 4)` | Direct copy/assignment of a value |
| 258 | `0x45b850` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x43e70000, 4)` | Direct copy/assignment of a value |
| 259 | `0x45b858` | **COPY** | `(stack, 0xfffffffffffffee4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 260 | `0x45b860` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x45b868` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 262 | `0x45b874` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 263 | `0x45b878` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 264 | `0x45b878` | **CBRANCH** | `` | `(ram, 0x45b898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 265 | `0x45b878` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 266 | `0x45b878` | **COPY** | `(unique, 0x1000014e, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 267 | `0x45b878` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 268 | `0x45b878` | **COPY** | `(unique, 0x1000016e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 269 | `0x45b878` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 270 | `0x45b878` | **COPY** | `(unique, 0x1000018e, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 271 | `0x45b878` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 272 | `0x45b878` | **COPY** | `(unique, 0x100001ae, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 273 | `0x45b87c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x45b87c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x45b880` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x45b884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x45b888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x45b894` | **CALL** | `` | `(ram, 0x324ae0, 8), (unique, 0x10000216, 8), (register, 0x4008, 8), (...` | Direct function call |
| 279 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000013a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000014a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000015a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000016a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x45b894` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000017a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000018a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000019a, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100001aa, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x45b894` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x45b894` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 306 | `0x45b894` | **COPY** | `(unique, 0x1000014a, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 307 | `0x45b894` | **COPY** | `(unique, 0x1000015a, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 308 | `0x45b894` | **COPY** | `(unique, 0x1000016a, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 309 | `0x45b894` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 310 | `0x45b894` | **COPY** | `(unique, 0x1000018a, 4)` | `(register, 0x51e0, 4)` | Direct copy/assignment of a value |
| 311 | `0x45b894` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 312 | `0x45b894` | **COPY** | `(unique, 0x100001aa, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 313 | `0x45b894` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 314 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x1000013e, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x1000014e, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x1000015e, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000016e, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x1000017e, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x1000018e, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000019e, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x100001ae, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x45b898` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x45b89c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 341 | `0x45b8a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 342 | `0x45b8a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x45b8a8` | **CBRANCH** | `` | `(ram, 0x45b718, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x45b8b4` | **CALL** | `` | `(ram, 0x31d6d0, 8), (unique, 0x1000021e, 8), (register, 0x4008, 4)` | Direct function call |
| 345 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x45b8b4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x45b8b4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x45b8b4` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x45b8e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5020, 4) | ? | — | 92 | 1488 | 1396 |
| fVar4 | (register, 0x5020, 4) | ? | — | 288 | 325 | 37 |
| fVar4 | (register, 0x5120, 4) | ? | — | 387 | 2051 | 1664 |
| local_120 | (unique, 0x1000013a, 4) | ? | — | 1578 | 2045 | 467 |
| local_120 | (unique, 0x1000013e, 4) | ? | — | 1581 | 2046 | 465 |
| local_120 | (unique, 0x10000142, 4) | ? | — | 1576 | 2047 | 471 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1582 | 1582 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1575 | 1582 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1575 | 1575 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1576 | 1583 | 7 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1577 | 1583 | 6 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1577 | 1577 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1578 | 1581 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1579 | 1582 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1579 | 1579 | 0 |
| fVar3 | (register, 0x5000, 4) | ? | — | 62 | 122 | 60 |
| fVar3 | (register, 0x5000, 4) | ? | — | 350 | 2084 | 1734 |
| fVar3 | (register, 0x5100, 4) | ? | — | 424 | 2063 | 1639 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 998 | 2081 | 1083 |
| pfVar2 | (unique, 0x23700, 8) | ? | — | 998 | 2037 | 1039 |
| pfVar2 | (register, 0x40d0, 8) | ? | — | 393 | 2037 | 1644 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 620 | 989 | 369 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 620 | 2020 | 1400 |
| lVar1 | (register, 0x40a8, 8) | ? | — | 240 | 989 | 749 |
| local_110 | (unique, 0x1000015a, 4) | ? | — | 1614 | 2053 | 439 |
| local_110 | (unique, 0x1000015e, 4) | ? | — | 1617 | 2054 | 437 |
| local_110 | (unique, 0x10000162, 4) | ? | — | 1612 | 2055 | 443 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1618 | 1618 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1611 | 1618 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1611 | 1611 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1612 | 1619 | 7 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1613 | 1619 | 6 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1613 | 1613 | 0 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1614 | 1617 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1615 | 1618 | 3 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | ? | — | 1615 | 1615 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1627 | 1627 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1620 | 1627 | 7 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1620 | 1620 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 446 | 1628 | 1182 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1621 | 1628 | 7 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1622 | 1628 | 6 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1622 | 1622 | 0 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 574 | 1626 | 1052 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1623 | 1626 | 3 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1624 | 1627 | 3 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | ? | — | 1624 | 1624 | 0 |
| local_118 | (unique, 0x1000014a, 4) | ? | — | 1596 | 2049 | 453 |
| local_118 | (unique, 0x1000014e, 4) | ? | — | 1599 | 2050 | 451 |
| local_118 | (unique, 0x10000152, 4) | ? | — | 1594 | 2051 | 457 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1600 | 1600 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1593 | 1600 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1593 | 1593 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1594 | 1601 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1595 | 1601 | 6 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1595 | 1595 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1596 | 1599 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1597 | 1600 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | ? | — | 1597 | 1597 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1609 | 1609 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1602 | 1609 | 7 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1602 | 1602 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 442 | 1610 | 1168 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1603 | 1610 | 7 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1604 | 1610 | 6 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1604 | 1604 | 0 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 570 | 1608 | 1038 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1605 | 1608 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1606 | 1609 | 3 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | ? | — | 1606 | 1606 | 0 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 208 | 1798 | 1590 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1791 | 1798 | 7 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1791 | 1799 | 8 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1792 | 1799 | 7 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1793 | 1799 | 6 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1793 | 1797 | 4 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1794 | 1797 | 3 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1795 | 1798 | 3 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 1795 | 1795 | 0 |
| local_100 | (unique, 0x1000017a, 4) | ? | — | 1650 | 2061 | 411 |
| local_100 | (unique, 0x1000017e, 4) | ? | — | 1653 | 2062 | 409 |
| local_100 | (unique, 0x10000182, 4) | ? | — | 1648 | 2063 | 415 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1654 | 1654 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1647 | 1654 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1647 | 1647 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1648 | 1655 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1649 | 1655 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1649 | 1649 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1650 | 1653 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1651 | 1654 | 3 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 1651 | 1651 | 0 |
| local_108 | (unique, 0x1000016a, 4) | ? | — | 1632 | 2057 | 425 |
| local_108 | (unique, 0x1000016e, 4) | ? | — | 1635 | 2058 | 423 |
| local_108 | (unique, 0x10000172, 4) | ? | — | 1630 | 2059 | 429 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1636 | 1636 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1629 | 1636 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1629 | 1629 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1630 | 1637 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1631 | 1637 | 6 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1631 | 1631 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1632 | 1635 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1633 | 1636 | 3 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 1633 | 1633 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1645 | 1645 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1638 | 1645 | 7 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1638 | 1638 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 466 | 1646 | 1180 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1639 | 1646 | 7 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1640 | 1646 | 6 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1640 | 1640 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 580 | 1644 | 1064 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1641 | 1644 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1642 | 1645 | 3 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1642 | 1642 | 0 |
| local_f0 | (unique, 0x1000019a, 4) | ? | — | 1686 | 2069 | 383 |
| local_f0 | (unique, 0x1000019e, 4) | ? | — | 1689 | 2070 | 381 |
| local_f0 | (unique, 0x100001a2, 4) | ? | — | 1684 | 2071 | 387 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1690 | 1690 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1683 | 1690 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1683 | 1683 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1684 | 1691 | 7 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1685 | 1691 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1685 | 1685 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1686 | 1689 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1687 | 1690 | 3 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 1687 | 1687 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1699 | 1699 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1692 | 1699 | 7 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1692 | 1692 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 460 | 1700 | 1240 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1693 | 1700 | 7 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1694 | 1700 | 6 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1694 | 1694 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 556 | 1698 | 1142 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1695 | 1698 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1696 | 1699 | 3 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1696 | 1696 | 0 |
| local_f8 | (unique, 0x1000018a, 4) | ? | — | 1668 | 2065 | 397 |
| local_f8 | (unique, 0x1000018e, 4) | ? | — | 1671 | 2066 | 395 |
| local_f8 | (unique, 0x10000192, 4) | ? | — | 1666 | 2067 | 401 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1672 | 1672 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1665 | 1672 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1665 | 1665 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1666 | 1673 | 7 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1667 | 1673 | 6 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1667 | 1667 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1668 | 1671 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1669 | 1672 | 3 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1669 | 1669 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1681 | 1681 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1674 | 1681 | 7 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1674 | 1674 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 456 | 1682 | 1226 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1675 | 1682 | 7 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1676 | 1682 | 6 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1676 | 1676 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 552 | 1680 | 1128 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1677 | 1680 | 3 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1678 | 1681 | 3 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1678 | 1678 | 0 |
| this | (register, 0x4000, 8) | ? | — | 2017 | 2093 | 76 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1744 | 1744 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1737 | 1744 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1737 | 2087 | 350 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1738 | 1745 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1739 | 1745 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1739 | 2091 | 352 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1740 | 1743 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1743 | 1744 | 1 |
| local_e8 | (unique, 0x100001aa, 4) | ? | — | 1704 | 2073 | 369 |
| local_e8 | (unique, 0x100001ae, 4) | ? | — | 1707 | 2074 | 367 |
| local_e8 | (unique, 0x100001b2, 4) | ? | — | 1702 | 2075 | 373 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1708 | 1708 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1701 | 1708 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1701 | 1701 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1702 | 1709 | 7 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1703 | 1709 | 6 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1703 | 1703 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1704 | 1707 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1705 | 1708 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1705 | 1705 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1717 | 1717 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1710 | 1717 | 7 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1710 | 1710 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 464 | 1718 | 1254 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1711 | 1718 | 7 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1712 | 1718 | 6 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1712 | 1712 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 560 | 1716 | 1156 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1713 | 1716 | 3 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1714 | 1717 | 3 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1714 | 1714 | 0 |
| stackPos | (register, 0x4008, 4) | ? | — | 646 | 646 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 206 | 1789 | 1583 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1782 | 1789 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1782 | 1790 | 8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1783 | 1790 | 7 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1784 | 1790 | 6 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1784 | 1788 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1785 | 1788 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1786 | 1789 | 3 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 1786 | 1786 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 210 | 1807 | 1597 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1800 | 1807 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1800 | 1808 | 8 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1801 | 1808 | 7 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1802 | 1808 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1802 | 1806 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1803 | 1806 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1804 | 1807 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 1804 | 1804 | 0 |
| local_c4 | (unique, 0x1000011e, 4) | ? | — | 1016 | 2038 | 1022 |
| local_c4 | (unique, 0x10000122, 4) | ? | — | 1016 | 2039 | 1023 |
| local_c4 | (register, 0x5000, 4) | ? | — | 202 | 1016 | 814 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 202 | 1771 | 1569 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1764 | 1771 | 7 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1764 | 1772 | 8 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1765 | 1772 | 7 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1766 | 1772 | 6 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1766 | 1770 | 4 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1767 | 1770 | 3 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1768 | 1771 | 3 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | ? | — | 1768 | 1768 | 0 |
| fVar12 | (register, 0x51e0, 4) | ? | — | 426 | 2067 | 1641 |
| fVar11 | (register, 0x51c0, 4) | ? | — | 428 | 2071 | 1643 |
| fVar10 | (register, 0x51a0, 4) | ? | — | 393 | 2055 | 1662 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 218 | 1816 | 1598 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1809 | 1816 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1809 | 1817 | 8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1810 | 1817 | 7 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1811 | 1817 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1811 | 1815 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1812 | 1815 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1813 | 1816 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1813 | 1813 | 0 |
| fVar9 | (register, 0x5180, 4) | ? | — | 430 | 2075 | 1645 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 266 | 1825 | 1559 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1818 | 1825 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1818 | 1826 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1819 | 1826 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1820 | 1826 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1820 | 1824 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1821 | 1824 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1822 | 1825 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1822 | 1822 | 0 |
| fVar8 | (register, 0x5160, 4) | ? | — | 381 | 2047 | 1666 |
| uVar7 | (register, 0x5000, 4) | ? | — | 180 | 2080 | 1900 |
| uVar7 | (register, 0x5060, 4) | ? | — | 153 | 2078 | 1925 |
| fVar6 | (register, 0x5060, 4) | ? | — | 103 | 1492 | 1389 |
| fVar6 | (register, 0x5140, 4) | ? | — | 399 | 2059 | 1660 |
| fVar5 | (register, 0x5020, 4) | ? | — | 2041 | 2076 | 35 |
| fVar5 | (register, 0x5040, 4) | ? | — | 522 | 1119 | 597 |
| fVar5 | (register, 0x5040, 4) | ? | — | 310 | 1119 | 809 |
| fVar5 | (register, 0x5040, 4) | ? | — | 345 | 1119 | 774 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CharSelectScreen * | 1 |
| stackPos | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| pfVar2 | (register, 0x40d0, 8) | 0x45b718 | PTRADD@0x45b77c, PTRADD@0x45b77c, LOAD@0x45b780, PTRADD@0x45b780, PTRADD@0x45b8a4 |
| lVar1 | (register, 0x40a8, 8) | 0x45b718 | INT_ADD@0x45b728, INT_ADD@0x45b89c |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_110 | (stack, 0xfffffffffffffef0, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_10c | (stack, 0xfffffffffffffef4, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_118 | (stack, 0xfffffffffffffee8, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_114 | (stack, 0xfffffffffffffeec, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x45b718 | INDIRECT@0x45b774 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x45b808 | INDIRECT@0x45b824 |
| uStack_b0 | (stack, 0xffffffffffffff50, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x45b898 | MULTIEQUAL@0x45b718 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_c4 | (register, 0x5000, 4) | 0x45b6c0 | COPY@0x45b6c4, COPY@0x45b6c4, COPY@0x45b6d4 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_c4 | (stack, 0xffffffffffffff44, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x45b718 | INDIRECT@0x45b774 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x45b808 | INDIRECT@0x45b824 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x45b898 | MULTIEQUAL@0x45b718, INDIRECT@0x45b8b4 |
| fVar5 | (register, 0x5040, 4) | 0x45b758 | FLOAT_MULT@0x45b818 |

### SSA Def-Use Graph

Nodes: 254 | Edges: 540

## Decompiler AST

Nodes: 760 | Edges: 759

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45b634 | — |
| block_1 | BlockNode | B1 | 0x45b698 | — |
| block_2 | BlockNode | B2 | 0x45b69c | — |
| block_3 | BlockNode | B3 | 0x45b6a4 | — |
| block_4 | BlockNode | B4 | 0x45b6a8 | — |
| block_5 | BlockNode | B5 | 0x45b6bc | — |
| block_6 | BlockNode | B6 | 0x45b6c0 | — |
| block_7 | BlockNode | B7 | 0x45b718 | — |
| block_8 | BlockNode | B8 | 0x45b740 | — |
| block_9 | BlockNode | B9 | 0x45b758 | — |
| block_10 | BlockNode | B10 | 0x45b7ec | — |
| block_11 | BlockNode | B11 | 0x45b808 | — |
| block_12 | BlockNode | B12 | 0x45b87c | — |
| block_13 | BlockNode | B13 | 0x45b898 | — |
| block_14 | BlockNode | B14 | 0x45b8ac | — |
| stmt_0 | StmtNode | load | 0x45b668 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45b668 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x45b678 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xbf800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45b67c | 3 |
| expr_7 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0xbf000000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x45b680 | 4 |
| expr_9 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x45b688 | 5 |
| expr_11 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45b68c | 6 |
| expr_13 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_14 | StmtNode | call | 0x45b690 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b6, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_16 | StmtNode | assignment | 0x45b690 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x100001b6, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x45b694 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x45b698 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x45b698 | 11 |
| expr_23 | ExprNode | None (ram, 0x45b69c, 1), (register, 0x100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x45b698 | 12 |
| expr_25 | ExprNode | (unique, 0x10000126, 4) (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x45b698 | 13 |
| expr_27 | ExprNode | (unique, 0x1000012a, 4) (register, 0x5020, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x45b69c | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45b69c | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | call | 0x45b6a0 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f80... | — | — |
| stmt_34 | StmtNode | assignment | 0x45b6a4 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x45b6a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x45b6a8, 1), (register, 0x100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x45b6a4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x100001ba, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x45b6a4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000132, 4) (unique, 0x100001be, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x45b6a4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ba, 4) (register, 0x5060, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45b6a4 | 22 |
| expr_45 | ExprNode | (unique, 0x100001be, 4) (register, 0x5060, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45b6a8 | 23 |
| expr_47 | ExprNode | (register, 0x5060, 4) (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45b6a8 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | call | 0x45b6ac | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f80... | — | — |
| stmt_52 | StmtNode | assignment | 0x45b6bc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x45b6bc | 27 |
| expr_55 | ExprNode | None (ram, 0x45b6c0, 1), (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x45b6bc | 28 |
| expr_57 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x100001c2, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x45b6bc | 29 |
| expr_59 | ExprNode | (unique, 0x10000122, 4) (unique, 0x100001c6, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x45b6bc | 30 |
| expr_61 | ExprNode | (unique, 0x100001c2, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45b6bc | 31 |
| expr_63 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45b6c0 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff3c, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45b6c0 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (register, 0x5060, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45b6c0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45b6c4 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff44, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45b6c4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff48, 4) (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x45b6c8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff4c, 4) (register, 0x5020, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x45b6c8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff50, 4) (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x45b6cc | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff54, 4) (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45b6d4 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45b6ec | 41 |
| expr_83 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45b700 | 42 |
| expr_85 | ExprNode | (unique, 0x100001ca, 8) (const, 0x0, 8), (const, 0x83b2ec, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x45b700 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x45b70c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | load | 0x45b718 | 45 |
| expr_91 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x45b718 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x45b718 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x45b718 | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x45b718 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x45b718 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x45b718 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x45b718 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x45b718 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x45b718 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x45b718 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x45b718 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x45b718 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x45b718 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x45b718 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x45b718 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x45b718 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x45b718 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x45b718 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x45b718 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x45b718 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x45b718 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x45b718 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x45b718 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x45b718 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x45b718 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x45b718 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x45b718 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x45b718 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x45b718 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x45b718 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x45b724 | 76 |
| expr_153 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | load | 0x45b728 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x45b728 | 78 |
| expr_157 | ExprNode | (unique, 0x1000008e, 8) (register, 0x40a8, 8), (unique, 0x51700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x45b728 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009e, 8) (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x45b728 | 80 |
| expr_161 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (unique, 0x1000008e, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x45b728 | 81 |
| expr_163 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x1000009e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x45b728 | 82 |
| expr_165 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001da, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x45b72c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40800000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x45b734 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_170 | StmtNode | call | 0x45b738 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e2, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_172 | StmtNode | assignment | 0x45b738 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x100001e2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x45b73c | 87 |
| expr_175 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e800000, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x45b73c | 88 |
| expr_177 | ExprNode | None (ram, 0x45b758, 1), (unique, 0x2b00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x45b744 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x45b74c | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xbe800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x45b754 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x45b758 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x45b758 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x45b75c | 94 |
| expr_189 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x45b760 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_192 | StmtNode | call | 0x45b774 | 96 |
| expr_193 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100001ee, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x45b774 | 97 |
| expr_195 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x45b774 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x178, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x45b774 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x178, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x45b774 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x178, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x45b774 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x178, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x45b774 | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x178, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x45b774 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x178, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x45b774 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x178, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x45b774 | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x178, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x45b774 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x178, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x45b774 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x178, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x45b774 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x178, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x45b774 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x178, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x45b774 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x178, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x45b774 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x178, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x45b774 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x178, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x45b774 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x178, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x45b774 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x178, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x45b774 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x178, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x45b774 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x178, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x45b774 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x178, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x45b774 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x178, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x45b774 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x178, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x45b774 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x178, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x45b774 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x178, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x45b774 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x178, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x45b774 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x178, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x45b774 | 124 |
| expr_249 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x45b774 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_252 | StmtNode | load | 0x45b77c | 126 |
| expr_253 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x45b77c | 127 |
| expr_255 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x45b77c | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_258 | StmtNode | assignment | 0x45b77c | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_260 | StmtNode | load | 0x45b780 | 130 |
| expr_261 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x45b780 | 131 |
| expr_263 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x45b780 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x45b790 | 133 |
| expr_267 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100001f6, 4), (const, 0x18, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x45b790 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f6, 4) (stack, 0xffffffffffffff38, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x45b794 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5160, 4), (const, 0x43480000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x45b794 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x41b80000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x45b798 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (const, 0x43480000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x45b798 | 138 |
| expr_277 | ExprNode | (register, 0x51e0, 4) (unique, 0x176400, 4), (const, 0x41b80000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x45b79c | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x51a0, 4), (const, 0x43480000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x45b79c | 140 |
| expr_281 | ExprNode | (register, 0x51c0, 4) (unique, 0x176400, 4), (const, 0x41b80000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x45b7a0 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (const, 0x43480000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x45b7a0 | 142 |
| expr_285 | ExprNode | (register, 0x5180, 4) (unique, 0x176400, 4), (const, 0x41b80000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x45b7ac | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffee4, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x45b7b4 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffeec, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x45b7bc | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffef4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x45b7c8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff04, 4) (const, 0x41700000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x45b7d0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff0c, 4) (const, 0x41700000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x45b7d8 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff14, 4) (const, 0x43e70000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x45b7e0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff1c, 4) (const, 0x43e70000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x45b7e4 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffefc, 4) (const, 0x3f800000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x45b7e8 | 151 |
| expr_303 | ExprNode | (unique, 0x31500, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x45b7e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x45b808, 1), (unique, 0x31500, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x45b7e8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000142, 4) (register, 0x5160, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x45b7e8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000152, 4) (register, 0x5120, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x45b7e8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000162, 4) (register, 0x51a0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x45b7e8 | 156 |
| expr_313 | ExprNode | (unique, 0x10000172, 4) (register, 0x5140, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x45b7e8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000182, 4) (register, 0x5100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x45b7e8 | 158 |
| expr_317 | ExprNode | (unique, 0x10000192, 4) (register, 0x51e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x45b7e8 | 159 |
| expr_319 | ExprNode | (unique, 0x100001a2, 4) (register, 0x51c0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x45b7e8 | 160 |
| expr_321 | ExprNode | (unique, 0x100001b2, 4) (register, 0x5180, 4) | — | — |
| stmt_322 | StmtNode | load | 0x45b7ec | 161 |
| expr_323 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x45b7ec | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x45b7f0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x45b7f4 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x45b7f8 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_332 | StmtNode | call | 0x45b804 | 166 |
| expr_333 | ExprNode | None (ram, 0x324ae0, 8), (unique, 0x100001fa, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_334 | StmtNode | assignment | 0x45b804 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffee0, 4) (unique, 0x10000142, 4), (const, 0x1f0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x45b804 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x1f0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x45b804 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffee8, 4) (unique, 0x10000152, 4), (const, 0x1f0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x45b804 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x1f0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x45b804 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffef0, 4) (unique, 0x10000162, 4), (const, 0x1f0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x45b804 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x1f0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x45b804 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x10000172, 4), (const, 0x1f0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x45b804 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x1f0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x45b804 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x10000182, 4), (const, 0x1f0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x45b804 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x45b804 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x10000192, 4), (const, 0x1f0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x45b804 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x1f0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x45b804 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x100001a2, 4), (const, 0x1f0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x45b804 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x45b804 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x100001b2, 4), (const, 0x1f0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x45b804 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x1f0, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x45b804 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x45b804 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x1f0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x45b804 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x1f0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x45b804 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x1f0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x45b804 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x45b804 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x1f0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x45b804 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1f0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x45b804 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x1f0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x45b804 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1f0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x45b804 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1f0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x45b804 | 193 |
| expr_387 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x45b808 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffee0, 4) (unique, 0x10000142, 4), (stack, 0xfffffffffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x45b808 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x45b808 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffee8, 4) (unique, 0x10000152, 4), (stack, 0xfffffffffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x45b808 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x45b808 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffef0, 4) (unique, 0x10000162, 4), (stack, 0xfffffffffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x45b808 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x45b808 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffef8, 4) (unique, 0x10000172, 4), (stack, 0xfffffffffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x45b808 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x45b808 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff00, 4) (unique, 0x10000182, 4), (stack, 0xfffffffffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x45b808 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x45b808 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff08, 4) (unique, 0x10000192, 4), (stack, 0xfffffffffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x45b808 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x45b808 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff10, 4) (unique, 0x100001a2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x45b808 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x45b808 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff18, 4) (unique, 0x100001b2, 4), (stack, 0xfffffffffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x45b808 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x45b808 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x45b808 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_424 | StmtNode | assignment | 0x45b808 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_426 | StmtNode | assignment | 0x45b808 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x45b808 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x45b808 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x45b808 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x45b808 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x45b808 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_438 | StmtNode | assignment | 0x45b808 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_440 | StmtNode | assignment | 0x45b80c | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x45b818 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x45b81c | 222 |
| expr_445 | ExprNode | (register, 0x4020, 4) (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | call | 0x45b824 | 223 |
| expr_447 | ExprNode | None (ram, 0x327980, 8), (unique, 0x1000020a, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_448 | StmtNode | assignment | 0x45b824 | 224 |
| expr_449 | ExprNode | (register, 0x4020, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x45b824 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x215, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x45b824 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x215, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x45b824 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffee8, 4) (stack, 0xfffffffffffffee8, 4), (const, 0x215, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x45b824 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffeec, 4) (stack, 0xfffffffffffffeec, 4), (const, 0x215, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x45b824 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x215, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x45b824 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffef4, 4) (stack, 0xfffffffffffffef4, 4), (const, 0x215, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x45b824 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x215, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x45b824 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x215, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x45b824 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x215, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x45b824 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x215, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x45b824 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x215, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x45b824 | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x215, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x45b824 | 237 |
| expr_475 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x215, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x45b824 | 238 |
| expr_477 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x215, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x45b824 | 239 |
| expr_479 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x215, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x45b824 | 240 |
| expr_481 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x215, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x45b824 | 241 |
| expr_483 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x215, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45b668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x45b668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 2 | 0x45b678 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (const, 0xbf800000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xbf800000, 4) | inferred |
| 3 | 0x45b67c | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (const, 0xbf000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 4 | 0x45b680 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 5 | 0x45b688 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x45b68c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 7 | 0x45b690 | (unique, 0x100001b6, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x100001b6, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 8 | 0x45b690 | (register, 0x5020, 4) = cast((unique, 0x100001b6, 4)) | (register, 0x5020, 4) | (unique, 0x100001b6, 4) | inferred |
| 9 | 0x45b694 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 10 | 0x45b698 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x45b698 | if ((register, 0x100, 1)) goto (ram, 0x45b69c, 1) |  | (ram, 0x45b69c, 1), (register, 0x100, 1) | inferred |
| 12 | 0x45b698 | (unique, 0x10000126, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000126, 4) | (register, 0x5020, 4) | inferred |
| 13 | 0x45b698 | (unique, 0x1000012a, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000012a, 4) | (register, 0x5020, 4) | inferred |
| 14 | 0x45b69c | (register, 0x5020, 4) = phi((unique, 0x10000126, 4), (unique, 0x1000012a, 4)) | (register, 0x5020, 4) | (unique, 0x10000126, 4), (unique, 0x1000012a, 4) | inferred |
| 15 | 0x45b69c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x45b6a0 | (register, 0x5060, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 17 | 0x45b6a4 | (register, 0x5060, 4) = copy((const, 0x0, 4)) | (register, 0x5060, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x45b6a4 | if ((register, 0x100, 1)) goto (ram, 0x45b6a8, 1) |  | (ram, 0x45b6a8, 1), (register, 0x100, 1) | inferred |
| 19 | 0x45b6a4 | (unique, 0x1000012e, 4) = copy((unique, 0x100001ba, 4)) | (unique, 0x1000012e, 4) | (unique, 0x100001ba, 4) | inferred |
| 20 | 0x45b6a4 | (unique, 0x10000132, 4) = copy((unique, 0x100001be, 4)) | (unique, 0x10000132, 4) | (unique, 0x100001be, 4) | inferred |
| 21 | 0x45b6a4 | (unique, 0x100001ba, 4) = cast((register, 0x5060, 4)) | (unique, 0x100001ba, 4) | (register, 0x5060, 4) | inferred |
| 22 | 0x45b6a4 | (unique, 0x100001be, 4) = cast((register, 0x5060, 4)) | (unique, 0x100001be, 4) | (register, 0x5060, 4) | inferred |
| 23 | 0x45b6a8 | (register, 0x5060, 4) = phi((unique, 0x1000012e, 4), (unique, 0x10000132, 4)) | (register, 0x5060, 4) | (unique, 0x1000012e, 4), (unique, 0x10000132, 4) | inferred |
| 24 | 0x45b6a8 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x45b6ac | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 26 | 0x45b6bc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x45b6bc | if ((register, 0x100, 1)) goto (ram, 0x45b6c0, 1) |  | (ram, 0x45b6c0, 1), (register, 0x100, 1) | inferred |
| 28 | 0x45b6bc | (unique, 0x1000011e, 4) = copy((unique, 0x100001c2, 4)) | (unique, 0x1000011e, 4) | (unique, 0x100001c2, 4) | inferred |
| 29 | 0x45b6bc | (unique, 0x10000122, 4) = copy((unique, 0x100001c6, 4)) | (unique, 0x10000122, 4) | (unique, 0x100001c6, 4) | inferred |
| 30 | 0x45b6bc | (unique, 0x100001c2, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001c2, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x45b6bc | (unique, 0x100001c6, 4) = cast((register, 0x5000, 4)) | (unique, 0x100001c6, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x45b6c0 | (stack, 0xffffffffffffff3c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff3c, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x45b6c0 | (stack, 0xffffffffffffff40, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5060, 4) | inferred |
| 34 | 0x45b6c0 | (register, 0x5000, 4) = phi((unique, 0x1000011e, 4), (unique, 0x10000122, 4)) | (register, 0x5000, 4) | (unique, 0x1000011e, 4), (unique, 0x10000122, 4) | inferred |
| 35 | 0x45b6c4 | (stack, 0xffffffffffffff44, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x45b6c4 | (stack, 0xffffffffffffff48, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5000, 4) | inferred |
| 37 | 0x45b6c8 | (stack, 0xffffffffffffff4c, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff4c, 4) | (register, 0x5020, 4) | inferred |
| 38 | 0x45b6c8 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5060, 4) | inferred |
| 39 | 0x45b6cc | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4) | inferred |
| 40 | 0x45b6d4 | (stack, 0xffffffffffffff58, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x45b6ec | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x45b700 | (unique, 0x100001ca, 8) = ptrsub((const, 0x0, 8), (const, 0x83b2ec, 8)) | (unique, 0x100001ca, 8) | (const, 0x0, 8), (const, 0x83b2ec, 8) | inferred |
| 43 | 0x45b700 | (unique, 0x23700, 8) = cast((unique, 0x100001ca, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8) | inferred |
| 44 | 0x45b70c | (stack, 0xffffffffffffff5c, 4) = copy((register, 0x5060, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x5060, 4) | inferred |
| 45 | 0x45b718 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x45b718 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x45b718 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x45b718 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x45b718 | (stack, 0xfffffffffffffee0, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 50 | 0x45b718 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 51 | 0x45b718 | (stack, 0xfffffffffffffee8, 4) = phi((stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 52 | 0x45b718 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 53 | 0x45b718 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 54 | 0x45b718 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 55 | 0x45b718 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 56 | 0x45b718 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 57 | 0x45b718 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 58 | 0x45b718 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 59 | 0x45b718 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 60 | 0x45b718 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 61 | 0x45b718 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 62 | 0x45b718 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 63 | 0x45b718 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 64 | 0x45b718 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 65 | 0x45b718 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 66 | 0x45b718 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 67 | 0x45b718 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 68 | 0x45b718 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 69 | 0x45b718 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 70 | 0x45b718 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 71 | 0x45b718 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 72 | 0x45b718 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 73 | 0x45b718 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 74 | 0x45b718 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 75 | 0x45b718 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 76 | 0x45b724 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 77 | 0x45b728 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 78 | 0x45b728 | (unique, 0x1000008e, 8) = (register, 0x40a8, 8) + (unique, 0x51700, 8) | (unique, 0x1000008e, 8) | (register, 0x40a8, 8), (unique, 0x51700, 8) | exact |
| 79 | 0x45b728 | (unique, 0x1000009e, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x1000009e, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 80 | 0x45b728 | (unique, 0x100001da, 8) = (unique, 0x100001d2, 8) + (unique, 0x1000008e, 8) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (unique, 0x1000008e, 8) | exact |
| 81 | 0x45b728 | (unique, 0x100001d2, 8) = cast((unique, 0x1000009e, 8)) | (unique, 0x100001d2, 8) | (unique, 0x1000009e, 8) | inferred |
| 82 | 0x45b728 | (unique, 0x1a5b00, 8) = cast((unique, 0x100001da, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001da, 8) | inferred |
| 83 | 0x45b72c | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 84 | 0x45b734 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 85 | 0x45b738 | (unique, 0x100001e2, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x100001e2, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 86 | 0x45b738 | (register, 0x5000, 4) = cast((unique, 0x100001e2, 4)) | (register, 0x5000, 4) | (unique, 0x100001e2, 4) | inferred |
| 87 | 0x45b73c | (unique, 0x2b00, 1) = float_less((const, 0x3e800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3e800000, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x45b73c | if ((unique, 0x2b00, 1)) goto (ram, 0x45b758, 1) |  | (ram, 0x45b758, 1), (unique, 0x2b00, 1) | inferred |
| 89 | 0x45b744 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 90 | 0x45b74c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0xbe800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xbe800000, 4) | inferred |
| 91 | 0x45b754 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x45b758 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 93 | 0x45b758 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x45b75c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 95 | 0x45b760 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 96 | 0x45b774 | (ram, 0x327980, 8)((unique, 0x100001ee, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100001ee, 8), (const, 0xff, 1), (con... | inferred |
| 97 | 0x45b774 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 98 | 0x45b774 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x178, 4) | inferred |
| 99 | 0x45b774 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x178, 4) | inferred |
| 100 | 0x45b774 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x178, 4) | inferred |
| 101 | 0x45b774 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x178, 4) | inferred |
| 102 | 0x45b774 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x178, 4) | inferred |
| 103 | 0x45b774 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x178, 4) | inferred |
| 104 | 0x45b774 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x178, 4) | inferred |
| 105 | 0x45b774 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x178, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x178, 4) | inferred |
| 106 | 0x45b774 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x178, 4) | inferred |
| 107 | 0x45b774 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x178, 4) | inferred |
| 108 | 0x45b774 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x178, 4) | inferred |
| 109 | 0x45b774 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x178, 4) | inferred |
| 110 | 0x45b774 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x178, 4) | inferred |
| 111 | 0x45b774 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x178, 4) | inferred |
| 112 | 0x45b774 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x178, 4) | inferred |
| 113 | 0x45b774 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x178, 4) | inferred |
| 114 | 0x45b774 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x178, 4) | inferred |
| 115 | 0x45b774 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x178, 4) | inferred |
| 116 | 0x45b774 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x178, 4) | inferred |
| 117 | 0x45b774 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x178, 4) | inferred |
| 118 | 0x45b774 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x178, 4) | inferred |
| 119 | 0x45b774 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x178, 4) | inferred |
| 120 | 0x45b774 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x178, 4) | inferred |
| 121 | 0x45b774 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x178, 4) | inferred |
| 122 | 0x45b774 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x178, 4) | inferred |
| 123 | 0x45b774 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x178, 4) | inferred |
| 124 | 0x45b774 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100001e6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 125 | 0x45b774 | (unique, 0x100001ee, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8) | inferred |
| 126 | 0x45b77c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x45b77c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x45b77c | (unique, 0xef00, 8) = ptradd((register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40d0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 129 | 0x45b77c | (unique, 0x1a2300, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 130 | 0x45b780 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 131 | 0x45b780 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 132 | 0x45b780 | (unique, 0x1a2300, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 133 | 0x45b790 | (unique, 0x50c00, 4) = int_right((unique, 0x100001f6, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x100001f6, 4), (const, 0x18, 4) | inferred |
| 134 | 0x45b790 | (unique, 0x100001f6, 4) = cast((stack, 0xffffffffffffff38, 4)) | (unique, 0x100001f6, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 135 | 0x45b794 | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (const, 0x43480000, 4) | inferred |
| 136 | 0x45b794 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x41b80000, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x41b80000, 4) | inferred |
| 137 | 0x45b798 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (const, 0x43480000, 4) | inferred |
| 138 | 0x45b798 | (register, 0x51e0, 4) = float_add((unique, 0x176400, 4), (const, 0x41b80000, 4)) | (register, 0x51e0, 4) | (unique, 0x176400, 4), (const, 0x41b80000, 4) | inferred |
| 139 | 0x45b79c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (const, 0x43480000, 4) | inferred |
| 140 | 0x45b79c | (register, 0x51c0, 4) = float_add((unique, 0x176400, 4), (const, 0x41b80000, 4)) | (register, 0x51c0, 4) | (unique, 0x176400, 4), (const, 0x41b80000, 4) | inferred |
| 141 | 0x45b7a0 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (const, 0x43480000, 4) | inferred |
| 142 | 0x45b7a0 | (register, 0x5180, 4) = float_add((unique, 0x176400, 4), (const, 0x41b80000, 4)) | (register, 0x5180, 4) | (unique, 0x176400, 4), (const, 0x41b80000, 4) | inferred |
| 143 | 0x45b7ac | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x45b7b4 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x45b7bc | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x3f800000, 4) | inferred |
| 146 | 0x45b7c8 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x41700000, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x41700000, 4) | inferred |
| 147 | 0x45b7d0 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x41700000, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x41700000, 4) | inferred |
| 148 | 0x45b7d8 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x43e70000, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x43e70000, 4) | inferred |
| 149 | 0x45b7e0 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0x43e70000, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0x43e70000, 4) | inferred |
| 150 | 0x45b7e4 | (stack, 0xfffffffffffffefc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0x3f800000, 4) | inferred |
| 151 | 0x45b7e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x45b7e8 | if ((unique, 0x31500, 1)) goto (ram, 0x45b808, 1) |  | (ram, 0x45b808, 1), (unique, 0x31500, 1) | inferred |
| 153 | 0x45b7e8 | (unique, 0x10000142, 4) = copy((register, 0x5160, 4)) | (unique, 0x10000142, 4) | (register, 0x5160, 4) | inferred |
| 154 | 0x45b7e8 | (unique, 0x10000152, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000152, 4) | (register, 0x5120, 4) | inferred |
| 155 | 0x45b7e8 | (unique, 0x10000162, 4) = copy((register, 0x51a0, 4)) | (unique, 0x10000162, 4) | (register, 0x51a0, 4) | inferred |
| 156 | 0x45b7e8 | (unique, 0x10000172, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000172, 4) | (register, 0x5140, 4) | inferred |
| 157 | 0x45b7e8 | (unique, 0x10000182, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000182, 4) | (register, 0x5100, 4) | inferred |
| 158 | 0x45b7e8 | (unique, 0x10000192, 4) = copy((register, 0x51e0, 4)) | (unique, 0x10000192, 4) | (register, 0x51e0, 4) | inferred |
| 159 | 0x45b7e8 | (unique, 0x100001a2, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100001a2, 4) | (register, 0x51c0, 4) | inferred |
| 160 | 0x45b7e8 | (unique, 0x100001b2, 4) = copy((register, 0x5180, 4)) | (unique, 0x100001b2, 4) | (register, 0x5180, 4) | inferred |
| 161 | 0x45b7ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x45b7ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 163 | 0x45b7f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 164 | 0x45b7f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 165 | 0x45b7f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 166 | 0x45b804 | (ram, 0x324ae0, 8)((unique, 0x100001fa, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x324ae0, 8), (unique, 0x100001fa, 8), (register, 0x4008, 8),... | inferred |
| 167 | 0x45b804 | (stack, 0xfffffffffffffee0, 4) = indirect((unique, 0x10000142, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x10000142, 4), (const, 0x1f0, 4) | inferred |
| 168 | 0x45b804 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1f0, 4) | inferred |
| 169 | 0x45b804 | (stack, 0xfffffffffffffee8, 4) = indirect((unique, 0x10000152, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x10000152, 4), (const, 0x1f0, 4) | inferred |
| 170 | 0x45b804 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x1f0, 4) | inferred |
| 171 | 0x45b804 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x10000162, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x10000162, 4), (const, 0x1f0, 4) | inferred |
| 172 | 0x45b804 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x1f0, 4) | inferred |
| 173 | 0x45b804 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x10000172, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x10000172, 4), (const, 0x1f0, 4) | inferred |
| 174 | 0x45b804 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1f0, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1f0, 4) | inferred |
| 175 | 0x45b804 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x10000182, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000182, 4), (const, 0x1f0, 4) | inferred |
| 176 | 0x45b804 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1f0, 4) | inferred |
| 177 | 0x45b804 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000192, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000192, 4), (const, 0x1f0, 4) | inferred |
| 178 | 0x45b804 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1f0, 4) | inferred |
| 179 | 0x45b804 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x100001a2, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x100001a2, 4), (const, 0x1f0, 4) | inferred |
| 180 | 0x45b804 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1f0, 4) | inferred |
| 181 | 0x45b804 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x100001b2, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100001b2, 4), (const, 0x1f0, 4) | inferred |
| 182 | 0x45b804 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1f0, 4) | inferred |
| 183 | 0x45b804 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4) | inferred |
| 184 | 0x45b804 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1f0, 4) | inferred |
| 185 | 0x45b804 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1f0, 4) | inferred |
| 186 | 0x45b804 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1f0, 4) | inferred |
| 187 | 0x45b804 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f0, 4) | inferred |
| 188 | 0x45b804 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1f0, 4) | inferred |
| 189 | 0x45b804 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1f0, 4) | inferred |
| 190 | 0x45b804 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1f0, 4) | inferred |
| 191 | 0x45b804 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1f0, 4) | inferred |
| 192 | 0x45b804 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1f0, 4) | inferred |
| 193 | 0x45b804 | (unique, 0x100001fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x45b808 | (stack, 0xfffffffffffffee0, 4) = phi((unique, 0x10000142, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x10000142, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 195 | 0x45b808 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 196 | 0x45b808 | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x10000152, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x10000152, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 197 | 0x45b808 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 198 | 0x45b808 | (stack, 0xfffffffffffffef0, 4) = phi((unique, 0x10000162, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x10000162, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 199 | 0x45b808 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 200 | 0x45b808 | (stack, 0xfffffffffffffef8, 4) = phi((unique, 0x10000172, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x10000172, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 201 | 0x45b808 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 202 | 0x45b808 | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x10000182, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000182, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 203 | 0x45b808 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 204 | 0x45b808 | (stack, 0xffffffffffffff08, 4) = phi((unique, 0x10000192, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000192, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 205 | 0x45b808 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 206 | 0x45b808 | (stack, 0xffffffffffffff10, 4) = phi((unique, 0x100001a2, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x100001a2, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 207 | 0x45b808 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 208 | 0x45b808 | (stack, 0xffffffffffffff18, 4) = phi((unique, 0x100001b2, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100001b2, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 209 | 0x45b808 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 210 | 0x45b808 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 211 | 0x45b808 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 212 | 0x45b808 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 213 | 0x45b808 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 214 | 0x45b808 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 215 | 0x45b808 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 216 | 0x45b808 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 217 | 0x45b808 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 218 | 0x45b808 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 219 | 0x45b808 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 220 | 0x45b80c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 221 | 0x45b818 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 222 | 0x45b81c | (register, 0x4020, 4) = trunc((register, 0x5000, 4)) | (register, 0x4020, 4) | (register, 0x5000, 4) | inferred |
| 223 | 0x45b824 | (ram, 0x327980, 8)((unique, 0x1000020a, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x1000020a, 8), (const, 0xff, 1), (con... | inferred |
| 224 | 0x45b824 | (register, 0x4020, 1) = subpiece((register, 0x4020, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 225 | 0x45b824 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x215, 4) | inferred |
| 226 | 0x45b824 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x215, 4) | inferred |
| 227 | 0x45b824 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x215, 4) | inferred |
| 228 | 0x45b824 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x215, 4) | inferred |
| 229 | 0x45b824 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x215, 4) | inferred |
| 230 | 0x45b824 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x215, 4) | inferred |
| 231 | 0x45b824 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x215, 4) | inferred |
| 232 | 0x45b824 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x215, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x215, 4) | inferred |
| 233 | 0x45b824 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x215, 4) | inferred |
| 234 | 0x45b824 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x215, 4) | inferred |
| 235 | 0x45b824 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x215, 4) | inferred |
| 236 | 0x45b824 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x215, 4) | inferred |
| 237 | 0x45b824 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x215, 4) | inferred |
| 238 | 0x45b824 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x215, 4) | inferred |
| 239 | 0x45b824 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x215, 4) | inferred |
| 240 | 0x45b824 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x215, 4) | inferred |
| 241 | 0x45b824 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x215, 4) | inferred |
| 242 | 0x45b824 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x215, 4) | inferred |
| 243 | 0x45b824 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x215, 4) | inferred |
| 244 | 0x45b824 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x215, 4) | inferred |
| 245 | 0x45b824 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x215, 4) | inferred |
| 246 | 0x45b824 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x215, 4) | inferred |
| 247 | 0x45b824 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x215, 4) | inferred |
| 248 | 0x45b824 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x215, 4) | inferred |
| 249 | 0x45b824 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x215, 4) | inferred |
| 250 | 0x45b824 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x215, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x215, 4) | inferred |
| 251 | 0x45b824 | (unique, 0x10000202, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000202, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 252 | 0x45b824 | (unique, 0x1000020a, 8) = cast((unique, 0x10000202, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8) | inferred |
| 253 | 0x45b830 | (stack, 0xffffffffffffff04, 4) = copy((const, 0x41700000, 4)) | (stack, 0xffffffffffffff04, 4) | (const, 0x41700000, 4) | inferred |
| 254 | 0x45b83c | (unique, 0x50c00, 4) = int_right((unique, 0x10000212, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000212, 4), (const, 0x18, 4) | inferred |
| 255 | 0x45b83c | (unique, 0x10000212, 4) = cast((stack, 0xffffffffffffff38, 4)) | (unique, 0x10000212, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 256 | 0x45b840 | (stack, 0xffffffffffffff0c, 4) = copy((const, 0x41700000, 4)) | (stack, 0xffffffffffffff0c, 4) | (const, 0x41700000, 4) | inferred |
| 257 | 0x45b848 | (stack, 0xffffffffffffff14, 4) = copy((const, 0x43e70000, 4)) | (stack, 0xffffffffffffff14, 4) | (const, 0x43e70000, 4) | inferred |
| 258 | 0x45b850 | (stack, 0xffffffffffffff1c, 4) = copy((const, 0x43e70000, 4)) | (stack, 0xffffffffffffff1c, 4) | (const, 0x43e70000, 4) | inferred |
| 259 | 0x45b858 | (stack, 0xfffffffffffffee4, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffee4, 4) | (const, 0x0, 4) | inferred |
| 260 | 0x45b860 | (stack, 0xfffffffffffffeec, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffeec, 4) | (const, 0x0, 4) | inferred |
| 261 | 0x45b868 | (stack, 0xfffffffffffffef4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffef4, 4) | (const, 0x3f800000, 4) | inferred |
| 262 | 0x45b874 | (stack, 0xfffffffffffffefc, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0x3f800000, 4) | inferred |
| 263 | 0x45b878 | (unique, 0x31500, 1) = int_notequal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 264 | 0x45b878 | if ((unique, 0x31500, 1)) goto (ram, 0x45b898, 1) |  | (ram, 0x45b898, 1), (unique, 0x31500, 1) | inferred |
| 265 | 0x45b878 | (unique, 0x1000013e, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000013e, 4) | (register, 0x5160, 4) | inferred |
| 266 | 0x45b878 | (unique, 0x1000014e, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000014e, 4) | (register, 0x5120, 4) | inferred |
| 267 | 0x45b878 | (unique, 0x1000015e, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000015e, 4) | (register, 0x51a0, 4) | inferred |
| 268 | 0x45b878 | (unique, 0x1000016e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000016e, 4) | (register, 0x5140, 4) | inferred |
| 269 | 0x45b878 | (unique, 0x1000017e, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000017e, 4) | (register, 0x5100, 4) | inferred |
| 270 | 0x45b878 | (unique, 0x1000018e, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000018e, 4) | (register, 0x51e0, 4) | inferred |
| 271 | 0x45b878 | (unique, 0x1000019e, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000019e, 4) | (register, 0x51c0, 4) | inferred |
| 272 | 0x45b878 | (unique, 0x100001ae, 4) = copy((register, 0x5180, 4)) | (unique, 0x100001ae, 4) | (register, 0x5180, 4) | inferred |
| 273 | 0x45b87c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x45b87c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 275 | 0x45b880 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 276 | 0x45b884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 277 | 0x45b888 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 278 | 0x45b894 | (ram, 0x324ae0, 8)((unique, 0x10000216, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x324ae0, 8), (unique, 0x10000216, 8), (register, 0x4008, 8),... | inferred |
| 279 | 0x45b894 | (stack, 0xfffffffffffffee0, 4) = indirect((unique, 0x1000013a, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x1000013a, 4), (const, 0x262, 4) | inferred |
| 280 | 0x45b894 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x262, 4) | inferred |
| 281 | 0x45b894 | (stack, 0xfffffffffffffee8, 4) = indirect((unique, 0x1000014a, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x1000014a, 4), (const, 0x262, 4) | inferred |
| 282 | 0x45b894 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x262, 4) | inferred |
| 283 | 0x45b894 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x1000015a, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x1000015a, 4), (const, 0x262, 4) | inferred |
| 284 | 0x45b894 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x262, 4) | inferred |
| 285 | 0x45b894 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x1000016a, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x1000016a, 4), (const, 0x262, 4) | inferred |
| 286 | 0x45b894 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x262, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x262, 4) | inferred |
| 287 | 0x45b894 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x1000017a, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x1000017a, 4), (const, 0x262, 4) | inferred |
| 288 | 0x45b894 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x262, 4) | inferred |
| 289 | 0x45b894 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x1000018a, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x1000018a, 4), (const, 0x262, 4) | inferred |
| 290 | 0x45b894 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x262, 4) | inferred |
| 291 | 0x45b894 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x1000019a, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x1000019a, 4), (const, 0x262, 4) | inferred |
| 292 | 0x45b894 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x262, 4) | inferred |
| 293 | 0x45b894 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x100001aa, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100001aa, 4), (const, 0x262, 4) | inferred |
| 294 | 0x45b894 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x262, 4) | inferred |
| 295 | 0x45b894 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x262, 4) | inferred |
| 296 | 0x45b894 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x262, 4) | inferred |
| 297 | 0x45b894 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x262, 4) | inferred |
| 298 | 0x45b894 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x262, 4) | inferred |
| 299 | 0x45b894 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x262, 4) | inferred |
| 300 | 0x45b894 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x262, 4) | inferred |
| 301 | 0x45b894 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x262, 4) | inferred |
| 302 | 0x45b894 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x262, 4) | inferred |
| 303 | 0x45b894 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x262, 4) | inferred |
| 304 | 0x45b894 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x262, 4) | inferred |
| 305 | 0x45b894 | (unique, 0x1000013a, 4) = copy((register, 0x5160, 4)) | (unique, 0x1000013a, 4) | (register, 0x5160, 4) | inferred |
| 306 | 0x45b894 | (unique, 0x1000014a, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000014a, 4) | (register, 0x5120, 4) | inferred |
| 307 | 0x45b894 | (unique, 0x1000015a, 4) = copy((register, 0x51a0, 4)) | (unique, 0x1000015a, 4) | (register, 0x51a0, 4) | inferred |
| 308 | 0x45b894 | (unique, 0x1000016a, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000016a, 4) | (register, 0x5140, 4) | inferred |
| 309 | 0x45b894 | (unique, 0x1000017a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000017a, 4) | (register, 0x5100, 4) | inferred |
| 310 | 0x45b894 | (unique, 0x1000018a, 4) = copy((register, 0x51e0, 4)) | (unique, 0x1000018a, 4) | (register, 0x51e0, 4) | inferred |
| 311 | 0x45b894 | (unique, 0x1000019a, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000019a, 4) | (register, 0x51c0, 4) | inferred |
| 312 | 0x45b894 | (unique, 0x100001aa, 4) = copy((register, 0x5180, 4)) | (unique, 0x100001aa, 4) | (register, 0x5180, 4) | inferred |
| 313 | 0x45b894 | (unique, 0x10000216, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8) | inferred |
| 314 | 0x45b898 | (stack, 0xfffffffffffffee0, 4) = phi((unique, 0x1000013e, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x1000013e, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 315 | 0x45b898 | (stack, 0xfffffffffffffee4, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 316 | 0x45b898 | (stack, 0xfffffffffffffee8, 4) = phi((unique, 0x1000014e, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 4) | (unique, 0x1000014e, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 317 | 0x45b898 | (stack, 0xfffffffffffffeec, 4) = phi((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffeec, 4) | inferred |
| 318 | 0x45b898 | (stack, 0xfffffffffffffef0, 4) = phi((unique, 0x1000015e, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x1000015e, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 319 | 0x45b898 | (stack, 0xfffffffffffffef4, 4) = phi((stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4) | inferred |
| 320 | 0x45b898 | (stack, 0xfffffffffffffef8, 4) = phi((unique, 0x1000016e, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x1000016e, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 321 | 0x45b898 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 322 | 0x45b898 | (stack, 0xffffffffffffff00, 4) = phi((unique, 0x1000017e, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x1000017e, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 323 | 0x45b898 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 324 | 0x45b898 | (stack, 0xffffffffffffff08, 4) = phi((unique, 0x1000018e, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x1000018e, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 325 | 0x45b898 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 326 | 0x45b898 | (stack, 0xffffffffffffff10, 4) = phi((unique, 0x1000019e, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x1000019e, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 327 | 0x45b898 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 328 | 0x45b898 | (stack, 0xffffffffffffff18, 4) = phi((unique, 0x100001ae, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x100001ae, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 329 | 0x45b898 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 330 | 0x45b898 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 331 | 0x45b898 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 332 | 0x45b898 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 333 | 0x45b898 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 334 | 0x45b898 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 335 | 0x45b898 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 336 | 0x45b898 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 337 | 0x45b898 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 338 | 0x45b898 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 339 | 0x45b898 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 340 | 0x45b89c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 341 | 0x45b8a0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xc, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xc, 8) | inferred |
| 342 | 0x45b8a4 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 343 | 0x45b8a8 | if ((register, 0x108, 1)) goto (ram, 0x45b718, 1) |  | (ram, 0x45b718, 1), (register, 0x108, 1) | inferred |
| 344 | 0x45b8b4 | (ram, 0x31d6d0, 8)((unique, 0x1000021e, 8), (register, 0x4008, 4)) |  | (ram, 0x31d6d0, 8), (unique, 0x1000021e, 8), (register, 0x4008, 4) | inferred |
| 345 | 0x45b8b4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x286, 4) | inferred |
| 346 | 0x45b8b4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x286, 4) | inferred |
| 347 | 0x45b8b4 | (stack, 0xfffffffffffffee8, 4) = indirect((stack, 0xfffffffffffffee8, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffee8, 4) | (stack, 0xfffffffffffffee8, 4), (const, 0x286, 4) | inferred |
| 348 | 0x45b8b4 | (stack, 0xfffffffffffffeec, 4) = indirect((stack, 0xfffffffffffffeec, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffeec, 4) | (stack, 0xfffffffffffffeec, 4), (const, 0x286, 4) | inferred |
| 349 | 0x45b8b4 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x286, 4) | inferred |
| 350 | 0x45b8b4 | (stack, 0xfffffffffffffef4, 4) = indirect((stack, 0xfffffffffffffef4, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffef4, 4) | (stack, 0xfffffffffffffef4, 4), (const, 0x286, 4) | inferred |
| 351 | 0x45b8b4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x286, 4) | inferred |
| 352 | 0x45b8b4 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x286, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x286, 4) | inferred |
| 353 | 0x45b8b4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x286, 4) | inferred |
| 354 | 0x45b8b4 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x286, 4) | inferred |
| 355 | 0x45b8b4 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x286, 4) | inferred |
| 356 | 0x45b8b4 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x286, 4) | inferred |
| 357 | 0x45b8b4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x286, 4) | inferred |
| 358 | 0x45b8b4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x286, 4) | inferred |
| 359 | 0x45b8b4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x286, 4) | inferred |
| 360 | 0x45b8b4 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x286, 4) | inferred |
| 361 | 0x45b8b4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x286, 4) | inferred |
| 362 | 0x45b8b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x286, 4) | inferred |
| 363 | 0x45b8b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x286, 4) | inferred |
| 364 | 0x45b8b4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x286, 4) | inferred |
| 365 | 0x45b8b4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x286, 4) | inferred |
| 366 | 0x45b8b4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x286, 4) | inferred |
| 367 | 0x45b8b4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x286, 4) | inferred |
| 368 | 0x45b8b4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x286, 4) | inferred |
| 369 | 0x45b8b4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x286, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x286, 4) | inferred |
| 370 | 0x45b8b4 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 371 | 0x45b8e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -300 | local_12c | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -292 | local_124 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -284 | local_11c | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -268 | local_10c | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined1[16] | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x45b634\n0x45b698"]
    BB1["Block 1\n0x45b698\n0x45b698"]
    BB2["Block 2\n0x45b69c\n0x45b6a4"]
    BB3["Block 3\n0x45b6a4\n0x45b6a4"]
    BB4["Block 4\n0x45b6a8\n0x45b6bc"]
    BB5["Block 5\n0x45b6bc\n0x45b6bc"]
    BB6["Block 6\n0x45b6c0\n0x45b714"]
    BB7["Block 7\n0x45b718\n0x45b73c"]
    BB8["Block 8\n0x45b740\n0x45b754"]
    BB9["Block 9\n0x45b758\n0x45b7e8"]
    BB10["Block 10\n0x45b7ec\n0x45b804"]
    BB11["Block 11\n0x45b808\n0x45b878"]
    BB12["Block 12\n0x45b87c\n0x45b894"]
    BB13["Block 13\n0x45b898\n0x45b8a8"]
    BB14["Block 14\n0x45b8ac\n0x45b8e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b634 | 0x45b698 | 0 | 2 |
| 1 | 0x45b698 | 0x45b698 | 1 | 1 |
| 2 | 0x45b69c | 0x45b6a4 | 2 | 2 |
| 3 | 0x45b6a4 | 0x45b6a4 | 1 | 1 |
| 4 | 0x45b6a8 | 0x45b6bc | 2 | 2 |
| 5 | 0x45b6bc | 0x45b6bc | 1 | 1 |
| 6 | 0x45b6c0 | 0x45b714 | 2 | 1 |
| 7 | 0x45b718 | 0x45b73c | 2 | 2 |
| 8 | 0x45b740 | 0x45b754 | 1 | 1 |
| 9 | 0x45b758 | 0x45b7e8 | 2 | 2 |
| 10 | 0x45b7ec | 0x45b804 | 1 | 1 |
| 11 | 0x45b808 | 0x45b878 | 2 | 2 |
| 12 | 0x45b87c | 0x45b894 | 1 | 1 |
| 13 | 0x45b898 | 0x45b8a8 | 2 | 2 |
| 14 | 0x45b8ac | 0x45b8e4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x45b634\n0x45b717"]
    BB1["Block 1\n0x45b718\n0x45b73f"]
    BB2["Block 2\n0x45b740\n0x45b757"]
    BB3["Block 3\n0x45b758\n0x45b7eb"]
    BB4["Block 4\n0x45b7ec\n0x45b807"]
    BB5["Block 5\n0x45b808\n0x45b87b"]
    BB6["Block 6\n0x45b87c\n0x45b897"]
    BB7["Block 7\n0x45b898\n0x45b8ab"]
    BB8["Block 8\n0x45b8ac\n0x45b8e7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45b634 | 0x45b717 | 57 |
| 1 | 0x45b718 | 0x45b73f | 10 |
| 2 | 0x45b740 | 0x45b757 | 6 |
| 3 | 0x45b758 | 0x45b7eb | 37 |
| 4 | 0x45b7ec | 0x45b807 | 7 |
| 5 | 0x45b808 | 0x45b87b | 29 |
| 6 | 0x45b87c | 0x45b897 | 7 |
| 7 | 0x45b898 | 0x45b8ab | 5 |
| 8 | 0x45b8ac | 0x45b8e7 | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CharSelectScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x324ae0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x324ae0, 8) |
| call_arg | callee: (ram, 0x31d6d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    None_callee[""]
    Render -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    Render -->|"call"| DrawSprite_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    DrawSprite_callee["DrawSprite"]
    Render -->|"call"| DrawSprite_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x32a7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45b690` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45b6a0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45b6ac` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x45b738` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45b774` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x324ae0` | `0x45b804` | No | Yes | DrawSprite |
| `CRGBA` | `CRGBA` | `0x327980` | `0x45b824` | No | Yes | CRGBA |
| `DrawSprite` | `MenuScreen` | `0x324ae0` | `0x45b894` | No | Yes | DrawSprite |
| `Render` | `SelectScreen` | `0x31d6d0` | `0x45b8b4` | No | Yes | Render |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946480` | — | — | DATA | No | Yes |
| `0x32a7ac` | CharSelectScreen::Render | CharSelectScreen | COMPUTED_CALL | Yes | Yes |
| `0x86eb20` | — | — | INDIRECTION | No | Yes |
| `0x8a8008` | — | — | DATA | No | Yes |
| `0x925c18` | — | — | DATA | No | Yes |
| `0x925cd0` | — | — | DATA | No | Yes |
| `0x926000` | — | — | DATA | No | Yes |
| `0x9260b8` | — | — | DATA | No | Yes |
| `0x926280` | — | — | DATA | No | Yes |

## Class Context: `CharSelectScreen`

```mermaid
classDiagram
    class CharSelectScreen {
        SelectScreen super_SelectScreen
        RwTexture * curCharTex
        RwTexture * newCharTex
        float charCountdown
        int panelFlip
        CharSelectScreen()
        Render()
        Update()
        CharSelectScreen()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925ca8`
