# Function: `RenderLineWithClipping`

> **Qualified Name:** `CLines::RenderLineWithClipping`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2a84` |
| **Signature** | `void RenderLineWithClipping(float StartX, float StartY, float StartZ, float EndX, float EndY, float EndZ, UInt32 Colour1, UInt32 Colour2)` |
| **Return Type** | `void` |
| **Namespace** | `CLines` |
| **Class** | `CLines` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x7d2a84` .. `0x7d2c47` |

## Function Metadata

**Comment:**

Lines.cpp:55
DWARF DIE: 1243012
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d2a84
 * Qualified namespace: CLines
 * Class / struct (namespace): CLines
 * Signature: void RenderLineWithClipping(float StartX, float StartY, float StartZ, float EndX, float EndY, float EndZ, UInt32 Colour1, UInt32 Colour2)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: LittleTest @ 0x31e480 | (global)
 * CALLEE: RwIm3DTransform @ 0x319110 | (global)
 * CALLEE: RwIm3DRenderIndexedPrimitive @ 0x3261c0 | (global)
 * CALLEE: RwIm3DEnd @ 0x31cbe0 | (global)
 * TYPE: uint | uint
 * TYPE: void * | void
 * TYPE: ulong | ulong
 * TYPE: RwIm3DVertex * | RwIm3DVertex
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* Lines.cpp:55
   DWARF DIE: 1243012
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CLines::RenderLineWithClipping
               (float StartX,float StartY,float StartZ,float EndX,float EndY,float EndZ,
               UInt32 Colour1,UInt32 Colour2)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  ulong uVar4;
  RwIm3DVertex *pRVar5;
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
  
                    /* Unresolved local var: float Length@[???]
                       Unresolved local var: Int16 Segment@[???]
                       Unresolved local var: Int32 StartGreen@[???]
                       Unresolved local var: Int32 EndGreen@[???]
                       Unresolved local var: Int32 StartRed@[???]
                       Unresolved local var: Int32 EndRed@[???]
                       Unresolved local var: Int32 StartBlue@[???]
                       Unresolved local var: Int32 StartAlpha@[???]
                       Unresolved local var: Int32 EndAlpha@[???]
                       Unresolved local var: Int32 EndBlue@[???]
                       Unresolved local var: float Interp1@[???]
                       Unresolved local var: Int32 StartRedI@[???]
                       Unresolved local var: float Interp2@[???]
                       Unresolved local var: Int32 StartGreenI@[???]
                       Unresolved local var: float SegmentStartX@[???]
                       Unresolved local var: float SegmentStartY@[???]
                       Unresolved local var: float SegmentStartZ@[???]
                       Unresolved local var: Int32 StartBlueI@[???]
                       Unresolved local var: float SegmentEndX@[???]
                       Unresolved local var: float SegmentEndY@[???]
                       Unresolved local var: float SegmentEndZ@[???]
                       Unresolved local var: Int32 StartAlphaI@[???]
                       Unresolved local var: Int32 EndRedI@[???]
                       Unresolved local var: Int32 EndAlphaI@[???]
                       Unresolved local var: Int32 EndBlueI@[???]
                       Unresolved local var: Int32 EndGreenI@[???]
                       Unresolved local var: Int16 NumSegments@[???] */
  fVar7 = (float)NEON_fminnm(SQRT((StartY - EndY) * (StartY - EndY) +
                                  (StartX - EndX) * (StartX - EndX) +
                                  (StartZ - EndZ) * (StartZ - EndZ)) / 2.5 + 1.0,0x40e00000);
  uVar6 = (uint)fVar7;
  if (0 < (int)uVar6) {
    uVar1 = Colour1 >> 0x10 & 0xff;
    fVar8 = (float)uVar1;
    uVar2 = Colour1 >> 8 & 0xff;
    fVar7 = (float)(Colour1 >> 0x18);
    fVar9 = (float)uVar2;
    fVar10 = (float)(Colour1 & 0xff);
    uVar4 = 0;
    pRVar5 = TempVertexBuffer.m_3d + 1;
    fVar11 = (float)(int)((Colour2 >> 0x18) - (Colour1 >> 0x18));
    fVar12 = (float)(int)((Colour2 >> 0x10 & 0xff) - uVar1);
    fVar13 = (float)(int)((Colour2 >> 8 & 0xff) - uVar2);
    fVar14 = (float)(int)((Colour2 & 0xff) - (Colour1 & 0xff));
    do {
      fVar15 = (float)(int)(short)uVar4 / (float)(int)uVar6;
      uVar4 = uVar4 + 1;
      fVar16 = (float)(int)uVar4 / (float)(int)uVar6;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: RwRGBA tempRGBA@[???] */
                    /* Begin: lexical_block_3
                       Unresolved local var: RwV3d tempV3d@[???] */
      ((VertexBuffer *)(pRVar5 + -1))->m_3d[0].position.x = StartX + fVar15 * (EndX - StartX);
      ((VertexBuffer *)(pRVar5 + -1))->m_3d[0].position.y = StartY + fVar15 * (EndY - StartY);
      ((VertexBuffer *)(pRVar5 + -1))->m_3d[0].position.z = StartZ + fVar15 * (EndZ - StartZ);
                    /* Begin: lexical_block_4
                       Unresolved local var: RwV3d tempV3d@[???] */
      (pRVar5->position).x = StartX + fVar16 * (EndX - StartX);
      (pRVar5->position).y = StartY + fVar16 * (EndY - StartY);
      (pRVar5->position).z = StartZ + fVar16 * (EndZ - StartZ);
      ((VertexBuffer *)(pRVar5 + -1))->m_3d[0].color.super_RwRGBA_Base.field_0 =
           (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
           ((int)(fVar10 + fVar14 * fVar15) << 0x18 |
            ((int)(fVar9 + fVar13 * fVar15) & 0xffU) << 0x10 |
           (int)(fVar7 + fVar11 * fVar15) & 0xffU | ((int)(fVar8 + fVar12 * fVar15) & 0xffU) << 8);
      (pRVar5->color).super_RwRGBA_Base.field_0 =
           (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)
           ((int)(fVar10 + fVar14 * fVar16) << 0x18 |
            ((int)(fVar9 + fVar13 * fVar16) & 0xffU) << 0x10 |
           (int)(fVar7 + fVar11 * fVar16) & 0xffU | ((int)(fVar8 + fVar12 * fVar16) & 0xffU) << 8);
      pRVar5 = pRVar5 + 2;
    } while ((uVar6 & 0xffff) != uVar4);
  }
  LittleTest();
  pvVar3 = RwIm3DTransform(TempVertexBuffer.m_3d,uVar6 << 1,(RwMatrix *)0x0,0);
  if (pvVar3 != (void *)0x0) {
    RwIm3DRenderIndexedPrimitive(rwPRIMTYPELINELIST,LIndices,uVar6 << 1);
    RwIm3DEnd();
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2a90` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1 | `0x7d2a94` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2 | `0x7d2a98` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 3 | `0x7d2a9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 4 | `0x7d2a9c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 5 | `0x7d2aa0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 6 | `0x7d2aa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 7 | `0x7d2aa4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 8 | `0x7d2aac` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 9 | `0x7d2ab0` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x40200000, 4)` | Floating-point division |
| 10 | `0x7d2ab8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 11 | `0x7d2ac0` | **CALLOTHER** | `(unique, 0x100002fa, 4)` | `(const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40e00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 12 | `0x7d2ac0` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| 13 | `0x7d2ac4` | **TRUNC** | `(register, 0x4098, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 14 | `0x7d2acc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100002fe, 4)` | Signed integer less-than (<) |
| 15 | `0x7d2acc` | **CBRANCH** | `` | `(ram, 0x7d2bf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7d2acc` | **CAST** | `(unique, 0x100002fe, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 17 | `0x7d2ad0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7d2ad0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 19 | `0x7d2ad4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7d2ad4` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 21 | `0x7d2ad8` | **INT2FLOAT** | `(register, 0x5200, 4)` | `(unique, 0x81f00, 4)` | P-code operation |
| 22 | `0x7d2adc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer subtraction |
| 23 | `0x7d2ae8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x7d2aec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 25 | `0x7d2af0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7d2af0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 27 | `0x7d2af4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 28 | `0x7d2af8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xff, 4)` | Bitwise AND |
| 29 | `0x7d2afc` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x50c00, 4)` | P-code operation |
| 30 | `0x7d2b00` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | Integer subtraction |
| 31 | `0x7d2b04` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x7d2b04` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0xff, 4)` | Bitwise AND |
| 33 | `0x7d2b08` | **INT2FLOAT** | `(register, 0x5220, 4)` | `(unique, 0x81f00, 4)` | P-code operation |
| 34 | `0x7d2b0c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer subtraction |
| 35 | `0x7d2b10` | **INT2FLOAT** | `(register, 0x5240, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 36 | `0x7d2b14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 37 | `0x7d2b18` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x7d2b1c` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x10000302, 4)` | P-code operation |
| 39 | `0x7d2b1c` | **CAST** | `(unique, 0x10000302, 4)` | `(register, 0x4098, 4)` | Type cast without changing bit representation |
| 40 | `0x7d2b20` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 41 | `0x7d2b24` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 42 | `0x7d2b28` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 43 | `0x7d2b2c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7d2b2c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7d2b2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7d2b30` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x10000306, 4)` | P-code operation |
| 47 | `0x7d2b30` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 48 | `0x7d2b34` | **INT2FLOAT** | `(register, 0x5280, 4)` | `(unique, 0x1000030a, 4)` | P-code operation |
| 49 | `0x7d2b34` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 50 | `0x7d2b38` | **INT2FLOAT** | `(register, 0x52a0, 4)` | `(unique, 0x1000030e, 4)` | P-code operation |
| 51 | `0x7d2b38` | **CAST** | `(unique, 0x1000030e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 52 | `0x7d2b3c` | **INT2FLOAT** | `(register, 0x52c0, 4)` | `(unique, 0x10000312, 4)` | P-code operation |
| 53 | `0x7d2b3c` | **CAST** | `(unique, 0x10000312, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 54 | `0x7d2b40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4098, 4), (const, 0xffff, 4)` | Bitwise AND |
| 55 | `0x7d2b40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x7d2b44` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x7d2b44` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x7d2b44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x7d2b44` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x7d2b48` | **INT2FLOAT** | `(register, 0x52e0, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 61 | `0x7d2b4c` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 62 | `0x7d2b50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 63 | `0x7d2b54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 64 | `0x7d2b54` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x7d2b58` | **INT2FLOAT** | `(register, 0x5300, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 66 | `0x7d2b58` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x7d2b5c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x53e0, 4)` | P-code operation |
| 68 | `0x7d2b60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 69 | `0x7d2b60` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x7d2b64` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x50e0, 4)` | Floating-point division |
| 71 | `0x7d2b68` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x53e0, 4)` | P-code operation |
| 72 | `0x7d2b6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 73 | `0x7d2b6c` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7d2b70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 75 | `0x7d2b70` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 76 | `0x7d2b74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 77 | `0x7d2b74` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 78 | `0x7d2b78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 79 | `0x7d2b78` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x7d2b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 81 | `0x7d2b7c` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 82 | `0x7d2b80` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x53e0, 4)` | P-code operation |
| 83 | `0x7d2b84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 84 | `0x7d2b84` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x7d2b88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 86 | `0x7d2b88` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 87 | `0x7d2b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 88 | `0x7d2b8c` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x7d2b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 90 | `0x7d2b90` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 91 | `0x7d2b94` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 92 | `0x7d2b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 93 | `0x7d2b98` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x7d2b9c` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x53e0, 4)` | P-code operation |
| 95 | `0x7d2ba0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 96 | `0x7d2ba0` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7d2ba4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 98 | `0x7d2ba4` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x7d2ba8` | **TRUNC** | `(register, 0x4090, 4)` | `(register, 0x5300, 4)` | P-code operation |
| 100 | `0x7d2bac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 101 | `0x7d2bb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Bitwise AND |
| 102 | `0x7d2bb4` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x53e0, 4)` | P-code operation |
| 103 | `0x7d2bb8` | **INT_LEFT** | `(unique, 0x10000050, 4)` | `(register, 0x4070, 4), (const, 0x18, 4)` | Left bit shift |
| 104 | `0x7d2bbc` | **INT_LEFT** | `(unique, 0x1000005c, 4)` | `(register, 0x4090, 4), (const, 0x18, 4)` | Left bit shift |
| 105 | `0x7d2bc0` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 106 | `0x7d2bc4` | **INT_LEFT** | `(unique, 0x10000068, 4)` | `(unique, 0x100000cc, 4), (const, 0x10, 4)` | Left bit shift |
| 107 | `0x7d2bc4` | **INT_AND** | `(unique, 0x100000cc, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 108 | `0x7d2bc8` | **INT_LEFT** | `(unique, 0x10000074, 4)` | `(unique, 0x100000e4, 4), (const, 0x10, 4)` | Left bit shift |
| 109 | `0x7d2bc8` | **INT_AND** | `(unique, 0x100000e4, 4)` | `(register, 0x4088, 4), (const, 0xff, 4)` | Bitwise AND |
| 110 | `0x7d2bcc` | **INT_OR** | `(unique, 0x28600, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000068, 4)` | Bitwise OR |
| 111 | `0x7d2bcc` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x10000080, 4)` | Bitwise OR |
| 112 | `0x7d2bcc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 113 | `0x7d2bcc` | **INT_LEFT** | `(unique, 0x10000080, 4)` | `(unique, 0x100000fc, 4), (const, 0x8, 4)` | Left bit shift |
| 114 | `0x7d2bcc` | **INT_AND** | `(unique, 0x100000fc, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 115 | `0x7d2bd0` | **INT_OR** | `(unique, 0x28600, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000074, 4)` | Bitwise OR |
| 116 | `0x7d2bd0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x24300, 4), (unique, 0x1000008c, 4)` | Bitwise OR |
| 117 | `0x7d2bd0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28600, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 118 | `0x7d2bd0` | **INT_LEFT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000104, 4), (const, 0x8, 4)` | Left bit shift |
| 119 | `0x7d2bd0` | **INT_AND** | `(unique, 0x10000104, 4)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Bitwise AND |
| 120 | `0x7d2bd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 121 | `0x7d2bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (register, 0x5320, 4)` | Store value to memory address |
| 122 | `0x7d2bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4)` | Store value to memory address |
| 123 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7d2bd8` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7d2bd8` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7d2bd8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7d2bd8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000316, 8)` | Type cast without changing bit representation |
| 132 | `0x7d2bd8` | **CAST** | `(unique, 0x100001ea, 8)` | `(unique, 0x1000031e, 8)` | Type cast without changing bit representation |
| 133 | `0x7d2bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5360, 4)` | Store value to memory address |
| 134 | `0x7d2bdc` | **PTRADD** | `(unique, 0x10000326, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7d2bdc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7d2bdc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7d2bdc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7d2bdc` | **CAST** | `(unique, 0x10000202, 8)` | `(unique, 0x10000326, 8)` | Type cast without changing bit representation |
| 139 | `0x7d2be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (register, 0x5380, 4)` | Store value to memory address |
| 140 | `0x7d2be0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x53a0, 4)` | Store value to memory address |
| 141 | `0x7d2be0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7d2be0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7d2be0` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7d2be0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7d2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x53c0, 4)` | Store value to memory address |
| 146 | `0x7d2be4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7d2be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7d2be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000336, 4)` | Store value to memory address |
| 149 | `0x7d2be8` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7d2be8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7d2be8` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7d2be8` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7d2be8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7d2be8` | **CAST** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000032e, 8)` | Type cast without changing bit representation |
| 155 | `0x7d2be8` | **CAST** | `(unique, 0x10000336, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 156 | `0x7d2bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x1000033a, 4)` | Store value to memory address |
| 157 | `0x7d2bec` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7d2bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7d2bec` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7d2bec` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x28800, 4)` | Type cast without changing bit representation |
| 161 | `0x7d2bf0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7d2bf4` | **CBRANCH** | `` | `(ram, 0x7d2b44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7d2bf8` | **CALL** | `` | `(ram, 0x31e480, 8)` | Direct function call |
| 164 | `0x7d2c04` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Left bit shift |
| 165 | `0x7d2c14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319110, 8), (unique, 0x1000033e, 8), (unique, 0x4fd00, 4), (c...` | Direct function call |
| 166 | `0x7d2c14` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(const, 0x0, 8), (const, 0xdfe6f8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7d2c14` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x7d2c18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x7d2c18` | **CBRANCH** | `` | `(ram, 0x7d2c3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7d2c2c` | **CALL** | `` | `(ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000016a, 8), (unique...` | Direct function call |
| 171 | `0x7d2c2c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x98eb42, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7d2c38` | **CALL** | `` | `(ram, 0x31cbe0, 8)` | Direct function call |
| 173 | `0x7d2c38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x7d2c44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x81f00, 4) | ? | — | 121 | 147 | 26 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 433 | 434 | 1 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 222 | 647 | 425 |
| uVar4 | (register, 0x4040, 8) | ? | — | 222 | 647 | 425 |
| uVar4 | (register, 0x4040, 8) | ? | — | 156 | 647 | 491 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 656 | 1345 | 689 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 656 | 1364 | 708 |
| pRVar5 | (register, 0x4048, 8) | ? | — | 656 | 1364 | 708 |
| StartX | (register, 0x5000, 4) | ? | — | 21 | 259 | 238 |
| uVar1 | (unique, 0x81f00, 4) | ? | — | 91 | 106 | 15 |
| StartZ | (register, 0x5040, 4) | ? | — | 33 | 263 | 230 |
| fVar10 | (register, 0x5240, 4) | ? | — | 149 | 273 | 124 |
| StartY | (register, 0x5020, 4) | ? | — | 16 | 261 | 245 |
| fVar11 | (register, 0x5260, 4) | ? | — | 184 | 256 | 72 |
| EndY | (register, 0x5080, 4) | ? | — | 16 | 167 | 151 |
| fVar12 | (register, 0x5280, 4) | ? | — | 189 | 266 | 77 |
| EndX | (register, 0x5060, 4) | ? | — | 21 | 162 | 141 |
| fVar13 | (register, 0x52a0, 4) | ? | — | 194 | 270 | 76 |
| Colour1 | (register, 0x4000, 4) | ? | — | 86 | 123 | 37 |
| uVar6 | (register, 0x4098, 4) | ? | — | 71 | 1384 | 1313 |
| EndZ | (register, 0x50a0, 4) | ? | — | 33 | 172 | 139 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 71 | 1382 | 1311 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 127 | 257 | 130 |
| fVar8 | (register, 0x5200, 4) | ? | — | 101 | 267 | 166 |
| Colour2 | (register, 0x4008, 4) | ? | — | 94 | 135 | 41 |
| fVar9 | (register, 0x5220, 4) | ? | — | 142 | 271 | 129 |
| fVar14 | (register, 0x52c0, 4) | ? | — | 199 | 272 | 73 |
| fVar15 | (register, 0x52e0, 4) | ? | — | 214 | 252 | 38 |
| fVar16 | (register, 0x5300, 4) | ? | — | 237 | 272 | 35 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartX | float | 1 |
| StartZ | float | 1 |
| StartY | float | 1 |
| EndY | float | 1 |
| EndX | float | 1 |
| Colour1 | typedef UInt32 dword | 1 |
| EndZ | float | 1 |
| Colour2 | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 8) | 0x7d2b44 | SUBPIECE@0x7d2b44, INT_ADD@0x7d2b50 |
| pRVar5 | (register, 0x4048, 8) | 0x7d2b44 | PTRADD@0x7d2bd8, PTRADD@0x7d2bd8, PTRADD@0x7d2bdc, PTRSUB@0x7d2be0, PTRSUB@0x7d2be0, PT... |

### SSA Def-Use Graph

Nodes: 29 | Edges: 104

## Decompiler AST

Nodes: 357 | Edges: 356

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d2a84 | — |
| block_1 | BlockNode | B1 | 0x7d2ad0 | — |
| block_2 | BlockNode | B2 | 0x7d2b44 | — |
| block_3 | BlockNode | B3 | 0x7d2bf8 | — |
| block_4 | BlockNode | B4 | 0x7d2c3c | — |
| block_5 | BlockNode | B5 | 0x7d2c1c | — |
| stmt_0 | StmtNode | assignment | 0x7d2a90 | 0 |
| expr_1 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d2a94 | 1 |
| expr_3 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7d2a98 | 2 |
| expr_5 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d2a9c | 3 |
| expr_7 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7d2a9c | 4 |
| expr_9 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7d2aa0 | 5 |
| expr_11 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d2aa4 | 6 |
| expr_13 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d2aa4 | 7 |
| expr_15 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d2aac | 8 |
| expr_17 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d2ab0 | 9 |
| expr_19 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x40200000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7d2ab8 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_22 | StmtNode | call | 0x7d2ac0 | 11 |
| expr_23 | ExprNode | (unique, 0x100002fa, 4) (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40... | — | — |
| stmt_24 | StmtNode | assignment | 0x7d2ac0 | 12 |
| expr_25 | ExprNode | (register, 0x50c0, 4) (unique, 0x100002fa, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7d2ac4 | 13 |
| expr_27 | ExprNode | (register, 0x4098, 4) (register, 0x50c0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7d2acc | 14 |
| expr_29 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100002fe, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7d2acc | 15 |
| expr_31 | ExprNode | None (ram, 0x7d2bf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7d2acc | 16 |
| expr_33 | ExprNode | (unique, 0x100002fe, 4) (register, 0x4098, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7d2ad0 | 17 |
| expr_35 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7d2ad0 | 18 |
| expr_37 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7d2ad4 | 19 |
| expr_39 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7d2ad4 | 20 |
| expr_41 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7d2ad8 | 21 |
| expr_43 | ExprNode | (register, 0x5200, 4) (unique, 0x81f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7d2adc | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7d2ae8 | 23 |
| expr_47 | ExprNode | (unique, 0x50c00, 4) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7d2aec | 24 |
| expr_49 | ExprNode | (unique, 0x50c00, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7d2af0 | 25 |
| expr_51 | ExprNode | (unique, 0x81900, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7d2af0 | 26 |
| expr_53 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7d2af4 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7d2af8 | 28 |
| expr_57 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0xff, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7d2afc | 29 |
| expr_59 | ExprNode | (register, 0x50c0, 4) (unique, 0x50c00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7d2b00 | 30 |
| expr_61 | ExprNode | (unique, 0x79a00, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7d2b04 | 31 |
| expr_63 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7d2b04 | 32 |
| expr_65 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0xff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7d2b08 | 33 |
| expr_67 | ExprNode | (register, 0x5220, 4) (unique, 0x81f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7d2b0c | 34 |
| expr_69 | ExprNode | (unique, 0x79a00, 4) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7d2b10 | 35 |
| expr_71 | ExprNode | (register, 0x5240, 4) (unique, 0x24300, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7d2b14 | 36 |
| expr_73 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7d2b18 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7d2b1c | 38 |
| expr_77 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000302, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7d2b1c | 39 |
| expr_79 | ExprNode | (unique, 0x10000302, 4) (register, 0x4098, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7d2b20 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7d2b24 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7d2b28 | 42 |
| expr_85 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7d2b2c | 43 |
| expr_87 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7d2b2c | 44 |
| expr_89 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7d2b2c | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x24, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7d2b30 | 46 |
| expr_93 | ExprNode | (register, 0x5260, 4) (unique, 0x10000306, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7d2b30 | 47 |
| expr_95 | ExprNode | (unique, 0x10000306, 4) (unique, 0x79a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7d2b34 | 48 |
| expr_97 | ExprNode | (register, 0x5280, 4) (unique, 0x1000030a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7d2b34 | 49 |
| expr_99 | ExprNode | (unique, 0x1000030a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7d2b38 | 50 |
| expr_101 | ExprNode | (register, 0x52a0, 4) (unique, 0x1000030e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7d2b38 | 51 |
| expr_103 | ExprNode | (unique, 0x1000030e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7d2b3c | 52 |
| expr_105 | ExprNode | (register, 0x52c0, 4) (unique, 0x10000312, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7d2b3c | 53 |
| expr_107 | ExprNode | (unique, 0x10000312, 4) (unique, 0x79a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7d2b40 | 54 |
| expr_109 | ExprNode | (unique, 0x24300, 4) (register, 0x4098, 4), (const, 0xffff, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7d2b40 | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (unique, 0x24300, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7d2b44 | 56 |
| expr_113 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7d2b44 | 57 |
| expr_115 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7d2b44 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7d2b44 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7d2b48 | 60 |
| expr_121 | ExprNode | (register, 0x52e0, 4) (unique, 0x7cb00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7d2b4c | 61 |
| expr_123 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7d2b50 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7d2b54 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x52e0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7d2b54 | 64 |
| expr_129 | ExprNode | (register, 0x53e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7d2b58 | 65 |
| expr_131 | ExprNode | (register, 0x5300, 4) (register, 0x4040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7d2b58 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7d2b5c | 67 |
| expr_135 | ExprNode | (register, 0x4058, 4) (register, 0x53e0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7d2b60 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7d2b60 | 69 |
| expr_139 | ExprNode | (register, 0x53e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7d2b64 | 70 |
| expr_141 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x50e0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7d2b68 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 4) (register, 0x53e0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7d2b6c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x52e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7d2b6c | 73 |
| expr_147 | ExprNode | (register, 0x53e0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7d2b70 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7d2b70 | 75 |
| expr_151 | ExprNode | (register, 0x5320, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7d2b74 | 76 |
| expr_153 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5080, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7d2b74 | 77 |
| expr_155 | ExprNode | (register, 0x5340, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7d2b78 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7d2b78 | 79 |
| expr_159 | ExprNode | (register, 0x5360, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7d2b7c | 80 |
| expr_161 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7d2b7c | 81 |
| expr_163 | ExprNode | (register, 0x52e0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7d2b80 | 82 |
| expr_165 | ExprNode | (register, 0x4068, 4) (register, 0x53e0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7d2b84 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5260, 4), (register, 0x5300, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7d2b84 | 84 |
| expr_169 | ExprNode | (register, 0x53e0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7d2b88 | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7d2b88 | 86 |
| expr_173 | ExprNode | (register, 0x5380, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7d2b8c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7d2b8c | 88 |
| expr_177 | ExprNode | (register, 0x53a0, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7d2b90 | 89 |
| expr_179 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x50a0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7d2b90 | 90 |
| expr_181 | ExprNode | (register, 0x53c0, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7d2b94 | 91 |
| expr_183 | ExprNode | (register, 0x4070, 4) (register, 0x52e0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7d2b98 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5300, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7d2b98 | 93 |
| expr_187 | ExprNode | (register, 0x52e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7d2b9c | 94 |
| expr_189 | ExprNode | (register, 0x4078, 4) (register, 0x53e0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7d2ba0 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x5300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7d2ba0 | 96 |
| expr_193 | ExprNode | (register, 0x53e0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7d2ba4 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5300, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7d2ba4 | 98 |
| expr_197 | ExprNode | (register, 0x5300, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7d2ba8 | 99 |
| expr_199 | ExprNode | (register, 0x4090, 4) (register, 0x5300, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7d2bac | 100 |
| expr_201 | ExprNode | (unique, 0x24300, 4) (register, 0x4058, 4), (const, 0xff, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7d2bb0 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7d2bb4 | 102 |
| expr_205 | ExprNode | (register, 0x4088, 4) (register, 0x53e0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7d2bb8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000050, 4) (register, 0x4070, 4), (const, 0x18, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7d2bbc | 104 |
| expr_209 | ExprNode | (unique, 0x1000005c, 4) (register, 0x4090, 4), (const, 0x18, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7d2bc0 | 105 |
| expr_211 | ExprNode | (register, 0x4080, 4) (register, 0x52e0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7d2bc4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000068, 4) (unique, 0x100000cc, 4), (const, 0x10, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7d2bc4 | 107 |
| expr_215 | ExprNode | (unique, 0x100000cc, 4) (register, 0x4068, 4), (const, 0xff, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7d2bc8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000074, 4) (unique, 0x100000e4, 4), (const, 0x10, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7d2bc8 | 109 |
| expr_219 | ExprNode | (unique, 0x100000e4, 4) (register, 0x4088, 4), (const, 0xff, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7d2bcc | 110 |
| expr_221 | ExprNode | (unique, 0x28600, 4) (unique, 0x10000050, 4), (unique, 0x10000068, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7d2bcc | 111 |
| expr_223 | ExprNode | (unique, 0x28700, 4) (unique, 0x24300, 4), (unique, 0x10000080, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7d2bcc | 112 |
| expr_225 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7d2bcc | 113 |
| expr_227 | ExprNode | (unique, 0x10000080, 4) (unique, 0x100000fc, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7d2bcc | 114 |
| expr_229 | ExprNode | (unique, 0x100000fc, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7d2bd0 | 115 |
| expr_231 | ExprNode | (unique, 0x28600, 4) (unique, 0x1000005c, 4), (unique, 0x10000074, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7d2bd0 | 116 |
| expr_233 | ExprNode | (unique, 0x28700, 4) (unique, 0x24300, 4), (unique, 0x1000008c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7d2bd0 | 117 |
| expr_235 | ExprNode | (unique, 0x28800, 4) (unique, 0x28600, 4), (unique, 0x28700, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7d2bd0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000008c, 4) (unique, 0x10000104, 4), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7d2bd0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000104, 4) (register, 0x4080, 4), (const, 0xff, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7d2bd4 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | store | 0x7d2bd8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (register, 0x5320, 4) | — | — |
| stmt_244 | StmtNode | store | 0x7d2bd8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7d2bd8 | 123 |
| expr_247 | ExprNode | (unique, 0x100001da, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7d2bd8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000316, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_250 | StmtNode | assignment | 0x7d2bd8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x7d2bd8 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7d2bd8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7d2bd8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7d2bd8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7d2bd8 | 130 |
| expr_261 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7d2bd8 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000316, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7d2bd8 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x1000031e, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7d2bdc | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5360, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7d2bdc | 134 |
| expr_269 | ExprNode | (unique, 0x10000326, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x7d2bdc | 135 |
| expr_271 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7d2bdc | 136 |
| expr_273 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7d2bdc | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000028a, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7d2bdc | 138 |
| expr_277 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000326, 8) | — | — |
| stmt_278 | StmtNode | store | 0x7d2be0 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (register, 0x5380, 4) | — | — |
| stmt_280 | StmtNode | store | 0x7d2be0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x53a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7d2be0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7d2be0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000222, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7d2be0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7d2be0 | 144 |
| expr_289 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | store | 0x7d2be4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x53c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7d2be4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000232, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7d2be4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x7d2be8 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000336, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7d2be8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x7d2be8 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7d2be8 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7d2be8 | 152 |
| expr_305 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7d2be8 | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002ba, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7d2be8 | 154 |
| expr_309 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000032e, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7d2be8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000336, 4) (unique, 0x28800, 4) | — | — |
| stmt_312 | StmtNode | store | 0x7d2bec | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x1000033a, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7d2bec | 157 |
| expr_315 | ExprNode | (unique, 0x1000025a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7d2bec | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7d2bec | 159 |
| expr_319 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7d2bec | 160 |
| expr_321 | ExprNode | (unique, 0x1000033a, 4) (unique, 0x28800, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7d2bf0 | 161 |
| expr_323 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x2, 8), (const, 0x24, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x7d2bf4 | 162 |
| expr_325 | ExprNode | None (ram, 0x7d2b44, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | call | 0x7d2bf8 | 163 |
| expr_327 | ExprNode | None (ram, 0x31e480, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7d2c04 | 164 |
| expr_329 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | call | 0x7d2c14 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 8) (ram, 0x319110, 8), (unique, 0x1000033e, 8), (unique, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x7d2c14 | 166 |
| expr_333 | ExprNode | (unique, 0x10000172, 8) (const, 0x0, 8), (const, 0xdfe6f8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7d2c14 | 167 |
| expr_335 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x10000172, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7d2c18 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x7d2c18 | 169 |
| expr_339 | ExprNode | None (ram, 0x7d2c3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | call | 0x7d2c2c | 170 |
| expr_341 | ExprNode | None (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000016a, 8), (unique, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x7d2c2c | 171 |
| expr_343 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x98eb42, 8) | — | — |
| stmt_344 | StmtNode | call | 0x7d2c38 | 172 |
| expr_345 | ExprNode | None (ram, 0x31cbe0, 8) | — | — |
| stmt_346 | StmtNode | return | 0x7d2c38 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | return | 0x7d2c44 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d2a90 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 1 | 0x7d2a94 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 2 | 0x7d2a98 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 3 | 0x7d2a9c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 4 | 0x7d2a9c | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 5 | 0x7d2aa0 | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 6 | 0x7d2aa4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 7 | 0x7d2aa4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 8 | 0x7d2aac | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 9 | 0x7d2ab0 | (register, 0x50c0, 4) = float_div((register, 0x50c0, 4), (const, 0x40200000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x40200000, 4) | inferred |
| 10 | 0x7d2ab8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (const, 0x3f800000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3f800000, 4) | inferred |
| 11 | 0x7d2ac0 | (unique, 0x100002fa, 4) = (const, 0xa9, 4)((register, 0x50c0, 4), (const, 0x40e00000, 4)) | (unique, 0x100002fa, 4) | (const, 0xa9, 4), (register, 0x50c0, 4), (const, 0x40e00000, 4) | inferred |
| 12 | 0x7d2ac0 | (register, 0x50c0, 4) = cast((unique, 0x100002fa, 4)) | (register, 0x50c0, 4) | (unique, 0x100002fa, 4) | inferred |
| 13 | 0x7d2ac4 | (register, 0x4098, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4098, 4) | (register, 0x50c0, 4) | inferred |
| 14 | 0x7d2acc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100002fe, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100002fe, 4) | inferred |
| 15 | 0x7d2acc | if ((unique, 0x2400, 1)) goto (ram, 0x7d2bf8, 1) |  | (ram, 0x7d2bf8, 1), (unique, 0x2400, 1) | inferred |
| 16 | 0x7d2acc | (unique, 0x100002fe, 4) = cast((register, 0x4098, 4)) | (unique, 0x100002fe, 4) | (register, 0x4098, 4) | inferred |
| 17 | 0x7d2ad0 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 18 | 0x7d2ad0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 19 | 0x7d2ad4 | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 20 | 0x7d2ad4 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 21 | 0x7d2ad8 | (register, 0x5200, 4) = int2float((unique, 0x81f00, 4)) | (register, 0x5200, 4) | (unique, 0x81f00, 4) | inferred |
| 22 | 0x7d2adc | (unique, 0x79a00, 4) = (unique, 0x81f00, 4) - (unique, 0x81f00, 4) | (unique, 0x79a00, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | exact |
| 23 | 0x7d2ae8 | (unique, 0x50c00, 4) = int_right((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 24 | 0x7d2aec | (unique, 0x50c00, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 25 | 0x7d2af0 | (unique, 0x81900, 4) = int_right((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 26 | 0x7d2af0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 27 | 0x7d2af4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 28 | 0x7d2af8 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xff, 4) | inferred |
| 29 | 0x7d2afc | (register, 0x50c0, 4) = int2float((unique, 0x50c00, 4)) | (register, 0x50c0, 4) | (unique, 0x50c00, 4) | inferred |
| 30 | 0x7d2b00 | (unique, 0x79a00, 4) = (unique, 0x50c00, 4) - (unique, 0x50c00, 4) | (unique, 0x79a00, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4) | exact |
| 31 | 0x7d2b04 | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 32 | 0x7d2b04 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0xff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0xff, 4) | inferred |
| 33 | 0x7d2b08 | (register, 0x5220, 4) = int2float((unique, 0x81f00, 4)) | (register, 0x5220, 4) | (unique, 0x81f00, 4) | inferred |
| 34 | 0x7d2b0c | (unique, 0x79a00, 4) = (unique, 0x81f00, 4) - (unique, 0x81f00, 4) | (unique, 0x79a00, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | exact |
| 35 | 0x7d2b10 | (register, 0x5240, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5240, 4) | (unique, 0x24300, 4) | inferred |
| 36 | 0x7d2b14 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 37 | 0x7d2b18 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x7d2b1c | (register, 0x50e0, 4) = int2float((unique, 0x10000302, 4)) | (register, 0x50e0, 4) | (unique, 0x10000302, 4) | inferred |
| 39 | 0x7d2b1c | (unique, 0x10000302, 4) = cast((register, 0x4098, 4)) | (unique, 0x10000302, 4) | (register, 0x4098, 4) | inferred |
| 40 | 0x7d2b20 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x7d2b24 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 42 | 0x7d2b28 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x7d2b2c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 44 | 0x7d2b2c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7d2b2c | (unique, 0x23700, 8) = ptradd((unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (unique, 0x10000182, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 46 | 0x7d2b30 | (register, 0x5260, 4) = int2float((unique, 0x10000306, 4)) | (register, 0x5260, 4) | (unique, 0x10000306, 4) | inferred |
| 47 | 0x7d2b30 | (unique, 0x10000306, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000306, 4) | (unique, 0x79a00, 4) | inferred |
| 48 | 0x7d2b34 | (register, 0x5280, 4) = int2float((unique, 0x1000030a, 4)) | (register, 0x5280, 4) | (unique, 0x1000030a, 4) | inferred |
| 49 | 0x7d2b34 | (unique, 0x1000030a, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000030a, 4) | (unique, 0x79a00, 4) | inferred |
| 50 | 0x7d2b38 | (register, 0x52a0, 4) = int2float((unique, 0x1000030e, 4)) | (register, 0x52a0, 4) | (unique, 0x1000030e, 4) | inferred |
| 51 | 0x7d2b38 | (unique, 0x1000030e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000030e, 4) | (unique, 0x79a00, 4) | inferred |
| 52 | 0x7d2b3c | (register, 0x52c0, 4) = int2float((unique, 0x10000312, 4)) | (register, 0x52c0, 4) | (unique, 0x10000312, 4) | inferred |
| 53 | 0x7d2b3c | (unique, 0x10000312, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000312, 4) | (unique, 0x79a00, 4) | inferred |
| 54 | 0x7d2b40 | (unique, 0x24300, 4) = int_and((register, 0x4098, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4098, 4), (const, 0xffff, 4) | inferred |
| 55 | 0x7d2b40 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 56 | 0x7d2b44 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 57 | 0x7d2b44 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 58 | 0x7d2b44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x7d2b44 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x7d2b48 | (register, 0x52e0, 4) = int2float((unique, 0x7cb00, 4)) | (register, 0x52e0, 4) | (unique, 0x7cb00, 4) | inferred |
| 61 | 0x7d2b4c | (register, 0x52e0, 4) = float_div((register, 0x52e0, 4), (register, 0x50e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 62 | 0x7d2b50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 63 | 0x7d2b54 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 64 | 0x7d2b54 | (register, 0x53e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x7d2b58 | (register, 0x5300, 4) = int2float((register, 0x4040, 4)) | (register, 0x5300, 4) | (register, 0x4040, 4) | inferred |
| 66 | 0x7d2b58 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 67 | 0x7d2b5c | (register, 0x4058, 4) = trunc((register, 0x53e0, 4)) | (register, 0x4058, 4) | (register, 0x53e0, 4) | inferred |
| 68 | 0x7d2b60 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 69 | 0x7d2b60 | (register, 0x53e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x7d2b64 | (register, 0x5300, 4) = float_div((register, 0x5300, 4), (register, 0x50e0, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x50e0, 4) | inferred |
| 71 | 0x7d2b68 | (register, 0x4060, 4) = trunc((register, 0x53e0, 4)) | (register, 0x4060, 4) | (register, 0x53e0, 4) | inferred |
| 72 | 0x7d2b6c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x52e0, 4) | inferred |
| 73 | 0x7d2b6c | (register, 0x53e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7d2b70 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x7d2b70 | (register, 0x5320, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 76 | 0x7d2b74 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5080, 4) | inferred |
| 77 | 0x7d2b74 | (register, 0x5340, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 78 | 0x7d2b78 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x50a0, 4) | inferred |
| 79 | 0x7d2b78 | (register, 0x5360, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x7d2b7c | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 81 | 0x7d2b7c | (register, 0x52e0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 82 | 0x7d2b80 | (register, 0x4068, 4) = trunc((register, 0x53e0, 4)) | (register, 0x4068, 4) | (register, 0x53e0, 4) | inferred |
| 83 | 0x7d2b84 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 84 | 0x7d2b84 | (register, 0x53e0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x7d2b88 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x7d2b88 | (register, 0x5380, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5380, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 87 | 0x7d2b8c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x7d2b8c | (register, 0x53a0, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x53a0, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x7d2b90 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x50a0, 4) | inferred |
| 90 | 0x7d2b90 | (register, 0x53c0, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 91 | 0x7d2b94 | (register, 0x4070, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4070, 4) | (register, 0x52e0, 4) | inferred |
| 92 | 0x7d2b98 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5300, 4) | inferred |
| 93 | 0x7d2b98 | (register, 0x52e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x7d2b9c | (register, 0x4078, 4) = trunc((register, 0x53e0, 4)) | (register, 0x4078, 4) | (register, 0x53e0, 4) | inferred |
| 95 | 0x7d2ba0 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5300, 4) | inferred |
| 96 | 0x7d2ba0 | (register, 0x53e0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7d2ba4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5300, 4) | inferred |
| 98 | 0x7d2ba4 | (register, 0x5300, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x7d2ba8 | (register, 0x4090, 4) = trunc((register, 0x5300, 4)) | (register, 0x4090, 4) | (register, 0x5300, 4) | inferred |
| 100 | 0x7d2bac | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 101 | 0x7d2bb0 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xff, 4) | inferred |
| 102 | 0x7d2bb4 | (register, 0x4088, 4) = trunc((register, 0x53e0, 4)) | (register, 0x4088, 4) | (register, 0x53e0, 4) | inferred |
| 103 | 0x7d2bb8 | (unique, 0x10000050, 4) = int_left((register, 0x4070, 4), (const, 0x18, 4)) | (unique, 0x10000050, 4) | (register, 0x4070, 4), (const, 0x18, 4) | inferred |
| 104 | 0x7d2bbc | (unique, 0x1000005c, 4) = int_left((register, 0x4090, 4), (const, 0x18, 4)) | (unique, 0x1000005c, 4) | (register, 0x4090, 4), (const, 0x18, 4) | inferred |
| 105 | 0x7d2bc0 | (register, 0x4080, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4080, 4) | (register, 0x52e0, 4) | inferred |
| 106 | 0x7d2bc4 | (unique, 0x10000068, 4) = int_left((unique, 0x100000cc, 4), (const, 0x10, 4)) | (unique, 0x10000068, 4) | (unique, 0x100000cc, 4), (const, 0x10, 4) | inferred |
| 107 | 0x7d2bc4 | (unique, 0x100000cc, 4) = int_and((register, 0x4068, 4), (const, 0xff, 4)) | (unique, 0x100000cc, 4) | (register, 0x4068, 4), (const, 0xff, 4) | inferred |
| 108 | 0x7d2bc8 | (unique, 0x10000074, 4) = int_left((unique, 0x100000e4, 4), (const, 0x10, 4)) | (unique, 0x10000074, 4) | (unique, 0x100000e4, 4), (const, 0x10, 4) | inferred |
| 109 | 0x7d2bc8 | (unique, 0x100000e4, 4) = int_and((register, 0x4088, 4), (const, 0xff, 4)) | (unique, 0x100000e4, 4) | (register, 0x4088, 4), (const, 0xff, 4) | inferred |
| 110 | 0x7d2bcc | (unique, 0x28600, 4) = int_or((unique, 0x10000050, 4), (unique, 0x10000068, 4)) | (unique, 0x28600, 4) | (unique, 0x10000050, 4), (unique, 0x10000068, 4) | inferred |
| 111 | 0x7d2bcc | (unique, 0x28700, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000080, 4)) | (unique, 0x28700, 4) | (unique, 0x24300, 4), (unique, 0x10000080, 4) | inferred |
| 112 | 0x7d2bcc | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 113 | 0x7d2bcc | (unique, 0x10000080, 4) = int_left((unique, 0x100000fc, 4), (const, 0x8, 4)) | (unique, 0x10000080, 4) | (unique, 0x100000fc, 4), (const, 0x8, 4) | inferred |
| 114 | 0x7d2bcc | (unique, 0x100000fc, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x100000fc, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 115 | 0x7d2bd0 | (unique, 0x28600, 4) = int_or((unique, 0x1000005c, 4), (unique, 0x10000074, 4)) | (unique, 0x28600, 4) | (unique, 0x1000005c, 4), (unique, 0x10000074, 4) | inferred |
| 116 | 0x7d2bd0 | (unique, 0x28700, 4) = int_or((unique, 0x24300, 4), (unique, 0x1000008c, 4)) | (unique, 0x28700, 4) | (unique, 0x24300, 4), (unique, 0x1000008c, 4) | inferred |
| 117 | 0x7d2bd0 | (unique, 0x28800, 4) = int_or((unique, 0x28600, 4), (unique, 0x28700, 4)) | (unique, 0x28800, 4) | (unique, 0x28600, 4), (unique, 0x28700, 4) | inferred |
| 118 | 0x7d2bd0 | (unique, 0x1000008c, 4) = int_left((unique, 0x10000104, 4), (const, 0x8, 4)) | (unique, 0x1000008c, 4) | (unique, 0x10000104, 4), (const, 0x8, 4) | inferred |
| 119 | 0x7d2bd0 | (unique, 0x10000104, 4) = int_and((register, 0x4080, 4), (const, 0xff, 4)) | (unique, 0x10000104, 4) | (register, 0x4080, 4), (const, 0xff, 4) | inferred |
| 120 | 0x7d2bd4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x7d2bd8 | *((unique, 0x100002d2, 8)) = (register, 0x5320, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (register, 0x5320, 4) | exact |
| 122 | 0x7d2bd8 | *((unique, 0x282500, 8)) = (register, 0x5340, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5340, 4) | exact |
| 123 | 0x7d2bd8 | (unique, 0x100001da, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7d2bd8 | (unique, 0x10000316, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x10000316, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 125 | 0x7d2bd8 | (unique, 0x1000031e, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x1000031e, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 126 | 0x7d2bd8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7d2bd8 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7d2bd8 | (unique, 0x1000027a, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7d2bd8 | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7d2bd8 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 131 | 0x7d2bd8 | (unique, 0xef00, 8) = cast((unique, 0x10000316, 8)) | (unique, 0xef00, 8) | (unique, 0x10000316, 8) | inferred |
| 132 | 0x7d2bd8 | (unique, 0x100001ea, 8) = cast((unique, 0x1000031e, 8)) | (unique, 0x100001ea, 8) | (unique, 0x1000031e, 8) | inferred |
| 133 | 0x7d2bdc | *((unique, 0xcb00, 8)) = (register, 0x5360, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5360, 4) | exact |
| 134 | 0x7d2bdc | (unique, 0x10000326, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x10000326, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 135 | 0x7d2bdc | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7d2bdc | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7d2bdc | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000028a, 8), (const, 0x8, 8) | inferred |
| 138 | 0x7d2bdc | (unique, 0x10000202, 8) = cast((unique, 0x10000326, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000326, 8) | inferred |
| 139 | 0x7d2be0 | *((unique, 0x1000029a, 8)) = (register, 0x5380, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (register, 0x5380, 4) | exact |
| 140 | 0x7d2be0 | *((unique, 0x282500, 8)) = (register, 0x53a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x53a0, 4) | exact |
| 141 | 0x7d2be0 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7d2be0 | (unique, 0x10000222, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7d2be0 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7d2be0 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7d2be4 | *((unique, 0xc000, 8)) = (register, 0x53c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x53c0, 4) | exact |
| 146 | 0x7d2be4 | (unique, 0x10000232, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7d2be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7d2be8 | *((unique, 0x100002ea, 8)) = (unique, 0x10000336, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (unique, 0x10000336, 4) | exact |
| 149 | 0x7d2be8 | (unique, 0x1000032e, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24, 8)) | (unique, 0x1000032e, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x24... | inferred |
| 150 | 0x7d2be8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7d2be8 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7d2be8 | (unique, 0x100002ea, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7d2be8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x18, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002ba, 8), (const, 0x18, 8) | inferred |
| 154 | 0x7d2be8 | (unique, 0x1000024a, 8) = cast((unique, 0x1000032e, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000032e, 8) | inferred |
| 155 | 0x7d2be8 | (unique, 0x10000336, 4) = cast((unique, 0x28800, 4)) | (unique, 0x10000336, 4) | (unique, 0x28800, 4) | inferred |
| 156 | 0x7d2bec | *((unique, 0x100002ca, 8)) = (unique, 0x1000033a, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (unique, 0x1000033a, 4) | exact |
| 157 | 0x7d2bec | (unique, 0x1000025a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x7d2bec | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 159 | 0x7d2bec | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7d2bec | (unique, 0x1000033a, 4) = cast((unique, 0x28800, 4)) | (unique, 0x1000033a, 4) | (unique, 0x28800, 4) | inferred |
| 161 | 0x7d2bf0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x24, 8) | inferred |
| 162 | 0x7d2bf4 | if ((register, 0x108, 1)) goto (ram, 0x7d2b44, 1) |  | (ram, 0x7d2b44, 1), (register, 0x108, 1) | inferred |
| 163 | 0x7d2bf8 | (ram, 0x31e480, 8)() |  | (ram, 0x31e480, 8) | inferred |
| 164 | 0x7d2c04 | (unique, 0x4fd00, 4) = int_left((register, 0x4098, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | inferred |
| 165 | 0x7d2c14 | (register, 0x4000, 8) = (ram, 0x319110, 8)((unique, 0x1000033e, 8), (unique, 0x4fd00, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x319110, 8), (unique, 0x1000033e, 8), (unique, 0x4fd00, 4), ... | inferred |
| 166 | 0x7d2c14 | (unique, 0x10000172, 8) = ptrsub((const, 0x0, 8), (const, 0xdfe6f8, 8)) | (unique, 0x10000172, 8) | (const, 0x0, 8), (const, 0xdfe6f8, 8) | inferred |
| 167 | 0x7d2c14 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 4)) | (unique, 0x1000033e, 8) | (unique, 0x10000172, 8), (const, 0x0, 4) | inferred |
| 168 | 0x7d2c18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x7d2c18 | if ((unique, 0x31600, 1)) goto (ram, 0x7d2c3c, 1) |  | (ram, 0x7d2c3c, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x7d2c2c | (ram, 0x3261c0, 8)((const, 0x1, 4), (unique, 0x1000016a, 8), (unique, 0x4fd00, 4)) |  | (ram, 0x3261c0, 8), (const, 0x1, 4), (unique, 0x1000016a, 8), (uniq... | inferred |
| 171 | 0x7d2c2c | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x98eb42, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x98eb42, 8) | inferred |
| 172 | 0x7d2c38 | (ram, 0x31cbe0, 8)() |  | (ram, 0x31cbe0, 8) | inferred |
| 173 | 0x7d2c38 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x7d2c44 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2a84\n0x7d2acc"]
    BB1["Block 1\n0x7d2ad0\n0x7d2b40"]
    BB2["Block 2\n0x7d2b44\n0x7d2bf4"]
    BB3["Block 3\n0x7d2bf8\n0x7d2c18"]
    BB4["Block 4\n0x7d2c3c\n0x7d2c44"]
    BB5["Block 5\n0x7d2c1c\n0x7d2c38"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2a84 | 0x7d2acc | 0 | 2 |
| 1 | 0x7d2ad0 | 0x7d2b40 | 1 | 1 |
| 2 | 0x7d2b44 | 0x7d2bf4 | 2 | 2 |
| 3 | 0x7d2bf8 | 0x7d2c18 | 2 | 2 |
| 4 | 0x7d2c3c | 0x7d2c44 | 1 | 0 |
| 5 | 0x7d2c1c | 0x7d2c38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2a84\n0x7d2acf"]
    BB1["Block 1\n0x7d2ad0\n0x7d2b43"]
    BB2["Block 2\n0x7d2b44\n0x7d2bf7"]
    BB3["Block 3\n0x7d2bf8\n0x7d2c1b"]
    BB4["Block 4\n0x7d2c1c\n0x7d2c3b"]
    BB5["Block 5\n0x7d2c3c\n0x7d2c47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d2a84 | 0x7d2acf | 19 |
| 1 | 0x7d2ad0 | 0x7d2b43 | 29 |
| 2 | 0x7d2b44 | 0x7d2bf7 | 45 |
| 3 | 0x7d2bf8 | 0x7d2c1b | 9 |
| 4 | 0x7d2c1c | 0x7d2c3b | 8 |
| 5 | 0x7d2c3c | 0x7d2c47 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartX | float |
| parameter | StartZ | float |
| parameter | StartY | float |
| parameter | EndY | float |
| parameter | EndX | float |
| parameter | Colour1 | typedef UInt32 dword |
| parameter | EndZ | float |
| parameter | Colour2 | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100002d2, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ea, 8) |
| global_write | addr: (unique, 0x100002ca, 8) |
| call_arg | callee: (ram, 0x31e480, 8) |
| call_arg | callee: (ram, 0x319110, 8) |
| call_arg | callee: (ram, 0x3261c0, 8) |
| call_arg | callee: (ram, 0x31cbe0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderLineWithClipping["RenderLineWithClipping"]
    None_callee[""]
    RenderLineWithClipping -->|"call"| None_callee
    LittleTest_callee["LittleTest"]
    RenderLineWithClipping -->|"call"| LittleTest_callee
    RwIm3DTransform_callee["RwIm3DTransform"]
    RenderLineWithClipping -->|"call"| RwIm3DTransform_callee
    RwIm3DRenderIndexedPrimitive_callee["RwIm3DRenderIndexedPrimitive"]
    RenderLineWithClipping -->|"call"| RwIm3DRenderIndexedPrimitive_callee
    RwIm3DEnd_callee["RwIm3DEnd"]
    RenderLineWithClipping -->|"call"| RwIm3DEnd_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7d2ac0` | No | No |  |
| `LittleTest` | `—` | `0x31e480` | `0x7d2bf8` | No | Yes | LittleTest |
| `RwIm3DTransform` | `—` | `0x319110` | `0x7d2c14` | No | Yes | RwIm3DTransform |
| `RwIm3DRenderIndexedPrimitive` | `—` | `0x3261c0` | `0x7d2c2c` | No | Yes | RwIm3DRenderIndexedPrimitive |
| `RwIm3DEnd` | `—` | `0x31cbe0` | `0x7d2c38` | No | Yes | RwIm3DEnd |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8865f8` | — | — | INDIRECTION | No | Yes |
| `0x90a7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLines::RenderLineWithClipping | CLines | WRITE | Yes | Yes |

## Class Context: `CLines`

```mermaid
classDiagram
    class CLines {
        undefined ?
        RenderLineNoClipping()
        RenderLineWithClipping()
        ImmediateLine2D()
    }
    note "No inheritance relations found"
```

