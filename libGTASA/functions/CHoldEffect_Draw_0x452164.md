# Function: `Draw`

> **Qualified Name:** `CHoldEffect::Draw`

| Property | Value |
| -------- | ----- |
| **Address** | `0x452164` |
| **Signature** | `void Draw(CHoldEffect * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHoldEffect` |
| **Class** | `CHoldEffect` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x452164` .. `0x4523ff` |

## Function Metadata

**Comment:**

HoldEffect.cpp:68
DWARF DIE: 2bf613
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Draw(CHoldEffect * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x452164
 * Qualified namespace: CHoldEffect
 * Class / struct (namespace): CHoldEffect
 * Signature: void Draw(CHoldEffect * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: SetRenderState @ 0x31ccc0 | CSprite2d
 * CALLEE: RwIm2DRenderPrimitive_BUGFIX @ 0x31ad10 | (global)
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * TYPE: float | float
 * TYPE: CHoldEffect * | CHoldEffect
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* HoldEffect.cpp:68
   DWARF DIE: 2bf613
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Draw(CHoldEffect * this) */

void __thiscall CHoldEffect::Draw(CHoldEffect *this)

{
  ulong uVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_3a0 [96];
  float local_220 [96];
  
  if ((0.0 < this->m_fProgress) && ((this->m_Sprite).mpTexture != (RwTexture *)0x0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float[96] fVertices@[DW_OP_breg31(sp): +432]
                       Unresolved local var: float[96] fUVs@[DW_OP_breg31(sp): +48]
                       Unresolved local var: float fRadiansPerSegment@[???]
                       Unresolved local var: int nSegmentsToDraw@[???]
                       Unresolved local var: float fRadius@[???] */
    fVar7 = this->m_fProgress * 16.0;
    fVar8 = 0.6;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar7 <= 1.0) {
      fVar7 = 1.0;
    }
    uVar6 = (uint)fVar7;
    if (this->m_bSquare == false) {
      fVar8 = 0.5;
    }
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: int ndx@[???] */
    if (0 < (int)uVar6) {
                    /* Begin: inline float Width(CRect * this) */
      fVar13 = (this->m_RectScreen).left;
      fVar9 = (this->m_RectScreen).top;
      fVar11 = (this->m_RectScreen).right;
      fVar14 = (this->m_RectScreen).bottom;
      fVar12 = (fVar13 + fVar11) * 0.5;
      fVar7 = (fVar9 + fVar14) * 0.5;
                    /* Begin: inline float Height(CRect * this) */
      fVar10 = ABS(fVar9 - fVar14);
      fVar9 = ABS(fVar11 - fVar13);
      fVar8 = fVar9 * fVar8;
      pfVar3 = local_3a0 + 3;
      pfVar4 = local_220 + 3;
      uVar2 = 0;
      do {
        uVar1 = uVar2 + 1;
        pfVar4[-3] = fVar12;
        pfVar4[-2] = fVar7;
        fVar15 = (float)(int)uVar1 * 0.3926991 + -1.5707964;
        pfVar3[-3] = 0.5;
        pfVar3[-2] = 0.5;
        fVar11 = cosf(fVar15);
        fVar16 = fVar12 + fVar11 * fVar8;
        pfVar4[-1] = fVar16;
        fVar11 = sinf(fVar15);
        fVar11 = fVar7 + fVar11 * fVar8;
        *pfVar4 = fVar11;
        pfVar3[-1] = (fVar16 - fVar13) / fVar9;
        *pfVar3 = (fVar11 - fVar14) / fVar10;
        fVar15 = (float)(int)uVar2 * 0.3926991 + -1.5707964;
        fVar11 = cosf(fVar15);
        fVar16 = fVar12 + fVar11 * fVar8;
        pfVar4[1] = fVar16;
        fVar15 = sinf(fVar15);
        fVar11 = CSprite2d::RecipNearClip;
        fVar15 = fVar7 + fVar15 * fVar8;
        pfVar4[2] = fVar15;
        pfVar4 = pfVar4 + 6;
        pfVar3[1] = (fVar16 - fVar13) / fVar9;
        pfVar3[2] = (fVar15 - fVar14) / fVar10;
        pfVar3 = pfVar3 + 6;
        uVar2 = uVar1;
      } while (uVar6 != uVar1);
                    /* Begin: inline void SetVertices(CHoldEffect * this, int32 number, float *
                       pVert, float * pTc, CRGBA * rgba)
                       Begin: lexical_block_0_3_0 - Disjoint
                       Unresolved local var: int32 i@[???] */
      if (0 < (int)uVar6) {
        uVar2 = (ulong)(uVar6 * 3);
        pfVar3 = &this->maVertices[0].t;
        fVar8 = CSprite2d::NearScreenZ + 1.0;
        pfVar4 = local_220 + 1;
        pfVar5 = local_3a0 + 1;
        do {
          uVar2 = uVar2 - 1;
          ((RwIm2DVertex *)(pfVar3 + -6))->x = pfVar4[-1];
          fVar7 = *pfVar4;
          pfVar3[-4] = fVar8;
          pfVar3[-3] = fVar11;
          pfVar3[-5] = fVar7;
          pfVar3[-1] = pfVar5[-1];
          *pfVar3 = *pfVar5;
          *(RwUInt8 *)(pfVar3 + -2) =
               (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red;
          *(RwUInt8 *)((long)pfVar3 + -7) =
               (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green;
          *(RwUInt8 *)((long)pfVar3 + -6) =
               (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue;
          *(RwUInt8 *)((long)pfVar3 + -5) =
               (this->m_Color).super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha;
          pfVar3 = pfVar3 + 7;
          pfVar4 = pfVar4 + 2;
          pfVar5 = pfVar5 + 2;
        } while (uVar2 != 0);
      }
    }
    CSprite2d::SetRenderState(&this->m_Sprite);
    RwIm2DRenderPrimitive_BUGFIX(rwPRIMTYPETRILIST,this->maVertices,uVar6 * 3);
    RwRenderStateSet(rwRENDERSTATETEXTURERASTER,(void *)0x0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x452198` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x452198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4521a0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 3 | `0x4521a0` | **CBRANCH** | `` | `(ram, 0x4523d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4521a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 5 | `0x4521a8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4521a8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4521ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x4521ac` | **CBRANCH** | `` | `(ram, 0x4523d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4521b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x4521b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4521bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| 12 | `0x4521c0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 13 | `0x4521c8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 14 | `0x4521c8` | **CBRANCH** | `` | `(ram, 0x4521cc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4521c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 16 | `0x4521cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4521d0` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 18 | `0x4521d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x4521d8` | **CBRANCH** | `` | `(ram, 0x4521dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4521d8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 21 | `0x4521dc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4521e0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x100003fc, 4)` | Signed integer less-than (<) |
| 23 | `0x4521e0` | **CBRANCH** | `` | `(ram, 0x4523a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4521e0` | **CAST** | `(unique, 0x100003fc, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 25 | `0x4521e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 26 | `0x4521e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 27 | `0x4521e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4521e8` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4521e8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4521e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000117, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4521ec` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 32 | `0x4521ec` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 33 | `0x4521ec` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4521ec` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4521ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000127, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4521ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000137, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4521fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 38 | `0x452204` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point addition |
| 39 | `0x452208` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 40 | `0x45220c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 41 | `0x452218` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 42 | `0x45221c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 43 | `0x452228` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 44 | `0x45222c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 45 | `0x452234` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 46 | `0x452248` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 47 | `0x45224c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x40a8, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x452250` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc60, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x452250` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x452254` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x452254` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x452258` | **COPY** | `(unique, 0x100003ec, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 53 | `0x45225c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x45225c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x45225c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100003ec, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x45225c` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x45225c` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x452260` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 59 | `0x452264` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40d8, 4)` | P-code operation |
| 60 | `0x452264` | **SUBPIECE** | `(register, 0x40d8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x452268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 62 | `0x452268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 63 | `0x452268` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x452268` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x45226c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3ec90fdb, 4)` | Floating-point multiplication |
| 66 | `0x45226c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 67 | `0x452274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 68 | `0x452274` | **PTRADD** | `(unique, 0x100003b8, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x452274` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x452274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 71 | `0x452278` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 72 | `0x452278` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x452278` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x45227c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 75 | `0x45227c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x452284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 77 | `0x452284` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x452288` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 79 | `0x452288` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x452288` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x452290` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 82 | `0x452294` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 83 | `0x452294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x452298` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 85 | `0x45229c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 86 | `0x4522a4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x40c8, 4)` | P-code operation |
| 87 | `0x4522a4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x4522a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 89 | `0x4522ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 90 | `0x4522b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 91 | `0x4522b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x4522b0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4522b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3ec90fdb, 4)` | Floating-point multiplication |
| 94 | `0x4522b8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 95 | `0x4522c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 96 | `0x4522c0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4522c0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4522c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 99 | `0x4522c4` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 100 | `0x4522cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 101 | `0x4522cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x4522d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 103 | `0x4522d0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4522d0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4522d0` | **COPY** | `(unique, 0x100003c8, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 106 | `0x4522d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 107 | `0x4522dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x4522dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4522e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x4522e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4522e4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 112 | `0x4522ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 113 | `0x4522f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4522f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 115 | `0x4522fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 116 | `0x452300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 117 | `0x452300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 118 | `0x452300` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x452300` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x452304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x452308` | **CBRANCH** | `` | `(ram, 0x45225c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x452308` | **COPY** | `(unique, 0x100003f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 123 | `0x452310` | **INT_MULT** | `(unique, 0x100000d9, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer multiplication |
| 124 | `0x452314` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000400, 4)` | Signed integer less-than (<) |
| 125 | `0x452314` | **CBRANCH** | `` | `(ram, 0x4523ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 126 | `0x452314` | **CAST** | `(unique, 0x10000400, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 127 | `0x45233c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100000d9, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x452340` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x452340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x452344` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffde0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x452344` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x452348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xe20868, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 133 | `0x45234c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc60, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x45234c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x45234c` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 136 | `0x45234c` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 137 | `0x452350` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 138 | `0x452350` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x452350` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x452350` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100003cc, 8), (unique, 0x100003d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x452350` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100003dc, 8), (unique, 0x100003e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x452350` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x452350` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x452350` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x452354` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 146 | `0x452358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 147 | `0x452358` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x452358` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x452358` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x452358` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x452358` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 152 | `0x45235c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 153 | `0x45235c` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x452360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 155 | `0x452360` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x452360` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x452360` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x452364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100003c8, 4)` | Store value to memory address |
| 159 | `0x452364` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x452364` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x452364` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x452368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 163 | `0x452368` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x452368` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x452368` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x45236c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 167 | `0x45236c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x452370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 169 | `0x452370` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x452370` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x452370` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x452374` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 173 | `0x452374` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x452378` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 175 | `0x452378` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x452378` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x45237c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000368, 8)` | Load value from memory address |
| 178 | `0x45237c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x45237c` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x45237c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000227, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x45237c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x45237c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x45237c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x452380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000414, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 185 | `0x452380` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x452380` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x452380` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x452380` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 189 | `0x452384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x452384` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x452384` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000237, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x452384` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x452384` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x452384` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x452384` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000370, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x452388` | **INT_ADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0xfffffffffffffff9, 8)` | Integer addition |
| 197 | `0x452388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 198 | `0x452388` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x452388` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x452388` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 201 | `0x452388` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 202 | `0x45238c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 203 | `0x45238c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x45238c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x10000247, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x45238c` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x45238c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x45238c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x45238c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x452390` | **INT_ADD** | `(unique, 0x10000444, 8)` | `(unique, 0x1000043c, 8), (const, 0xfffffffffffffffa, 8)` | Integer addition |
| 210 | `0x452390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 211 | `0x452390` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x452390` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x452390` | **CAST** | `(unique, 0x1000043c, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 214 | `0x452390` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 215 | `0x452394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 216 | `0x452394` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x452394` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x452394` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x452394` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x452394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000044c, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x452394` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x452398` | **INT_ADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0xfffffffffffffffb, 8)` | Integer addition |
| 223 | `0x452398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 224 | `0x452398` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x452398` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x452398` | **CAST** | `(unique, 0x10000454, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 227 | `0x452398` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 228 | `0x45239c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4523a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x4523a0` | **CBRANCH** | `` | `(ram, 0x452350, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4523a0` | **COPY** | `(unique, 0x100003d4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 232 | `0x4523a0` | **COPY** | `(unique, 0x100003e4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 233 | `0x4523ac` | **INT_MULT** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (const, 0x3, 4)` | Integer multiplication |
| 234 | `0x4523ac` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4523ac` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4523b0` | **CALL** | `` | `(ram, 0x31ccc0, 8), (register, 0x40a0, 8)` | Direct function call |
| 237 | `0x4523b0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4523b0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4523b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4523c0` | **CALL** | `` | `(ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x23700, 8), (register,...` | Direct function call |
| 241 | `0x4523c0` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4523c0` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4523cc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8)` | Direct function call |
| 244 | `0x4523cc` | **INDIRECT** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4523cc` | **INDIRECT** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4523d0` | **MULTIEQUAL** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4523d0` | **MULTIEQUAL** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4523fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x4523fc` | **COPY** | `(ram, 0xe20864, 4)` | `(ram, 0xe20864, 4)` | Direct copy/assignment of a value |
| 250 | `0x4523fc` | **COPY** | `(ram, 0xe20868, 4)` | `(ram, 0xe20868, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar15 | (register, 0x5000, 4) | ? | — | 444 | 456 | 12 |
| fVar15 | (register, 0x5000, 4) | ? | — | 457 | 488 | 31 |
| fVar15 | (register, 0x5100, 4) | ? | — | 360 | 377 | 17 |
| fVar15 | (register, 0x5100, 4) | ? | — | 430 | 444 | 14 |
| this | (register, 0x4000, 8) | ? | — | 2857 | 2906 | 49 |
| fVar16 | (register, 0x5180, 4) | ? | — | 370 | 384 | 14 |
| fVar16 | (register, 0x5180, 4) | ? | — | 437 | 451 | 14 |
| fVar9 | (register, 0x5000, 4) | ? | — | 270 | 460 | 190 |
| fVar9 | (register, 0x5040, 4) | ? | — | 176 | 239 | 63 |
| fVar10 | (register, 0x5040, 4) | ? | — | 244 | 493 | 249 |
| fVar7 | (unique, 0x49300, 4) | ? | — | 601 | 610 | 9 |
| fVar7 | (register, 0x5000, 4) | ? | — | 224 | 457 | 233 |
| fVar7 | (register, 0x5020, 4) | ? | — | 130 | 1295 | 1165 |
| fVar7 | (register, 0x5020, 4) | ? | — | 97 | 1295 | 1198 |
| fVar7 | (register, 0x5020, 4) | ? | — | 120 | 1295 | 1175 |
| fVar8 | (register, 0x5000, 4) | ? | — | 279 | 456 | 177 |
| fVar8 | (register, 0x5000, 4) | ? | — | 580 | 604 | 24 |
| fVar8 | (register, 0x5020, 4) | ? | — | 279 | 1294 | 1015 |
| fVar8 | (register, 0x5020, 4) | ? | — | 150 | 1294 | 1144 |
| fVar8 | (register, 0x5040, 4) | ? | — | 103 | 1294 | 1191 |
| fVar13 | (register, 0x50c0, 4) | ? | — | 170 | 451 | 281 |
| fVar14 | (register, 0x50e0, 4) | ? | — | 188 | 488 | 300 |
| fVar11 | (unique, 0x100003c8, 4) | ? | — | 607 | 2951 | 2344 |
| fVar11 | (register, 0x5000, 4) | ? | — | 368 | 369 | 1 |
| fVar11 | (register, 0x5000, 4) | ? | — | 377 | 389 | 12 |
| fVar11 | (register, 0x5000, 4) | ? | — | 390 | 409 | 19 |
| fVar11 | (register, 0x5000, 4) | ? | — | 435 | 436 | 1 |
| fVar11 | (register, 0x5060, 4) | ? | — | 182 | 265 | 83 |
| fVar12 | (register, 0x5080, 4) | ? | — | 219 | 437 | 218 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 346 | 2957 | 2611 |
| uVar2 | (unique, 0x100003ec, 8) | ? | — | 1135 | 2956 | 1821 |
| uVar2 | (unique, 0x100003f4, 8) | ? | — | 1135 | 2957 | 1822 |
| uVar2 | (register, 0x4040, 8) | ? | — | 595 | 1035 | 440 |
| uVar2 | (register, 0x4040, 8) | ? | — | 565 | 1035 | 470 |
| uVar2 | (register, 0x4040, 8) | ? | — | 595 | 1035 | 440 |
| uVar2 | (register, 0x40c8, 8) | ? | — | 346 | 1135 | 789 |
| pfVar5 | (unique, 0x100003dc, 8) | ? | — | 1079 | 2954 | 1875 |
| pfVar5 | (unique, 0x100003e4, 8) | ? | — | 1079 | 2955 | 1876 |
| pfVar5 | (register, 0x4060, 8) | ? | — | 619 | 2895 | 2276 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 130 | 2959 | 2829 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 1128 | 2927 | 1799 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 1128 | 2881 | 1753 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 1046 | 2915 | 1869 |
| pfVar3 | (unique, 0x23700, 8) | ? | — | 1046 | 2905 | 1859 |
| pfVar3 | (register, 0x4048, 8) | ? | — | 622 | 2970 | 2348 |
| pfVar3 | (register, 0x40b8, 8) | ? | — | 422 | 2949 | 2527 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 1131 | 2928 | 1797 |
| pfVar4 | (unique, 0x23700, 8) | ? | — | 1131 | 2878 | 1747 |
| pfVar4 | (unique, 0x100003cc, 8) | ? | — | 1068 | 2952 | 1884 |
| pfVar4 | (unique, 0x100003d4, 8) | ? | — | 1068 | 2953 | 1885 |
| pfVar4 | (register, 0x4058, 8) | ? | — | 601 | 2889 | 2288 |
| pfVar4 | (register, 0x40c0, 8) | ? | — | 392 | 2878 | 2486 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHoldEffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5020, 4) | 0x4521cc | TRUNC@0x4521d0 |
| fVar8 | (register, 0x5020, 4) | 0x4521dc | FLOAT_MULT@0x452234 |
| uVar2 | (register, 0x4040, 8) | 0x452350 | INT_SUB@0x452354 |
| uVar2 | (register, 0x40c8, 8) | 0x45225c | INT_ADD@0x452260, SUBPIECE@0x4522a4 |
| pfVar5 | (register, 0x4060, 8) | 0x452350 | PTRADD@0x45236c, PTRADD@0x452374, LOAD@0x452374 |
| pfVar3 | (register, 0x4048, 8) | 0x452350 | PTRADD@0x452358, PTRADD@0x452360, PTRADD@0x452364, PTRADD@0x452368, PTRADD@0x452370, ST... |
| pfVar3 | (register, 0x40b8, 8) | 0x45225c | PTRADD@0x452274, PTRADD@0x452274, PTRADD@0x4522b0, STORE@0x4522b0, PTRADD@0x452300, PTR... |
| pfVar4 | (register, 0x4058, 8) | 0x452350 | PTRADD@0x452350, PTRADD@0x45235c, LOAD@0x45235c |
| pfVar4 | (register, 0x40c0, 8) | 0x45225c | PTRADD@0x452268, PTRADD@0x452268, PTRADD@0x452284, STORE@0x452298, PTRADD@0x4522cc, PTR... |

### SSA Def-Use Graph

Nodes: 52 | Edges: 174

## Decompiler AST

Nodes: 517 | Edges: 516

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x452164 | — |
| block_1 | BlockNode | B1 | 0x4521a4 | — |
| block_2 | BlockNode | B2 | 0x4521b0 | — |
| block_3 | BlockNode | B3 | 0x4521c8 | — |
| block_4 | BlockNode | B4 | 0x4521cc | — |
| block_5 | BlockNode | B5 | 0x4521d8 | — |
| block_6 | BlockNode | B6 | 0x4521dc | — |
| block_7 | BlockNode | B7 | 0x4521e4 | — |
| block_8 | BlockNode | B8 | 0x45225c | — |
| block_9 | BlockNode | B9 | 0x45230c | — |
| block_10 | BlockNode | B10 | 0x452318 | — |
| block_11 | BlockNode | B11 | 0x452350 | — |
| block_12 | BlockNode | B12 | 0x4523ac | — |
| block_13 | BlockNode | B13 | 0x4523d0 | — |
| stmt_0 | StmtNode | load | 0x452198 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x452198 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4521a0 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4521a0 | 3 |
| expr_7 | ExprNode | None (ram, 0x4523d0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | load | 0x4521a8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4521a8 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4521a8 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4521ac | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4521ac | 8 |
| expr_17 | ExprNode | None (ram, 0x4523d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4521b4 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4521b4 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4521bc | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x41800000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4521c0 | 12 |
| expr_25 | ExprNode | (register, 0x5040, 4) (const, 0x3f19999a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4521c8 | 13 |
| expr_27 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4521c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x4521cc, 1), (unique, 0x177b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4521c8 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4521cc | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4521d0 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4521d4 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4521d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x4521dc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4521d8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4521dc | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4521e0 | 22 |
| expr_45 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (unique, 0x100003fc, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4521e0 | 23 |
| expr_47 | ExprNode | None (ram, 0x4523a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4521e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100003fc, 4) (register, 0x40a8, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4521e8 | 25 |
| expr_51 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4521e8 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4521e8 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4521e8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4521e8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4521e8 | 30 |
| expr_61 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000117, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4521ec | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4521ec | 32 |
| expr_65 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4521ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4521ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000137, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4521ec | 35 |
| expr_71 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000127, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4521ec | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000137, 8), (const, 0xc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4521fc | 37 |
| expr_75 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x452204 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x452208 | 39 |
| expr_79 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45220c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x452218 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x45221c | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x452228 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x45222c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x452234 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x452248 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x45224c | 47 |
| expr_95 | ExprNode | (register, 0x40b0, 8) (register, 0x40a8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x452250 | 48 |
| expr_97 | ExprNode | (unique, 0x10000290, 8) (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x452250 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x452254 | 50 |
| expr_101 | ExprNode | (unique, 0x100002a0, 8) (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x452254 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x452258 | 52 |
| expr_105 | ExprNode | (unique, 0x100003ec, 8) (register, 0x40c8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x45225c | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x45225c | 54 |
| expr_109 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x45225c | 55 |
| expr_111 | ExprNode | (register, 0x40c8, 8) (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x45225c | 56 |
| expr_113 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x45225c | 57 |
| expr_115 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x452260 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x452264 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x40d8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x452264 | 60 |
| expr_121 | ExprNode | (register, 0x40d8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | store | 0x452268 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | store | 0x452268 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x452268 | 63 |
| expr_127 | ExprNode | (unique, 0xef00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_128 | StmtNode | assignment | 0x452268 | 64 |
| expr_129 | ExprNode | (unique, 0x282500, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), ... | — | — |
| stmt_130 | StmtNode | assignment | 0x45226c | 65 |
| expr_131 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x45226c | 66 |
| expr_133 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_134 | StmtNode | store | 0x452274 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x452274 | 68 |
| expr_137 | ExprNode | (unique, 0x100003b8, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x452274 | 69 |
| expr_139 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_140 | StmtNode | store | 0x452274 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f000000, 4) | — | — |
| stmt_142 | StmtNode | call | 0x452278 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x452278 | 72 |
| expr_145 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x170, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x452278 | 73 |
| expr_147 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x170, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x45227c | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x45227c | 75 |
| expr_151 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | store | 0x452284 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5180, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x452284 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_156 | StmtNode | call | 0x452288 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x452288 | 79 |
| expr_159 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x179, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x452288 | 80 |
| expr_161 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x179, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x452290 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x50c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x452294 | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x452294 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | store | 0x452298 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x45229c | 85 |
| expr_171 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4522a4 | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x40c8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4522a4 | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4522a8 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4522ac | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | store | 0x4522b0 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_182 | StmtNode | store | 0x4522b0 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4522b0 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_186 | StmtNode | assignment | 0x4522b8 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4522b8 | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_190 | StmtNode | call | 0x4522c0 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4522c0 | 96 |
| expr_193 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x1b3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4522c0 | 97 |
| expr_195 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x1b3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4522c4 | 98 |
| expr_197 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4522c4 | 99 |
| expr_199 | ExprNode | (register, 0x5180, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_200 | StmtNode | store | 0x4522cc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4522cc | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | call | 0x4522d0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4522d0 | 103 |
| expr_207 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x1bc, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4522d0 | 104 |
| expr_209 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x1bc, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4522d0 | 105 |
| expr_211 | ExprNode | (unique, 0x100003c8, 4) (ram, 0xe20864, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4522d8 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5180, 4), (register, 0x50c0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4522dc | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4522dc | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | store | 0x4522e0 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4522e0 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4522e4 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4522ec | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4522f0 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4522f8 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x50e0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4522fc | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | store | 0x452300 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | store | 0x452300 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x452300 | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x452300 | 119 |
| expr_239 | ExprNode | (unique, 0x282500, 8) (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x452304 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x452308 | 121 |
| expr_243 | ExprNode | None (ram, 0x45225c, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x452308 | 122 |
| expr_245 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x452310 | 123 |
| expr_247 | ExprNode | (unique, 0x100000d9, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x452314 | 124 |
| expr_249 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000400, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x452314 | 125 |
| expr_251 | ExprNode | None (ram, 0x4523ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x452314 | 126 |
| expr_253 | ExprNode | (unique, 0x10000400, 4) (register, 0x40a8, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x45233c | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x100000d9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x452340 | 128 |
| expr_257 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x452340 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x452344 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b8, 8) (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x452344 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x452348 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0xe20868, 4), (const, 0x3f800000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x45234c | 133 |
| expr_267 | ExprNode | (unique, 0x100002c8, 8) (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x45234c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x45234c | 135 |
| expr_271 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x45234c | 136 |
| expr_273 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x452350 | 137 |
| expr_275 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x452350 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x452350 | 139 |
| expr_279 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x452350 | 140 |
| expr_281 | ExprNode | (register, 0x4058, 8) (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x452350 | 141 |
| expr_283 | ExprNode | (register, 0x4060, 8) (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x452350 | 142 |
| expr_285 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x452350 | 143 |
| expr_287 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x452350 | 144 |
| expr_289 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_290 | StmtNode | assignment | 0x452354 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_292 | StmtNode | store | 0x452358 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x49100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x452358 | 147 |
| expr_295 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x256, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x452358 | 148 |
| expr_297 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x256, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x452358 | 149 |
| expr_299 | ExprNode | (unique, 0x10000404, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x452358 | 150 |
| expr_301 | ExprNode | (unique, 0x100001df, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x452358 | 151 |
| expr_303 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000404, 8) | — | — |
| stmt_304 | StmtNode | load | 0x45235c | 152 |
| expr_305 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x45235c | 153 |
| expr_307 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | store | 0x452360 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x452360 | 155 |
| expr_311 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x25c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x452360 | 156 |
| expr_313 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x25c, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x452360 | 157 |
| expr_315 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_316 | StmtNode | store | 0x452364 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100003c8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x452364 | 159 |
| expr_319 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x25f, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x452364 | 160 |
| expr_321 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x25f, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x452364 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_324 | StmtNode | store | 0x452368 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x452368 | 163 |
| expr_327 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x262, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x452368 | 164 |
| expr_329 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x262, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x452368 | 165 |
| expr_331 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_332 | StmtNode | load | 0x45236c | 166 |
| expr_333 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x45236c | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_336 | StmtNode | store | 0x452370 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x452370 | 169 |
| expr_339 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x268, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x452370 | 170 |
| expr_341 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x268, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x452370 | 171 |
| expr_343 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_344 | StmtNode | load | 0x452374 | 172 |
| expr_345 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x452374 | 173 |
| expr_347 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | store | 0x452378 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x452378 | 175 |
| expr_351 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x26e, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x452378 | 176 |
| expr_353 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x26e, 4) | — | — |
| stmt_354 | StmtNode | load | 0x45237c | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000368, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x45237c | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x45237c | 179 |
| expr_359 | ExprNode | (unique, 0x10000227, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x45237c | 180 |
| expr_361 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000227, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x45237c | 181 |
| expr_363 | ExprNode | (unique, 0x10000330, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x45237c | 182 |
| expr_365 | ExprNode | (unique, 0x10000368, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x45237c | 183 |
| expr_367 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x10000330, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | store | 0x452380 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000414, 8), (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x452380 | 185 |
| expr_371 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x274, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x452380 | 186 |
| expr_373 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x274, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x452380 | 187 |
| expr_375 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_376 | StmtNode | assignment | 0x452380 | 188 |
| expr_377 | ExprNode | (unique, 0x10000414, 8) (unique, 0xcb00, 8) | — | — |
| stmt_378 | StmtNode | load | 0x452384 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x452384 | 190 |
| expr_381 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x452384 | 191 |
| expr_383 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000237, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x452384 | 192 |
| expr_385 | ExprNode | (unique, 0x10000338, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x452384 | 193 |
| expr_387 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x452384 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041c, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x452384 | 195 |
| expr_391 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000370, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x452388 | 196 |
| expr_393 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000424, 8), (const, 0xfffffffffffffff9, 8) | — | — |
| stmt_394 | StmtNode | store | 0x452388 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x452388 | 198 |
| expr_397 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x27a, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x452388 | 199 |
| expr_399 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x27a, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x452388 | 200 |
| expr_401 | ExprNode | (unique, 0x10000424, 8) (register, 0x4048, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x452388 | 201 |
| expr_403 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_404 | StmtNode | load | 0x45238c | 202 |
| expr_405 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x45238c | 203 |
| expr_407 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x45238c | 204 |
| expr_409 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x10000247, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x45238c | 205 |
| expr_411 | ExprNode | (unique, 0x10000348, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x45238c | 206 |
| expr_413 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000348, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x45238c | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000434, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x45238c | 208 |
| expr_417 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000380, 8), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x452390 | 209 |
| expr_419 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000043c, 8), (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_420 | StmtNode | store | 0x452390 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x452390 | 211 |
| expr_423 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x280, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x452390 | 212 |
| expr_425 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x280, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x452390 | 213 |
| expr_427 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4048, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x452390 | 214 |
| expr_429 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000444, 8) | — | — |
| stmt_430 | StmtNode | load | 0x452394 | 215 |
| expr_431 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x452394 | 216 |
| expr_433 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x452394 | 217 |
| expr_435 | ExprNode | (unique, 0x10000300, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x452394 | 218 |
| expr_437 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x452394 | 219 |
| expr_439 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x452394 | 220 |
| expr_441 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000044c, 8), (const, 0x3, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x452394 | 221 |
| expr_443 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000390, 8), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x452398 | 222 |
| expr_445 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x10000454, 8), (const, 0xfffffffffffffffb, 8) | — | — |
| stmt_446 | StmtNode | store | 0x452398 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x452398 | 224 |
| expr_449 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x286, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x452398 | 225 |
| expr_451 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x286, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x452398 | 226 |
| expr_453 | ExprNode | (unique, 0x10000454, 8) (register, 0x4048, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x452398 | 227 |
| expr_455 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000045c, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x45239c | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x4523a0 | 229 |
| expr_459 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x4523a0 | 230 |
| expr_461 | ExprNode | None (ram, 0x452350, 1), (unique, 0x31400, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4523a0 | 231 |
| expr_463 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4058, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4523a0 | 232 |
| expr_465 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4060, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4523ac | 233 |
| expr_467 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (const, 0x3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4523ac | 234 |
| expr_469 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4523ac | 235 |
| expr_471 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4) | — | — |
| stmt_472 | StmtNode | call | 0x4523b0 | 236 |
| expr_473 | ExprNode | None (ram, 0x31ccc0, 8), (register, 0x40a0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4523b0 | 237 |
| expr_475 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x293, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4523b0 | 238 |
| expr_477 | ExprNode | (ram, 0xe20868, 4) (ram, 0xe20868, 4), (const, 0x293, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4523b4 | 239 |
| expr_479 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_480 | StmtNode | call | 0x4523c0 | 240 |
| expr_481 | ExprNode | None (ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_482 | StmtNode | assignment | 0x4523c0 | 241 |
| expr_483 | ExprNode | (ram, 0xe20864, 4) (ram, 0xe20864, 4), (const, 0x2a0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4523c0 | 242 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x452198 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x452198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x4521a0 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 3 | 0x4521a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4523d0, 1) |  | (ram, 0x4523d0, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x4521a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 5 | 0x4521a8 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x4521a8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4521ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4521ac | if ((unique, 0x31600, 1)) goto (ram, 0x4523d0, 1) |  | (ram, 0x4523d0, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4521b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x4521b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 11 | 0x4521bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x41800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x41800000, 4) | inferred |
| 12 | 0x4521c0 | (register, 0x5040, 4) = copy((const, 0x3f19999a, 4)) | (register, 0x5040, 4) | (const, 0x3f19999a, 4) | inferred |
| 13 | 0x4521c8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 14 | 0x4521c8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4521cc, 1) |  | (ram, 0x4521cc, 1), (unique, 0x177b00, 1) | inferred |
| 15 | 0x4521c8 | (register, 0x5020, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4) | inferred |
| 16 | 0x4521cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x4521d0 | (register, 0x40a8, 4) = trunc((register, 0x5020, 4)) | (register, 0x40a8, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x4521d4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x4521d8 | if ((register, 0x108, 1)) goto (ram, 0x4521dc, 1) |  | (ram, 0x4521dc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x4521d8 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 21 | 0x4521dc | (register, 0x5020, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 22 | 0x4521e0 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x100003fc, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x100003fc, 4) | inferred |
| 23 | 0x4521e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x4523a8, 1) |  | (ram, 0x4523a8, 1), (unique, 0x2b00, 1) | inferred |
| 24 | 0x4521e0 | (unique, 0x100003fc, 4) = cast((register, 0x40a8, 4)) | (unique, 0x100003fc, 4) | (register, 0x40a8, 4) | inferred |
| 25 | 0x4521e8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 26 | 0x4521e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 27 | 0x4521e8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4521e8 | (unique, 0x1000010f, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4521e8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x4521e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000117, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4521ec | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 32 | 0x4521ec | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 33 | 0x4521ec | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x4521ec | (unique, 0x10000137, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000137, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 35 | 0x4521ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000127, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000127, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4521ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000137, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000137, 8), (const, 0xc, 8) | inferred |
| 37 | 0x4521fc | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 38 | 0x452204 | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 39 | 0x452208 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 40 | 0x45220c | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 41 | 0x452218 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 42 | 0x45221c | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 43 | 0x452228 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 44 | 0x45222c | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x452234 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x452248 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 47 | 0x45224c | (register, 0x40b0, 8) = int_zext((register, 0x40a8, 4)) | (register, 0x40b0, 8) | (register, 0x40a8, 4) | inferred |
| 48 | 0x452250 | (unique, 0x10000290, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc60, 8)) | (unique, 0x10000290, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | inferred |
| 49 | 0x452250 | (unique, 0x23700, 8) = ptradd((unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 50 | 0x452254 | (unique, 0x100002a0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde0, 8)) | (unique, 0x100002a0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | inferred |
| 51 | 0x452254 | (unique, 0x23700, 8) = ptradd((unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002a0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x452258 | (unique, 0x100003ec, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100003ec, 8) | (register, 0x40c8, 8) | inferred |
| 53 | 0x45225c | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x45225c | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x45225c | (register, 0x40c8, 8) = phi((unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (register, 0x40c8, 8) | (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | inferred |
| 56 | 0x45225c | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 57 | 0x45225c | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 58 | 0x452260 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 59 | 0x452264 | (register, 0x5000, 4) = int2float((register, 0x40d8, 4)) | (register, 0x5000, 4) | (register, 0x40d8, 4) | inferred |
| 60 | 0x452264 | (register, 0x40d8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40d8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 61 | 0x452268 | *((unique, 0xef00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 4) | exact |
| 62 | 0x452268 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 63 | 0x452268 | (unique, 0xef00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 64 | 0x452268 | (unique, 0x282500, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 65 | 0x45226c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3ec90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3ec90fdb, 4) | inferred |
| 66 | 0x45226c | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbfc90fdb, 4) | inferred |
| 67 | 0x452274 | *((unique, 0x100003b8, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b8, 8), (const, 0x3f000000, 4) | exact |
| 68 | 0x452274 | (unique, 0x100003b8, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x100003b8, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 69 | 0x452274 | (unique, 0x100003c0, 8) = ptradd((register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x100003c0, 8) | (register, 0x40b8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 70 | 0x452274 | *((unique, 0x100003c0, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x3f000000, 4) | exact |
| 71 | 0x452278 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 72 | 0x452278 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x170, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x170, 4) | inferred |
| 73 | 0x452278 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x170, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x170, 4) | inferred |
| 74 | 0x45227c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 75 | 0x45227c | (register, 0x5180, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x452284 | *((unique, 0xcb00, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5180, 4) | exact |
| 77 | 0x452284 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 78 | 0x452288 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 79 | 0x452288 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x179, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x179, 4) | inferred |
| 80 | 0x452288 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x179, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x179, 4) | inferred |
| 81 | 0x452290 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x50c0, 4) | inferred |
| 82 | 0x452294 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x452294 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x452298 | *((register, 0x40c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4) | exact |
| 85 | 0x45229c | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x4522a4 | (register, 0x5040, 4) = int2float((register, 0x40c8, 4)) | (register, 0x5040, 4) | (register, 0x40c8, 4) | inferred |
| 87 | 0x4522a4 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 88 | 0x4522a8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 89 | 0x4522ac | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x4522b0 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 91 | 0x4522b0 | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 92 | 0x4522b0 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4522b8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3ec90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3ec90fdb, 4) | inferred |
| 94 | 0x4522b8 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbfc90fdb, 4) | inferred |
| 95 | 0x4522c0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 96 | 0x4522c0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1b3, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1b3, 4) | inferred |
| 97 | 0x4522c0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1b3, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1b3, 4) | inferred |
| 98 | 0x4522c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 99 | 0x4522c4 | (register, 0x5180, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5180, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 100 | 0x4522cc | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 101 | 0x4522cc | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 102 | 0x4522d0 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 103 | 0x4522d0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x1bc, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x1bc, 4) | inferred |
| 104 | 0x4522d0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x1bc, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x1bc, 4) | inferred |
| 105 | 0x4522d0 | (unique, 0x100003c8, 4) = copy((ram, 0xe20864, 4)) | (unique, 0x100003c8, 4) | (ram, 0xe20864, 4) | inferred |
| 106 | 0x4522d8 | (register, 0x5020, 4) = float_sub((register, 0x5180, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5180, 4), (register, 0x50c0, 4) | inferred |
| 107 | 0x4522dc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4522dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4522e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x4522e0 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4522e4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x4522ec | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x4522f0 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4522f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x50e0, 4) | inferred |
| 115 | 0x4522fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 116 | 0x452300 | *((unique, 0xef00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4) | exact |
| 117 | 0x452300 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 118 | 0x452300 | (unique, 0xef00, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 119 | 0x452300 | (unique, 0x282500, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 120 | 0x452304 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 121 | 0x452308 | if ((register, 0x108, 1)) goto (ram, 0x45225c, 1) |  | (ram, 0x45225c, 1), (register, 0x108, 1) | inferred |
| 122 | 0x452308 | (unique, 0x100003f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f4, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x452310 | (unique, 0x100000d9, 4) = int_mult((register, 0x40a8, 4), (const, 0x3, 4)) | (unique, 0x100000d9, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 124 | 0x452314 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000400, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000400, 4) | inferred |
| 125 | 0x452314 | if ((unique, 0x2400, 1)) goto (ram, 0x4523ac, 1) |  | (ram, 0x4523ac, 1), (unique, 0x2400, 1) | inferred |
| 126 | 0x452314 | (unique, 0x10000400, 4) = cast((register, 0x40a8, 4)) | (unique, 0x10000400, 4) | (register, 0x40a8, 4) | inferred |
| 127 | 0x45233c | (register, 0x4040, 8) = int_zext((unique, 0x100000d9, 4)) | (register, 0x4040, 8) | (unique, 0x100000d9, 4) | inferred |
| 128 | 0x452340 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 129 | 0x452340 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x18, 8) | inferred |
| 130 | 0x452344 | (unique, 0x100002b8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffde0, 8)) | (unique, 0x100002b8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffde0, 8) | inferred |
| 131 | 0x452344 | (unique, 0x23700, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 132 | 0x452348 | (register, 0x5000, 4) = float_add((ram, 0xe20868, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (ram, 0xe20868, 4), (const, 0x3f800000, 4) | inferred |
| 133 | 0x45234c | (unique, 0x100002c8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc60, 8)) | (unique, 0x100002c8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | inferred |
| 134 | 0x45234c | (unique, 0x23700, 8) = ptradd((unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 135 | 0x45234c | (unique, 0x100003cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003cc, 8) | (unique, 0x23700, 8) | inferred |
| 136 | 0x45234c | (unique, 0x100003dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003dc, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x452350 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 138 | 0x452350 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 139 | 0x452350 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 140 | 0x452350 | (register, 0x4058, 8) = phi((unique, 0x100003cc, 8), (unique, 0x100003d4, 8)) | (register, 0x4058, 8) | (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | inferred |
| 141 | 0x452350 | (register, 0x4060, 8) = phi((unique, 0x100003dc, 8), (unique, 0x100003e4, 8)) | (register, 0x4060, 8) | (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | inferred |
| 142 | 0x452350 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 143 | 0x452350 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 144 | 0x452350 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 145 | 0x452354 | (register, 0x4040, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 146 | 0x452358 | *((unique, 0x100001df, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001df, 8), (unique, 0x49100, 4) | exact |
| 147 | 0x452358 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x256, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x256, 4) | inferred |
| 148 | 0x452358 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x256, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x256, 4) | inferred |
| 149 | 0x452358 | (unique, 0x10000404, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x10000404, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 150 | 0x452358 | (unique, 0x100001df, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x452358 | (unique, 0xcb00, 8) = cast((unique, 0x10000404, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000404, 8) | inferred |
| 152 | 0x45235c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 153 | 0x45235c | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 154 | 0x452360 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 155 | 0x452360 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x25c, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x25c, 4) | inferred |
| 156 | 0x452360 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x25c, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x25c, 4) | inferred |
| 157 | 0x452360 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 158 | 0x452364 | *((unique, 0xcb00, 8)) = (unique, 0x100003c8, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100003c8, 4) | exact |
| 159 | 0x452364 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x25f, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x25f, 4) | inferred |
| 160 | 0x452364 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x25f, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x25f, 4) | inferred |
| 161 | 0x452364 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 162 | 0x452368 | *((unique, 0xcb00, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49300, 4) | exact |
| 163 | 0x452368 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x262, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x262, 4) | inferred |
| 164 | 0x452368 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x262, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x262, 4) | inferred |
| 165 | 0x452368 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 166 | 0x45236c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 167 | 0x45236c | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 168 | 0x452370 | *((unique, 0xcb00, 8)) = (unique, 0x49100, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x49100, 4) | exact |
| 169 | 0x452370 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x268, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x268, 4) | inferred |
| 170 | 0x452370 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x268, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x268, 4) | inferred |
| 171 | 0x452370 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 172 | 0x452374 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 173 | 0x452374 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x452378 | *((register, 0x4048, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x49300, 4) | exact |
| 175 | 0x452378 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x26e, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x26e, 4) | inferred |
| 176 | 0x452378 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x26e, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x26e, 4) | inferred |
| 177 | 0x45237c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000368, 8) | exact |
| 178 | 0x45237c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 179 | 0x45237c | (unique, 0x10000227, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x45237c | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000227, 8), (const, 0x0, 8) | inferred |
| 181 | 0x45237c | (unique, 0x10000330, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 182 | 0x45237c | (unique, 0x10000368, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 183 | 0x45237c | (unique, 0x1000040c, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 4)) | (unique, 0x1000040c, 8) | (unique, 0x10000330, 8), (const, 0x0, 4) | inferred |
| 184 | 0x452380 | *((unique, 0x10000414, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000414, 8), (unique, 0x4a100, 1) | exact |
| 185 | 0x452380 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x274, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x274, 4) | inferred |
| 186 | 0x452380 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x274, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x274, 4) | inferred |
| 187 | 0x452380 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 188 | 0x452380 | (unique, 0x10000414, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000414, 8) | (unique, 0xcb00, 8) | inferred |
| 189 | 0x452384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x452384 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 191 | 0x452384 | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000237, 8), (const, 0x0, 8) | inferred |
| 192 | 0x452384 | (unique, 0x10000338, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 193 | 0x452384 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 194 | 0x452384 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041c, 8), (const, 0x1, 8) | inferred |
| 195 | 0x452384 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x0, 4)) | (unique, 0x1000041c, 8) | (unique, 0x10000370, 8), (const, 0x0, 4) | inferred |
| 196 | 0x452388 | (unique, 0x1000042c, 8) = (unique, 0x10000424, 8) + (const, 0xfffffffffffffff9, 8) | (unique, 0x1000042c, 8) | (unique, 0x10000424, 8), (const, 0xfffffffffffffff9, 8) | exact |
| 197 | 0x452388 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 198 | 0x452388 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x27a, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x27a, 4) | inferred |
| 199 | 0x452388 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x27a, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x27a, 4) | inferred |
| 200 | 0x452388 | (unique, 0x10000424, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000424, 8) | (register, 0x4048, 8) | inferred |
| 201 | 0x452388 | (unique, 0xcb00, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000042c, 8) | inferred |
| 202 | 0x45238c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 203 | 0x45238c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 204 | 0x45238c | (unique, 0x100002f0, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x10000247, 8), (const, 0x0, 8) | inferred |
| 205 | 0x45238c | (unique, 0x10000348, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x45238c | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 207 | 0x45238c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x2, 8) | inferred |
| 208 | 0x45238c | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 4)) | (unique, 0x10000434, 8) | (unique, 0x10000380, 8), (const, 0x0, 4) | inferred |
| 209 | 0x452390 | (unique, 0x10000444, 8) = (unique, 0x1000043c, 8) + (const, 0xfffffffffffffffa, 8) | (unique, 0x10000444, 8) | (unique, 0x1000043c, 8), (const, 0xfffffffffffffffa, 8) | exact |
| 210 | 0x452390 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 211 | 0x452390 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x280, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x280, 4) | inferred |
| 212 | 0x452390 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x280, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x280, 4) | inferred |
| 213 | 0x452390 | (unique, 0x1000043c, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000043c, 8) | (register, 0x4048, 8) | inferred |
| 214 | 0x452390 | (unique, 0xcb00, 8) = cast((unique, 0x10000444, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000444, 8) | inferred |
| 215 | 0x452394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 216 | 0x452394 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 217 | 0x452394 | (unique, 0x10000300, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 218 | 0x452394 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 219 | 0x452394 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 220 | 0x452394 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000044c, 8), (const, 0x3, 8) | inferred |
| 221 | 0x452394 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (unique, 0x10000390, 8), (const, 0x0, 4) | inferred |
| 222 | 0x452398 | (unique, 0x1000045c, 8) = (unique, 0x10000454, 8) + (const, 0xfffffffffffffffb, 8) | (unique, 0x1000045c, 8) | (unique, 0x10000454, 8), (const, 0xfffffffffffffffb, 8) | exact |
| 223 | 0x452398 | *((unique, 0xcb00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1) | exact |
| 224 | 0x452398 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x286, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x286, 4) | inferred |
| 225 | 0x452398 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x286, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x286, 4) | inferred |
| 226 | 0x452398 | (unique, 0x10000454, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000454, 8) | (register, 0x4048, 8) | inferred |
| 227 | 0x452398 | (unique, 0xcb00, 8) = cast((unique, 0x1000045c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000045c, 8) | inferred |
| 228 | 0x45239c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 229 | 0x4523a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 230 | 0x4523a0 | if ((unique, 0x31400, 1)) goto (ram, 0x452350, 1) |  | (ram, 0x452350, 1), (unique, 0x31400, 1) | inferred |
| 231 | 0x4523a0 | (unique, 0x100003d4, 8) = copy((register, 0x4058, 8)) | (unique, 0x100003d4, 8) | (register, 0x4058, 8) | inferred |
| 232 | 0x4523a0 | (unique, 0x100003e4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100003e4, 8) | (register, 0x4060, 8) | inferred |
| 233 | 0x4523ac | (register, 0x40a8, 4) = int_mult((register, 0x40a8, 4), (const, 0x3, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (const, 0x3, 4) | inferred |
| 234 | 0x4523ac | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 235 | 0x4523ac | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 236 | 0x4523b0 | (ram, 0x31ccc0, 8)((register, 0x40a0, 8)) |  | (ram, 0x31ccc0, 8), (register, 0x40a0, 8) | inferred |
| 237 | 0x4523b0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x293, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x293, 4) | inferred |
| 238 | 0x4523b0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x293, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x293, 4) | inferred |
| 239 | 0x4523b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 240 | 0x4523c0 | (ram, 0x31ad10, 8)((const, 0x3, 4), (unique, 0x23700, 8), (register, 0x40a8, 4)) |  | (ram, 0x31ad10, 8), (const, 0x3, 4), (unique, 0x23700, 8), (registe... | inferred |
| 241 | 0x4523c0 | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x2a0, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x2a0, 4) | inferred |
| 242 | 0x4523c0 | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x2a0, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x2a0, 4) | inferred |
| 243 | 0x4523cc | (ram, 0x321f40, 8)((const, 0x1, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1, 4), (const, 0x0, 8) | inferred |
| 244 | 0x4523cc | (ram, 0xe20864, 4) = indirect((ram, 0xe20864, 4), (const, 0x2a4, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (const, 0x2a4, 4) | inferred |
| 245 | 0x4523cc | (ram, 0xe20868, 4) = indirect((ram, 0xe20868, 4), (const, 0x2a4, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (const, 0x2a4, 4) | inferred |
| 246 | 0x4523d0 | (ram, 0xe20864, 4) = phi((ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4), (ram, 0xe20864, 4), (ram, 0xe20864, 4) | inferred |
| 247 | 0x4523d0 | (ram, 0xe20868, 4) = phi((ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4), (ram, 0xe20868, 4), (ram, 0xe20868, 4) | inferred |
| 248 | 0x4523fc | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x4523fc | (ram, 0xe20864, 4) = copy((ram, 0xe20864, 4)) | (ram, 0xe20864, 4) | (ram, 0xe20864, 4) | inferred |
| 250 | 0x4523fc | (ram, 0xe20868, 4) = copy((ram, 0xe20868, 4)) | (ram, 0xe20868, 4) | (ram, 0xe20868, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -964 | local_3c4 | undefined4 | local | 0 | 0 | 0 |
| -956 | local_3bc | undefined4 | local | 0 | 0 | 0 |
| -948 | local_3b4 | undefined4 | local | 0 | 0 | 0 |
| -944 | local_3b0 | undefined4 | local | 0 | 0 | 0 |
| -940 | local_3ac | undefined4 | local | 0 | 0 | 0 |
| -936 | local_3a8 | undefined4 | local | 0 | 0 | 0 |
| -932 | local_3a4 | undefined4 | local | 0 | 0 | 0 |
| -928 | local_3a0 | undefined8 | local | 0 | 0 | 0 |
| -920 | local_398 | undefined4 | local | 0 | 0 | 0 |
| -912 | local_390 | undefined4 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined4 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined4 | local | 0 | 0 | 0 |
| -532 | local_214 | undefined4 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined4 | local | 0 | 0 | 0 |
| -524 | local_20c | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x452164\n0x4521a0"]
    BB1["Block 1\n0x4521a4\n0x4521ac"]
    BB2["Block 2\n0x4521b0\n0x4521c8"]
    BB3["Block 3\n0x4521c8\n0x4521c8"]
    BB4["Block 4\n0x4521cc\n0x4521d8"]
    BB5["Block 5\n0x4521d8\n0x4521d8"]
    BB6["Block 6\n0x4521dc\n0x4521e0"]
    BB7["Block 7\n0x4521e4\n0x452258"]
    BB8["Block 8\n0x45225c\n0x452308"]
    BB9["Block 9\n0x45230c\n0x452314"]
    BB10["Block 10\n0x452318\n0x45234c"]
    BB11["Block 11\n0x452350\n0x4523a0"]
    BB12["Block 12\n0x4523ac\n0x4523cc"]
    BB13["Block 13\n0x4523d0\n0x4523fc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x452164 | 0x4521a0 | 0 | 2 |
| 1 | 0x4521a4 | 0x4521ac | 1 | 2 |
| 2 | 0x4521b0 | 0x4521c8 | 1 | 2 |
| 3 | 0x4521c8 | 0x4521c8 | 1 | 1 |
| 4 | 0x4521cc | 0x4521d8 | 2 | 2 |
| 5 | 0x4521d8 | 0x4521d8 | 1 | 1 |
| 6 | 0x4521dc | 0x4521e0 | 2 | 2 |
| 7 | 0x4521e4 | 0x452258 | 1 | 1 |
| 8 | 0x45225c | 0x452308 | 2 | 2 |
| 9 | 0x45230c | 0x452314 | 1 | 2 |
| 10 | 0x452318 | 0x45234c | 1 | 1 |
| 11 | 0x452350 | 0x4523a0 | 2 | 2 |
| 12 | 0x4523ac | 0x4523cc | 3 | 1 |
| 13 | 0x4523d0 | 0x4523fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x452164\n0x4521a3"]
    BB1["Block 1\n0x4521a4\n0x4521af"]
    BB2["Block 2\n0x4521b0\n0x4521e3"]
    BB3["Block 3\n0x4521e4\n0x45225b"]
    BB4["Block 4\n0x45225c\n0x45230b"]
    BB5["Block 5\n0x45230c\n0x452317"]
    BB6["Block 6\n0x452318\n0x45234f"]
    BB7["Block 7\n0x452350\n0x4523a3"]
    BB8["Block 8\n0x4523a4\n0x4523a7"]
    BB9["Block 9\n0x4523a8\n0x4523ab"]
    BB10["Block 10\n0x4523ac\n0x4523cf"]
    BB11["Block 11\n0x4523d0\n0x4523ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x452164 | 0x4521a3 | 16 |
| 1 | 0x4521a4 | 0x4521af | 3 |
| 2 | 0x4521b0 | 0x4521e3 | 13 |
| 3 | 0x4521e4 | 0x45225b | 30 |
| 4 | 0x45225c | 0x45230b | 44 |
| 5 | 0x45230c | 0x452317 | 3 |
| 6 | 0x452318 | 0x45234f | 14 |
| 7 | 0x452350 | 0x4523a3 | 21 |
| 8 | 0x4523a4 | 0x4523a7 | 1 |
| 9 | 0x4523a8 | 0x4523ab | 1 |
| 10 | 0x4523ac | 0x4523cf | 9 |
| 11 | 0x4523d0 | 0x4523ff | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 6 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHoldEffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100003b8, 8) |
| global_write | addr: (unique, 0x100003c0, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x100001df, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0x10000414, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x31ccc0, 8) |
| call_arg | callee: (ram, 0x31ad10, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Draw["Draw"]
    Draw_caller["Draw"]
    Draw_caller --> Draw
    DrawAll_caller["DrawAll"]
    DrawAll_caller --> Draw
    cosf_callee["cosf"]
    Draw -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Draw -->|"call"| sinf_callee
    cosf_callee["cosf"]
    Draw -->|"call"| cosf_callee
    sinf_callee["sinf"]
    Draw -->|"call"| sinf_callee
    SetRenderState_callee["SetRenderState"]
    Draw -->|"call"| SetRenderState_callee
    RwIm2DRenderPrimitive_BUGFIX_callee["RwIm2DRenderPrimitive_BUGFIX"]
    Draw -->|"call"| RwIm2DRenderPrimitive_BUGFIX_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Draw -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Draw` | `CHoldEffect` | `0x324a10` |
| `DrawAll` | `CHoldEffect` | `0x4524a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x452278` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x452288` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4522c0` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4522d0` | No | Yes | sinf |
| `SetRenderState` | `CSprite2d` | `0x31ccc0` | `0x4523b0` | No | Yes | SetRenderState |
| `RwIm2DRenderPrimitive_BUGFIX` | `—` | `0x31ad10` | `0x4523c0` | No | Yes | RwIm2DRenderPrimitive_BUGFIX |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x4523cc` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9435b8` | — | — | DATA | No | Yes |
| `0x324a1c` | CHoldEffect::Draw | CHoldEffect | COMPUTED_CALL | Yes | Yes |
| `0x86e690` | — | — | INDIRECTION | No | Yes |
| `0x8a6c90` | — | — | DATA | No | Yes |
| `0x4524dc` | CHoldEffect::DrawAll | CHoldEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CHoldEffect::Draw | CHoldEffect | WRITE | Yes | Yes |

## Class Context: `CHoldEffect`

```mermaid
classDiagram
    class CHoldEffect {
        CHoldEffect * m_pPrev
        CHoldEffect * m_pNext
        CSprite2d m_Sprite
        CRect m_RectScreen
        float m_fProgress
        UpdateAll()
        ~CHoldEffect()
        DrawAll()
        Draw()
        CHoldEffect()
    }
    note "No inheritance relations found"
```

