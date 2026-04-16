# Function: `DrawRotatingRadarSprite`

> **Qualified Name:** `CRadar::DrawRotatingRadarSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6263b8` |
| **Signature** | `void DrawRotatingRadarSprite(CSprite2d * pSprite, float fXPos, float fYPos, float angle, float fScalingFactor, CRGBA colour)` |
| **Return Type** | `void` |
| **Namespace** | `CRadar` |
| **Class** | `CRadar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x6263b8` .. `0x62660b` |

## Function Metadata

**Comment:**

Radar.cpp:2982
DWARF DIE: b2a520
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6263b8
 * Qualified namespace: CRadar
 * Class / struct (namespace): CRadar
 * Signature: void DrawRotatingRadarSprite(CSprite2d * pSprite, float fXPos, float fYPos, float angle, float fScalingFactor, CRGBA colour)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: Draw @ 0x327f10 | CSprite2d
 * TYPE: float | float
 * TYPE: CSprite2d * | CSprite2d
 * TYPE: HIDInputType | HIDInputType
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 */

/* Radar.cpp:2982
   DWARF DIE: b2a520
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRadar::DrawRotatingRadarSprite
               (CSprite2d *pSprite,float fXPos,float fYPos,float angle,float fScalingFactor,
               CRGBA colour)

{
  HIDInputType HVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: CVector2D[4] verts@[???]
                       Unresolved local var: CVector2D temp@[???] */
  if (gMobileMenu.DisplayingMap) {
    fXPos = ((float)RsGlobal.screenHeight / 448.0) * fXPos;
    fVar10 = ((float)RsGlobal.screenHeight / 448.0) * fYPos;
                    /* Begin: inline void LimitToMap(float * pXPos, float * pYPos) */
    HVar1 = CHID::GetInputType();
    fYPos = fVar10;
    if (HVar1 != HID_INPUT_TYPE_JOYPAD) {
                    /* Begin: inline bool IsActive(MobileMenu * this) */
      if ((gMobileMenu.screenStack.numEntries == 0) &&
         (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
        fVar2 = 140.0;
      }
      else {
        fVar2 = (float)(int)gMobileMenu.NEW_MAP_SCALE;
      }
      fYPos = (fVar2 + gMobileMenu.MAP_OFFSET_Y) * ((float)RsGlobal.screenHeight / 448.0);
      fXPos = (float)NEON_fminnm(fXPos,(fVar2 + gMobileMenu.MAP_OFFSET_X) *
                                       ((float)RsGlobal.screenWidth / 640.0));
      if (fVar10 <= fYPos) {
        fYPos = fVar10;
      }
    }
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CWidget * pWidgetRadar@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0xa1] != (CWidget *)0x0) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: float fScale@[???]
                       Begin: inline CRect GetScreenRect(CWidget * this) */
                    /* Begin: inline float Width(CRect * this) */
                    /* Begin: lexical_block_1_1_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
    fVar8 = angle + -0.7853982;
    fVar9 = ABS((CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).right -
                (CTouchInterface::m_pWidgets[0xa1]->m_RectScreen).left) * 0.1 * fScalingFactor;
                    /* Begin: inline float Cos(float f) */
    fVar10 = cosf(fVar8 + 0.0);
                    /* Begin: inline float Sin(float f) */
    fVar2 = sinf(fVar8 + 0.0);
    fVar3 = cosf(fVar8 + 1.5707964);
    fVar4 = sinf(fVar8 + 1.5707964);
    fVar5 = cosf(fVar8 + 3.1415927);
    fVar6 = sinf(fVar8 + 3.1415927);
    fVar7 = cosf(fVar8 + 4.712389);
    fVar8 = sinf(fVar8 + 4.712389);
    CSprite2d::Draw(pSprite,fXPos + (fVar8 + fVar7 * 0.0) * fVar9,
                    fYPos + (fVar7 - fVar8 * 0.0) * fVar9,fXPos + (fVar6 + fVar5 * 0.0) * fVar9,
                    fYPos + (fVar5 - fVar6 * 0.0) * fVar9,fXPos + (fVar2 + fVar10 * 0.0) * fVar9,
                    fYPos + (fVar10 - fVar2 * 0.0) * fVar9,fXPos + (fVar4 + fVar3 * 0.0) * fVar9,
                    fYPos + (fVar3 - fVar4 * 0.0) * fVar9,
                    (CRGBA *)(ulong)(uint)colour.super_RwRGBA.super_RwRGBA_Base.field_0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6263b8` | **INT_ZEXT** | `(unique, 0x100000df, 8)` | `(unique, 0x100000db, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x6263b8` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 2 | `0x6263b8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 3 | `0x626400` | **CBRANCH** | `` | `(ram, 0x6264b4, 1), (ram, 0x9be80c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x626400` | **COPY** | `(unique, 0x100000cb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 5 | `0x626418` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 6 | `0x62641c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 7 | `0x626420` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 8 | `0x626424` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 9 | `0x626428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 10 | `0x626428` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x626428` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x626428` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x626428` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x626428` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x626428` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x626428` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x626428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x626428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x62642c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x626430` | **CBRANCH** | `` | `(ram, 0x6264b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x626430` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 22 | `0x626438` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x626438` | **CBRANCH** | `` | `(ram, 0x626450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x626440` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x626440` | **CBRANCH** | `` | `(ram, 0x626450, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x626448` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x430c0000, 4)` | Direct copy/assignment of a value |
| 27 | `0x62644c` | **BRANCH** | `` | `(ram, 0x62645c, 1)` | Unconditional jump to target address |
| 28 | `0x626454` | **TRUNC** | `(register, 0x4040, 4)` | `(ram, 0x9be7f8, 4)` | P-code operation |
| 29 | `0x626458` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 30 | `0x62645c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x626470` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (ram, 0x9be7fc, 4)` | Floating-point addition |
| 32 | `0x626478` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (ram, 0x9be800, 4)` | Floating-point addition |
| 33 | `0x62647c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 34 | `0x626480` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 35 | `0x626484` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 36 | `0x626488` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 37 | `0x626490` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x6264a0` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 39 | `0x6264a8` | **CALLOTHER** | `(unique, 0x100000e7, 4)` | `(const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x6264a8` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| 41 | `0x6264ac` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point less-than-or-equal |
| 42 | `0x6264ac` | **CBRANCH** | `` | `(ram, 0x6264b4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6264ac` | **COPY** | `(unique, 0x100000d3, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 44 | `0x6264b0` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 45 | `0x6264b4` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6264b4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000d3...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6264b4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6264c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x6264c0` | **CBRANCH** | `` | `(ram, 0x6265e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6264c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 59 | `0x6264c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6264c4` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6264c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x6264c8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(ram, 0x9d2518, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6264c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6264dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 65 | `0x6264e0` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 66 | `0x6264e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0xbf490fdb, 4)` | Floating-point addition |
| 67 | `0x6264ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 68 | `0x6264f0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x6264f4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point addition |
| 70 | `0x6264fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 71 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6264fc` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6264fc` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6264fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6264fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x626508` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 81 | `0x626508` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x626508` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x626508` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x626508` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x626508` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x626508` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x626508` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x626508` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x626508` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x626514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 91 | `0x626514` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x626518` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 93 | `0x626518` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 94 | `0x62651c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 95 | `0x62651c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x626520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 97 | `0x626520` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x626528` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5100, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 99 | `0x626534` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5180, 4)` | Direct function call |
| 100 | `0x626534` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x626534` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x626534` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x626534` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x626534` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x626534` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x626534` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x626534` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x626534` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x626544` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5180, 4)` | Direct function call |
| 110 | `0x626544` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x626544` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x626544` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x626544` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x626544` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x626544` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x626544` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x626544` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x626544` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x626550` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 120 | `0x626550` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x626558` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 122 | `0x626558` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 123 | `0x62655c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 124 | `0x62655c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 125 | `0x626560` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 126 | `0x626560` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x626564` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 128 | `0x626574` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x51c0, 4)` | Direct function call |
| 129 | `0x626574` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x626574` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x626574` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x626574` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x626574` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x626574` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x626574` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x626574` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x626574` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x626580` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x51c0, 4)` | Direct function call |
| 139 | `0x626580` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x626580` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x626580` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x626580` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x626580` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x626580` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x626580` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x626580` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x626580` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x626590` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 149 | `0x626590` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x626594` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 151 | `0x626594` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 152 | `0x626598` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5100, 4), (const, 0x4096cbe4, 4)` | Floating-point addition |
| 153 | `0x62659c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 154 | `0x62659c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x6265a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 156 | `0x6265a4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x6265a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5140, 4)` | Direct function call |
| 158 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6265a8` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6265a8` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6265a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6265a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6265b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5140, 4)` | Direct function call |
| 168 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6265b4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6265b4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6265b4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6265b4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6265c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 178 | `0x6265c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x6265c8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 180 | `0x6265c8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 181 | `0x6265cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 182 | `0x6265cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 183 | `0x6265d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 184 | `0x6265d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 185 | `0x6265e4` | **CALL** | `` | `(ram, 0x327f10, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 186 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6265e4` | **INDIRECT** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6265e4` | **INDIRECT** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6265e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6265e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4), (ram, 0x9be800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1), (ram, 0x9be80c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8), (ram, 0x9d2518, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6265e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x626608` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 205 | `0x626608` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 206 | `0x626608` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 207 | `0x626608` | **COPY** | `(ram, 0x9be7f8, 4)` | `(ram, 0x9be7f8, 4)` | Direct copy/assignment of a value |
| 208 | `0x626608` | **COPY** | `(ram, 0x9be7fc, 4)` | `(ram, 0x9be7fc, 4)` | Direct copy/assignment of a value |
| 209 | `0x626608` | **COPY** | `(ram, 0x9be800, 4)` | `(ram, 0x9be800, 4)` | Direct copy/assignment of a value |
| 210 | `0x626608` | **COPY** | `(ram, 0x9be80c, 1)` | `(ram, 0x9be80c, 1)` | Direct copy/assignment of a value |
| 211 | `0x626608` | **COPY** | `(ram, 0x9d2518, 8)` | `(ram, 0x9d2518, 8)` | Direct copy/assignment of a value |
| 212 | `0x626608` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 213 | `0x626608` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (register, 0x5000, 4) | ? | — | 338 | 357 | 19 |
| fVar10 | (register, 0x5180, 4) | ? | — | 95 | 2425 | 2330 |
| fVar9 | (register, 0x5120, 4) | ? | — | 324 | 508 | 184 |
| fVar8 | (register, 0x5000, 4) | ? | — | 471 | 504 | 33 |
| fVar8 | (register, 0x5100, 4) | ? | — | 314 | 450 | 136 |
| fVar7 | (register, 0x5000, 4) | ? | — | 463 | 505 | 42 |
| fVar6 | (register, 0x5000, 4) | ? | — | 432 | 448 | 16 |
| fVar5 | (register, 0x5000, 4) | ? | — | 424 | 449 | 25 |
| fVar4 | (register, 0x5000, 4) | ? | — | 389 | 402 | 13 |
| fVar3 | (register, 0x5000, 4) | ? | — | 378 | 403 | 25 |
| fVar2 | (register, 0x5000, 4) | ? | — | 166 | 1969 | 1803 |
| fVar2 | (register, 0x5000, 4) | ? | — | 124 | 1969 | 1845 |
| fVar2 | (register, 0x5000, 4) | ? | — | 595 | 1969 | 1374 |
| fVar2 | (register, 0x5000, 4) | ? | — | 346 | 356 | 10 |
| pSprite | (register, 0x4000, 8) | ? | — | 519 | 519 | 0 |
| HVar1 | (register, 0x4000, 4) | ? | — | 101 | 107 | 6 |
| fYPos | (unique, 0x100000cb, 4) | ? | — | 1953 | 2422 | 469 |
| fYPos | (unique, 0x100000cf, 4) | ? | — | 1953 | 2423 | 470 |
| fYPos | (unique, 0x100000d3, 4) | ? | — | 1953 | 2424 | 471 |
| fYPos | (unique, 0x100000d7, 4) | ? | — | 1953 | 2425 | 472 |
| fYPos | (register, 0x5020, 4) | ? | — | 95 | 2422 | 2327 |
| fYPos | (register, 0x5180, 4) | ? | — | 361 | 1953 | 1592 |
| fYPos | (register, 0x5180, 4) | ? | — | 240 | 2424 | 2184 |
| fXPos | (register, 0x5000, 4) | ? | — | 90 | 1945 | 1855 |
| fXPos | (register, 0x51a0, 4) | ? | — | 359 | 1945 | 1586 |
| fXPos | (register, 0x51a0, 4) | ? | — | 90 | 1945 | 1855 |
| fXPos | (register, 0x51a0, 4) | ? | — | 1945 | 2428 | 483 |
| fScalingFactor | (register, 0x5060, 4) | ? | — | 324 | 324 | 0 |
| angle | (register, 0x5040, 4) | ? | — | 314 | 314 | 0 |
| colour | (register, 0x4008, 4) | ? | — | 2426 | 2426 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSprite | CSprite2d * | 1 |
| fYPos | float | 7 |
| fXPos | float | 4 |
| fScalingFactor | float | 1 |
| angle | float | 1 |
| colour | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar2 | (register, 0x5000, 4) | 0x62645c | FLOAT_ADD@0x626470, FLOAT_ADD@0x626478 |
| fYPos | (register, 0x5180, 4) | 0x6264b4 | FLOAT_ADD@0x626520, FLOAT_ADD@0x626560, FLOAT_ADD@0x62659c, FLOAT_ADD@0x6265d0 |
| fXPos | (register, 0x51a0, 4) | 0x6264b4 | FLOAT_ADD@0x62651c, FLOAT_ADD@0x62655c, FLOAT_ADD@0x6265a4, FLOAT_ADD@0x6265cc |

### SSA Def-Use Graph

Nodes: 30 | Edges: 86

## Decompiler AST

Nodes: 440 | Edges: 439

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6263b8 | — |
| block_1 | BlockNode | B1 | 0x626404 | — |
| block_2 | BlockNode | B2 | 0x626434 | — |
| block_3 | BlockNode | B3 | 0x62643c | — |
| block_4 | BlockNode | B4 | 0x626450 | — |
| block_5 | BlockNode | B5 | 0x626444 | — |
| block_6 | BlockNode | B6 | 0x62645c | — |
| block_7 | BlockNode | B7 | 0x6264b0 | — |
| block_8 | BlockNode | B8 | 0x6264b4 | — |
| block_9 | BlockNode | B9 | 0x6264c4 | — |
| block_10 | BlockNode | B10 | 0x6265e8 | — |
| stmt_0 | StmtNode | assignment | 0x6263b8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000db, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x6263b8 | 1 |
| expr_3 | ExprNode | (unique, 0x100000db, 4) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6263b8 | 2 |
| expr_5 | ExprNode | (register, 0x4008, 8) (unique, 0x100000df, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x626400 | 3 |
| expr_7 | ExprNode | None (ram, 0x6264b4, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x626400 | 4 |
| expr_9 | ExprNode | (unique, 0x100000cb, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x626418 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x62641c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43e00000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x626420 | 7 |
| expr_15 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x626424 | 8 |
| expr_17 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_18 | StmtNode | call | 0x626428 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x626428 | 10 |
| expr_21 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x65, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x626428 | 11 |
| expr_23 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x65, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x626428 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x65, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x626428 | 13 |
| expr_27 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x65, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x626428 | 14 |
| expr_29 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x65, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x626428 | 15 |
| expr_31 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x65, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x626428 | 16 |
| expr_33 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x65, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x626428 | 17 |
| expr_35 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x626428 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x65, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x62642c | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x626430 | 20 |
| expr_41 | ExprNode | None (ram, 0x6264b4, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x626430 | 21 |
| expr_43 | ExprNode | (unique, 0x100000cf, 4) (register, 0x5180, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x626438 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x626438 | 23 |
| expr_47 | ExprNode | None (ram, 0x626450, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x626440 | 24 |
| expr_49 | ExprNode | (unique, 0x31400, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x626440 | 25 |
| expr_51 | ExprNode | None (ram, 0x626450, 1), (unique, 0x31400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x626448 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x430c0000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x62644c | 27 |
| expr_55 | ExprNode | None (ram, 0x62645c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x626454 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x626458 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x62645c | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x626470 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x626478 | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (ram, 0x9be800, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x62647c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x626480 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (ram, 0xd9b32c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x626484 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44200000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x626488 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x43e00000, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x626490 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6264a0 | 38 |
| expr_77 | ExprNode | (register, 0x5180, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | call | 0x6264a8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e7, 4) (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x6264a8 | 40 |
| expr_81 | ExprNode | (register, 0x51a0, 4) (unique, 0x100000e7, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6264ac | 41 |
| expr_83 | ExprNode | (unique, 0x2800, 1) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6264ac | 42 |
| expr_85 | ExprNode | None (ram, 0x6264b4, 1), (unique, 0x2800, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6264ac | 43 |
| expr_87 | ExprNode | (unique, 0x100000d3, 4) (register, 0x5180, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6264b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d7, 4) (register, 0x5180, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6264b4 | 45 |
| expr_91 | ExprNode | (register, 0x51a0, 4) (register, 0x5000, 4), (register, 0x51a0, 4), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x6264b4 | 46 |
| expr_93 | ExprNode | (register, 0x5180, 4) (unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (uniq... | — | — |
| stmt_94 | StmtNode | assignment | 0x6264b4 | 47 |
| expr_95 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x6264b4 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)... | — | — |
| stmt_98 | StmtNode | assignment | 0x6264b4 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x6264b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x6264b4 | 51 |
| expr_103 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x6264b4 | 52 |
| expr_105 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)... | — | — |
| stmt_106 | StmtNode | assignment | 0x6264b4 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x6264b4 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)... | — | — |
| stmt_110 | StmtNode | assignment | 0x6264b4 | 55 |
| expr_111 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)... | — | — |
| stmt_112 | StmtNode | assignment | 0x6264c0 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2518, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x6264c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x6265e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6264c4 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6264c4 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6264c4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6264c8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6264c8 | 62 |
| expr_125 | ExprNode | (unique, 0x100000b3, 8) (ram, 0x9d2518, 8), (const, 0x2c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6264c8 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6264dc | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6264e0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6264e8 | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (register, 0x5040, 4), (const, 0xbf490fdb, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6264ec | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6264f0 | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6264f4 | 69 |
| expr_139 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x6264fc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6264fc | 71 |
| expr_143 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x152, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6264fc | 72 |
| expr_145 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x152, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6264fc | 73 |
| expr_147 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x152, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6264fc | 74 |
| expr_149 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x152, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6264fc | 75 |
| expr_151 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x152, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6264fc | 76 |
| expr_153 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x152, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6264fc | 77 |
| expr_155 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x152, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6264fc | 78 |
| expr_157 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x152, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6264fc | 79 |
| expr_159 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x152, 4) | — | — |
| stmt_160 | StmtNode | call | 0x626508 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x626508 | 81 |
| expr_163 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x15a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x626508 | 82 |
| expr_165 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x15a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x626508 | 83 |
| expr_167 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x15a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x626508 | 84 |
| expr_169 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x15a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x626508 | 85 |
| expr_171 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x15a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x626508 | 86 |
| expr_173 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x15a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x626508 | 87 |
| expr_175 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x15a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x626508 | 88 |
| expr_177 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x15a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x626508 | 89 |
| expr_179 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x15a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x626514 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x626514 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x626518 | 92 |
| expr_185 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x626518 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x62651c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x62651c | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x626520 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x626520 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x626528 | 98 |
| expr_197 | ExprNode | (register, 0x5180, 4) (register, 0x5100, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_198 | StmtNode | call | 0x626534 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5180, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x626534 | 100 |
| expr_201 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x17a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x626534 | 101 |
| expr_203 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x17a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x626534 | 102 |
| expr_205 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x17a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x626534 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x17a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x626534 | 104 |
| expr_209 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x17a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x626534 | 105 |
| expr_211 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x17a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x626534 | 106 |
| expr_213 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x17a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x626534 | 107 |
| expr_215 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x17a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x626534 | 108 |
| expr_217 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x17a, 4) | — | — |
| stmt_218 | StmtNode | call | 0x626544 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5180, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x626544 | 110 |
| expr_221 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x185, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x626544 | 111 |
| expr_223 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x185, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x626544 | 112 |
| expr_225 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x185, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x626544 | 113 |
| expr_227 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x185, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x626544 | 114 |
| expr_229 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x185, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x626544 | 115 |
| expr_231 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x185, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x626544 | 116 |
| expr_233 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x185, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x626544 | 117 |
| expr_235 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x185, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x626544 | 118 |
| expr_237 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x185, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x626550 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x626550 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x626558 | 121 |
| expr_243 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x626558 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x62655c | 123 |
| expr_247 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x62655c | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x626560 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x626560 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x626564 | 127 |
| expr_255 | ExprNode | (register, 0x51c0, 4) (register, 0x5100, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_256 | StmtNode | call | 0x626574 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x51c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x626574 | 129 |
| expr_259 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x626574 | 130 |
| expr_261 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x626574 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1a8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x626574 | 132 |
| expr_265 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1a8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x626574 | 133 |
| expr_267 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1a8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x626574 | 134 |
| expr_269 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1a8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x626574 | 135 |
| expr_271 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1a8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x626574 | 136 |
| expr_273 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1a8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x626574 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | — | — |
| stmt_276 | StmtNode | call | 0x626580 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x51c0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x626580 | 139 |
| expr_279 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1b0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x626580 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1b0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x626580 | 141 |
| expr_283 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1b0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x626580 | 142 |
| expr_285 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x626580 | 143 |
| expr_287 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1b0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x626580 | 144 |
| expr_289 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1b0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x626580 | 145 |
| expr_291 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1b0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x626580 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1b0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x626580 | 147 |
| expr_295 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1b0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x626590 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x626590 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x626594 | 150 |
| expr_301 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x626594 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x626598 | 152 |
| expr_305 | ExprNode | (register, 0x5140, 4) (register, 0x5100, 4), (const, 0x4096cbe4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x62659c | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x62659c | 154 |
| expr_309 | ExprNode | (register, 0x51e0, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6265a4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6265a4 | 156 |
| expr_313 | ExprNode | (register, 0x51c0, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | call | 0x6265a8 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5140, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6265a8 | 158 |
| expr_317 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1cf, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6265a8 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1cf, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6265a8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1cf, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6265a8 | 161 |
| expr_323 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1cf, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6265a8 | 162 |
| expr_325 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1cf, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6265a8 | 163 |
| expr_327 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1cf, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6265a8 | 164 |
| expr_329 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1cf, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6265a8 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1cf, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6265a8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | — | — |
| stmt_334 | StmtNode | call | 0x6265b4 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5140, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6265b4 | 168 |
| expr_337 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1d7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6265b4 | 169 |
| expr_339 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1d7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6265b4 | 170 |
| expr_341 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x1d7, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6265b4 | 171 |
| expr_343 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x1d7, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6265b4 | 172 |
| expr_345 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x1d7, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6265b4 | 173 |
| expr_347 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x1d7, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6265b4 | 174 |
| expr_349 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x1d7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6265b4 | 175 |
| expr_351 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x1d7, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6265b4 | 176 |
| expr_353 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x1d7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6265c4 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6265c4 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6265c8 | 179 |
| expr_359 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6265c8 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6265cc | 181 |
| expr_363 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6265cc | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6265d0 | 183 |
| expr_367 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5120, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6265d0 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (unique, 0x176400, 4) | — | — |
| stmt_370 | StmtNode | call | 0x6265e4 | 185 |
| expr_371 | ExprNode | None (ram, 0x327f10, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_372 | StmtNode | assignment | 0x6265e4 | 186 |
| expr_373 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x207, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6265e4 | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x207, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6265e4 | 188 |
| expr_377 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (const, 0x207, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6265e4 | 189 |
| expr_379 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (const, 0x207, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6265e4 | 190 |
| expr_381 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (const, 0x207, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6265e4 | 191 |
| expr_383 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (const, 0x207, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6265e4 | 192 |
| expr_385 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (const, 0x207, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6265e4 | 193 |
| expr_387 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x207, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6265e4 | 194 |
| expr_389 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x207, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6265e8 | 195 |
| expr_391 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6265e8 | 196 |
| expr_393 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6265e8 | 197 |
| expr_395 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6265e8 | 198 |
| expr_397 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6265e8 | 199 |
| expr_399 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4), (ram, 0x9be800, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6265e8 | 200 |
| expr_401 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6265e8 | 201 |
| expr_403 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6265e8 | 202 |
| expr_405 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6265e8 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_408 | StmtNode | return | 0x626608 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x626608 | 205 |
| expr_411 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x626608 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x626608 | 207 |
| expr_415 | ExprNode | (ram, 0x9be7f8, 4) (ram, 0x9be7f8, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x626608 | 208 |
| expr_417 | ExprNode | (ram, 0x9be7fc, 4) (ram, 0x9be7fc, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x626608 | 209 |
| expr_419 | ExprNode | (ram, 0x9be800, 4) (ram, 0x9be800, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x626608 | 210 |
| expr_421 | ExprNode | (ram, 0x9be80c, 1) (ram, 0x9be80c, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x626608 | 211 |
| expr_423 | ExprNode | (ram, 0x9d2518, 8) (ram, 0x9d2518, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x626608 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x626608 | 213 |
| expr_427 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6263b8 | (unique, 0x100000df, 8) = int_zext((unique, 0x100000db, 4)) | (unique, 0x100000df, 8) | (unique, 0x100000db, 4) | inferred |
| 1 | 0x6263b8 | (unique, 0x100000db, 4) = cast((register, 0x4008, 4)) | (unique, 0x100000db, 4) | (register, 0x4008, 4) | inferred |
| 2 | 0x6263b8 | (register, 0x4008, 8) = cast((unique, 0x100000df, 8)) | (register, 0x4008, 8) | (unique, 0x100000df, 8) | inferred |
| 3 | 0x626400 | if ((ram, 0x9be80c, 1)) goto (ram, 0x6264b4, 1) |  | (ram, 0x6264b4, 1), (ram, 0x9be80c, 1) | inferred |
| 4 | 0x626400 | (unique, 0x100000cb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100000cb, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x626418 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 6 | 0x62641c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 7 | 0x626420 | (register, 0x51a0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 8 | 0x626424 | (register, 0x5180, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 9 | 0x626428 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 10 | 0x626428 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x65, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x65, 4) | inferred |
| 11 | 0x626428 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x65, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x65, 4) | inferred |
| 12 | 0x626428 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x65, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x65, 4) | inferred |
| 13 | 0x626428 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x65, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x65, 4) | inferred |
| 14 | 0x626428 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x65, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x65, 4) | inferred |
| 15 | 0x626428 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x65, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x65, 4) | inferred |
| 16 | 0x626428 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x65, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x65, 4) | inferred |
| 17 | 0x626428 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 18 | 0x626428 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x65, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x65, 4) | inferred |
| 19 | 0x62642c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 20 | 0x626430 | if ((register, 0x108, 1)) goto (ram, 0x6264b4, 1) |  | (ram, 0x6264b4, 1), (register, 0x108, 1) | inferred |
| 21 | 0x626430 | (unique, 0x100000cf, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000cf, 4) | (register, 0x5180, 4) | inferred |
| 22 | 0x626438 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 23 | 0x626438 | if ((unique, 0x31300, 1)) goto (ram, 0x626450, 1) |  | (ram, 0x626450, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x626440 | (unique, 0x31400, 1) = int_equal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 25 | 0x626440 | if ((unique, 0x31400, 1)) goto (ram, 0x626450, 1) |  | (ram, 0x626450, 1), (unique, 0x31400, 1) | inferred |
| 26 | 0x626448 | (register, 0x5000, 4) = copy((const, 0x430c0000, 4)) | (register, 0x5000, 4) | (const, 0x430c0000, 4) | inferred |
| 27 | 0x62644c | branch((ram, 0x62645c, 1)) |  | (ram, 0x62645c, 1) | inferred |
| 28 | 0x626454 | (register, 0x4040, 4) = trunc((ram, 0x9be7f8, 4)) | (register, 0x4040, 4) | (ram, 0x9be7f8, 4) | inferred |
| 29 | 0x626458 | (register, 0x5000, 4) = int2float((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 30 | 0x62645c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x626470 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (ram, 0x9be7fc, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (ram, 0x9be7fc, 4) | inferred |
| 32 | 0x626478 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (ram, 0x9be800, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (ram, 0x9be800, 4) | inferred |
| 33 | 0x62647c | (register, 0x5000, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5000, 4) | (ram, 0xd9b328, 4) | inferred |
| 34 | 0x626480 | (register, 0x5060, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5060, 4) | (ram, 0xd9b32c, 4) | inferred |
| 35 | 0x626484 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 36 | 0x626488 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (const, 0x43e00000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x43e00000, 4) | inferred |
| 37 | 0x626490 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6264a0 | (register, 0x5180, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5180, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x6264a8 | (unique, 0x100000e7, 4) = (const, 0xa9, 4)((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x100000e7, 4) | (const, 0xa9, 4), (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x6264a8 | (register, 0x51a0, 4) = cast((unique, 0x100000e7, 4)) | (register, 0x51a0, 4) | (unique, 0x100000e7, 4) | inferred |
| 41 | 0x6264ac | (unique, 0x2800, 1) = float_lessequal((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x2800, 1) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 42 | 0x6264ac | if ((unique, 0x2800, 1)) goto (ram, 0x6264b4, 1) |  | (ram, 0x6264b4, 1), (unique, 0x2800, 1) | inferred |
| 43 | 0x6264ac | (unique, 0x100000d3, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000d3, 4) | (register, 0x5180, 4) | inferred |
| 44 | 0x6264b0 | (unique, 0x100000d7, 4) = copy((register, 0x5180, 4)) | (unique, 0x100000d7, 4) | (register, 0x5180, 4) | inferred |
| 45 | 0x6264b4 | (register, 0x51a0, 4) = phi((register, 0x5000, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x5000, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 46 | 0x6264b4 | (register, 0x5180, 4) = phi((unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000d3, 4), (unique, 0x100000d7, 4)) | (register, 0x5180, 4) | (unique, 0x100000cb, 4), (unique, 0x100000cf, 4), (unique, 0x100000... | inferred |
| 47 | 0x6264b4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0... | inferred |
| 48 | 0x6264b4 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0... | inferred |
| 49 | 0x6264b4 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4), (ram, 0... | inferred |
| 50 | 0x6264b4 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4), (ram, 0... | inferred |
| 51 | 0x6264b4 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0x9be800, 4), (ram, 0... | inferred |
| 52 | 0x6264b4 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0x9be80c, 1), (ram, 0... | inferred |
| 53 | 0x6264b4 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0x9d2518, 8), (ram, 0... | inferred |
| 54 | 0x6264b4 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0... | inferred |
| 55 | 0x6264b4 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0... | inferred |
| 56 | 0x6264c0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2518, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6264c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6265e8, 1) |  | (ram, 0x6265e8, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x6264c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 59 | 0x6264c4 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 60 | 0x6264c4 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6264c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x6264c8 | (unique, 0x100000b3, 8) = ptrsub((ram, 0x9d2518, 8), (const, 0x2c, 8)) | (unique, 0x100000b3, 8) | (ram, 0x9d2518, 8), (const, 0x2c, 8) | inferred |
| 63 | 0x6264c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6264dc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x6264e0 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 66 | 0x6264e8 | (register, 0x5100, 4) = float_add((register, 0x5040, 4), (const, 0xbf490fdb, 4)) | (register, 0x5100, 4) | (register, 0x5040, 4), (const, 0xbf490fdb, 4) | inferred |
| 67 | 0x6264ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 68 | 0x6264f0 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x6264f4 | (register, 0x5140, 4) = float_add((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 70 | 0x6264fc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 71 | 0x6264fc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x152, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x152, 4) | inferred |
| 72 | 0x6264fc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x152, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x152, 4) | inferred |
| 73 | 0x6264fc | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x152, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x152, 4) | inferred |
| 74 | 0x6264fc | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x152, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x152, 4) | inferred |
| 75 | 0x6264fc | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x152, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x152, 4) | inferred |
| 76 | 0x6264fc | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x152, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x152, 4) | inferred |
| 77 | 0x6264fc | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x152, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x152, 4) | inferred |
| 78 | 0x6264fc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x152, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x152, 4) | inferred |
| 79 | 0x6264fc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x152, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x152, 4) | inferred |
| 80 | 0x626508 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 81 | 0x626508 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15a, 4) | inferred |
| 82 | 0x626508 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15a, 4) | inferred |
| 83 | 0x626508 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x15a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x15a, 4) | inferred |
| 84 | 0x626508 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x15a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x15a, 4) | inferred |
| 85 | 0x626508 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x15a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x15a, 4) | inferred |
| 86 | 0x626508 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x15a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x15a, 4) | inferred |
| 87 | 0x626508 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x15a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x15a, 4) | inferred |
| 88 | 0x626508 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x15a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x15a, 4) | inferred |
| 89 | 0x626508 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x15a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x15a, 4) | inferred |
| 90 | 0x626514 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x626514 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x626518 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x626518 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 94 | 0x62651c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 95 | 0x62651c | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x626520 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 97 | 0x626520 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x626528 | (register, 0x5180, 4) = float_add((register, 0x5100, 4), (const, 0x3fc90fdb, 4)) | (register, 0x5180, 4) | (register, 0x5100, 4), (const, 0x3fc90fdb, 4) | inferred |
| 99 | 0x626534 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5180, 4) | inferred |
| 100 | 0x626534 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17a, 4) | inferred |
| 101 | 0x626534 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17a, 4) | inferred |
| 102 | 0x626534 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x17a, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x17a, 4) | inferred |
| 103 | 0x626534 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x17a, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x17a, 4) | inferred |
| 104 | 0x626534 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x17a, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x17a, 4) | inferred |
| 105 | 0x626534 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x17a, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x17a, 4) | inferred |
| 106 | 0x626534 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x17a, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x17a, 4) | inferred |
| 107 | 0x626534 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x17a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x17a, 4) | inferred |
| 108 | 0x626534 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x17a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x17a, 4) | inferred |
| 109 | 0x626544 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5180, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5180, 4) | inferred |
| 110 | 0x626544 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x185, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x185, 4) | inferred |
| 111 | 0x626544 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x185, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x185, 4) | inferred |
| 112 | 0x626544 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x185, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x185, 4) | inferred |
| 113 | 0x626544 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x185, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x185, 4) | inferred |
| 114 | 0x626544 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x185, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x185, 4) | inferred |
| 115 | 0x626544 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x185, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x185, 4) | inferred |
| 116 | 0x626544 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x185, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x185, 4) | inferred |
| 117 | 0x626544 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x185, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x185, 4) | inferred |
| 118 | 0x626544 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x185, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x185, 4) | inferred |
| 119 | 0x626550 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 120 | 0x626550 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x626558 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 122 | 0x626558 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 123 | 0x62655c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 124 | 0x62655c | (register, 0x5020, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 125 | 0x626560 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 126 | 0x626560 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x626564 | (register, 0x51c0, 4) = float_add((register, 0x5100, 4), (const, 0x40490fdb, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (const, 0x40490fdb, 4) | inferred |
| 128 | 0x626574 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x51c0, 4) | inferred |
| 129 | 0x626574 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a8, 4) | inferred |
| 130 | 0x626574 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a8, 4) | inferred |
| 131 | 0x626574 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1a8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1a8, 4) | inferred |
| 132 | 0x626574 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1a8, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1a8, 4) | inferred |
| 133 | 0x626574 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1a8, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1a8, 4) | inferred |
| 134 | 0x626574 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1a8, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1a8, 4) | inferred |
| 135 | 0x626574 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1a8, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1a8, 4) | inferred |
| 136 | 0x626574 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a8, 4) | inferred |
| 137 | 0x626574 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | inferred |
| 138 | 0x626580 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x51c0, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x51c0, 4) | inferred |
| 139 | 0x626580 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1b0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1b0, 4) | inferred |
| 140 | 0x626580 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1b0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1b0, 4) | inferred |
| 141 | 0x626580 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1b0, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1b0, 4) | inferred |
| 142 | 0x626580 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1b0, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1b0, 4) | inferred |
| 143 | 0x626580 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1b0, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1b0, 4) | inferred |
| 144 | 0x626580 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1b0, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1b0, 4) | inferred |
| 145 | 0x626580 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1b0, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1b0, 4) | inferred |
| 146 | 0x626580 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1b0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1b0, 4) | inferred |
| 147 | 0x626580 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1b0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1b0, 4) | inferred |
| 148 | 0x626590 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 149 | 0x626590 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x626594 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 151 | 0x626594 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 152 | 0x626598 | (register, 0x5140, 4) = float_add((register, 0x5100, 4), (const, 0x4096cbe4, 4)) | (register, 0x5140, 4) | (register, 0x5100, 4), (const, 0x4096cbe4, 4) | inferred |
| 153 | 0x62659c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 154 | 0x62659c | (register, 0x51e0, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x6265a4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 156 | 0x6265a4 | (register, 0x51c0, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x6265a8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5140, 4) | inferred |
| 158 | 0x6265a8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1cf, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1cf, 4) | inferred |
| 159 | 0x6265a8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1cf, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1cf, 4) | inferred |
| 160 | 0x6265a8 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1cf, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1cf, 4) | inferred |
| 161 | 0x6265a8 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1cf, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1cf, 4) | inferred |
| 162 | 0x6265a8 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1cf, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1cf, 4) | inferred |
| 163 | 0x6265a8 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1cf, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1cf, 4) | inferred |
| 164 | 0x6265a8 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1cf, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1cf, 4) | inferred |
| 165 | 0x6265a8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1cf, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1cf, 4) | inferred |
| 166 | 0x6265a8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1cf, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1cf, 4) | inferred |
| 167 | 0x6265b4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5140, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5140, 4) | inferred |
| 168 | 0x6265b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1d7, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1d7, 4) | inferred |
| 169 | 0x6265b4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1d7, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1d7, 4) | inferred |
| 170 | 0x6265b4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x1d7, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x1d7, 4) | inferred |
| 171 | 0x6265b4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x1d7, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x1d7, 4) | inferred |
| 172 | 0x6265b4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x1d7, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x1d7, 4) | inferred |
| 173 | 0x6265b4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x1d7, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x1d7, 4) | inferred |
| 174 | 0x6265b4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x1d7, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x1d7, 4) | inferred |
| 175 | 0x6265b4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1d7, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1d7, 4) | inferred |
| 176 | 0x6265b4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1d7, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1d7, 4) | inferred |
| 177 | 0x6265c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 178 | 0x6265c4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x6265c8 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x6265c8 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 181 | 0x6265cc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 182 | 0x6265cc | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 183 | 0x6265d0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5120, 4) | inferred |
| 184 | 0x6265d0 | (register, 0x5020, 4) = float_add((register, 0x5180, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (unique, 0x176400, 4) | inferred |
| 185 | 0x6265e4 | (ram, 0x327f10, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x51c0, 4), (register, 0x51e0, 4), (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5000, 4), (register, 0x4008, 8)) |  | (ram, 0x327f10, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 186 | 0x6265e4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x207, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x207, 4) | inferred |
| 187 | 0x6265e4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x207, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x207, 4) | inferred |
| 188 | 0x6265e4 | (ram, 0x9be7f8, 4) = indirect((ram, 0x9be7f8, 4), (const, 0x207, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (const, 0x207, 4) | inferred |
| 189 | 0x6265e4 | (ram, 0x9be7fc, 4) = indirect((ram, 0x9be7fc, 4), (const, 0x207, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (const, 0x207, 4) | inferred |
| 190 | 0x6265e4 | (ram, 0x9be800, 4) = indirect((ram, 0x9be800, 4), (const, 0x207, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (const, 0x207, 4) | inferred |
| 191 | 0x6265e4 | (ram, 0x9be80c, 1) = indirect((ram, 0x9be80c, 1), (const, 0x207, 4)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (const, 0x207, 4) | inferred |
| 192 | 0x6265e4 | (ram, 0x9d2518, 8) = indirect((ram, 0x9d2518, 8), (const, 0x207, 4)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (const, 0x207, 4) | inferred |
| 193 | 0x6265e4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x207, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x207, 4) | inferred |
| 194 | 0x6265e4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x207, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x207, 4) | inferred |
| 195 | 0x6265e8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 196 | 0x6265e8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 197 | 0x6265e8 | (ram, 0x9be7f8, 4) = phi((ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4), (ram, 0x9be7f8, 4) | inferred |
| 198 | 0x6265e8 | (ram, 0x9be7fc, 4) = phi((ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4), (ram, 0x9be7fc, 4) | inferred |
| 199 | 0x6265e8 | (ram, 0x9be800, 4) = phi((ram, 0x9be800, 4), (ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4), (ram, 0x9be800, 4) | inferred |
| 200 | 0x6265e8 | (ram, 0x9be80c, 1) = phi((ram, 0x9be80c, 1), (ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1), (ram, 0x9be80c, 1) | inferred |
| 201 | 0x6265e8 | (ram, 0x9d2518, 8) = phi((ram, 0x9d2518, 8), (ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8), (ram, 0x9d2518, 8) | inferred |
| 202 | 0x6265e8 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 203 | 0x6265e8 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 204 | 0x626608 | return  |  | (const, 0x0, 8) | inferred |
| 205 | 0x626608 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 206 | 0x626608 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |
| 207 | 0x626608 | (ram, 0x9be7f8, 4) = copy((ram, 0x9be7f8, 4)) | (ram, 0x9be7f8, 4) | (ram, 0x9be7f8, 4) | inferred |
| 208 | 0x626608 | (ram, 0x9be7fc, 4) = copy((ram, 0x9be7fc, 4)) | (ram, 0x9be7fc, 4) | (ram, 0x9be7fc, 4) | inferred |
| 209 | 0x626608 | (ram, 0x9be800, 4) = copy((ram, 0x9be800, 4)) | (ram, 0x9be800, 4) | (ram, 0x9be800, 4) | inferred |
| 210 | 0x626608 | (ram, 0x9be80c, 1) = copy((ram, 0x9be80c, 1)) | (ram, 0x9be80c, 1) | (ram, 0x9be80c, 1) | inferred |
| 211 | 0x626608 | (ram, 0x9d2518, 8) = copy((ram, 0x9d2518, 8)) | (ram, 0x9d2518, 8) | (ram, 0x9d2518, 8) | inferred |
| 212 | 0x626608 | (ram, 0xd9b328, 4) = copy((ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4) | inferred |
| 213 | 0x626608 | (ram, 0xd9b32c, 4) = copy((ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6263b8\n0x626400"]
    BB1["Block 1\n0x626404\n0x626430"]
    BB2["Block 2\n0x626434\n0x626438"]
    BB3["Block 3\n0x62643c\n0x626440"]
    BB4["Block 4\n0x626450\n0x626458"]
    BB5["Block 5\n0x626444\n0x62644c"]
    BB6["Block 6\n0x62645c\n0x6264ac"]
    BB7["Block 7\n0x6264b0\n0x6264b0"]
    BB8["Block 8\n0x6264b4\n0x6264c0"]
    BB9["Block 9\n0x6264c4\n0x6265e4"]
    BB10["Block 10\n0x6265e8\n0x626608"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6263b8 | 0x626400 | 0 | 2 |
| 1 | 0x626404 | 0x626430 | 1 | 2 |
| 2 | 0x626434 | 0x626438 | 1 | 2 |
| 3 | 0x62643c | 0x626440 | 1 | 2 |
| 4 | 0x626450 | 0x626458 | 2 | 1 |
| 5 | 0x626444 | 0x62644c | 1 | 1 |
| 6 | 0x62645c | 0x6264ac | 2 | 2 |
| 7 | 0x6264b0 | 0x6264b0 | 1 | 1 |
| 8 | 0x6264b4 | 0x6264c0 | 4 | 2 |
| 9 | 0x6264c4 | 0x6265e4 | 1 | 1 |
| 10 | 0x6265e8 | 0x626608 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6263b8\n0x626403"]
    BB1["Block 1\n0x626404\n0x626433"]
    BB2["Block 2\n0x626434\n0x62643b"]
    BB3["Block 3\n0x62643c\n0x626443"]
    BB4["Block 4\n0x626444\n0x62644f"]
    BB5["Block 5\n0x626450\n0x62645b"]
    BB6["Block 6\n0x62645c\n0x6264af"]
    BB7["Block 7\n0x6264b0\n0x6264b3"]
    BB8["Block 8\n0x6264b4\n0x6264c3"]
    BB9["Block 9\n0x6264c4\n0x6265e7"]
    BB10["Block 10\n0x6265e8\n0x62660b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6263b8 | 0x626403 | 19 |
| 1 | 0x626404 | 0x626433 | 12 |
| 2 | 0x626434 | 0x62643b | 2 |
| 3 | 0x62643c | 0x626443 | 2 |
| 4 | 0x626444 | 0x62644f | 3 |
| 5 | 0x626450 | 0x62645b | 3 |
| 6 | 0x62645c | 0x6264af | 21 |
| 7 | 0x6264b0 | 0x6264b3 | 1 |
| 8 | 0x6264b4 | 0x6264c3 | 4 |
| 9 | 0x6264c4 | 0x6265e7 | 73 |
| 10 | 0x6265e8 | 0x62660b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSprite | CSprite2d * |
| parameter | fYPos | float |
| parameter | fXPos | float |
| parameter | fScalingFactor | float |
| parameter | angle | float |
| parameter | colour | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x327f10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawRotatingRadarSprite["DrawRotatingRadarSprite"]
    DrawBlips_caller["DrawBlips"]
    DrawBlips_caller --> DrawRotatingRadarSprite
    DrawEntityBlip_caller["DrawEntityBlip"]
    DrawEntityBlip_caller --> DrawRotatingRadarSprite
    DrawYouAreHereSprite_caller["DrawYouAreHereSprite"]
    DrawYouAreHereSprite_caller --> DrawRotatingRadarSprite
    GetInputType_callee["GetInputType"]
    DrawRotatingRadarSprite -->|"call"| GetInputType_callee
    None_callee[""]
    DrawRotatingRadarSprite -->|"call"| None_callee
    cosf_callee["cosf"]
    DrawRotatingRadarSprite -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotatingRadarSprite -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRotatingRadarSprite -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotatingRadarSprite -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRotatingRadarSprite -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotatingRadarSprite -->|"call"| sinf_callee
    cosf_callee["cosf"]
    DrawRotatingRadarSprite -->|"call"| cosf_callee
    sinf_callee["sinf"]
    DrawRotatingRadarSprite -->|"call"| sinf_callee
    Draw_callee["Draw"]
    DrawRotatingRadarSprite -->|"call"| Draw_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawBlips` | `CRadar` | `0x623ea8` |
| `DrawEntityBlip` | `CRadar` | `0x6252c0` |
| `DrawYouAreHereSprite` | `CRadar` | `0x6262a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetInputType` | `CHID` | `0x319b50` | `0x626428` | No | Yes | GetInputType |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6264a8` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6264fc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x626508` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x626534` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x626544` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x626574` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x626580` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x6265a8` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x6265b4` | No | Yes | sinf |
| `Draw` | `CSprite2d` | `0x327f10` | `0x6265e4` | No | Yes | Draw |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a418` | — | — | INDIRECTION | No | Yes |
| `0x8d77f8` | — | — | DATA | No | Yes |
| `0x624614` | CRadar::DrawBlips | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x625edc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6260dc` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626298` | CRadar::DrawEntityBlip | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62637c` | CRadar::DrawYouAreHereSprite | CRadar | UNCONDITIONAL_CALL | Yes | Yes |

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

