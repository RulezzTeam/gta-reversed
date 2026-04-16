# Function: `DrawScriptSpritesAndRectangles`

> **Qualified Name:** `CTheScripts::DrawScriptSpritesAndRectangles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2898` |
| **Signature** | `void DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x4f2898` .. `0x4f2aaf` |

## Function Metadata

**Comment:**

script.cpp:2985
DWARF DIE: 605086
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f2898
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawWindowedText @ 0x3239d0 | CMenuManager
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: DrawWindow @ 0x324180 | CMenuManager
 * CALLEE: DrawRect @ 0x31c8a0 | CSprite2d
 * CALLEE: Draw @ 0x32d540 | CSprite2d
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Draw @ 0x327f10 | CSprite2d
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
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: long | long
 * TYPE: CRGBA * | CRGBA
 */

/* script.cpp:2985
   DWARF DIE: 605086
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::DrawScriptSpritesAndRectangles(Bool8 bBeforeFade)

{
  CRGBA *rgba;
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CRGBA aCStack_98 [2];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: float CentreX@[???]
                       Unresolved local var: float CentreY@[???]
                       Unresolved local var: float Width@[???]
                       Unresolved local var: float Height@[???]
                       Unresolved local var: float cos_float@[???]
                       Unresolved local var: float sin_float@[???]
                       Unresolved local var: float x2@[???]
                       Unresolved local var: float y2@[???]
                       Unresolved local var: float x4@[???]
                       Unresolved local var: float y4@[???]
                       Unresolved local var: float x1@[???]
                       Unresolved local var: float y1@[???]
                       Unresolved local var: float x3@[???]
                       Unresolved local var: float y3@[???] */
  lVar1 = 0x80;
  rgba = &IntroRectangles[0].ScriptRectColour;
  do {
    if (*(Bool8 *)(rgba + -6) == bBeforeFade) {
      switch(((intro_script_rectangle *)(rgba + -7))->eWindowType) {
      case WINDOW_HEADER_AND_TEXT:
        CMenuManager::DrawWindowedText
                  (&FrontEndMenuManager,*(float *)(rgba + -5),*(float *)(rgba + -4),
                   *(float *)(rgba + -3),(char *)(rgba + 1),(char *)((long)(rgba + 3) + 2),
                   (uint8)*(int32 *)(rgba + 6));
        break;
      case WINDOW_HEADER_NO_TEXT:
        local_90 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(rgba + -5);
        fStack_84 = *(float *)(rgba + -4);
        local_88 = *(float *)(rgba + -3);
        fStack_8c = *(float *)(rgba + -2);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CRGBA::CRGBA(aCStack_98,'\0','\0','\0',0xbe);
        CMenuManager::DrawWindow
                  (&FrontEndMenuManager,(CRect *)&local_90.field_0,(char *)(rgba + 1),'\0',
                   (RwRGBA)SUB84(aCStack_98,0),(uint8)*(int32 *)(rgba + 7),'\x01');
        break;
      case WINDOW_SOLID_COLOUR:
        local_90 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(rgba + -5);
        fStack_84 = *(float *)(rgba + -4);
        local_88 = *(float *)(rgba + -3);
        fStack_8c = *(float *)(rgba + -2);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::DrawRect((CRect *)&local_90.field_0,rgba);
        break;
      case WINDOW_SPRITE_NO_ROTATION:
        local_90 = *(anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(rgba + -5);
        fStack_84 = *(float *)(rgba + -4);
        local_88 = *(float *)(rgba + -3);
        fStack_8c = *(float *)(rgba + -2);
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
        CSprite2d::Draw(ScriptSprites + *(Int16 *)((long)(rgba + -6) + 2),(CRect *)&local_90.field_0
                        ,rgba);
        break;
      case WINDOW_SPRITE_WITH_ROTATION:
        fVar6 = *(float *)(rgba + -1);
        fVar7 = (*(float *)(rgba + -5) + *(float *)(rgba + -3)) * 0.5;
        fVar8 = (*(float *)(rgba + -4) + *(float *)(rgba + -2)) * 0.5;
        fVar9 = fVar7 - *(float *)(rgba + -5);
                    /* Begin: inline float Cos(float f) */
        fVar10 = fVar8 - *(float *)(rgba + -4);
        fVar2 = cosf(fVar6);
                    /* Begin: inline float Sin(float f) */
        fVar6 = sinf(fVar6);
        fVar4 = fVar10 * fVar6;
        fVar10 = fVar2 * fVar10;
        fVar5 = fVar2 * -fVar9;
        fVar3 = fVar6 * -fVar9;
        CSprite2d::Draw(ScriptSprites + *(Int16 *)((long)(rgba + -6) + 2),fVar7 + fVar5 + fVar4,
                        fVar8 + (fVar3 - fVar10),fVar7 + fVar9 * fVar2 + fVar4,
                        fVar8 + (fVar9 * fVar6 - fVar10),fVar7 + (fVar5 - fVar4),
                        fVar8 + fVar3 + fVar10,fVar7 + (fVar9 * fVar2 - fVar4),
                        fVar8 + fVar9 * fVar6 + fVar10,rgba);
      }
    }
    lVar1 = lVar1 + -1;
    rgba = rgba + 0xf;
  } while (lVar1 != 0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f28e4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x80, 8)` | Direct copy/assignment of a value |
| 1 | `0x4f28ec` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xafca44, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4f28ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000066, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4f28f4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8)` | Load value from memory address |
| 4 | `0x4f28f4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x4f28f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x4f28f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4f28f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4f28f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4f28f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4f28f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4f28f4` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 12 | `0x4f28f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (register, 0x4000, 1)` | Integer equality comparison (==) |
| 13 | `0x4f28fc` | **CBRANCH** | `` | `(ram, 0x4f2a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4f2900` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8)` | Load value from memory address |
| 15 | `0x4f2900` | **PTRADD** | `(unique, 0x10000256, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x4f2900` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f2900` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 18 | `0x4f2918` | **BRANCHIND** | `` | `(unique, 0x49100, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x4f291c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 20 | `0x4f291c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000352, 8)` | Load value from memory address |
| 21 | `0x4f291c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4f291c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4f291c` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 24 | `0x4f291c` | **CAST** | `(unique, 0x10000352, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 25 | `0x4f2920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 26 | `0x4f2920` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4f2920` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 28 | `0x4f2924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000362, 8)` | Load value from memory address |
| 29 | `0x4f2924` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4f2924` | **CAST** | `(unique, 0x10000362, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 31 | `0x4f2928` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4f292c` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f292c` | **INT_ADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x2, 8)` | Integer addition |
| 34 | `0x4f292c` | **CAST** | `(unique, 0x1000036a, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 35 | `0x4f292c` | **CAST** | `(unique, 0x10000106, 8)` | `(unique, 0x10000372, 8)` | Type cast without changing bit representation |
| 36 | `0x4f2934` | **CALL** | `` | `(ram, 0x3239d0, 8), (unique, 0x1000007e, 8), (register, 0x5000, 4), (...` | Direct function call |
| 37 | `0x4f2934` | **SUBPIECE** | `(register, 0x4018, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x4f2934` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f2934` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f2934` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f2934` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f2934` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4f2934` | **CAST** | `(unique, 0x1000037a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 44 | `0x4f2938` | **BRANCH** | `` | `(ram, 0x4f2a78, 1)` | Unconditional jump to target address |
| 45 | `0x4f293c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 46 | `0x4f293c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8)` | Load value from memory address |
| 47 | `0x4f293c` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4f293c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4f293c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 50 | `0x4f293c` | **CAST** | `(unique, 0x1000030e, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 51 | `0x4f2940` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 52 | `0x4f2940` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 53 | `0x4f2940` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4f2940` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x4f2940` | **CAST** | `(unique, 0x10000316, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 56 | `0x4f2940` | **CAST** | `(unique, 0x1000031e, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 57 | `0x4f2944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4f2960` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4f2964` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x...` | Direct function call |
| 60 | `0x4f2964` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x47c00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f2964` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f2964` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x47c00, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4f2964` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48000, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4f2968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 65 | `0x4f2968` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4f2968` | **CAST** | `(unique, 0x10000326, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 67 | `0x4f296c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4f2970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4f2984` | **CALL** | `` | `(ram, 0x324180, 8), (unique, 0x10000086, 8), (unique, 0x1000033a, 8),...` | Direct function call |
| 70 | `0x4f2984` | **SUBPIECE** | `(unique, 0x1000032e, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x4f2984` | **SUBPIECE** | `(register, 0x4028, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x4f2984` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f2984` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f2984` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f2984` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f2984` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4f2984` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| 78 | `0x4f2984` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x4f2984` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8)` | Type cast without changing bit representation |
| 80 | `0x4f2984` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 81 | `0x4f2988` | **BRANCH** | `` | `(ram, 0x4f2a78, 1)` | Unconditional jump to target address |
| 82 | `0x4f298c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 83 | `0x4f298c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002de, 8)` | Load value from memory address |
| 84 | `0x4f298c` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4f298c` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4f298c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002d6, 8)` | Type cast without changing bit representation |
| 87 | `0x4f298c` | **CAST** | `(unique, 0x100002de, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 88 | `0x4f2990` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8)` | Load value from memory address |
| 89 | `0x4f2990` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8)` | Load value from memory address |
| 90 | `0x4f2990` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x4f2990` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4f2990` | **CAST** | `(unique, 0x100002e6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 93 | `0x4f2990` | **CAST** | `(unique, 0x100002ee, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 94 | `0x4f2994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4f29a4` | **CALL** | `` | `(ram, 0x31c8a0, 8), (unique, 0x100002fe, 8), (register, 0x40a8, 8)` | Direct function call |
| 96 | `0x4f29a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x47c00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f29a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4f29a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x47c00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4f29a4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f29a4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x4f29a4` | **CAST** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 102 | `0x4f29a8` | **BRANCH** | `` | `(ram, 0x4f2a78, 1)` | Unconditional jump to target address |
| 103 | `0x4f29ac` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 104 | `0x4f29ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x4f29ac` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4f29ac` | **INT_ADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x2, 8)` | Integer addition |
| 107 | `0x4f29ac` | **CAST** | `(unique, 0x10000296, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 108 | `0x4f29ac` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0x1000029e, 8)` | Type cast without changing bit representation |
| 109 | `0x4f29b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x4f29b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8)` | Load value from memory address |
| 111 | `0x4f29b0` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4f29b0` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x4f29b0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 114 | `0x4f29b0` | **CAST** | `(unique, 0x100002ae, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 115 | `0x4f29b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8)` | Load value from memory address |
| 116 | `0x4f29b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002be, 8)` | Load value from memory address |
| 117 | `0x4f29b4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4f29b4` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x4f29b4` | **CAST** | `(unique, 0x100002b6, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 120 | `0x4f29b4` | **CAST** | `(unique, 0x100002be, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 121 | `0x4f29b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4f29bc` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0xafe848, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4f29bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4f29cc` | **CALL** | `` | `(ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x100002ce, 8), (r...` | Direct function call |
| 125 | `0x4f29cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x47c00, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4f29cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x48000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f29cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x47c00, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f29cc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x48000, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f29cc` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x4f29cc` | **CAST** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8)` | Type cast without changing bit representation |
| 131 | `0x4f29d0` | **BRANCH** | `` | `(ram, 0x4f2a78, 1)` | Unconditional jump to target address |
| 132 | `0x4f29d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 133 | `0x4f29d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 134 | `0x4f29d4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4f29d4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4f29d4` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 137 | `0x4f29d4` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 138 | `0x4f29d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 139 | `0x4f29d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 140 | `0x4f29d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4f29d8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x4f29d8` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 143 | `0x4f29d8` | **CAST** | `(unique, 0x10000276, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 144 | `0x4f29dc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8)` | Load value from memory address |
| 145 | `0x4f29dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4f29dc` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 147 | `0x4f29e0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 148 | `0x4f29e4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 149 | `0x4f29e8` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 150 | `0x4f29ec` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 151 | `0x4f29f0` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 152 | `0x4f29f8` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 153 | `0x4f29fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 154 | `0x4f29fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f29fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f29fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f29fc` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f2a08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 159 | `0x4f2a08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f2a08` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f2a08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f2a08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4f2a0c` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 164 | `0x4f2a0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 165 | `0x4f2a0c` | **PTRADD** | `(unique, 0x10000226, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4f2a0c` | **INT_ADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x2, 8)` | Integer addition |
| 167 | `0x4f2a0c` | **CAST** | `(unique, 0x10000286, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 168 | `0x4f2a0c` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 169 | `0x4f2a10` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4)` | Floating-point negation (unary minus) |
| 170 | `0x4f2a14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 171 | `0x4f2a18` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 172 | `0x4f2a1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 173 | `0x4f2a20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 174 | `0x4f2a24` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 175 | `0x4f2a28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 176 | `0x4f2a2c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 177 | `0x4f2a30` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 178 | `0x4f2a34` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 179 | `0x4f2a38` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 180 | `0x4f2a3c` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 181 | `0x4f2a40` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 182 | `0x4f2a44` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 183 | `0x4f2a48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 184 | `0x4f2a4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point addition |
| 185 | `0x4f2a50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 186 | `0x4f2a54` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x5200, 4)` | Floating-point addition |
| 187 | `0x4f2a58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5240, 4)` | Floating-point addition |
| 188 | `0x4f2a5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5260, 4)` | Floating-point addition |
| 189 | `0x4f2a60` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point addition |
| 190 | `0x4f2a64` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 191 | `0x4f2a68` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5180, 4), (register, 0x5220, 4)` | Floating-point addition |
| 192 | `0x4f2a6c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xafe848, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4f2a6c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x4f2a74` | **CALL** | `` | `(ram, 0x327f10, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (reg...` | Direct function call |
| 195 | `0x4f2a74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f2a74` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f2a74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f2a74` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f2a78` | **INT_ADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 200 | `0x4f2a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x4f2a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4f2a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4f2a78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4f2a7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4f2a80` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x4f2a80` | **CBRANCH** | `` | `(ram, 0x4f28f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x4f2aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_90 | (unique, 0x47c00, 4) | ? | — | 502 | 1911 | 1409 |
| local_90 | (unique, 0x47c00, 4) | ? | — | 463 | 1910 | 1447 |
| local_90 | (unique, 0x47c00, 4) | ? | — | 416 | 1909 | 1493 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1915 | 1915 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1906 | 1915 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1913 | 1914 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1911 | 1912 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1912 | 1914 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1910 | 1914 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1909 | 1914 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1906 | 1907 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1907 | 1908 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1908 | 1914 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1914 | 1915 | 1 |
| local_88 | (unique, 0x47c00, 4) | ? | — | 510 | 1931 | 1421 |
| local_88 | (unique, 0x47c00, 4) | ? | — | 471 | 1930 | 1459 |
| local_88 | (unique, 0x47c00, 4) | ? | — | 424 | 1929 | 1505 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1935 | 1935 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1926 | 1935 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1933 | 1934 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1931 | 1932 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1932 | 1934 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1930 | 1934 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1929 | 1934 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1926 | 1927 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1927 | 1928 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1928 | 1934 | 6 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1934 | 1935 | 1 |
| bBeforeFade | (register, 0x4000, 1) | ? | — | 90 | 90 | 0 |
| fVar5 | (register, 0x50c0, 4) | ? | — | 311 | 351 | 40 |
| fVar4 | (register, 0x5080, 4) | ? | — | 291 | 351 | 60 |
| fVar7 | (register, 0x5160, 4) | ? | — | 250 | 386 | 136 |
| fVar6 | (register, 0x5000, 4) | ? | — | 282 | 316 | 34 |
| fVar6 | (register, 0x5100, 4) | ? | — | 235 | 282 | 47 |
| fVar9 | (register, 0x51a0, 4) | ? | — | 260 | 306 | 46 |
| fVar8 | (register, 0x5180, 4) | ? | — | 255 | 396 | 141 |
| fVar10 | (register, 0x50a0, 4) | ? | — | 296 | 356 | 60 |
| fVar10 | (register, 0x51c0, 4) | ? | — | 268 | 296 | 28 |
| fStack_8c | (unique, 0x48000, 4) | ? | — | 513 | 1921 | 1408 |
| fStack_8c | (unique, 0x48000, 4) | ? | — | 474 | 1920 | 1446 |
| fStack_8c | (unique, 0x48000, 4) | ? | — | 427 | 1919 | 1492 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1925 | 1925 | 0 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1916 | 1925 | 9 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1923 | 1924 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1921 | 1922 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1922 | 1924 | 2 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1920 | 1924 | 4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1919 | 1924 | 5 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1916 | 1917 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1917 | 1918 | 1 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1918 | 1924 | 6 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1924 | 1925 | 1 |
| fStack_84 | (unique, 0x48000, 4) | ? | — | 505 | 1941 | 1436 |
| fStack_84 | (unique, 0x48000, 4) | ? | — | 466 | 1940 | 1474 |
| fStack_84 | (unique, 0x48000, 4) | ? | — | 419 | 1939 | 1520 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1945 | 1945 | 0 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1936 | 1945 | 9 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1943 | 1944 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1941 | 1942 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1942 | 1944 | 2 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1940 | 1944 | 4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1939 | 1944 | 5 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1936 | 1937 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1937 | 1938 | 1 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1938 | 1944 | 6 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1944 | 1945 | 1 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 130 | 951 | 821 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 59 | 951 | 892 |
| lVar1 | (register, 0x40b8, 8) | ? | — | 130 | 951 | 821 |
| rgba | (unique, 0x23700, 8) | ? | — | 948 | 2115 | 1167 |
| rgba | (unique, 0x23700, 8) | ? | — | 948 | 2170 | 1222 |
| rgba | (register, 0x40a8, 8) | ? | — | 411 | 2170 | 1759 |
| fVar3 | (register, 0x5000, 4) | ? | — | 316 | 356 | 40 |
| fVar2 | (register, 0x5000, 4) | ? | — | 274 | 311 | 37 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bBeforeFade | typedef Bool8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f28f4 | INDIRECT@0x4f29fc, INDIRECT@0x4f2934, MULTIEQUAL@0x4f2a78, MULTIEQUAL@0x4f2a78 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4f2a78 | MULTIEQUAL@0x4f28f4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4f28f4 | INDIRECT@0x4f29fc, INDIRECT@0x4f2934, MULTIEQUAL@0x4f2a78, MULTIEQUAL@0x4f2a78 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4f2a78 | MULTIEQUAL@0x4f28f4 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x4f28f4 | INDIRECT@0x4f29fc, INDIRECT@0x4f2934, MULTIEQUAL@0x4f2a78, MULTIEQUAL@0x4f2a78 |
| fStack_8c | (stack, 0xffffffffffffff74, 4) | 0x4f2a78 | MULTIEQUAL@0x4f28f4 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f28f4 | INDIRECT@0x4f29fc, INDIRECT@0x4f2934, MULTIEQUAL@0x4f2a78, MULTIEQUAL@0x4f2a78 |
| fStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x4f2a78 | MULTIEQUAL@0x4f28f4 |
| lVar1 | (register, 0x40b8, 8) | 0x4f28f4 | INT_ADD@0x4f2a78 |
| rgba | (register, 0x40a8, 8) | 0x4f28f4 | PTRADD@0x4f28f4, PTRADD@0x4f2900, PTRADD@0x4f29d4, PTRADD@0x4f29d4, PTRADD@0x4f29d8, PT... |

### SSA Def-Use Graph

Nodes: 74 | Edges: 212

## Decompiler AST

Nodes: 427 | Edges: 426

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f2898 | — |
| block_1 | BlockNode | B1 | 0x4f28f4 | — |
| block_2 | BlockNode | B2 | 0x4f2900 | — |
| block_3 | BlockNode | B3 | 0x4f29d4 | — |
| block_4 | BlockNode | B4 | 0x4f29ac | — |
| block_5 | BlockNode | B5 | 0x4f298c | — |
| block_6 | BlockNode | B6 | 0x4f293c | — |
| block_7 | BlockNode | B7 | 0x4f291c | — |
| block_8 | BlockNode | B8 | 0x4f2a78 | — |
| block_9 | BlockNode | B9 | 0x4f2a84 | — |
| stmt_0 | StmtNode | assignment | 0x4f28e4 | 0 |
| expr_1 | ExprNode | (register, 0x40b8, 8) (const, 0x80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4f28ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xafca44, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f28ec | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000066, 8), (const, 0x1c, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4f28f4 | 3 |
| expr_7 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0x1000024e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f28f4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f28f4 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f28f4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x4f28f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x4f28f4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x4f28f4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x4f28f4 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_22 | StmtNode | assignment | 0x4f28f4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000024e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f28f8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4d400, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x4f28fc | 13 |
| expr_27 | ExprNode | None (ram, 0x4f2a78, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x4f2900 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000ae, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4f2900 | 15 |
| expr_31 | ExprNode | (unique, 0x10000256, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8)... | — | — |
| stmt_32 | StmtNode | assignment | 0x4f2900 | 16 |
| expr_33 | ExprNode | (unique, 0x100000ae, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f2900 | 17 |
| expr_35 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4f2918 | 18 |
| expr_37 | ExprNode | None (unique, 0x49100, 4) | — | — |
| stmt_38 | StmtNode | load | 0x4f291c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4f291c | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000352, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f291c | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_44 | StmtNode | assignment | 0x4f291c | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_46 | StmtNode | assignment | 0x4f291c | 23 |
| expr_47 | ExprNode | (unique, 0x1000034a, 8) (unique, 0xef00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f291c | 24 |
| expr_49 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4f2920 | 25 |
| expr_51 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f2920 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_54 | StmtNode | assignment | 0x4f2920 | 27 |
| expr_55 | ExprNode | (unique, 0x1000035a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4f2924 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000362, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f2924 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4f2924 | 30 |
| expr_61 | ExprNode | (unique, 0x10000362, 8) (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4f2928 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f292c | 32 |
| expr_65 | ExprNode | (unique, 0x100000fe, 8) (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f292c | 33 |
| expr_67 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f292c | 34 |
| expr_69 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f292c | 35 |
| expr_71 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000372, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4f2934 | 36 |
| expr_73 | ExprNode | None (ram, 0x3239d0, 8), (unique, 0x1000007e, 8), (register, 0x5000, 4), (reg... | — | — |
| stmt_74 | StmtNode | assignment | 0x4f2934 | 37 |
| expr_75 | ExprNode | (register, 0x4018, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f2934 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x266, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f2934 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x266, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f2934 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x266, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f2934 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x266, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f2934 | 42 |
| expr_85 | ExprNode | (unique, 0x1000007e, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f2934 | 43 |
| expr_87 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4f2938 | 44 |
| expr_89 | ExprNode | None (ram, 0x4f2a78, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4f293c | 45 |
| expr_91 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4f293c | 46 |
| expr_93 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x1000030e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4f293c | 47 |
| expr_95 | ExprNode | (unique, 0x10000306, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4f293c | 48 |
| expr_97 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_98 | StmtNode | assignment | 0x4f293c | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000306, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f293c | 50 |
| expr_101 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x47f00, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4f2940 | 51 |
| expr_103 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4f2940 | 52 |
| expr_105 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f2940 | 53 |
| expr_107 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_108 | StmtNode | assignment | 0x4f2940 | 54 |
| expr_109 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_110 | StmtNode | assignment | 0x4f2940 | 55 |
| expr_111 | ExprNode | (unique, 0x10000316, 8) (unique, 0xef00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f2940 | 56 |
| expr_113 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x47f00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f2944 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f2960 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | call | 0x4f2964 | 59 |
| expr_119 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, ... | — | — |
| stmt_120 | StmtNode | assignment | 0x4f2964 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x47c00, 4), (const, 0x227, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f2964 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x48000, 4), (const, 0x227, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f2964 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x47c00, 4), (const, 0x227, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f2964 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x48000, 4), (const, 0x227, 4) | — | — |
| stmt_128 | StmtNode | load | 0x4f2968 | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f2968 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4f2968 | 66 |
| expr_133 | ExprNode | (unique, 0x10000326, 8) (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f296c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4f2970 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_138 | StmtNode | call | 0x4f2984 | 69 |
| expr_139 | ExprNode | None (ram, 0x324180, 8), (unique, 0x10000086, 8), (unique, 0x1000033a, 8), (u... | — | — |
| stmt_140 | StmtNode | assignment | 0x4f2984 | 70 |
| expr_141 | ExprNode | (unique, 0x1000032e, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f2984 | 71 |
| expr_143 | ExprNode | (register, 0x4028, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f2984 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x23f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f2984 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x23f, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f2984 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x23f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f2984 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x23f, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f2984 | 76 |
| expr_153 | ExprNode | (unique, 0x10000086, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f2984 | 77 |
| expr_155 | ExprNode | (register, 0x4020, 4) (unique, 0x1000032e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f2984 | 78 |
| expr_157 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f2984 | 79 |
| expr_159 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f2984 | 80 |
| expr_161 | ExprNode | (unique, 0x10000342, 8) (unique, 0x23700, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x4f2988 | 81 |
| expr_163 | ExprNode | None (ram, 0x4f2a78, 1) | — | — |
| stmt_164 | StmtNode | load | 0x4f298c | 82 |
| expr_165 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4f298c | 83 |
| expr_167 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100002de, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f298c | 84 |
| expr_169 | ExprNode | (unique, 0x100002d6, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_170 | StmtNode | assignment | 0x4f298c | 85 |
| expr_171 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_172 | StmtNode | assignment | 0x4f298c | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002d6, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f298c | 87 |
| expr_175 | ExprNode | (unique, 0x100002de, 8) (unique, 0x47f00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x4f2990 | 88 |
| expr_177 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002e6, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4f2990 | 89 |
| expr_179 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100002ee, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f2990 | 90 |
| expr_181 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_182 | StmtNode | assignment | 0x4f2990 | 91 |
| expr_183 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_184 | StmtNode | assignment | 0x4f2990 | 92 |
| expr_185 | ExprNode | (unique, 0x100002e6, 8) (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f2990 | 93 |
| expr_187 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x47f00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f2994 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_190 | StmtNode | call | 0x4f29a4 | 95 |
| expr_191 | ExprNode | None (ram, 0x31c8a0, 8), (unique, 0x100002fe, 8), (register, 0x40a8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f29a4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x47c00, 4), (const, 0x1f3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f29a4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x48000, 4), (const, 0x1f3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4f29a4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x47c00, 4), (const, 0x1f3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f29a4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x48000, 4), (const, 0x1f3, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f29a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f29a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x4f29a8 | 102 |
| expr_205 | ExprNode | None (ram, 0x4f2a78, 1) | — | — |
| stmt_206 | StmtNode | load | 0x4f29ac | 103 |
| expr_207 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f29ac | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f29ac | 105 |
| expr_211 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_212 | StmtNode | assignment | 0x4f29ac | 106 |
| expr_213 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x2, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f29ac | 107 |
| expr_215 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f29ac | 108 |
| expr_217 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000029e, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4f29b0 | 109 |
| expr_219 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4f29b0 | 110 |
| expr_221 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100002ae, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f29b0 | 111 |
| expr_223 | ExprNode | (unique, 0x100002a6, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8)... | — | — |
| stmt_224 | StmtNode | assignment | 0x4f29b0 | 112 |
| expr_225 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (... | — | — |
| stmt_226 | StmtNode | assignment | 0x4f29b0 | 113 |
| expr_227 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4f29b0 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x47f00, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4f29b4 | 115 |
| expr_231 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100002b6, 8) | — | — |
| stmt_232 | StmtNode | load | 0x4f29b4 | 116 |
| expr_233 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100002be, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f29b4 | 117 |
| expr_235 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_236 | StmtNode | assignment | 0x4f29b4 | 118 |
| expr_237 | ExprNode | (unique, 0x47f00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (... | — | — |
| stmt_238 | StmtNode | assignment | 0x4f29b4 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b6, 8) (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f29b4 | 120 |
| expr_241 | ExprNode | (unique, 0x100002be, 8) (unique, 0x47f00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f29b8 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f29bc | 122 |
| expr_245 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0xafe848, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f29bc | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_248 | StmtNode | call | 0x4f29cc | 124 |
| expr_249 | ExprNode | None (ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x100002ce, 8), (regi... | — | — |
| stmt_250 | StmtNode | assignment | 0x4f29cc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x47c00, 4), (const, 0x1cc, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f29cc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x48000, 4), (const, 0x1cc, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f29cc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x47c00, 4), (const, 0x1cc, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f29cc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff7c, 4) (unique, 0x48000, 4), (const, 0x1cc, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f29cc | 129 |
| expr_259 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f29cc | 130 |
| expr_261 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x4f29d0 | 131 |
| expr_263 | ExprNode | None (ram, 0x4f2a78, 1) | — | — |
| stmt_264 | StmtNode | load | 0x4f29d4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4f29d4 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000266, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f29d4 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x4f29d4 | 135 |
| expr_271 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_272 | StmtNode | assignment | 0x4f29d4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xef00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f29d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000266, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4f29d8 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_278 | StmtNode | load | 0x4f29d8 | 139 |
| expr_279 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4f29d8 | 140 |
| expr_281 | ExprNode | (unique, 0xef00, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_282 | StmtNode | assignment | 0x4f29d8 | 141 |
| expr_283 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_284 | StmtNode | assignment | 0x4f29d8 | 142 |
| expr_285 | ExprNode | (unique, 0x1000026e, 8) (unique, 0xef00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4f29d8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | load | 0x4f29dc | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1000027e, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4f29dc | 145 |
| expr_291 | ExprNode | (unique, 0xcb00, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_292 | StmtNode | assignment | 0x4f29dc | 146 |
| expr_293 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f29e0 | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4f29e4 | 148 |
| expr_297 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f29e8 | 149 |
| expr_299 | ExprNode | (register, 0x5160, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f29ec | 150 |
| expr_301 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f29f0 | 151 |
| expr_303 | ExprNode | (register, 0x51a0, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f29f8 | 152 |
| expr_305 | ExprNode | (register, 0x51c0, 4) (register, 0x5180, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | call | 0x4f29fc | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f29fc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f29fc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f29fc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f29fc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x112, 4) | — | — |
| stmt_316 | StmtNode | call | 0x4f2a08 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f2a08 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x11a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f2a08 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x11a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f2a08 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f2a08 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4) | — | — |
| stmt_326 | StmtNode | load | 0x4f2a0c | 163 |
| expr_327 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f2a0c | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x4c300, 2) | — | — |
| stmt_330 | StmtNode | assignment | 0x4f2a0c | 165 |
| expr_331 | ExprNode | (unique, 0x10000226, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_332 | StmtNode | assignment | 0x4f2a0c | 166 |
| expr_333 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x2, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4f2a0c | 167 |
| expr_335 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000226, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4f2a0c | 168 |
| expr_337 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4f2a10 | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4f2a14 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (register, 0x51c0, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4f2a18 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x51c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4f2a1c | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4f2a20 | 173 |
| expr_347 | ExprNode | (register, 0x5060, 4) (register, 0x51a0, 4), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4f2a24 | 174 |
| expr_349 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4f2a28 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4f2a2c | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4f2a30 | 177 |
| expr_355 | ExprNode | (register, 0x50e0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4f2a34 | 178 |
| expr_357 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4f2a38 | 179 |
| expr_359 | ExprNode | (register, 0x5220, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4f2a3c | 180 |
| expr_361 | ExprNode | (register, 0x5240, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4f2a40 | 181 |
| expr_363 | ExprNode | (register, 0x5260, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4f2a44 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4f2a48 | 183 |
| expr_367 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4f2a4c | 184 |
| expr_369 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x5020, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4f2a50 | 185 |
| expr_371 | ExprNode | (register, 0x5060, 4) (register, 0x5180, 4), (register, 0x50e0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4f2a54 | 186 |
| expr_373 | ExprNode | (register, 0x50c0, 4) (register, 0x5160, 4), (register, 0x5200, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4f2a58 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5240, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4f2a5c | 188 |
| expr_377 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x5260, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4f2a60 | 189 |
| expr_379 | ExprNode | (register, 0x5080, 4) (register, 0x5160, 4), (register, 0x5080, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4f2a64 | 190 |
| expr_381 | ExprNode | (register, 0x50a0, 4) (register, 0x5180, 4), (register, 0x50a0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4f2a68 | 191 |
| expr_383 | ExprNode | (register, 0x50e0, 4) (register, 0x5180, 4), (register, 0x5220, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4f2a6c | 192 |
| expr_385 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xafe848, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4f2a6c | 193 |
| expr_387 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000076, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_388 | StmtNode | call | 0x4f2a74 | 194 |
| expr_389 | ExprNode | None (ram, 0x327f10, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (regist... | — | — |
| stmt_390 | StmtNode | assignment | 0x4f2a74 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x19b, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4f2a74 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x19b, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4f2a74 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x19b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4f2a74 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4f2a78 | 199 |
| expr_399 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4f2a78 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x4f2a78 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x4f2a78 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x4f2a78 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x4f2a7c | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0xf, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4f2a80 | 205 |
| expr_411 | ExprNode | (unique, 0x31400, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x4f2a80 | 206 |
| expr_413 | ExprNode | None (ram, 0x4f28f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_414 | StmtNode | return | 0x4f2aac | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f28e4 | (register, 0x40b8, 8) = copy((const, 0x80, 8)) | (register, 0x40b8, 8) | (const, 0x80, 8) | inferred |
| 1 | 0x4f28ec | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xafca44, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xafca44, 8) | inferred |
| 2 | 0x4f28ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x1c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000066, 8), (const, 0x1c, 8) | inferred |
| 3 | 0x4f28f4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0x1000024e, 8) | exact |
| 4 | 0x4f28f4 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x4f28f4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 6 | 0x4f28f4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 7 | 0x4f28f4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 8 | 0x4f28f4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 9 | 0x4f28f4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 10 | 0x4f28f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 11 | 0x4f28f4 | (unique, 0x1000024e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000024e, 8) | (unique, 0xcb00, 8) | inferred |
| 12 | 0x4f28f8 | (register, 0x108, 1) = int_equal((unique, 0x4d400, 1), (register, 0x4000, 1)) | (register, 0x108, 1) | (unique, 0x4d400, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x4f28fc | if ((register, 0x108, 1)) goto (ram, 0x4f2a78, 1) |  | (ram, 0x4f2a78, 1), (register, 0x108, 1) | inferred |
| 14 | 0x4f2900 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000ae, 8) | exact |
| 15 | 0x4f2900 | (unique, 0x10000256, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0x10000256, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 16 | 0x4f2900 | (unique, 0x100000ae, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4f2900 | (unique, 0xcb00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000256, 8) | inferred |
| 18 | 0x4f2918 | goto *((unique, 0x49100, 4)) |  | (unique, 0x49100, 4) | inferred |
| 19 | 0x4f291c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 20 | 0x4f291c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000352, 8) | exact |
| 21 | 0x4f291c | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 22 | 0x4f291c | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4f291c | (unique, 0x1000034a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000034a, 8) | (unique, 0xef00, 8) | inferred |
| 24 | 0x4f291c | (unique, 0x10000352, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000352, 8) | (unique, 0x1a2300, 8) | inferred |
| 25 | 0x4f2920 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 26 | 0x4f2920 | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4f2920 | (unique, 0x1000035a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000035a, 8) | (unique, 0xcb00, 8) | inferred |
| 28 | 0x4f2924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000362, 8) | exact |
| 29 | 0x4f2924 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4f2924 | (unique, 0x10000362, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000362, 8) | (unique, 0xc000, 8) | inferred |
| 31 | 0x4f2928 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4f292c | (unique, 0x100000fe, 8) = ptradd((register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (register, 0x40a8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4f292c | (unique, 0x10000372, 8) = (unique, 0x1000036a, 8) + (const, 0x2, 8) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x2, 8) | exact |
| 34 | 0x4f292c | (unique, 0x1000036a, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x1000036a, 8) | (unique, 0x100000fe, 8) | inferred |
| 35 | 0x4f292c | (unique, 0x10000106, 8) = cast((unique, 0x10000372, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000372, 8) | inferred |
| 36 | 0x4f2934 | (ram, 0x3239d0, 8)((unique, 0x1000007e, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (unique, 0x1000037a, 8), (unique, 0x10000106, 8), (register, 0x4018, 1)) |  | (ram, 0x3239d0, 8), (unique, 0x1000007e, 8), (register, 0x5000, 4),... | inferred |
| 37 | 0x4f2934 | (register, 0x4018, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4018, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x4f2934 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x266, 4) | inferred |
| 39 | 0x4f2934 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x266, 4) | inferred |
| 40 | 0x4f2934 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x266, 4) | inferred |
| 41 | 0x4f2934 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x266, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x266, 4) | inferred |
| 42 | 0x4f2934 | (unique, 0x1000007e, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x1000007e, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 43 | 0x4f2934 | (unique, 0x1000037a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037a, 8) | (unique, 0x23700, 8) | inferred |
| 44 | 0x4f2938 | branch((ram, 0x4f2a78, 1)) |  | (ram, 0x4f2a78, 1) | inferred |
| 45 | 0x4f293c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 46 | 0x4f293c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000030e, 8) | exact |
| 47 | 0x4f293c | (unique, 0x10000306, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x10000306, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 48 | 0x4f293c | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 49 | 0x4f293c | (unique, 0xef00, 8) = cast((unique, 0x10000306, 8)) | (unique, 0xef00, 8) | (unique, 0x10000306, 8) | inferred |
| 50 | 0x4f293c | (unique, 0x1000030e, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000030e, 8) | (unique, 0x47f00, 8) | inferred |
| 51 | 0x4f2940 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 52 | 0x4f2940 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 53 | 0x4f2940 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 54 | 0x4f2940 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 55 | 0x4f2940 | (unique, 0x10000316, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000316, 8) | (unique, 0xef00, 8) | inferred |
| 56 | 0x4f2940 | (unique, 0x1000031e, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000031e, 8) | (unique, 0x47f00, 8) | inferred |
| 57 | 0x4f2944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 58 | 0x4f2960 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4f2964 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0xbe, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0x0, 1), (const, ... | inferred |
| 60 | 0x4f2964 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x47c00, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x47c00, 4), (const, 0x227, 4) | inferred |
| 61 | 0x4f2964 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x48000, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48000, 4), (const, 0x227, 4) | inferred |
| 62 | 0x4f2964 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x47c00, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x47c00, 4), (const, 0x227, 4) | inferred |
| 63 | 0x4f2964 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x48000, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48000, 4), (const, 0x227, 4) | inferred |
| 64 | 0x4f2968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 65 | 0x4f2968 | (unique, 0xc000, 8) = ptradd((register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 66 | 0x4f2968 | (unique, 0x10000326, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000326, 8) | (unique, 0xc000, 8) | inferred |
| 67 | 0x4f296c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 68 | 0x4f2970 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 69 | 0x4f2984 | (ram, 0x324180, 8)((unique, 0x10000086, 8), (unique, 0x1000033a, 8), (unique, 0x10000342, 8), (const, 0x0, 1), (register, 0x4020, 4), (register, 0x4028, 1), (const, 0x1, 1)) |  | (ram, 0x324180, 8), (unique, 0x10000086, 8), (unique, 0x1000033a, 8... | inferred |
| 70 | 0x4f2984 | (unique, 0x1000032e, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000032e, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 71 | 0x4f2984 | (register, 0x4028, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x4f2984 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x23f, 4) | inferred |
| 73 | 0x4f2984 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x23f, 4) | inferred |
| 74 | 0x4f2984 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x23f, 4) | inferred |
| 75 | 0x4f2984 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23f, 4) | inferred |
| 76 | 0x4f2984 | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 77 | 0x4f2984 | (register, 0x4020, 4) = cast((unique, 0x1000032e, 4)) | (register, 0x4020, 4) | (unique, 0x1000032e, 4) | inferred |
| 78 | 0x4f2984 | (unique, 0x10000332, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 79 | 0x4f2984 | (unique, 0x1000033a, 8) = cast((unique, 0x10000332, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8) | inferred |
| 80 | 0x4f2984 | (unique, 0x10000342, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000342, 8) | (unique, 0x23700, 8) | inferred |
| 81 | 0x4f2988 | branch((ram, 0x4f2a78, 1)) |  | (ram, 0x4f2a78, 1) | inferred |
| 82 | 0x4f298c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 83 | 0x4f298c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100002de, 8) | exact |
| 84 | 0x4f298c | (unique, 0x100002d6, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x100002d6, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4f298c | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4f298c | (unique, 0xef00, 8) = cast((unique, 0x100002d6, 8)) | (unique, 0xef00, 8) | (unique, 0x100002d6, 8) | inferred |
| 87 | 0x4f298c | (unique, 0x100002de, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100002de, 8) | (unique, 0x47f00, 8) | inferred |
| 88 | 0x4f2990 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002e6, 8) | exact |
| 89 | 0x4f2990 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100002ee, 8) | exact |
| 90 | 0x4f2990 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 91 | 0x4f2990 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4f2990 | (unique, 0x100002e6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002e6, 8) | (unique, 0xef00, 8) | inferred |
| 93 | 0x4f2990 | (unique, 0x100002ee, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100002ee, 8) | (unique, 0x47f00, 8) | inferred |
| 94 | 0x4f2994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 95 | 0x4f29a4 | (ram, 0x31c8a0, 8)((unique, 0x100002fe, 8), (register, 0x40a8, 8)) |  | (ram, 0x31c8a0, 8), (unique, 0x100002fe, 8), (register, 0x40a8, 8) | inferred |
| 96 | 0x4f29a4 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x47c00, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x47c00, 4), (const, 0x1f3, 4) | inferred |
| 97 | 0x4f29a4 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x48000, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48000, 4), (const, 0x1f3, 4) | inferred |
| 98 | 0x4f29a4 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x47c00, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x47c00, 4), (const, 0x1f3, 4) | inferred |
| 99 | 0x4f29a4 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x48000, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48000, 4), (const, 0x1f3, 4) | inferred |
| 100 | 0x4f29a4 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002f6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 101 | 0x4f29a4 | (unique, 0x100002fe, 8) = cast((unique, 0x100002f6, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8) | inferred |
| 102 | 0x4f29a8 | branch((ram, 0x4f2a78, 1)) |  | (ram, 0x4f2a78, 1) | inferred |
| 103 | 0x4f29ac | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 104 | 0x4f29ac | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 105 | 0x4f29ac | (unique, 0x1000018e, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x1000018e, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4f29ac | (unique, 0x1000029e, 8) = (unique, 0x10000296, 8) + (const, 0x2, 8) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x2, 8) | exact |
| 107 | 0x4f29ac | (unique, 0x10000296, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000018e, 8) | inferred |
| 108 | 0x4f29ac | (unique, 0x10000196, 8) = cast((unique, 0x1000029e, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000029e, 8) | inferred |
| 109 | 0x4f29b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x4f29b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100002ae, 8) | exact |
| 111 | 0x4f29b0 | (unique, 0x100002a6, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0x100002a6, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4f29b0 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 113 | 0x4f29b0 | (unique, 0xef00, 8) = cast((unique, 0x100002a6, 8)) | (unique, 0xef00, 8) | (unique, 0x100002a6, 8) | inferred |
| 114 | 0x4f29b0 | (unique, 0x100002ae, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100002ae, 8) | (unique, 0x47f00, 8) | inferred |
| 115 | 0x4f29b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100002b6, 8) | exact |
| 116 | 0x4f29b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100002be, 8) | exact |
| 117 | 0x4f29b4 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 118 | 0x4f29b4 | (unique, 0x47f00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 119 | 0x4f29b4 | (unique, 0x100002b6, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100002b6, 8) | (unique, 0xef00, 8) | inferred |
| 120 | 0x4f29b4 | (unique, 0x100002be, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100002be, 8) | (unique, 0x47f00, 8) | inferred |
| 121 | 0x4f29b8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 122 | 0x4f29bc | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0xafe848, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0xafe848, 8) | inferred |
| 123 | 0x4f29bc | (unique, 0x24100, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000006e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 124 | 0x4f29cc | (ram, 0x32d540, 8)((unique, 0x24100, 8), (unique, 0x100002ce, 8), (register, 0x40a8, 8)) |  | (ram, 0x32d540, 8), (unique, 0x24100, 8), (unique, 0x100002ce, 8), ... | inferred |
| 125 | 0x4f29cc | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x47c00, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x47c00, 4), (const, 0x1cc, 4) | inferred |
| 126 | 0x4f29cc | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x48000, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x48000, 4), (const, 0x1cc, 4) | inferred |
| 127 | 0x4f29cc | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x47c00, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x47c00, 4), (const, 0x1cc, 4) | inferred |
| 128 | 0x4f29cc | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x48000, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x48000, 4), (const, 0x1cc, 4) | inferred |
| 129 | 0x4f29cc | (unique, 0x100002c6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 130 | 0x4f29cc | (unique, 0x100002ce, 8) = cast((unique, 0x100002c6, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8) | inferred |
| 131 | 0x4f29d0 | branch((ram, 0x4f2a78, 1)) |  | (ram, 0x4f2a78, 1) | inferred |
| 132 | 0x4f29d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 133 | 0x4f29d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 134 | 0x4f29d4 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 135 | 0x4f29d4 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 136 | 0x4f29d4 | (unique, 0x1000025e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000025e, 8) | (unique, 0xef00, 8) | inferred |
| 137 | 0x4f29d4 | (unique, 0x10000266, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000266, 8) | (unique, 0x1a2300, 8) | inferred |
| 138 | 0x4f29d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 139 | 0x4f29d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 140 | 0x4f29d8 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 141 | 0x4f29d8 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 142 | 0x4f29d8 | (unique, 0x1000026e, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000026e, 8) | (unique, 0xef00, 8) | inferred |
| 143 | 0x4f29d8 | (unique, 0x10000276, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000276, 8) | (unique, 0x1a2300, 8) | inferred |
| 144 | 0x4f29dc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000027e, 8) | exact |
| 145 | 0x4f29dc | (unique, 0xcb00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 146 | 0x4f29dc | (unique, 0x1000027e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000027e, 8) | (unique, 0xcb00, 8) | inferred |
| 147 | 0x4f29e0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 148 | 0x4f29e4 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 149 | 0x4f29e8 | (register, 0x5160, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5160, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 150 | 0x4f29ec | (register, 0x5180, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 151 | 0x4f29f0 | (register, 0x51a0, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4f29f8 | (register, 0x51c0, 4) = float_sub((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x4f29fc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 154 | 0x4f29fc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | inferred |
| 155 | 0x4f29fc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | inferred |
| 156 | 0x4f29fc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | inferred |
| 157 | 0x4f29fc | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x112, 4) | inferred |
| 158 | 0x4f2a08 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 159 | 0x4f2a08 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x11a, 4) | inferred |
| 160 | 0x4f2a08 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x11a, 4) | inferred |
| 161 | 0x4f2a08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x11a, 4) | inferred |
| 162 | 0x4f2a08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x11a, 4) | inferred |
| 163 | 0x4f2a0c | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 164 | 0x4f2a0c | (register, 0x4040, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4040, 8) | (unique, 0x4c300, 2) | inferred |
| 165 | 0x4f2a0c | (unique, 0x10000226, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x10000226, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 166 | 0x4f2a0c | (unique, 0x1000028e, 8) = (unique, 0x10000286, 8) + (const, 0x2, 8) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x2, 8) | exact |
| 167 | 0x4f2a0c | (unique, 0x10000286, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000226, 8) | inferred |
| 168 | 0x4f2a0c | (unique, 0x1000022e, 8) = cast((unique, 0x1000028e, 8)) | (unique, 0x1000022e, 8) | (unique, 0x1000028e, 8) | inferred |
| 169 | 0x4f2a10 | (register, 0x5020, 4) = float_neg((register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4) | inferred |
| 170 | 0x4f2a14 | (register, 0x5080, 4) = float_mult((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x4f2a18 | (register, 0x50a0, 4) = float_mult((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 172 | 0x4f2a1c | (register, 0x5040, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x4f2a20 | (register, 0x5060, 4) = float_mult((register, 0x51a0, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x51a0, 4), (register, 0x5000, 4) | inferred |
| 174 | 0x4f2a24 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 175 | 0x4f2a28 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 176 | 0x4f2a2c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 177 | 0x4f2a30 | (register, 0x50e0, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 178 | 0x4f2a34 | (register, 0x5200, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x4f2a38 | (register, 0x5220, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 180 | 0x4f2a3c | (register, 0x5240, 4) = float_add((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 181 | 0x4f2a40 | (register, 0x5260, 4) = float_sub((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 182 | 0x4f2a44 | (register, 0x5080, 4) = float_sub((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 183 | 0x4f2a48 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 184 | 0x4f2a4c | (register, 0x5040, 4) = float_add((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 185 | 0x4f2a50 | (register, 0x5060, 4) = float_add((register, 0x5180, 4), (register, 0x50e0, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (register, 0x50e0, 4) | inferred |
| 186 | 0x4f2a54 | (register, 0x50c0, 4) = float_add((register, 0x5160, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5160, 4), (register, 0x5200, 4) | inferred |
| 187 | 0x4f2a58 | (register, 0x5000, 4) = float_add((register, 0x5160, 4), (register, 0x5240, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5240, 4) | inferred |
| 188 | 0x4f2a5c | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (register, 0x5260, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x5260, 4) | inferred |
| 189 | 0x4f2a60 | (register, 0x5080, 4) = float_add((register, 0x5160, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 190 | 0x4f2a64 | (register, 0x50a0, 4) = float_add((register, 0x5180, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5180, 4), (register, 0x50a0, 4) | inferred |
| 191 | 0x4f2a68 | (register, 0x50e0, 4) = float_add((register, 0x5180, 4), (register, 0x5220, 4)) | (register, 0x50e0, 4) | (register, 0x5180, 4), (register, 0x5220, 4) | inferred |
| 192 | 0x4f2a6c | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xafe848, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xafe848, 8) | inferred |
| 193 | 0x4f2a6c | (unique, 0x24100, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000076, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 194 | 0x4f2a74 | (ram, 0x327f10, 8)((unique, 0x24100, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x40a8, 8)) |  | (ram, 0x327f10, 8), (unique, 0x24100, 8), (register, 0x5000, 4), (r... | inferred |
| 195 | 0x4f2a74 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x19b, 4) | inferred |
| 196 | 0x4f2a74 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x19b, 4) | inferred |
| 197 | 0x4f2a74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x19b, 4) | inferred |
| 198 | 0x4f2a74 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x19b, 4) | inferred |
| 199 | 0x4f2a78 | (register, 0x40b8, 8) = (register, 0x40b8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 200 | 0x4f2a78 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 201 | 0x4f2a78 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 202 | 0x4f2a78 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 203 | 0x4f2a78 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 204 | 0x4f2a7c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 205 | 0x4f2a80 | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 206 | 0x4f2a80 | if ((unique, 0x31400, 1)) goto (ram, 0x4f28f4, 1) |  | (ram, 0x4f28f4, 1), (unique, 0x31400, 1) | inferred |
| 207 | 0x4f2aac | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2898\n0x4f28f0"]
    BB1["Block 1\n0x4f28f4\n0x4f28fc"]
    BB2["Block 2\n0x4f2900\n0x4f2918"]
    BB3["Block 3\n0x4f29d4\n0x4f2a74"]
    BB4["Block 4\n0x4f29ac\n0x4f29d0"]
    BB5["Block 5\n0x4f298c\n0x4f29a8"]
    BB6["Block 6\n0x4f293c\n0x4f2988"]
    BB7["Block 7\n0x4f291c\n0x4f2938"]
    BB8["Block 8\n0x4f2a78\n0x4f2a80"]
    BB9["Block 9\n0x4f2a84\n0x4f2aac"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"switch case"| BB7
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB2 -->|"switch case"| BB8
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2898 | 0x4f28f0 | 0 | 1 |
| 1 | 0x4f28f4 | 0x4f28fc | 2 | 2 |
| 2 | 0x4f2900 | 0x4f2918 | 1 | 6 |
| 3 | 0x4f29d4 | 0x4f2a74 | 1 | 1 |
| 4 | 0x4f29ac | 0x4f29d0 | 1 | 1 |
| 5 | 0x4f298c | 0x4f29a8 | 1 | 1 |
| 6 | 0x4f293c | 0x4f2988 | 1 | 1 |
| 7 | 0x4f291c | 0x4f2938 | 1 | 1 |
| 8 | 0x4f2a78 | 0x4f2a80 | 7 | 2 |
| 9 | 0x4f2a84 | 0x4f2aac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4f2898\n0x4f28f3"]
    BB1["Block 1\n0x4f28f4\n0x4f28ff"]
    BB2["Block 2\n0x4f2900\n0x4f290f"]
    BB3["Block 3\n0x4f2910\n0x4f2917"]
    BB4["Block 4\n0x4f2918\n0x4f291b"]
    BB5["Block 5\n0x4f291c\n0x4f293b"]
    BB6["Block 6\n0x4f293c\n0x4f298b"]
    BB7["Block 7\n0x4f298c\n0x4f29ab"]
    BB8["Block 8\n0x4f29ac\n0x4f29d3"]
    BB9["Block 9\n0x4f29d4\n0x4f2a77"]
    BB10["Block 10\n0x4f2a78\n0x4f2a83"]
    BB11["Block 11\n0x4f2a84\n0x4f2aaf"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB1
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4f2898 | 0x4f28f3 | 23 |
| 1 | 0x4f28f4 | 0x4f28ff | 3 |
| 2 | 0x4f2900 | 0x4f290f | 4 |
| 3 | 0x4f2910 | 0x4f2917 | 2 |
| 4 | 0x4f2918 | 0x4f291b | 1 |
| 5 | 0x4f291c | 0x4f293b | 8 |
| 6 | 0x4f293c | 0x4f298b | 20 |
| 7 | 0x4f298c | 0x4f29ab | 8 |
| 8 | 0x4f29ac | 0x4f29d3 | 10 |
| 9 | 0x4f29d4 | 0x4f2a77 | 41 |
| 10 | 0x4f2a78 | 0x4f2a83 | 3 |
| 11 | 0x4f2a84 | 0x4f2aaf | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 7, 6, 5, 4, 3, 8 | out_edges=6 |
| jump_table_candidate | 2 | 0x4f2918 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bBeforeFade | typedef Bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3239d0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x324180, 8) |
| call_arg | callee: (ram, 0x31c8a0, 8) |
| call_arg | callee: (ram, 0x32d540, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327f10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawScriptSpritesAndRectangles["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller["DrawScriptSpritesAndRectangles"]
    DrawScriptSpritesAndRectangles_caller --> DrawScriptSpritesAndRectangles
    DrawWindowedText_callee["DrawWindowedText"]
    DrawScriptSpritesAndRectangles -->|"call"| DrawWindowedText_callee
    CRGBA_callee["CRGBA"]
    DrawScriptSpritesAndRectangles -->|"call"| CRGBA_callee
    DrawWindow_callee["DrawWindow"]
    DrawScriptSpritesAndRectangles -->|"call"| DrawWindow_callee
    DrawRect_callee["DrawRect"]
    DrawScriptSpritesAndRectangles -->|"call"| DrawRect_callee
    Draw_callee["Draw"]
    DrawScriptSpritesAndRectangles -->|"call"| Draw_callee
    cosf_callee["cosf"]
    DrawScriptSpritesAndRectangles -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawScriptSpritesAndRectangles -->|"call"| sinf_callee
    Draw_callee["Draw"]
    DrawScriptSpritesAndRectangles -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawScriptSpritesAndRectangles` | `CTheScripts` | `0x324960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawWindowedText` | `CMenuManager` | `0x3239d0` | `0x4f2934` | No | Yes | DrawWindowedText |
| `CRGBA` | `CRGBA` | `0x327980` | `0x4f2964` | No | Yes | CRGBA |
| `DrawWindow` | `CMenuManager` | `0x324180` | `0x4f2984` | No | Yes | DrawWindow |
| `DrawRect` | `CSprite2d` | `0x31c8a0` | `0x4f29a4` | No | Yes | DrawRect |
| `Draw` | `CSprite2d` | `0x32d540` | `0x4f29cc` | No | Yes | Draw |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4f29fc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4f2a08` | No | Yes | sinf |
| `Draw` | `CSprite2d` | `0x327f10` | `0x4f2a74` | No | Yes | Draw |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943560` | — | — | DATA | No | Yes |
| `0x32496c` | CTheScripts::DrawScriptSpritesAndRectangles | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x8729a0` | — | — | INDIRECTION | No | Yes |
| `0x8b8868` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

