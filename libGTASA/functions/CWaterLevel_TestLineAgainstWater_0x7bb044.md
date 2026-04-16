# Function: `TestLineAgainstWater`

> **Qualified Name:** `CWaterLevel::TestLineAgainstWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb044` |
| **Signature** | `bool TestLineAgainstWater(CVector StartCoors, CVector EndCoors, CVector * pPenetrationPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x7bb044` .. `0x7bb313` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1562
DWARF DIE: 11e59dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb044
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool TestLineAgainstWater(CVector StartCoors, CVector EndCoors, CVector * pPenetrationPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: ushort * | ushort
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CVector * | CVector
 */

/* WaterLevel.cpp:1562
   DWARF DIE: 11e59dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CWaterLevel::TestLineAgainstWater
               (CVector StartCoors,CVector EndCoors,CVector *pPenetrationPoint)

{
  bool bVar1;
  ushort uVar2;
  float fVar3;
  long lVar4;
  ulong uVar5;
  ushort *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  fVar16 = EndCoors.super_RwV3d.z;
  fVar15 = EndCoors.super_RwV3d.x;
                    /* Unresolved local var: Int32 BlockMinX@[???]
                       Unresolved local var: Int32 BlockMaxX@[???]
                       Unresolved local var: Int32 BlockMinY@[???]
                       Unresolved local var: Int32 BlockMaxY@[???]
                       Unresolved local var: CVector MinCoors@[???]
                       Unresolved local var: CVector MaxCoors@[???] */
  fVar14 = StartCoors.super_RwV3d.z;
  fVar13 = StartCoors.super_RwV3d.y;
  fVar12 = StartCoors.super_RwV3d.x;
  fVar17 = (float)NEON_fminnm(fVar12,fVar15);
  fVar19 = fVar12;
  if (fVar12 <= fVar15) {
    fVar19 = fVar15;
  }
  iVar7 = (int)(fVar17 / 500.0 + 6.0);
  iVar9 = (int)(fVar19 / 500.0 + 6.0);
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Int32 BlockX@[???] */
  if (iVar7 <= iVar9) {
    fVar17 = (float)NEON_fminnm(fVar14,fVar16);
                    /* Begin: inline float Max(float v1, float v2) */
    fVar19 = fVar14;
    if (fVar14 <= fVar16) {
      fVar19 = fVar16;
    }
    fVar3 = EndCoors.super_RwV3d.y;
                    /* Begin: inline float Min(float v1, float v2) */
    fVar18 = (float)NEON_fminnm(fVar13,fVar3);
                    /* Begin: lexical_block_2_0 - Disjoint
                       Unresolved local var: Int32 BlockY@[???] */
                    /* Begin: inline float Max(float v1, float v2) */
    fVar21 = fVar13;
    if (fVar13 <= fVar3) {
      fVar21 = fVar3;
    }
    fVar20 = ABS(fVar14) / (fVar19 - fVar17);
    fVar12 = fVar12 + fVar20 * (fVar15 - fVar12);
    fVar13 = fVar13 + fVar20 * (fVar3 - fVar13);
    iVar10 = (int)(fVar18 / 500.0 + 6.0);
    iVar11 = (int)(fVar21 / 500.0 + 6.0);
    fVar15 = fVar14 + fVar20 * (fVar16 - fVar14);
    lVar8 = (long)iVar7;
    do {
      lVar4 = (long)iVar10;
      if (iVar10 <= iVar11) {
        do {
          if (((uint)lVar8 < 0xc) && ((uint)lVar4 < 0xc)) {
                    /* Begin: lexical_block_2_0_1 - Disjoint
                       Unresolved local var: Int32 Index@[???]
                       Unresolved local var: UInt16 Value@[???] */
            uVar2 = m_QuadsAndTrianglesInEachBlock[lVar8][lVar4];
            if (uVar2 >> 0xe == 3) {
              puVar6 = m_QuadsAndTrianglesList + ((ulong)uVar2 & 0x3fff);
              do {
                uVar2 = *puVar6 >> 0xe;
                if (uVar2 == 1) {
                    /* Begin: lexical_block_2_0_1_1
                       Unresolved local var: float Diff2@[???]
                       Unresolved local var: float Diff1@[???]
                       Unresolved local var: CWaterQuad * pQ@[???] */
                  if (fVar14 * fVar16 < 0.0) {
                    uVar5 = (ulong)*puVar6 & 0x3fff;
                    (pPenetrationPoint->super_RwV3d).x = fVar12;
                    (pPenetrationPoint->super_RwV3d).y = fVar13;
                    (pPenetrationPoint->super_RwV3d).z = fVar15;
                    if (((((float)(int)m_aVertices[m_aQuads[uVar5].Index1].m_X <= fVar12) &&
                         (fVar12 <= (float)(int)m_aVertices[m_aQuads[uVar5].Index2].m_X)) &&
                        ((float)(int)m_aVertices[m_aQuads[uVar5].Index1].m_Y <= fVar13)) &&
                       (fVar13 <= (float)(int)m_aVertices[m_aQuads[uVar5].Index3].m_Y)) {
                      return true;
                    }
                  }
                }
                else if (uVar2 == 0) goto LAB_007bb2e8;
                puVar6 = puVar6 + 1;
              } while( true );
            }
                    /* Begin: lexical_block_2_0_1_0
                       Unresolved local var: float Diff2@[???]
                       Unresolved local var: float Diff1@[???]
                       Unresolved local var: CWaterQuad * pQ@[???] */
            if ((uVar2 >> 0xe == 1) && (fVar14 * fVar16 < 0.0)) {
              uVar5 = (ulong)uVar2 & 0x3fff;
              (pPenetrationPoint->super_RwV3d).x = fVar12;
              (pPenetrationPoint->super_RwV3d).y = fVar13;
              (pPenetrationPoint->super_RwV3d).z = fVar15;
              if ((((float)(int)m_aVertices[m_aQuads[uVar5].Index1].m_X <= fVar12) &&
                  ((fVar12 <= (float)(int)m_aVertices[m_aQuads[uVar5].Index2].m_X &&
                   ((float)(int)m_aVertices[m_aQuads[uVar5].Index1].m_Y <= fVar13)))) &&
                 (fVar13 <= (float)(int)m_aVertices[m_aQuads[uVar5].Index3].m_Y)) {
                return true;
              }
            }
          }
          else if (fVar17 < 0.0 && 0.0 < fVar19) {
            (pPenetrationPoint->super_RwV3d).x = fVar12;
            (pPenetrationPoint->super_RwV3d).y = fVar13;
            (pPenetrationPoint->super_RwV3d).z = fVar15;
            if (((uint)lVar8 == (int)(fVar12 / 500.0 + 6.0)) &&
               ((uint)lVar4 == (int)(fVar13 / 500.0 + 6.0))) {
              return true;
            }
          }
LAB_007bb2e8:
          bVar1 = lVar4 < iVar11;
          lVar4 = lVar4 + 1;
        } while (bVar1);
      }
      bVar1 = lVar8 < iVar9;
      lVar8 = lVar8 + 1;
    } while (bVar1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb044` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x10, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bb044` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bb044` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bb044` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7bb044` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7bb054` | **CALLOTHER** | `(unique, 0x1000058c, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x7bb054` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| 7 | `0x7bb058` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 8 | `0x7bb058` | **CBRANCH** | `` | `(ram, 0x7bb05c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7bb058` | **COPY** | `(unique, 0x10000574, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 10 | `0x7bb058` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 11 | `0x7bb05c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10000574, 4), (unique, 0x10000578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x7bb060` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 13 | `0x7bb064` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 14 | `0x7bb068` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 15 | `0x7bb06c` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 16 | `0x7bb070` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 17 | `0x7bb074` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5220, 4)` | P-code operation |
| 18 | `0x7bb07c` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x7bb07c` | **CBRANCH** | `` | `(ram, 0x7bb088, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7bb088` | **CALLOTHER** | `(unique, 0x10000590, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 21 | `0x7bb088` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| 22 | `0x7bb08c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 23 | `0x7bb08c` | **CBRANCH** | `` | `(ram, 0x7bb090, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7bb08c` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 25 | `0x7bb08c` | **COPY** | `(unique, 0x10000588, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 26 | `0x7bb090` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(unique, 0x10000584, 4), (unique, 0x10000588, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x7bb090` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (const, 0x0, 4)` | Floating-point less-than |
| 28 | `0x7bb094` | **CALLOTHER** | `(unique, 0x10000594, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x10000010, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x7bb094` | **SUBPIECE** | `(unique, 0x10000010, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 30 | `0x7bb094` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| 31 | `0x7bb098` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 32 | `0x7bb0a4` | **FLOAT_ABS** | `(register, 0x5260, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 33 | `0x7bb0a8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (unique, 0x10000010, 4)` | Floating-point less-than-or-equal |
| 34 | `0x7bb0a8` | **CBRANCH** | `` | `(ram, 0x7bb0ac, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7bb0a8` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 36 | `0x7bb0a8` | **COPY** | `(unique, 0x10000580, 4)` | `(unique, 0x10000010, 4)` | Direct copy/assignment of a value |
| 37 | `0x7bb0ac` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x7bb0ac` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000057c, 4), (unique, 0x10000580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7bb0b0` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x10000010, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 40 | `0x7bb0b4` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5220, 4)` | Floating-point division |
| 41 | `0x7bb0b8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 42 | `0x7bb0bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 43 | `0x7bb0cc` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 44 | `0x7bb0e0` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5240, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 45 | `0x7bb0e4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 46 | `0x7bb0e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 47 | `0x7bb0e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x7bb0ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (unique, 0x10000130, 4)` | Floating-point multiplication |
| 49 | `0x7bb0ec` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 50 | `0x7bb0f4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 51 | `0x7bb0f8` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 52 | `0x7bb0fc` | **FLOAT_DIV** | `(unique, 0x10000134, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 53 | `0x7bb100` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point division |
| 54 | `0x7bb104` | **TRUNC** | `(register, 0x4088, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 55 | `0x7bb10c` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 56 | `0x7bb110` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x40c00000, 4)` | Floating-point addition |
| 57 | `0x7bb114` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x7bb118` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7bb128` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 60 | `0x7bb128` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x7bb130` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7bb134` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7bb138` | **TRUNC** | `(register, 0x4018, 4)` | `(unique, 0x10000138, 4)` | P-code operation |
| 64 | `0x7bb13c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 65 | `0x7bb13c` | **COPY** | `(unique, 0x10000564, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 66 | `0x7bb140` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000564, 8), (unique, 0x1000056c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7bb144` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x4080, 4), (register, 0x4088, 4)` | Signed integer less-than-or-equal (<=) |
| 68 | `0x7bb144` | **CBRANCH** | `` | `(ram, 0x7bb2f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7bb144` | **COPY** | `(unique, 0x1000055c, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 70 | `0x7bb14c` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(unique, 0x10000554, 8), (unique, 0x1000055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7bb14c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x7bb150` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 73 | `0x7bb150` | **CBRANCH** | `` | `(ram, 0x7bb20c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7bb150` | **SUBPIECE** | `(register, 0x4030, 4)` | `(register, 0x4030, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7bb154` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4030, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 76 | `0x7bb158` | **CBRANCH** | `` | `(ram, 0x7bb20c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7bb15c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7bb160` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 79 | `0x7bb160` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 80 | `0x7bb160` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000329, 8), (register, 0x4040, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7bb160` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(unique, 0x10000341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7bb160` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000349, 8), (register, 0x4030, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7bb164` | **INT_RIGHT** | `(unique, 0x10000234, 2)` | `(unique, 0x4a900, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x7bb168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000234, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 85 | `0x7bb16c` | **CBRANCH** | `` | `(ram, 0x7bb22c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x7bb170` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000234, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 87 | `0x7bb174` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7bb178` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 89 | `0x7bb17c` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7bb180` | **INT_AND** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x3fff, 8)` | Bitwise AND |
| 91 | `0x7bb184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004dc, 8), (register, 0x5000, 4)` | Store value to memory address |
| 92 | `0x7bb184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 93 | `0x7bb184` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7bb184` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7bb184` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7bb184` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000361, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7bb188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 98 | `0x7bb188` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7bb188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7bb190` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x100004f4, 8)` | Load value from memory address |
| 101 | `0x7bb190` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7bb190` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000279, 8), (register, 0x4038, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7bb190` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7bb190` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x7bb190` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x7bb198` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x100004fc, 8)` | Load value from memory address |
| 107 | `0x7bb198` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7bb198` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100002c9, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7bb198` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7bb1a0` | **INT2FLOAT** | `(unique, 0x10000140, 4)` | `(unique, 0x1000002c, 4)` | P-code operation |
| 111 | `0x7bb1a0` | **INT_SEXT** | `(unique, 0x1000002c, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x7bb1a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 113 | `0x7bb1a8` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7bb1b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 115 | `0x7bb1b0` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x7bb1b0` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x7bb1b0` | **PTRADD** | `(unique, 0x10000451, 8)` | `(unique, 0x10000289, 8), (register, 0x4038, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x7bb1b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000451, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7bb1b8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 120 | `0x7bb1b8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7bb1b8` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100002d1, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7bb1b8` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7bb1c0` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000040, 4)` | P-code operation |
| 124 | `0x7bb1c0` | **INT_SEXT** | `(unique, 0x10000040, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x7bb1c8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x10000148, 4)` | Floating-point less-than-or-equal |
| 126 | `0x7bb1c8` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7bb1d0` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x7bb1d0` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7bb1d0` | **PTRADD** | `(unique, 0x10000461, 8)` | `(unique, 0x100002e9, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7bb1d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000461, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7bb1d8` | **INT2FLOAT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000054, 4)` | P-code operation |
| 132 | `0x7bb1d8` | **INT_SEXT** | `(unique, 0x10000054, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x7bb1dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000150, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 134 | `0x7bb1e0` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7bb1e8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 136 | `0x7bb1e8` | **INT_SEXT** | `(register, 0x4038, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x7bb1e8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bb1e8` | **PTRADD** | `(unique, 0x10000471, 8)` | `(unique, 0x100002a9, 8), (register, 0x4038, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7bb1e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000471, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7bb1f4` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 141 | `0x7bb1f4` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7bb1f4` | **PTRADD** | `(unique, 0x10000481, 8)` | `(unique, 0x100002f9, 8), (register, 0x4038, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7bb1f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000481, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7bb1fc` | **INT2FLOAT** | `(unique, 0x10000158, 4)` | `(unique, 0x10000068, 4)` | P-code operation |
| 145 | `0x7bb1fc` | **INT_SEXT** | `(unique, 0x10000068, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 146 | `0x7bb204` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (unique, 0x10000158, 4)` | Floating-point less-than-or-equal |
| 147 | `0x7bb204` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7bb20c` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (unique, 0x10000260, 1)` | Conditional branch based on boolean condition |
| 149 | `0x7bb20c` | **FLOAT_LESS** | `(unique, 0x1000023e, 1)` | `(const, 0x0, 4), (register, 0x5260, 4)` | Floating-point less-than |
| 150 | `0x7bb20c` | **BOOL_AND** | `(unique, 0x10000260, 1)` | `(register, 0x100, 1), (unique, 0x1000023e, 1)` | Boolean AND |
| 151 | `0x7bb210` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 152 | `0x7bb214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 153 | `0x7bb214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 154 | `0x7bb214` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7bb214` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7bb214` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100003b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7bb214` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7bb218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 159 | `0x7bb218` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7bb218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7bb21c` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x7bb220` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4030, 4), (register, 0x4020, 4)` | Integer equality comparison (==) |
| 163 | `0x7bb224` | **CBRANCH** | `` | `(ram, 0x7bb2e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7bb22c` | **INT_AND** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x3fff, 8)` | Bitwise AND |
| 165 | `0x7bb230` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(const, 0x0, 8), (const, 0xdbc65c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7bb230` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000331, 8), (register, 0x4038, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7bb234` | **BRANCH** | `` | `(ram, 0x7bb23c, 1)` | Unconditional jump to target address |
| 168 | `0x7bb238` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4038, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7bb23c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4038, 8)` | Load value from memory address |
| 170 | `0x7bb23c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 171 | `0x7bb23c` | **MULTIEQUAL** | `(register, 0x4038, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7bb240` | **INT_RIGHT** | `(unique, 0x10000239, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x7bb244` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000239, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 174 | `0x7bb248` | **CBRANCH** | `` | `(ram, 0x7bb254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x7bb24c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000239, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 176 | `0x7bb24c` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7bb254` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 178 | `0x7bb258` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7bb25c` | **INT_AND** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x3fff, 8)` | Bitwise AND |
| 180 | `0x7bb260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (register, 0x5000, 4)` | Store value to memory address |
| 181 | `0x7bb260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 182 | `0x7bb260` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7bb260` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7bb260` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100003f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7bb260` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100003f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7bb264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 187 | `0x7bb264` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7bb264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000409, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7bb26c` | **LOAD** | `(unique, 0x4c900, 2)` | `(const, 0x1b1, 4), (unique, 0x1000053c, 8)` | Load value from memory address |
| 190 | `0x7bb26c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x7bb26c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000281, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x7bb26c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7bb26c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x7bb26c` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4c900, 2)` | Sign-extend integer to a larger bit-width |
| 195 | `0x7bb274` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x10000544, 8)` | Load value from memory address |
| 196 | `0x7bb274` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7bb274` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100002d9, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7bb274` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7bb27c` | **INT2FLOAT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000007c, 4)` | P-code operation |
| 200 | `0x7bb27c` | **INT_SEXT** | `(unique, 0x1000007c, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x7bb280` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000160, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 202 | `0x7bb284` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 203 | `0x7bb28c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 204 | `0x7bb28c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 205 | `0x7bb28c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7bb28c` | **PTRADD** | `(unique, 0x10000491, 8)` | `(unique, 0x10000299, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7bb28c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000491, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7bb294` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 209 | `0x7bb294` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7bb294` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100002e1, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7bb294` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7bb29c` | **INT2FLOAT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 213 | `0x7bb29c` | **INT_SEXT** | `(unique, 0x10000090, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x7bb2a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (unique, 0x10000168, 4)` | Floating-point less-than-or-equal |
| 215 | `0x7bb2a4` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 216 | `0x7bb2ac` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 217 | `0x7bb2ac` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7bb2ac` | **PTRADD** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000309, 8), (register, 0x40a0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7bb2ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004a1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7bb2b4` | **INT2FLOAT** | `(unique, 0x10000170, 4)` | `(unique, 0x100000a4, 4)` | P-code operation |
| 221 | `0x7bb2b4` | **INT_SEXT** | `(unique, 0x100000a4, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 222 | `0x7bb2b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000170, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 223 | `0x7bb2bc` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7bb2c4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 225 | `0x7bb2c4` | **INT_SEXT** | `(register, 0x4098, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 226 | `0x7bb2c4` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7bb2c4` | **PTRADD** | `(unique, 0x100004b1, 8)` | `(unique, 0x100002b9, 8), (register, 0x4098, 8), (const, 0xa, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7bb2c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7bb2d0` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 230 | `0x7bb2d0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7bb2d0` | **PTRADD** | `(unique, 0x100004c1, 8)` | `(unique, 0x10000319, 8), (register, 0x4098, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x7bb2d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7bb2d8` | **INT2FLOAT** | `(unique, 0x10000178, 4)` | `(unique, 0x100000b8, 4)` | P-code operation |
| 234 | `0x7bb2d8` | **INT_SEXT** | `(unique, 0x100000b8, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x7bb2e0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (unique, 0x10000178, 4)` | Floating-point less-than-or-equal |
| 236 | `0x7bb2e0` | **CBRANCH** | `` | `(ram, 0x7bb238, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 237 | `0x7bb2ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4030, 8), (const, 0x1, 8)` | Integer addition |
| 238 | `0x7bb2f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4030, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 239 | `0x7bb2f0` | **CBRANCH** | `` | `(ram, 0x7bb14c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 240 | `0x7bb2f0` | **COPY** | `(unique, 0x10000554, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 241 | `0x7bb2f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 242 | `0x7bb2fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 243 | `0x7bb2fc` | **CBRANCH** | `` | `(ram, 0x7bb140, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x7bb2fc` | **COPY** | `(unique, 0x1000056c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 245 | `0x7bb310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 246 | `0x7bb310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x7bb310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 248 | `0x7bb310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 249 | `0x7bb310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 250 | `0x7bb310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 251 | `0x7bb310` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 252 | `0x7bb310` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT2FLOAT | P-code operation |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar6 | (unique, 0x23700, 8) | ? | — | 1294 | 1978 | 684 |
| puVar6 | (unique, 0x24100, 8) | ? | — | 1294 | 1977 | 683 |
| puVar6 | (register, 0x4038, 8) | ? | — | 554 | 1978 | 1424 |
| iVar7 | (register, 0x4040, 4) | ? | — | 54 | 237 | 183 |
| lVar8 | (unique, 0x10000564, 8) | ? | — | 1314 | 2039 | 725 |
| lVar8 | (unique, 0x1000056c, 8) | ? | — | 1314 | 2040 | 726 |
| lVar8 | (register, 0x4040, 8) | ? | — | 536 | 1957 | 1421 |
| iVar9 | (register, 0x4048, 4) | ? | — | 56 | 238 | 182 |
| iVar10 | (register, 0x4080, 4) | ? | — | 209 | 265 | 56 |
| iVar11 | (register, 0x4088, 4) | ? | — | 221 | 265 | 44 |
| fVar12 | (register, 0x5000, 4) | ? | — | 199 | 1818 | 1619 |
| fVar12 | (register, 0x5000, 4) | ? | — | 16 | 2041 | 2025 |
| fVar13 | (register, 0x5020, 4) | ? | — | 201 | 1839 | 1638 |
| fVar13 | (register, 0x5020, 4) | ? | — | 110 | 2043 | 1933 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 522 | 523 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 540 | 541 | 1 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 298 | 1858 | 1560 |
| uVar2 | (unique, 0x10000239, 2) | ? | — | 563 | 1862 | 1299 |
| fVar3 | (unique, 0x10000010, 4) | ? | — | 110 | 2044 | 1934 |
| lVar4 | (unique, 0x10000554, 8) | ? | — | 1287 | 2037 | 750 |
| lVar4 | (unique, 0x1000055c, 8) | ? | — | 1287 | 2038 | 751 |
| lVar4 | (register, 0x4030, 8) | ? | — | 518 | 2010 | 1492 |
| uVar5 | (register, 0x4038, 8) | ? | — | 340 | 1995 | 1655 |
| uVar5 | (register, 0x4098, 8) | ? | — | 594 | 2003 | 1409 |
| StartCoors | (VARIABLE, 0x10, 12) | ? | — | 790 | 793 | 3 |
| pPenetrationPoint | (register, 0x4000, 8) | ? | — | 1960 | 1982 | 22 |
| EndCoors | (VARIABLE, 0x0, 12) | ? | — | 794 | 1446 | 652 |
| fVar14 | (register, 0x5040, 4) | ? | — | 84 | 2045 | 1961 |
| fVar15 | (register, 0x5040, 4) | ? | — | 245 | 775 | 530 |
| fVar15 | (register, 0x5060, 4) | ? | — | 16 | 2042 | 2026 |
| fVar16 | (register, 0x50a0, 4) | ? | — | 84 | 2046 | 1962 |
| fVar17 | (register, 0x5200, 4) | ? | — | 34 | 2047 | 2013 |
| fVar17 | (register, 0x5220, 4) | ? | — | 111 | 2048 | 1937 |
| fVar18 | (register, 0x5200, 4) | ? | — | 176 | 2049 | 1873 |
| fVar19 | (unique, 0x10000574, 4) | ? | — | 1673 | 2041 | 368 |
| fVar19 | (unique, 0x10000578, 4) | ? | — | 1673 | 2042 | 369 |
| fVar19 | (unique, 0x10000584, 4) | ? | — | 1703 | 2045 | 342 |
| fVar19 | (unique, 0x10000588, 4) | ? | — | 1703 | 2046 | 343 |
| fVar19 | (register, 0x5220, 4) | ? | — | 39 | 1673 | 1634 |
| fVar19 | (register, 0x5260, 4) | ? | — | 111 | 1865 | 1754 |
| fVar20 | (register, 0x5220, 4) | ? | — | 158 | 244 | 86 |
| fVar21 | (unique, 0x1000057c, 4) | ? | — | 1686 | 2043 | 357 |
| fVar21 | (unique, 0x10000580, 4) | ? | — | 1686 | 2044 | 358 |
| fVar21 | (register, 0x5240, 4) | ? | — | 188 | 1686 | 1498 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPenetrationPoint | CVector * | 1 |
| EndCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x4038, 8) | 0x7bb23c | LOAD@0x7bb23c, PTRADD@0x7bb238 |
| lVar8 | (register, 0x4040, 8) | 0x7bb140 | SUBPIECE@0x7bb14c, PTRADD@0x7bb160, INT_ADD@0x7bb2f8, INT_SLESS@0x7bb2fc |
| lVar4 | (register, 0x4030, 8) | 0x7bb14c | SUBPIECE@0x7bb150, PTRADD@0x7bb160, INT_ADD@0x7bb2ec, INT_SLESS@0x7bb2f0 |
| fVar19 | (register, 0x5220, 4) | 0x7bb05c | FLOAT_DIV@0x7bb064 |
| fVar19 | (register, 0x5260, 4) | 0x7bb090 | FLOAT_SUB@0x7bb098, FLOAT_LESS@0x7bb20c |
| fVar21 | (register, 0x5240, 4) | 0x7bb0ac | FLOAT_DIV@0x7bb0e0 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 158

## Decompiler AST

Nodes: 543 | Edges: 542

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb044 | — |
| block_1 | BlockNode | B1 | 0x7bb058 | — |
| block_2 | BlockNode | B2 | 0x7bb05c | — |
| block_3 | BlockNode | B3 | 0x7bb088 | — |
| block_4 | BlockNode | B4 | 0x7bb08c | — |
| block_5 | BlockNode | B5 | 0x7bb090 | — |
| block_6 | BlockNode | B6 | 0x7bb0a8 | — |
| block_7 | BlockNode | B7 | 0x7bb0ac | — |
| block_8 | BlockNode | B8 | 0x7bb140 | — |
| block_9 | BlockNode | B9 | 0x7bb14c | — |
| block_10 | BlockNode | B10 | 0x7bb154 | — |
| block_11 | BlockNode | B11 | 0x7bb20c | — |
| block_12 | BlockNode | B12 | 0x7bb210 | — |
| block_13 | BlockNode | B13 | 0x7bb220 | — |
| block_14 | BlockNode | B14 | 0x7bb304 | — |
| block_15 | BlockNode | B15 | 0x7bb15c | — |
| block_16 | BlockNode | B16 | 0x7bb22c | — |
| block_17 | BlockNode | B17 | 0x7bb23c | — |
| block_18 | BlockNode | B18 | 0x7bb254 | — |
| block_19 | BlockNode | B19 | 0x7bb25c | — |
| block_20 | BlockNode | B20 | 0x7bb288 | — |
| block_21 | BlockNode | B21 | 0x7bb2a8 | — |
| block_22 | BlockNode | B22 | 0x7bb2c0 | — |
| block_23 | BlockNode | B23 | 0x7bb304 | — |
| block_24 | BlockNode | B24 | 0x7bb24c | — |
| block_25 | BlockNode | B25 | 0x7bb238 | — |
| block_26 | BlockNode | B26 | 0x7bb170 | — |
| block_27 | BlockNode | B27 | 0x7bb178 | — |
| block_28 | BlockNode | B28 | 0x7bb180 | — |
| block_29 | BlockNode | B29 | 0x7bb1ac | — |
| block_30 | BlockNode | B30 | 0x7bb1cc | — |
| block_31 | BlockNode | B31 | 0x7bb1e4 | — |
| block_32 | BlockNode | B32 | 0x7bb304 | — |
| block_33 | BlockNode | B33 | 0x7bb2e8 | — |
| block_34 | BlockNode | B34 | 0x7bb2f4 | — |
| block_35 | BlockNode | B35 | 0x7bb080 | — |
| stmt_0 | StmtNode | assignment | 0x7bb044 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x10, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb044 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb044 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bb044 | 3 |
| expr_7 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bb044 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7bb054 | 5 |
| expr_11 | ExprNode | (unique, 0x1000058c, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb054 | 6 |
| expr_13 | ExprNode | (register, 0x5200, 4) (unique, 0x1000058c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bb058 | 7 |
| expr_15 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7bb058 | 8 |
| expr_17 | ExprNode | None (ram, 0x7bb05c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bb058 | 9 |
| expr_19 | ExprNode | (unique, 0x10000574, 4) (register, 0x5000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bb058 | 10 |
| expr_21 | ExprNode | (unique, 0x10000578, 4) (register, 0x5060, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb05c | 11 |
| expr_23 | ExprNode | (register, 0x5220, 4) (unique, 0x10000574, 4), (unique, 0x10000578, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb060 | 12 |
| expr_25 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb064 | 13 |
| expr_27 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb068 | 14 |
| expr_29 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x40c00000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bb06c | 15 |
| expr_31 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (const, 0x40c00000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bb070 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 4) (register, 0x5200, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb074 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x5220, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bb07c | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7bb07c | 19 |
| expr_39 | ExprNode | None (ram, 0x7bb088, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | call | 0x7bb088 | 20 |
| expr_41 | ExprNode | (unique, 0x10000590, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x7bb088 | 21 |
| expr_43 | ExprNode | (register, 0x5220, 4) (unique, 0x10000590, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb08c | 22 |
| expr_45 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7bb08c | 23 |
| expr_47 | ExprNode | None (ram, 0x7bb090, 1), (unique, 0x177b00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bb08c | 24 |
| expr_49 | ExprNode | (unique, 0x10000584, 4) (register, 0x5040, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bb08c | 25 |
| expr_51 | ExprNode | (unique, 0x10000588, 4) (register, 0x50a0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb090 | 26 |
| expr_53 | ExprNode | (register, 0x5260, 4) (unique, 0x10000584, 4), (unique, 0x10000588, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bb090 | 27 |
| expr_55 | ExprNode | (register, 0x100, 1) (register, 0x5220, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7bb094 | 28 |
| expr_57 | ExprNode | (unique, 0x10000594, 4) (const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x1... | — | — |
| stmt_58 | StmtNode | assignment | 0x7bb094 | 29 |
| expr_59 | ExprNode | (unique, 0x10000010, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bb094 | 30 |
| expr_61 | ExprNode | (register, 0x5200, 4) (unique, 0x10000594, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bb098 | 31 |
| expr_63 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bb0a4 | 32 |
| expr_65 | ExprNode | (register, 0x5260, 4) (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bb0a8 | 33 |
| expr_67 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (unique, 0x10000010, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7bb0a8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7bb0ac, 1), (unique, 0x177b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bb0a8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000057c, 4) (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bb0a8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000580, 4) (unique, 0x10000010, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bb0ac | 37 |
| expr_75 | ExprNode | (register, 0x5280, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bb0ac | 38 |
| expr_77 | ExprNode | (register, 0x5240, 4) (unique, 0x1000057c, 4), (unique, 0x10000580, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bb0b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000130, 4) (unique, 0x10000010, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bb0b4 | 40 |
| expr_81 | ExprNode | (register, 0x5220, 4) (register, 0x5260, 4), (register, 0x5220, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bb0b8 | 41 |
| expr_83 | ExprNode | (register, 0x5260, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bb0bc | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bb0cc | 43 |
| expr_87 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bb0e0 | 44 |
| expr_89 | ExprNode | (register, 0x5200, 4) (register, 0x5240, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bb0e4 | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x40c00000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bb0e8 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5280, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bb0e8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bb0ec | 48 |
| expr_97 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (unique, 0x10000130, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bb0ec | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bb0f4 | 50 |
| expr_101 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x40c00000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bb0f8 | 51 |
| expr_103 | ExprNode | (register, 0x4080, 4) (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bb0fc | 52 |
| expr_105 | ExprNode | (unique, 0x10000134, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bb100 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bb104 | 54 |
| expr_109 | ExprNode | (register, 0x4088, 4) (register, 0x5200, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bb10c | 55 |
| expr_111 | ExprNode | (unique, 0x10000138, 4) (unique, 0x10000134, 4), (const, 0x40c00000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bb110 | 56 |
| expr_113 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (const, 0x40c00000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bb114 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bb118 | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bb128 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5260, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bb128 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bb130 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (register, 0x4080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bb134 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x4088, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bb138 | 63 |
| expr_127 | ExprNode | (register, 0x4018, 4) (unique, 0x10000138, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bb13c | 64 |
| expr_129 | ExprNode | (register, 0x4020, 4) (register, 0x50a0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bb13c | 65 |
| expr_131 | ExprNode | (unique, 0x10000564, 8) (register, 0x4040, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bb140 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (unique, 0x10000564, 8), (unique, 0x1000056c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bb144 | 67 |
| expr_135 | ExprNode | (unique, 0x2800, 1) (register, 0x4080, 4), (register, 0x4088, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7bb144 | 68 |
| expr_137 | ExprNode | None (ram, 0x7bb2f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bb144 | 69 |
| expr_139 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bb14c | 70 |
| expr_141 | ExprNode | (register, 0x4030, 8) (unique, 0x10000554, 8), (unique, 0x1000055c, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bb14c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bb150 | 72 |
| expr_145 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 4), (const, 0xc, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7bb150 | 73 |
| expr_147 | ExprNode | None (ram, 0x7bb20c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bb150 | 74 |
| expr_149 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bb154 | 75 |
| expr_151 | ExprNode | (register, 0x105, 1) (register, 0x4030, 4), (const, 0xc, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7bb158 | 76 |
| expr_153 | ExprNode | None (ram, 0x7bb20c, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bb15c | 77 |
| expr_155 | ExprNode | (unique, 0x10000329, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7bb160 | 78 |
| expr_157 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bb160 | 79 |
| expr_159 | ExprNode | (register, 0x4038, 8) (unique, 0x4a900, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bb160 | 80 |
| expr_161 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000329, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x7bb160 | 81 |
| expr_163 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000341, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bb160 | 82 |
| expr_165 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000349, 8), (register, 0x4030, 8), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x7bb164 | 83 |
| expr_167 | ExprNode | (unique, 0x10000234, 2) (unique, 0x4a900, 2), (const, 0xe, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bb168 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x10000234, 2), (const, 0x3, 2) | — | — |
| stmt_170 | StmtNode | branch | 0x7bb16c | 85 |
| expr_171 | ExprNode | None (ram, 0x7bb22c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bb170 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x10000234, 2), (const, 0x1, 2) | — | — |
| stmt_174 | StmtNode | branch | 0x7bb174 | 87 |
| expr_175 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bb178 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7bb17c | 89 |
| expr_179 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bb180 | 90 |
| expr_181 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x3fff, 8) | — | — |
| stmt_182 | StmtNode | store | 0x7bb184 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004dc, 8), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x7bb184 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bb184 | 93 |
| expr_187 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bb184 | 94 |
| expr_189 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bb184 | 95 |
| expr_191 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000359, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bb184 | 96 |
| expr_193 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000361, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | store | 0x7bb188 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bb188 | 98 |
| expr_197 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bb188 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7bb190 | 100 |
| expr_201 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x100004f4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bb190 | 101 |
| expr_203 | ExprNode | (unique, 0x10000279, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bb190 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000279, 8), (register, 0x4038, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x7bb190 | 103 |
| expr_207 | ExprNode | (unique, 0x100004f4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bb190 | 104 |
| expr_209 | ExprNode | (register, 0x4098, 8) (unique, 0x4c900, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bb190 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (unique, 0x4c900, 2) | — | — |
| stmt_212 | StmtNode | load | 0x7bb198 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x100004fc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bb198 | 107 |
| expr_215 | ExprNode | (unique, 0x100002c9, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bb198 | 108 |
| expr_217 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100002c9, 8), (register, 0x4098, 8), (const,... | — | — |
| stmt_218 | StmtNode | assignment | 0x7bb198 | 109 |
| expr_219 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bb1a0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000140, 4) (unique, 0x1000002c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bb1a0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000002c, 4) (register, 0x5080, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bb1a4 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (unique, 0x10000140, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x7bb1a8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x7bb1b0 | 114 |
| expr_229 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bb1b0 | 115 |
| expr_231 | ExprNode | (register, 0x40a0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bb1b0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000289, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bb1b0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000289, 8), (register, 0x4038, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x7bb1b0 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000451, 8), (const, 0x2, 8) | — | — |
| stmt_238 | StmtNode | load | 0x7bb1b8 | 119 |
| expr_239 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x10000504, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bb1b8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002d1, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bb1b8 | 121 |
| expr_243 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100002d1, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_244 | StmtNode | assignment | 0x7bb1b8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000504, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bb1c0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bb1c0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000040, 4) (register, 0x5080, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bb1c8 | 125 |
| expr_251 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x10000148, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x7bb1c8 | 126 |
| expr_253 | ExprNode | None (ram, 0x7bb2e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_254 | StmtNode | load | 0x7bb1d0 | 127 |
| expr_255 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bb1d0 | 128 |
| expr_257 | ExprNode | (unique, 0x100002e9, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bb1d0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100002e9, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x7bb1d0 | 130 |
| expr_261 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000461, 8), (const, 0x2, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bb1d8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000150, 4) (unique, 0x10000054, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bb1d8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000054, 4) (register, 0x5080, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bb1dc | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (unique, 0x10000150, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7bb1e0 | 134 |
| expr_269 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x7bb1e8 | 135 |
| expr_271 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7bb1e8 | 136 |
| expr_273 | ExprNode | (register, 0x4038, 8) (unique, 0x4c100, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bb1e8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002a9, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bb1e8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000471, 8) (unique, 0x100002a9, 8), (register, 0x4038, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x7bb1e8 | 139 |
| expr_279 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000471, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x7bb1f4 | 140 |
| expr_281 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bb1f4 | 141 |
| expr_283 | ExprNode | (unique, 0x100002f9, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7bb1f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000481, 8) (unique, 0x100002f9, 8), (register, 0x4038, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x7bb1f4 | 143 |
| expr_287 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000481, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bb1fc | 144 |
| expr_289 | ExprNode | (unique, 0x10000158, 4) (unique, 0x10000068, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bb1fc | 145 |
| expr_291 | ExprNode | (unique, 0x10000068, 4) (register, 0x5080, 2) | — | — |
| stmt_292 | StmtNode | assignment | 0x7bb204 | 146 |
| expr_293 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (unique, 0x10000158, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x7bb204 | 147 |
| expr_295 | ExprNode | None (ram, 0x7bb2e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x7bb20c | 148 |
| expr_297 | ExprNode | None (ram, 0x7bb2e8, 1), (unique, 0x10000260, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x7bb20c | 149 |
| expr_299 | ExprNode | (unique, 0x1000023e, 1) (const, 0x0, 4), (register, 0x5260, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7bb20c | 150 |
| expr_301 | ExprNode | (unique, 0x10000260, 1) (register, 0x100, 1), (unique, 0x1000023e, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bb210 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4018, 4) | — | — |
| stmt_304 | StmtNode | store | 0x7bb214 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050c, 8), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | store | 0x7bb214 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7bb214 | 154 |
| expr_309 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bb214 | 155 |
| expr_311 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bb214 | 156 |
| expr_313 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x100003b9, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7bb214 | 157 |
| expr_315 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003c1, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | store | 0x7bb218 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bb218 | 159 |
| expr_319 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7bb218 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d1, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x7bb21c | 161 |
| expr_323 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bb220 | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4030, 4), (register, 0x4020, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7bb224 | 163 |
| expr_327 | ExprNode | None (ram, 0x7bb2e8, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7bb22c | 164 |
| expr_329 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x3fff, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bb230 | 165 |
| expr_331 | ExprNode | (unique, 0x10000331, 8) (const, 0x0, 8), (const, 0xdbc65c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bb230 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000331, 8), (register, 0x4038, 8), (const, ... | — | — |
| stmt_334 | StmtNode | branch | 0x7bb234 | 167 |
| expr_335 | ExprNode | None (ram, 0x7bb23c, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bb238 | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (register, 0x4038, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7bb23c | 169 |
| expr_339 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4038, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bb23c | 170 |
| expr_341 | ExprNode | (register, 0x4098, 8) (unique, 0x4a500, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bb23c | 171 |
| expr_343 | ExprNode | (register, 0x4038, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7bb240 | 172 |
| expr_345 | ExprNode | (unique, 0x10000239, 2) (unique, 0x4a500, 2), (const, 0xe, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bb244 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x10000239, 2), (const, 0x1, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x7bb248 | 174 |
| expr_349 | ExprNode | None (ram, 0x7bb254, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bb24c | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000239, 2), (const, 0x0, 2) | — | — |
| stmt_352 | StmtNode | branch | 0x7bb24c | 176 |
| expr_353 | ExprNode | None (ram, 0x7bb238, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x7bb254 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7bb258 | 178 |
| expr_357 | ExprNode | None (ram, 0x7bb238, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bb25c | 179 |
| expr_359 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (const, 0x3fff, 8) | — | — |
| stmt_360 | StmtNode | store | 0x7bb260 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000524, 8), (register, 0x5000, 4) | — | — |
| stmt_362 | StmtNode | store | 0x7bb260 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7bb260 | 182 |
| expr_365 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bb260 | 183 |
| expr_367 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7bb260 | 184 |
| expr_369 | ExprNode | (unique, 0x10000524, 8) (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bb260 | 185 |
| expr_371 | ExprNode | (unique, 0x282500, 8) (unique, 0x100003f9, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7bb264 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bb264 | 187 |
| expr_375 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bb264 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000409, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | load | 0x7bb26c | 189 |
| expr_379 | ExprNode | (unique, 0x4c900, 2) (const, 0x1b1, 4), (unique, 0x1000053c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bb26c | 190 |
| expr_381 | ExprNode | (unique, 0x10000281, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7bb26c | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000281, 8), (register, 0x4098, 8), (const, 0... | — | — |
| stmt_384 | StmtNode | assignment | 0x7bb26c | 192 |
| expr_385 | ExprNode | (unique, 0x1000053c, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7bb26c | 193 |
| expr_387 | ExprNode | (register, 0x40a0, 8) (unique, 0x4c900, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bb26c | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 8) (unique, 0x4c900, 2) | — | — |
| stmt_390 | StmtNode | load | 0x7bb274 | 195 |
| expr_391 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x10000544, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7bb274 | 196 |
| expr_393 | ExprNode | (unique, 0x100002d9, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bb274 | 197 |
| expr_395 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100002d9, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x7bb274 | 198 |
| expr_397 | ExprNode | (unique, 0x10000544, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bb27c | 199 |
| expr_399 | ExprNode | (unique, 0x10000160, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7bb27c | 200 |
| expr_401 | ExprNode | (unique, 0x1000007c, 4) (register, 0x5080, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bb280 | 201 |
| expr_403 | ExprNode | (register, 0x100, 1) (unique, 0x10000160, 4), (register, 0x5000, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x7bb284 | 202 |
| expr_405 | ExprNode | None (ram, 0x7bb238, 1), (register, 0x100, 1) | — | — |
| stmt_406 | StmtNode | load | 0x7bb28c | 203 |
| expr_407 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7bb28c | 204 |
| expr_409 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bb28c | 205 |
| expr_411 | ExprNode | (unique, 0x10000299, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bb28c | 206 |
| expr_413 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000299, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_414 | StmtNode | assignment | 0x7bb28c | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000491, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7bb294 | 208 |
| expr_417 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0x1000054c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bb294 | 209 |
| expr_419 | ExprNode | (unique, 0x100002e1, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bb294 | 210 |
| expr_421 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100002e1, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_422 | StmtNode | assignment | 0x7bb294 | 211 |
| expr_423 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bb29c | 212 |
| expr_425 | ExprNode | (unique, 0x10000168, 4) (unique, 0x10000090, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bb29c | 213 |
| expr_427 | ExprNode | (unique, 0x10000090, 4) (register, 0x5080, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x7bb2a4 | 214 |
| expr_429 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (unique, 0x10000168, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x7bb2a4 | 215 |
| expr_431 | ExprNode | None (ram, 0x7bb238, 1), (unique, 0x2800, 1) | — | — |
| stmt_432 | StmtNode | load | 0x7bb2ac | 216 |
| expr_433 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bb2ac | 217 |
| expr_435 | ExprNode | (unique, 0x10000309, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bb2ac | 218 |
| expr_437 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000309, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_438 | StmtNode | assignment | 0x7bb2ac | 219 |
| expr_439 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004a1, 8), (const, 0x2, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bb2b4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000170, 4) (unique, 0x100000a4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bb2b4 | 221 |
| expr_443 | ExprNode | (unique, 0x100000a4, 4) (register, 0x5080, 2) | — | — |
| stmt_444 | StmtNode | assignment | 0x7bb2b8 | 222 |
| expr_445 | ExprNode | (register, 0x100, 1) (unique, 0x10000170, 4), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x7bb2bc | 223 |
| expr_447 | ExprNode | None (ram, 0x7bb238, 1), (register, 0x100, 1) | — | — |
| stmt_448 | StmtNode | load | 0x7bb2c4 | 224 |
| expr_449 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7bb2c4 | 225 |
| expr_451 | ExprNode | (register, 0x4098, 8) (unique, 0x4c100, 2) | — | — |
| stmt_452 | StmtNode | assignment | 0x7bb2c4 | 226 |
| expr_453 | ExprNode | (unique, 0x100002b9, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bb2c4 | 227 |
| expr_455 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100002b9, 8), (register, 0x4098, 8), (cons... | — | — |
| stmt_456 | StmtNode | assignment | 0x7bb2c4 | 228 |
| expr_457 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004b1, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7bb2d0 | 229 |
| expr_459 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7bb2d0 | 230 |
| expr_461 | ExprNode | (unique, 0x10000319, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7bb2d0 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb044 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x10, 12), (const, 0x8, 4) | inferred |
| 1 | 0x7bb044 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 2 | 0x7bb044 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 3 | 0x7bb044 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x7bb044 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x7bb054 | (unique, 0x1000058c, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x1000058c, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 6 | 0x7bb054 | (register, 0x5200, 4) = cast((unique, 0x1000058c, 4)) | (register, 0x5200, 4) | (unique, 0x1000058c, 4) | inferred |
| 7 | 0x7bb058 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 8 | 0x7bb058 | if ((unique, 0x177b00, 1)) goto (ram, 0x7bb05c, 1) |  | (ram, 0x7bb05c, 1), (unique, 0x177b00, 1) | inferred |
| 9 | 0x7bb058 | (unique, 0x10000574, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000574, 4) | (register, 0x5000, 4) | inferred |
| 10 | 0x7bb058 | (unique, 0x10000578, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000578, 4) | (register, 0x5060, 4) | inferred |
| 11 | 0x7bb05c | (register, 0x5220, 4) = phi((unique, 0x10000574, 4), (unique, 0x10000578, 4)) | (register, 0x5220, 4) | (unique, 0x10000574, 4), (unique, 0x10000578, 4) | inferred |
| 12 | 0x7bb060 | (register, 0x5200, 4) = float_div((register, 0x5200, 4), (const, 0x43fa0000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x43fa0000, 4) | inferred |
| 13 | 0x7bb064 | (register, 0x5220, 4) = float_div((register, 0x5220, 4), (const, 0x43fa0000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x43fa0000, 4) | inferred |
| 14 | 0x7bb068 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x40c00000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x40c00000, 4) | inferred |
| 15 | 0x7bb06c | (register, 0x5220, 4) = float_add((register, 0x5220, 4), (const, 0x40c00000, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (const, 0x40c00000, 4) | inferred |
| 16 | 0x7bb070 | (register, 0x4040, 4) = trunc((register, 0x5200, 4)) | (register, 0x4040, 4) | (register, 0x5200, 4) | inferred |
| 17 | 0x7bb074 | (register, 0x4048, 4) = trunc((register, 0x5220, 4)) | (register, 0x4048, 4) | (register, 0x5220, 4) | inferred |
| 18 | 0x7bb07c | (unique, 0x2b00, 1) = int_slessequal((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x2b00, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 19 | 0x7bb07c | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb088, 1) |  | (ram, 0x7bb088, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x7bb088 | (unique, 0x10000590, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x10000590, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 21 | 0x7bb088 | (register, 0x5220, 4) = cast((unique, 0x10000590, 4)) | (register, 0x5220, 4) | (unique, 0x10000590, 4) | inferred |
| 22 | 0x7bb08c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 23 | 0x7bb08c | if ((unique, 0x177b00, 1)) goto (ram, 0x7bb090, 1) |  | (ram, 0x7bb090, 1), (unique, 0x177b00, 1) | inferred |
| 24 | 0x7bb08c | (unique, 0x10000584, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000584, 4) | (register, 0x5040, 4) | inferred |
| 25 | 0x7bb08c | (unique, 0x10000588, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000588, 4) | (register, 0x50a0, 4) | inferred |
| 26 | 0x7bb090 | (register, 0x5260, 4) = phi((unique, 0x10000584, 4), (unique, 0x10000588, 4)) | (register, 0x5260, 4) | (unique, 0x10000584, 4), (unique, 0x10000588, 4) | inferred |
| 27 | 0x7bb090 | (register, 0x100, 1) = float_less((register, 0x5220, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7bb094 | (unique, 0x10000594, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (unique, 0x10000010, 4)) | (unique, 0x10000594, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (unique, 0x10000010, 4) | inferred |
| 29 | 0x7bb094 | (unique, 0x10000010, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x10000010, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 30 | 0x7bb094 | (register, 0x5200, 4) = cast((unique, 0x10000594, 4)) | (register, 0x5200, 4) | (unique, 0x10000594, 4) | inferred |
| 31 | 0x7bb098 | (register, 0x5220, 4) = float_sub((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 32 | 0x7bb0a4 | (register, 0x5260, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x5040, 4) | inferred |
| 33 | 0x7bb0a8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000010, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (unique, 0x10000010, 4) | inferred |
| 34 | 0x7bb0a8 | if ((unique, 0x177b00, 1)) goto (ram, 0x7bb0ac, 1) |  | (ram, 0x7bb0ac, 1), (unique, 0x177b00, 1) | inferred |
| 35 | 0x7bb0a8 | (unique, 0x1000057c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000057c, 4) | (register, 0x5020, 4) | inferred |
| 36 | 0x7bb0a8 | (unique, 0x10000580, 4) = copy((unique, 0x10000010, 4)) | (unique, 0x10000580, 4) | (unique, 0x10000010, 4) | inferred |
| 37 | 0x7bb0ac | (register, 0x5280, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5280, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x7bb0ac | (register, 0x5240, 4) = phi((unique, 0x1000057c, 4), (unique, 0x10000580, 4)) | (register, 0x5240, 4) | (unique, 0x1000057c, 4), (unique, 0x10000580, 4) | inferred |
| 39 | 0x7bb0b0 | (unique, 0x10000130, 4) = float_sub((unique, 0x10000010, 4), (register, 0x5020, 4)) | (unique, 0x10000130, 4) | (unique, 0x10000010, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x7bb0b4 | (register, 0x5220, 4) = float_div((register, 0x5260, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5260, 4), (register, 0x5220, 4) | inferred |
| 41 | 0x7bb0b8 | (register, 0x5260, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5260, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 42 | 0x7bb0bc | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x7bb0cc | (register, 0x50a0, 4) = float_div((register, 0x5200, 4), (const, 0x43fa0000, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (const, 0x43fa0000, 4) | inferred |
| 44 | 0x7bb0e0 | (register, 0x5200, 4) = float_div((register, 0x5240, 4), (const, 0x43fa0000, 4)) | (register, 0x5200, 4) | (register, 0x5240, 4), (const, 0x43fa0000, 4) | inferred |
| 45 | 0x7bb0e4 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x40c00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x40c00000, 4) | inferred |
| 46 | 0x7bb0e8 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5280, 4) | inferred |
| 47 | 0x7bb0e8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x7bb0ec | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (unique, 0x10000130, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (unique, 0x10000130, 4) | inferred |
| 49 | 0x7bb0ec | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 50 | 0x7bb0f4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (const, 0x40c00000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x40c00000, 4) | inferred |
| 51 | 0x7bb0f8 | (register, 0x4080, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4080, 4) | (register, 0x50a0, 4) | inferred |
| 52 | 0x7bb0fc | (unique, 0x10000134, 4) = float_div((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x10000134, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 53 | 0x7bb100 | (register, 0x50a0, 4) = float_div((register, 0x5020, 4), (const, 0x43fa0000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x43fa0000, 4) | inferred |
| 54 | 0x7bb104 | (register, 0x4088, 4) = trunc((register, 0x5200, 4)) | (register, 0x4088, 4) | (register, 0x5200, 4) | inferred |
| 55 | 0x7bb10c | (unique, 0x10000138, 4) = float_add((unique, 0x10000134, 4), (const, 0x40c00000, 4)) | (unique, 0x10000138, 4) | (unique, 0x10000134, 4), (const, 0x40c00000, 4) | inferred |
| 56 | 0x7bb110 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (const, 0x40c00000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x40c00000, 4) | inferred |
| 57 | 0x7bb114 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 58 | 0x7bb118 | (register, 0x4048, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x4048, 4) | inferred |
| 59 | 0x7bb128 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5260, 4) | inferred |
| 60 | 0x7bb128 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x7bb130 | (register, 0x4008, 8) = int_sext((register, 0x4080, 4)) | (register, 0x4008, 8) | (register, 0x4080, 4) | inferred |
| 62 | 0x7bb134 | (register, 0x4010, 8) = int_sext((register, 0x4088, 4)) | (register, 0x4010, 8) | (register, 0x4088, 4) | inferred |
| 63 | 0x7bb138 | (register, 0x4018, 4) = trunc((unique, 0x10000138, 4)) | (register, 0x4018, 4) | (unique, 0x10000138, 4) | inferred |
| 64 | 0x7bb13c | (register, 0x4020, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4020, 4) | (register, 0x50a0, 4) | inferred |
| 65 | 0x7bb13c | (unique, 0x10000564, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000564, 8) | (register, 0x4040, 8) | inferred |
| 66 | 0x7bb140 | (register, 0x4040, 8) = phi((unique, 0x10000564, 8), (unique, 0x1000056c, 8)) | (register, 0x4040, 8) | (unique, 0x10000564, 8), (unique, 0x1000056c, 8) | inferred |
| 67 | 0x7bb144 | (unique, 0x2800, 1) = int_slessequal((register, 0x4080, 4), (register, 0x4088, 4)) | (unique, 0x2800, 1) | (register, 0x4080, 4), (register, 0x4088, 4) | inferred |
| 68 | 0x7bb144 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb2f4, 1) |  | (ram, 0x7bb2f4, 1), (unique, 0x2800, 1) | inferred |
| 69 | 0x7bb144 | (unique, 0x1000055c, 8) = copy((register, 0x4008, 8)) | (unique, 0x1000055c, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x7bb14c | (register, 0x4030, 8) = phi((unique, 0x10000554, 8), (unique, 0x1000055c, 8)) | (register, 0x4030, 8) | (unique, 0x10000554, 8), (unique, 0x1000055c, 8) | inferred |
| 71 | 0x7bb14c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7bb150 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (register, 0x4040, 4), (const, 0xc, 4) | inferred |
| 73 | 0x7bb150 | if ((unique, 0x1d00, 1)) goto (ram, 0x7bb20c, 1) |  | (ram, 0x7bb20c, 1), (unique, 0x1d00, 1) | inferred |
| 74 | 0x7bb150 | (register, 0x4030, 4) = subpiece((register, 0x4030, 8), (const, 0x0, 4)) | (register, 0x4030, 4) | (register, 0x4030, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7bb154 | (register, 0x105, 1) = int_less((register, 0x4030, 4), (const, 0xc, 4)) | (register, 0x105, 1) | (register, 0x4030, 4), (const, 0xc, 4) | inferred |
| 76 | 0x7bb158 | if ((register, 0x105, 1)) goto (ram, 0x7bb20c, 1) |  | (ram, 0x7bb20c, 1), (register, 0x105, 1) | inferred |
| 77 | 0x7bb15c | (unique, 0x10000329, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x10000329, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 78 | 0x7bb160 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 79 | 0x7bb160 | (register, 0x4038, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4038, 8) | (unique, 0x4a900, 2) | inferred |
| 80 | 0x7bb160 | (unique, 0x10000341, 8) = ptradd((unique, 0x10000329, 8), (register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000329, 8), (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 81 | 0x7bb160 | (unique, 0x10000349, 8) = ptrsub((unique, 0x10000341, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000341, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7bb160 | (unique, 0xe300, 8) = ptradd((unique, 0x10000349, 8), (register, 0x4030, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000349, 8), (register, 0x4030, 8), (const, 0x2, 8) | inferred |
| 83 | 0x7bb164 | (unique, 0x10000234, 2) = int_right((unique, 0x4a900, 2), (const, 0xe, 4)) | (unique, 0x10000234, 2) | (unique, 0x4a900, 2), (const, 0xe, 4) | inferred |
| 84 | 0x7bb168 | (register, 0x108, 1) = int_equal((unique, 0x10000234, 2), (const, 0x3, 2)) | (register, 0x108, 1) | (unique, 0x10000234, 2), (const, 0x3, 2) | inferred |
| 85 | 0x7bb16c | if ((register, 0x108, 1)) goto (ram, 0x7bb22c, 1) |  | (ram, 0x7bb22c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x7bb170 | (register, 0x108, 1) = int_equal((unique, 0x10000234, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x10000234, 2), (const, 0x1, 2) | inferred |
| 87 | 0x7bb174 | if ((register, 0x108, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x7bb178 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 89 | 0x7bb17c | if ((register, 0x100, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x100, 1) | inferred |
| 90 | 0x7bb180 | (register, 0x4038, 8) = int_and((register, 0x4038, 8), (const, 0x3fff, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x3fff, 8) | inferred |
| 91 | 0x7bb184 | *((unique, 0x100004dc, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004dc, 8), (register, 0x5000, 4) | exact |
| 92 | 0x7bb184 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 93 | 0x7bb184 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7bb184 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7bb184 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000359, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7bb184 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000361, 8), (const, 0x4, 8) | inferred |
| 97 | 0x7bb188 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 98 | 0x7bb188 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7bb188 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 100 | 0x7bb190 | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x100004f4, 8) | exact |
| 101 | 0x7bb190 | (unique, 0x10000279, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000279, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 102 | 0x7bb190 | (unique, 0xe300, 8) = ptradd((unique, 0x10000279, 8), (register, 0x4038, 8), (const, 0xa, 8)) | (unique, 0xe300, 8) | (unique, 0x10000279, 8), (register, 0x4038, 8), (const, 0xa, 8) | inferred |
| 103 | 0x7bb190 | (unique, 0x100004f4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7bb190 | (register, 0x4098, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4098, 8) | (unique, 0x4c900, 2) | inferred |
| 105 | 0x7bb190 | (register, 0x4098, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x4098, 8) | (unique, 0x4c900, 2) | inferred |
| 106 | 0x7bb198 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x100004fc, 8) | exact |
| 107 | 0x7bb198 | (unique, 0x100002c9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002c9, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 108 | 0x7bb198 | (unique, 0x1a5100, 8) = ptradd((unique, 0x100002c9, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100002c9, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 109 | 0x7bb198 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7bb1a0 | (unique, 0x10000140, 4) = int2float((unique, 0x1000002c, 4)) | (unique, 0x10000140, 4) | (unique, 0x1000002c, 4) | inferred |
| 111 | 0x7bb1a0 | (unique, 0x1000002c, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x1000002c, 4) | (register, 0x5080, 2) | inferred |
| 112 | 0x7bb1a4 | (register, 0x100, 1) = float_lessequal((unique, 0x10000140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000140, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x7bb1a8 | if ((register, 0x100, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x100, 1) | inferred |
| 114 | 0x7bb1b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 115 | 0x7bb1b0 | (register, 0x40a0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a0, 8) | (unique, 0x4c100, 2) | inferred |
| 116 | 0x7bb1b0 | (unique, 0x10000289, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000289, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 117 | 0x7bb1b0 | (unique, 0x10000451, 8) = ptradd((unique, 0x10000289, 8), (register, 0x4038, 8), (const, 0xa, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000289, 8), (register, 0x4038, 8), (const, 0xa, 8) | inferred |
| 118 | 0x7bb1b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000451, 8), (const, 0x2, 8) | inferred |
| 119 | 0x7bb1b8 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x10000504, 8) | exact |
| 120 | 0x7bb1b8 | (unique, 0x100002d1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002d1, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 121 | 0x7bb1b8 | (unique, 0x1a5100, 8) = ptradd((unique, 0x100002d1, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100002d1, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 122 | 0x7bb1b8 | (unique, 0x10000504, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7bb1c0 | (unique, 0x10000148, 4) = int2float((unique, 0x10000040, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000040, 4) | inferred |
| 124 | 0x7bb1c0 | (unique, 0x10000040, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000040, 4) | (register, 0x5080, 2) | inferred |
| 125 | 0x7bb1c8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000148, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x10000148, 4) | inferred |
| 126 | 0x7bb1c8 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (unique, 0x2800, 1) | inferred |
| 127 | 0x7bb1d0 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x7bb1d0 | (unique, 0x100002e9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002e9, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 129 | 0x7bb1d0 | (unique, 0x10000461, 8) = ptradd((unique, 0x100002e9, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x10000461, 8) | (unique, 0x100002e9, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 130 | 0x7bb1d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000461, 8), (const, 0x2, 8) | inferred |
| 131 | 0x7bb1d8 | (unique, 0x10000150, 4) = int2float((unique, 0x10000054, 4)) | (unique, 0x10000150, 4) | (unique, 0x10000054, 4) | inferred |
| 132 | 0x7bb1d8 | (unique, 0x10000054, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000054, 4) | (register, 0x5080, 2) | inferred |
| 133 | 0x7bb1dc | (register, 0x100, 1) = float_lessequal((unique, 0x10000150, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000150, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x7bb1e0 | if ((register, 0x100, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x100, 1) | inferred |
| 135 | 0x7bb1e8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 136 | 0x7bb1e8 | (register, 0x4038, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4038, 8) | (unique, 0x4c100, 2) | inferred |
| 137 | 0x7bb1e8 | (unique, 0x100002a9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100002a9, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 138 | 0x7bb1e8 | (unique, 0x10000471, 8) = ptradd((unique, 0x100002a9, 8), (register, 0x4038, 8), (const, 0xa, 8)) | (unique, 0x10000471, 8) | (unique, 0x100002a9, 8), (register, 0x4038, 8), (const, 0xa, 8) | inferred |
| 139 | 0x7bb1e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000471, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000471, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7bb1f4 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 141 | 0x7bb1f4 | (unique, 0x100002f9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002f9, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 142 | 0x7bb1f4 | (unique, 0x10000481, 8) = ptradd((unique, 0x100002f9, 8), (register, 0x4038, 8), (const, 0x14, 8)) | (unique, 0x10000481, 8) | (unique, 0x100002f9, 8), (register, 0x4038, 8), (const, 0x14, 8) | inferred |
| 143 | 0x7bb1f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000481, 8), (const, 0x2, 8) | inferred |
| 144 | 0x7bb1fc | (unique, 0x10000158, 4) = int2float((unique, 0x10000068, 4)) | (unique, 0x10000158, 4) | (unique, 0x10000068, 4) | inferred |
| 145 | 0x7bb1fc | (unique, 0x10000068, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000068, 4) | (register, 0x5080, 2) | inferred |
| 146 | 0x7bb204 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000158, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (unique, 0x10000158, 4) | inferred |
| 147 | 0x7bb204 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (unique, 0x2800, 1) | inferred |
| 148 | 0x7bb20c | if ((unique, 0x10000260, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (unique, 0x10000260, 1) | inferred |
| 149 | 0x7bb20c | (unique, 0x1000023e, 1) = float_less((const, 0x0, 4), (register, 0x5260, 4)) | (unique, 0x1000023e, 1) | (const, 0x0, 4), (register, 0x5260, 4) | inferred |
| 150 | 0x7bb20c | (unique, 0x10000260, 1) = bool_and((register, 0x100, 1), (unique, 0x1000023e, 1)) | (unique, 0x10000260, 1) | (register, 0x100, 1), (unique, 0x1000023e, 1) | inferred |
| 151 | 0x7bb210 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4018, 4) | inferred |
| 152 | 0x7bb214 | *((unique, 0x1000050c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000050c, 8), (register, 0x5000, 4) | exact |
| 153 | 0x7bb214 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 154 | 0x7bb214 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7bb214 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7bb214 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100003b9, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7bb214 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003c1, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7bb218 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 159 | 0x7bb218 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7bb218 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d1, 8), (const, 0x8, 8) | inferred |
| 161 | 0x7bb21c | if ((register, 0x108, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x108, 1) | inferred |
| 162 | 0x7bb220 | (register, 0x108, 1) = int_equal((register, 0x4030, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4030, 4), (register, 0x4020, 4) | inferred |
| 163 | 0x7bb224 | if ((register, 0x108, 1)) goto (ram, 0x7bb2e8, 1) |  | (ram, 0x7bb2e8, 1), (register, 0x108, 1) | inferred |
| 164 | 0x7bb22c | (register, 0x4038, 8) = int_and((register, 0x4038, 8), (const, 0x3fff, 8)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x3fff, 8) | inferred |
| 165 | 0x7bb230 | (unique, 0x10000331, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc65c, 8)) | (unique, 0x10000331, 8) | (const, 0x0, 8), (const, 0xdbc65c, 8) | inferred |
| 166 | 0x7bb230 | (unique, 0x24100, 8) = ptradd((unique, 0x10000331, 8), (register, 0x4038, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (unique, 0x10000331, 8), (register, 0x4038, 8), (const, 0x2, 8) | inferred |
| 167 | 0x7bb234 | branch((ram, 0x7bb23c, 1)) |  | (ram, 0x7bb23c, 1) | inferred |
| 168 | 0x7bb238 | (unique, 0x23700, 8) = ptradd((register, 0x4038, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4038, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 169 | 0x7bb23c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4038, 8) | exact |
| 170 | 0x7bb23c | (register, 0x4098, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4098, 8) | (unique, 0x4a500, 2) | inferred |
| 171 | 0x7bb23c | (register, 0x4038, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4038, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 172 | 0x7bb240 | (unique, 0x10000239, 2) = int_right((unique, 0x4a500, 2), (const, 0xe, 4)) | (unique, 0x10000239, 2) | (unique, 0x4a500, 2), (const, 0xe, 4) | inferred |
| 173 | 0x7bb244 | (register, 0x108, 1) = int_equal((unique, 0x10000239, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x10000239, 2), (const, 0x1, 2) | inferred |
| 174 | 0x7bb248 | if ((register, 0x108, 1)) goto (ram, 0x7bb254, 1) |  | (ram, 0x7bb254, 1), (register, 0x108, 1) | inferred |
| 175 | 0x7bb24c | (unique, 0x31300, 1) = int_equal((unique, 0x10000239, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000239, 2), (const, 0x0, 2) | inferred |
| 176 | 0x7bb24c | if ((unique, 0x31300, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x7bb254 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 178 | 0x7bb258 | if ((register, 0x100, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (register, 0x100, 1) | inferred |
| 179 | 0x7bb25c | (register, 0x4098, 8) = int_and((register, 0x4098, 8), (const, 0x3fff, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (const, 0x3fff, 8) | inferred |
| 180 | 0x7bb260 | *((unique, 0x10000524, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (register, 0x5000, 4) | exact |
| 181 | 0x7bb260 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 182 | 0x7bb260 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7bb260 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7bb260 | (unique, 0x10000524, 8) = ptrsub((unique, 0x100003f1, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100003f1, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7bb260 | (unique, 0x282500, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100003f9, 8), (const, 0x4, 8) | inferred |
| 186 | 0x7bb264 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 187 | 0x7bb264 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x7bb264 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000409, 8), (const, 0x8, 8) | inferred |
| 189 | 0x7bb26c | (unique, 0x4c900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c900, 2) | (const, 0x1b1, 4), (unique, 0x1000053c, 8) | exact |
| 190 | 0x7bb26c | (unique, 0x10000281, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000281, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 191 | 0x7bb26c | (unique, 0xe300, 8) = ptradd((unique, 0x10000281, 8), (register, 0x4098, 8), (const, 0xa, 8)) | (unique, 0xe300, 8) | (unique, 0x10000281, 8), (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 192 | 0x7bb26c | (unique, 0x1000053c, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7bb26c | (register, 0x40a0, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x40a0, 8) | (unique, 0x4c900, 2) | inferred |
| 194 | 0x7bb26c | (register, 0x40a0, 8) = int_sext((unique, 0x4c900, 2)) | (register, 0x40a0, 8) | (unique, 0x4c900, 2) | inferred |
| 195 | 0x7bb274 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x10000544, 8) | exact |
| 196 | 0x7bb274 | (unique, 0x100002d9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002d9, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 197 | 0x7bb274 | (unique, 0x1a5100, 8) = ptradd((unique, 0x100002d9, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100002d9, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 198 | 0x7bb274 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 199 | 0x7bb27c | (unique, 0x10000160, 4) = int2float((unique, 0x1000007c, 4)) | (unique, 0x10000160, 4) | (unique, 0x1000007c, 4) | inferred |
| 200 | 0x7bb27c | (unique, 0x1000007c, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x1000007c, 4) | (register, 0x5080, 2) | inferred |
| 201 | 0x7bb280 | (register, 0x100, 1) = float_lessequal((unique, 0x10000160, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x10000160, 4), (register, 0x5000, 4) | inferred |
| 202 | 0x7bb284 | if ((register, 0x100, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (register, 0x100, 1) | inferred |
| 203 | 0x7bb28c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 204 | 0x7bb28c | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 205 | 0x7bb28c | (unique, 0x10000299, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x10000299, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 206 | 0x7bb28c | (unique, 0x10000491, 8) = ptradd((unique, 0x10000299, 8), (register, 0x4098, 8), (const, 0xa, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000299, 8), (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 207 | 0x7bb28c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000491, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000491, 8), (const, 0x2, 8) | inferred |
| 208 | 0x7bb294 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 209 | 0x7bb294 | (unique, 0x100002e1, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100002e1, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 210 | 0x7bb294 | (unique, 0x1a5100, 8) = ptradd((unique, 0x100002e1, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100002e1, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 211 | 0x7bb294 | (unique, 0x1000054c, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7bb29c | (unique, 0x10000168, 4) = int2float((unique, 0x10000090, 4)) | (unique, 0x10000168, 4) | (unique, 0x10000090, 4) | inferred |
| 213 | 0x7bb29c | (unique, 0x10000090, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000090, 4) | (register, 0x5080, 2) | inferred |
| 214 | 0x7bb2a4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x10000168, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (unique, 0x10000168, 4) | inferred |
| 215 | 0x7bb2a4 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (unique, 0x2800, 1) | inferred |
| 216 | 0x7bb2ac | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 217 | 0x7bb2ac | (unique, 0x10000309, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000309, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 218 | 0x7bb2ac | (unique, 0x100004a1, 8) = ptradd((unique, 0x10000309, 8), (register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000309, 8), (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 219 | 0x7bb2ac | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004a1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004a1, 8), (const, 0x2, 8) | inferred |
| 220 | 0x7bb2b4 | (unique, 0x10000170, 4) = int2float((unique, 0x100000a4, 4)) | (unique, 0x10000170, 4) | (unique, 0x100000a4, 4) | inferred |
| 221 | 0x7bb2b4 | (unique, 0x100000a4, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000a4, 4) | (register, 0x5080, 2) | inferred |
| 222 | 0x7bb2b8 | (register, 0x100, 1) = float_lessequal((unique, 0x10000170, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x10000170, 4), (register, 0x5020, 4) | inferred |
| 223 | 0x7bb2bc | if ((register, 0x100, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (register, 0x100, 1) | inferred |
| 224 | 0x7bb2c4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 225 | 0x7bb2c4 | (register, 0x4098, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4098, 8) | (unique, 0x4c100, 2) | inferred |
| 226 | 0x7bb2c4 | (unique, 0x100002b9, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100002b9, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 227 | 0x7bb2c4 | (unique, 0x100004b1, 8) = ptradd((unique, 0x100002b9, 8), (register, 0x4098, 8), (const, 0xa, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100002b9, 8), (register, 0x4098, 8), (const, 0xa, 8) | inferred |
| 228 | 0x7bb2c4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b1, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b1, 8), (const, 0x4, 8) | inferred |
| 229 | 0x7bb2d0 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 230 | 0x7bb2d0 | (unique, 0x10000319, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000319, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 231 | 0x7bb2d0 | (unique, 0x100004c1, 8) = ptradd((unique, 0x10000319, 8), (register, 0x4098, 8), (const, 0x14, 8)) | (unique, 0x100004c1, 8) | (unique, 0x10000319, 8), (register, 0x4098, 8), (const, 0x14, 8) | inferred |
| 232 | 0x7bb2d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c1, 8), (const, 0x2, 8) | inferred |
| 233 | 0x7bb2d8 | (unique, 0x10000178, 4) = int2float((unique, 0x100000b8, 4)) | (unique, 0x10000178, 4) | (unique, 0x100000b8, 4) | inferred |
| 234 | 0x7bb2d8 | (unique, 0x100000b8, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000b8, 4) | (register, 0x5080, 2) | inferred |
| 235 | 0x7bb2e0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (unique, 0x10000178, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (unique, 0x10000178, 4) | inferred |
| 236 | 0x7bb2e0 | if ((unique, 0x2800, 1)) goto (ram, 0x7bb238, 1) |  | (ram, 0x7bb238, 1), (unique, 0x2800, 1) | inferred |
| 237 | 0x7bb2ec | (unique, 0x23700, 8) = (register, 0x4030, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4030, 8), (const, 0x1, 8) | exact |
| 238 | 0x7bb2f0 | (unique, 0x2400, 1) = int_sless((register, 0x4030, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (register, 0x4030, 8), (register, 0x4010, 8) | inferred |
| 239 | 0x7bb2f0 | if ((unique, 0x2400, 1)) goto (ram, 0x7bb14c, 1) |  | (ram, 0x7bb14c, 1), (unique, 0x2400, 1) | inferred |
| 240 | 0x7bb2f0 | (unique, 0x10000554, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000554, 8) | (unique, 0x23700, 8) | inferred |
| 241 | 0x7bb2f8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 242 | 0x7bb2fc | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 243 | 0x7bb2fc | if ((unique, 0x2400, 1)) goto (ram, 0x7bb140, 1) |  | (ram, 0x7bb140, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x7bb2fc | (unique, 0x1000056c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000056c, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x7bb310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 246 | 0x7bb310 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x7bb310 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 248 | 0x7bb310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 249 | 0x7bb310 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 250 | 0x7bb310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 251 | 0x7bb310 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 252 | 0x7bb310 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb044\n0x7bb058"]
    BB1["Block 1\n0x7bb058\n0x7bb058"]
    BB2["Block 2\n0x7bb05c\n0x7bb07c"]
    BB3["Block 3\n0x7bb088\n0x7bb08c"]
    BB4["Block 4\n0x7bb08c\n0x7bb08c"]
    BB5["Block 5\n0x7bb090\n0x7bb0a8"]
    BB6["Block 6\n0x7bb0a8\n0x7bb0a8"]
    BB7["Block 7\n0x7bb0ac\n0x7bb13c"]
    BB8["Block 8\n0x7bb140\n0x7bb144"]
    BB9["Block 9\n0x7bb14c\n0x7bb150"]
    BB10["Block 10\n0x7bb154\n0x7bb158"]
    BB11["Block 11\n0x7bb20c\n0x7bb20c"]
    BB12["Block 12\n0x7bb210\n0x7bb21c"]
    BB13["Block 13\n0x7bb220\n0x7bb224"]
    BB14["Block 14\n0x7bb304\n0x7bb310"]
    BB15["Block 15\n0x7bb15c\n0x7bb16c"]
    BB16["Block 16\n0x7bb22c\n0x7bb234"]
    BB17["Block 17\n0x7bb23c\n0x7bb248"]
    BB18["Block 18\n0x7bb254\n0x7bb258"]
    BB19["Block 19\n0x7bb25c\n0x7bb284"]
    BB20["Block 20\n0x7bb288\n0x7bb2a4"]
    BB21["Block 21\n0x7bb2a8\n0x7bb2bc"]
    BB22["Block 22\n0x7bb2c0\n0x7bb2e0"]
    BB23["Block 23\n0x7bb304\n0x7bb310"]
    BB24["Block 24\n0x7bb24c\n0x7bb24c"]
    BB25["Block 25\n0x7bb238\n0x7bb238"]
    BB26["Block 26\n0x7bb170\n0x7bb174"]
    BB27["Block 27\n0x7bb178\n0x7bb17c"]
    BB28["Block 28\n0x7bb180\n0x7bb1a8"]
    BB29["Block 29\n0x7bb1ac\n0x7bb1c8"]
    BB30["Block 30\n0x7bb1cc\n0x7bb1e0"]
    BB31["Block 31\n0x7bb1e4\n0x7bb204"]
    BB32["Block 32\n0x7bb304\n0x7bb310"]
    BB33["Block 33\n0x7bb2e8\n0x7bb2f0"]
    BB34["Block 34\n0x7bb2f4\n0x7bb2fc"]
    BB35["Block 35\n0x7bb080\n0x7bb310"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB34
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB33
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB32
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB33
    BB25 -->|"fallthrough"| BB17
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB9
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb044 | 0x7bb058 | 0 | 2 |
| 1 | 0x7bb058 | 0x7bb058 | 1 | 1 |
| 2 | 0x7bb05c | 0x7bb07c | 2 | 2 |
| 3 | 0x7bb088 | 0x7bb08c | 1 | 2 |
| 4 | 0x7bb08c | 0x7bb08c | 1 | 1 |
| 5 | 0x7bb090 | 0x7bb0a8 | 2 | 2 |
| 6 | 0x7bb0a8 | 0x7bb0a8 | 1 | 1 |
| 7 | 0x7bb0ac | 0x7bb13c | 2 | 1 |
| 8 | 0x7bb140 | 0x7bb144 | 2 | 2 |
| 9 | 0x7bb14c | 0x7bb150 | 2 | 2 |
| 10 | 0x7bb154 | 0x7bb158 | 1 | 2 |
| 11 | 0x7bb20c | 0x7bb20c | 2 | 2 |
| 12 | 0x7bb210 | 0x7bb21c | 1 | 2 |
| 13 | 0x7bb220 | 0x7bb224 | 1 | 2 |
| 14 | 0x7bb304 | 0x7bb310 | 1 | 0 |
| 15 | 0x7bb15c | 0x7bb16c | 1 | 2 |
| 16 | 0x7bb22c | 0x7bb234 | 1 | 1 |
| 17 | 0x7bb23c | 0x7bb248 | 2 | 2 |
| 18 | 0x7bb254 | 0x7bb258 | 1 | 2 |
| 19 | 0x7bb25c | 0x7bb284 | 1 | 2 |
| 20 | 0x7bb288 | 0x7bb2a4 | 1 | 2 |
| 21 | 0x7bb2a8 | 0x7bb2bc | 1 | 2 |
| 22 | 0x7bb2c0 | 0x7bb2e0 | 1 | 2 |
| 23 | 0x7bb304 | 0x7bb310 | 1 | 0 |
| 24 | 0x7bb24c | 0x7bb24c | 1 | 2 |
| 25 | 0x7bb238 | 0x7bb238 | 6 | 1 |
| 26 | 0x7bb170 | 0x7bb174 | 1 | 2 |
| 27 | 0x7bb178 | 0x7bb17c | 1 | 2 |
| 28 | 0x7bb180 | 0x7bb1a8 | 1 | 2 |
| 29 | 0x7bb1ac | 0x7bb1c8 | 1 | 2 |
| 30 | 0x7bb1cc | 0x7bb1e0 | 1 | 2 |
| 31 | 0x7bb1e4 | 0x7bb204 | 1 | 2 |
| 32 | 0x7bb304 | 0x7bb310 | 1 | 0 |
| 33 | 0x7bb2e8 | 0x7bb2f0 | 10 | 2 |
| 34 | 0x7bb2f4 | 0x7bb2fc | 2 | 2 |
| 35 | 0x7bb080 | 0x7bb310 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 35 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb044\n0x7bb07f"]
    BB1["Block 1\n0x7bb080\n0x7bb087"]
    BB2["Block 2\n0x7bb088\n0x7bb13f"]
    BB3["Block 3\n0x7bb140\n0x7bb147"]
    BB4["Block 4\n0x7bb148\n0x7bb14b"]
    BB5["Block 5\n0x7bb14c\n0x7bb153"]
    BB6["Block 6\n0x7bb154\n0x7bb15b"]
    BB7["Block 7\n0x7bb15c\n0x7bb16f"]
    BB8["Block 8\n0x7bb170\n0x7bb177"]
    BB9["Block 9\n0x7bb178\n0x7bb17f"]
    BB10["Block 10\n0x7bb180\n0x7bb1ab"]
    BB11["Block 11\n0x7bb1ac\n0x7bb1cb"]
    BB12["Block 12\n0x7bb1cc\n0x7bb1e3"]
    BB13["Block 13\n0x7bb1e4\n0x7bb207"]
    BB14["Block 14\n0x7bb208\n0x7bb20b"]
    BB15["Block 15\n0x7bb20c\n0x7bb20f"]
    BB16["Block 16\n0x7bb210\n0x7bb21f"]
    BB17["Block 17\n0x7bb220\n0x7bb227"]
    BB18["Block 18\n0x7bb228\n0x7bb22b"]
    BB19["Block 19\n0x7bb22c\n0x7bb237"]
    BB20["Block 20\n0x7bb238\n0x7bb23b"]
    BB21["Block 21\n0x7bb23c\n0x7bb24b"]
    BB22["Block 22\n0x7bb24c\n0x7bb24f"]
    BB23["Block 23\n0x7bb250\n0x7bb253"]
    BB24["Block 24\n0x7bb254\n0x7bb25b"]
    BB25["Block 25\n0x7bb25c\n0x7bb287"]
    BB26["Block 26\n0x7bb288\n0x7bb2a7"]
    BB27["Block 27\n0x7bb2a8\n0x7bb2bf"]
    BB28["Block 28\n0x7bb2c0\n0x7bb2e3"]
    BB29["Block 29\n0x7bb2e4\n0x7bb2e7"]
    BB30["Block 30\n0x7bb2e8\n0x7bb2f3"]
    BB31["Block 31\n0x7bb2f4\n0x7bb2ff"]
    BB32["Block 32\n0x7bb300\n0x7bb303"]
    BB33["Block 33\n0x7bb304\n0x7bb307"]
    BB34["Block 34\n0x7bb308\n0x7bb313"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB34
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB30
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB30
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB33
    BB15 -->|"CONDITIONAL JUMP"| BB30
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB30
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"CONDITIONAL JUMP"| BB20
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB20
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB20
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB20
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB20
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB5
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB3
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB1
    BB33 -->|"FALL THROUGH"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb044 | 0x7bb07f | 15 |
| 1 | 0x7bb080 | 0x7bb087 | 2 |
| 2 | 0x7bb088 | 0x7bb13f | 46 |
| 3 | 0x7bb140 | 0x7bb147 | 2 |
| 4 | 0x7bb148 | 0x7bb14b | 1 |
| 5 | 0x7bb14c | 0x7bb153 | 2 |
| 6 | 0x7bb154 | 0x7bb15b | 2 |
| 7 | 0x7bb15c | 0x7bb16f | 5 |
| 8 | 0x7bb170 | 0x7bb177 | 2 |
| 9 | 0x7bb178 | 0x7bb17f | 2 |
| 10 | 0x7bb180 | 0x7bb1ab | 11 |
| 11 | 0x7bb1ac | 0x7bb1cb | 8 |
| 12 | 0x7bb1cc | 0x7bb1e3 | 6 |
| 13 | 0x7bb1e4 | 0x7bb207 | 9 |
| 14 | 0x7bb208 | 0x7bb20b | 1 |
| 15 | 0x7bb20c | 0x7bb20f | 1 |
| 16 | 0x7bb210 | 0x7bb21f | 4 |
| 17 | 0x7bb220 | 0x7bb227 | 2 |
| 18 | 0x7bb228 | 0x7bb22b | 1 |
| 19 | 0x7bb22c | 0x7bb237 | 3 |
| 20 | 0x7bb238 | 0x7bb23b | 1 |
| 21 | 0x7bb23c | 0x7bb24b | 4 |
| 22 | 0x7bb24c | 0x7bb24f | 1 |
| 23 | 0x7bb250 | 0x7bb253 | 1 |
| 24 | 0x7bb254 | 0x7bb25b | 2 |
| 25 | 0x7bb25c | 0x7bb287 | 11 |
| 26 | 0x7bb288 | 0x7bb2a7 | 8 |
| 27 | 0x7bb2a8 | 0x7bb2bf | 6 |
| 28 | 0x7bb2c0 | 0x7bb2e3 | 9 |
| 29 | 0x7bb2e4 | 0x7bb2e7 | 1 |
| 30 | 0x7bb2e8 | 0x7bb2f3 | 3 |
| 31 | 0x7bb2f4 | 0x7bb2ff | 3 |
| 32 | 0x7bb300 | 0x7bb303 | 1 |
| 33 | 0x7bb304 | 0x7bb307 | 1 |
| 34 | 0x7bb308 | 0x7bb313 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 17 | 24 |
| 17 | 25 |
| 15 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 9 | 32 |
| 9 | 33 |
| 8 | 34 |
| 2 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPenetrationPoint | CVector * |
| parameter | EndCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x100004dc, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050c, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000524, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineAgainstWater["TestLineAgainstWater"]
    TestLineAgainstWater_caller["TestLineAgainstWater"]
    TestLineAgainstWater_caller --> TestLineAgainstWater
    None_callee[""]
    TestLineAgainstWater -->|"call"| None_callee
    None_callee[""]
    TestLineAgainstWater -->|"call"| None_callee
    None_callee[""]
    TestLineAgainstWater -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TestLineAgainstWater` | `CWaterLevel` | `0x324690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bb054` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bb088` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7bb094` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9433f8` | — | — | DATA | No | Yes |
| `0x32469c` | CWaterLevel::TestLineAgainstWater | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885de8` | — | — | INDIRECTION | No | Yes |
| `0x908290` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CWaterLevel::TestLineAgainstWater | CWaterLevel | WRITE | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

