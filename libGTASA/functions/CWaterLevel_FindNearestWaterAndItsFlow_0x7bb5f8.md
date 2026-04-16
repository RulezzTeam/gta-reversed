# Function: `FindNearestWaterAndItsFlow`

> **Qualified Name:** `CWaterLevel::FindNearestWaterAndItsFlow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bb5f8` |
| **Signature** | `void FindNearestWaterAndItsFlow(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 213 |
| **Body Range** | `0x7bb5f8` .. `0x7bb94b` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4281
DWARF DIE: 11e5e8d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bb5f8
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void FindNearestWaterAndItsFlow(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Int16 * | Int16
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:4281
   DWARF DIE: 11e5e8d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CWaterLevel::FindNearestWaterAndItsFlow(void)

{
  CSimpleTransform *pCVar1;
  Int16 *pIVar2;
  Int16 *pIVar3;
  short sVar4;
  short sVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  Int16 *pIVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: float HeightOfNearestWaterIgnoringFlatWater@[???]
                       Unresolved local var: float NearestDistFoundIgnoringFlatWater@[???]
                       Unresolved local var: float NearestDistFound@[???]
                       Unresolved local var: float TestY@[???]
                       Unresolved local var: float TestX@[???]
                       Unresolved local var: float XDist@[???]
                       Unresolved local var: float YDist@[???]
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar15 = (pCVar1->m_translate).super_RwV3d.y;
  if ((((fVar15 < 3000.0) && (fVar16 = (pCVar1->m_translate).super_RwV3d.x, -3000.0 < fVar16)) &&
      (fVar16 < 3000.0)) && (-3000.0 < fVar15)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 Quads@[???] */
    if (0 < m_nNumOfWaterQuads) {
      fVar17 = 1e+07;
      lVar12 = 0;
      TheCamera.HeightOfNearestWater = 0.0;
      pIVar13 = &m_aQuads[0].Index3;
      TheCamera.DistanceToWater = fVar17;
      do {
        lVar14 = (long)((CWaterQuad *)(pIVar13 + -2))->Index1;
        fVar7 = (float)(int)m_aVertices[lVar14].m_X;
        if (fVar7 <= fVar16) {
          fVar6 = 0.0;
          if ((float)(int)m_aVertices[pIVar13[-1]].m_X < fVar16) {
            fVar6 = fVar16 - (float)(int)m_aVertices[pIVar13[-1]].m_X;
          }
        }
        else {
          fVar6 = fVar7 - fVar16;
        }
        fVar8 = (float)(int)m_aVertices[lVar14].m_Y;
        if (fVar8 <= fVar15) {
          fVar9 = 0.0;
          if ((float)(int)m_aVertices[*pIVar13].m_Y < fVar15) {
            fVar9 = fVar15 - (float)(int)m_aVertices[*pIVar13].m_Y;
          }
        }
        else {
          fVar9 = fVar8 - fVar15;
        }
        fVar6 = SQRT(fVar9 * fVar9 + fVar6 * fVar6);
        if ((fVar6 < TheCamera.DistanceToWater) &&
           ((((m_aVertices[lVar14].m_P.m_BigWaves != 0.0 ||
              (m_aVertices[lVar14].m_P.m_SmallWaves != 0.0)) ||
             ((m_aVertices[pIVar13[-1]].m_P.m_BigWaves != 0.0 ||
              ((m_aVertices[pIVar13[-1]].m_P.m_SmallWaves != 0.0 ||
               (m_aVertices[*pIVar13].m_P.m_BigWaves != 0.0)))))) ||
            ((m_aVertices[*pIVar13].m_P.m_SmallWaves != 0.0 ||
             ((m_aVertices[pIVar13[1]].m_P.m_BigWaves != 0.0 ||
              (m_aVertices[pIVar13[1]].m_P.m_SmallWaves != 0.0)))))))) {
          TheCamera.HeightOfNearestWater = m_aVertices[lVar14].m_P.m_Z;
          TheCamera.DistanceToWater = fVar6;
        }
        if (fVar6 < fVar17) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: float Dist1@[???]
                       Unresolved local var: float Dist2@[???]
                       Unresolved local var: float Dist3@[???]
                       Unresolved local var: float Dist4@[???] */
          sVar4 = pIVar13[-1];
          fVar18 = (fVar15 - fVar8) * (fVar15 - fVar8) + (fVar16 - fVar7) * (fVar16 - fVar7);
          sVar5 = pIVar13[1];
          fVar17 = fVar16 - (float)(int)m_aVertices[sVar4].m_X;
          fVar7 = fVar15 - (float)(int)m_aVertices[sVar4].m_Y;
          fVar8 = fVar15 - (float)(int)m_aVertices[*pIVar13].m_Y;
          fVar17 = fVar7 * fVar7 + fVar17 * fVar17;
          fVar7 = fVar16 - (float)(int)m_aVertices[*pIVar13].m_X;
          fVar7 = fVar8 * fVar8 + fVar7 * fVar7;
          fVar8 = fVar15 - (float)(int)m_aVertices[sVar5].m_Y;
          fVar9 = fVar16 - (float)(int)m_aVertices[sVar5].m_X;
          fVar8 = fVar8 * fVar8 + fVar9 * fVar9;
          if (((fVar17 <= fVar18) || (fVar7 <= fVar18)) || (fVar8 <= fVar18)) {
            pIVar2 = pIVar13;
            if (fVar8 <= fVar7) {
              pIVar2 = pIVar13 + 1;
            }
            bVar10 = false;
            bVar11 = false;
            if (fVar17 < fVar8) {
              bVar10 = false;
              bVar11 = true;
              if (!NAN(fVar17) && !NAN(fVar7)) {
                bVar10 = fVar17 < fVar7;
                bVar11 = false;
              }
            }
            pIVar3 = pIVar13 + -1;
            if (bVar10 == bVar11) {
              pIVar3 = pIVar2;
            }
            lVar14 = (long)*pIVar3;
          }
                    /* Begin: inline float GetFlowX(CRenPar * this) */
                    /* Begin: inline float GetFlowY(CRenPar * this) */
          m_CurrentDesiredFlowX = (float)(int)m_aVertices[lVar14].m_P.m_FlowX * 0.015625;
          m_CurrentDesiredFlowY = (float)(int)m_aVertices[(short)lVar14].m_P.m_FlowY * 0.015625;
          fVar17 = fVar6;
        }
        lVar12 = lVar12 + 1;
        pIVar13 = pIVar13 + 5;
      } while (lVar12 < m_nNumOfWaterQuads);
      return;
    }
    TheCamera.DistanceToWater = 1e+07;
    TheCamera.HeightOfNearestWater = 0.0;
    return;
  }
  TheCamera.DistanceToWater = 0.0;
  TheCamera.HeightOfNearestWater = 0.0;
  m_CurrentDesiredFlowY = 0.0;
  m_CurrentDesiredFlowX = 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bb60c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7bb60c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7bb60c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7bb610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7bb614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x7bb618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7bb618` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000922, 8), (unique, 0x1000092a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7bb618` | **COPY** | `(unique, 0x10000922, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 8 | `0x7bb618` | **COPY** | `(unique, 0x1000092a, 8)` | `(unique, 0x1000094a, 8)` | Direct copy/assignment of a value |
| 9 | `0x7bb618` | **CAST** | `(unique, 0x1000094a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 10 | `0x7bb61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x7bb61c` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7bb61c` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x10000830, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7bb61c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7bb620` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 15 | `0x7bb624` | **CBRANCH** | `` | `(ram, 0x7bb91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7bb628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fa, 8)` | Load value from memory address |
| 17 | `0x7bb628` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7bb628` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7bb628` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7bb638` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 21 | `0x7bb638` | **CBRANCH** | `` | `(ram, 0x7bb91c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7bb63c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point less-than |
| 23 | `0x7bb640` | **CBRANCH** | `` | `(ram, 0x7bb91c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7bb648` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc53b8000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 25 | `0x7bb648` | **CBRANCH** | `` | `(ram, 0x7bb91c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7bb658` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xdb697c, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x7bb660` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xdb697c, 4)` | Signed integer less-than (<) |
| 28 | `0x7bb660` | **CBRANCH** | `` | `(ram, 0x7bb93c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7bb670` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 30 | `0x7bb690` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x7bb694` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7bb69c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(const, 0x0, 8), (const, 0xdb69b0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7bb69c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7bb6a0` | **COPY** | `(unique, 0x1000093a, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7bb6a4` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0x10000848, 8)` | Load value from memory address |
| 36 | `0x7bb6a4` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7bb6a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7bb6a4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7bb6a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x7bb6a4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7bb6a4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000093a, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7bb6a4` | **MULTIEQUAL** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7bb6a4` | **MULTIEQUAL** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7bb6a4` | **PTRADD** | `(unique, 0x10000952, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7bb6a4` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7bb6a4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000952, 8)` | Type cast without changing bit representation |
| 47 | `0x7bb6ac` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 48 | `0x7bb6ac` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7bb6ac` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100004a8, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7bb6ac` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7bb6b4` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000000, 4)` | P-code operation |
| 52 | `0x7bb6b4` | **INT_SEXT** | `(unique, 0x10000000, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7bb6b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100000fc, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 54 | `0x7bb6bc` | **CBRANCH** | `` | `(ram, 0x7bb6c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7bb6c0` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0x100000fc, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x7bb6c4` | **BRANCH** | `` | `(ram, 0x7bb6ec, 1)` | Unconditional jump to target address |
| 57 | `0x7bb6c8` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 58 | `0x7bb6c8` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7bb6c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x7bb6d0` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 61 | `0x7bb6d0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7bb6d0` | **PTRADD** | `(unique, 0x1a5100, 8)` | `(unique, 0x100004b0, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7bb6d0` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x1a5100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7bb6d8` | **INT2FLOAT** | `(unique, 0x100001b2, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 65 | `0x7bb6d8` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7bb6e0` | **COPY** | `(unique, 0x1000041f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7bb6e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001b2, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 68 | `0x7bb6e4` | **CBRANCH** | `` | `(ram, 0x7bb6ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7bb6e8` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(register, 0x5020, 4), (unique, 0x100001b2, 4)` | Floating-point subtraction |
| 70 | `0x7bb6ec` | **MULTIEQUAL** | `(unique, 0x1000041b, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000041f, 4), (unique, 0x10000074...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7bb6f0` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 72 | `0x7bb6f0` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7bb6f0` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100004d0, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7bb6f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7bb6f8` | **INT2FLOAT** | `(unique, 0x100001ba, 4)` | `(unique, 0x1000011e, 4)` | P-code operation |
| 76 | `0x7bb6f8` | **INT_SEXT** | `(unique, 0x1000011e, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 77 | `0x7bb6fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001ba, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 78 | `0x7bb700` | **CBRANCH** | `` | `(ram, 0x7bb70c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7bb704` | **FLOAT_SUB** | `(unique, 0x100002e2, 4)` | `(unique, 0x100001ba, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x7bb708` | **BRANCH** | `` | `(ram, 0x7bb734, 1)` | Unconditional jump to target address |
| 81 | `0x7bb70c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 82 | `0x7bb70c` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7bb718` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x7bb718` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7bb718` | **PTRADD** | `(unique, 0x100006e8, 8)` | `(unique, 0x100004e0, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7bb718` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100006e8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7bb720` | **INT2FLOAT** | `(unique, 0x10000388, 4)` | `(unique, 0x100002ba, 4)` | P-code operation |
| 88 | `0x7bb720` | **INT_SEXT** | `(unique, 0x100002ba, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x7bb728` | **COPY** | `(unique, 0x10000427, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7bb72c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10000388, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 91 | `0x7bb72c` | **CBRANCH** | `` | `(ram, 0x7bb734, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7bb730` | **FLOAT_SUB** | `(unique, 0x100002ee, 4)` | `(register, 0x5000, 4), (unique, 0x10000388, 4)` | Floating-point subtraction |
| 93 | `0x7bb734` | **FLOAT_MULT** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000423, 4), (unique, 0x10000423, 4)` | Floating-point multiplication |
| 94 | `0x7bb734` | **MULTIEQUAL** | `(unique, 0x10000423, 4)` | `(unique, 0x100002e2, 4), (unique, 0x10000427, 4), (unique, 0x100002ee...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7bb738` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000041b, 4), (unique, 0x1000041b, 4)` | Floating-point multiplication |
| 96 | `0x7bb738` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x100002f2, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x7bb73c` | **FLOAT_SQRT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4)` | Floating-point square root |
| 98 | `0x7bb740` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000007c, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 99 | `0x7bb744` | **CBRANCH** | `` | `(ram, 0x7bb7ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7bb744` | **COPY** | `(unique, 0x1000093e, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 101 | `0x7bb74c` | **LOAD** | `(unique, 0x100002f6, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x7bb74c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7bb74c` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000530, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x7bb74c` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7bb74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7bb750` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x100002f6, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 107 | `0x7bb754` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7bb75c` | **LOAD** | `(unique, 0x100002fa, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x7bb75c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7bb75c` | **PTRADD** | `(unique, 0x10000710, 8)` | `(unique, 0x10000570, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7bb75c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7bb75c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7bb760` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x100002fa, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 114 | `0x7bb764` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 115 | `0x7bb768` | **LOAD** | `(unique, 0x4c300, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 116 | `0x7bb768` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7bb768` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x7bb768` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c300, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x7bb774` | **LOAD** | `(unique, 0x100002fe, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x7bb774` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7bb774` | **PTRADD** | `(unique, 0x10000728, 8)` | `(unique, 0x10000540, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x7bb774` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7bb774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000730, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7bb778` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x100002fe, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 125 | `0x7bb77c` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x7bb784` | **LOAD** | `(unique, 0x10000302, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x7bb784` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7bb784` | **PTRADD** | `(unique, 0x10000740, 8)` | `(unique, 0x10000580, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7bb784` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7bb784` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000748, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7bb788` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000302, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 132 | `0x7bb78c` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7bb790` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 134 | `0x7bb790` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x7bb790` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x7bb79c` | **LOAD** | `(unique, 0x10000306, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x7bb79c` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7bb79c` | **PTRADD** | `(unique, 0x10000758, 8)` | `(unique, 0x10000550, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7bb79c` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7bb79c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000760, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7bb7a0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000306, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 142 | `0x7bb7a4` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 143 | `0x7bb7ac` | **LOAD** | `(unique, 0x1000030a, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x7bb7ac` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7bb7ac` | **PTRADD** | `(unique, 0x10000770, 8)` | `(unique, 0x10000590, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7bb7ac` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7bb7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000778, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7bb7b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000030a, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 149 | `0x7bb7b4` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7bb7b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 151 | `0x7bb7b8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7bb7b8` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x7bb7b8` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 154 | `0x7bb7c4` | **LOAD** | `(unique, 0x1000030e, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x7bb7c4` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7bb7c4` | **PTRADD** | `(unique, 0x10000788, 8)` | `(unique, 0x10000560, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7bb7c4` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7bb7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000790, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7bb7c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000030e, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 160 | `0x7bb7cc` | **CBRANCH** | `` | `(ram, 0x7bb7e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 161 | `0x7bb7d4` | **LOAD** | `(unique, 0x10000312, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x7bb7d4` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7bb7d4` | **PTRADD** | `(unique, 0x100007a0, 8)` | `(unique, 0x100005a0, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x7bb7d4` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(unique, 0x100007a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7bb7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7bb7d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 167 | `0x7bb7dc` | **CBRANCH** | `` | `(ram, 0x7bb7ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7bb7dc` | **COPY** | `(unique, 0x10000942, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 169 | `0x7bb7e4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 170 | `0x7bb7e4` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7bb7e4` | **PTRADD** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000520, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x7bb7e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7bb7e4` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7bb7e8` | **COPY** | `(unique, 0x10000946, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| 175 | `0x7bb7ec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7bb7ec` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000093e, 4), (unique, 0x10000942, 4), (unique, 0x10000946...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7bb7ec` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000007c, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 178 | `0x7bb7f0` | **CBRANCH** | `` | `(ram, 0x7bb904, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x7bb7f0` | **COPY** | `(unique, 0x10000932, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 180 | `0x7bb7f8` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 181 | `0x7bb7f8` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x7bb7f8` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 183 | `0x7bb7f8` | **INT_SEXT** | `(register, 0x4090, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x7bb7fc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (register, 0x4060, 8)` | Load value from memory address |
| 185 | `0x7bb7fc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x7bb7fc` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 187 | `0x7bb800` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x100000fc, 4)` | Floating-point subtraction |
| 188 | `0x7bb804` | **FLOAT_SUB** | `(unique, 0x10000100, 4)` | `(register, 0x5000, 4), (unique, 0x100001ba, 4)` | Floating-point subtraction |
| 189 | `0x7bb808` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7bb808` | **PTRADD** | `(register, 0x4090, 8)` | `(unique, 0x100004b8, 8), (register, 0x4090, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7bb80c` | **LOAD** | `(register, 0x5200, 2)` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8)` | Load value from memory address |
| 192 | `0x7bb80c` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7bb810` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x7bb810` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7bb810` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(unique, 0x100004f0, 8), (register, 0x4090, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7bb810` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007c8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7bb818` | **FLOAT_MULT** | `(unique, 0x10000104, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000100, 4)` | Floating-point multiplication |
| 198 | `0x7bb81c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7bb81c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100004c0, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7bb820` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 201 | `0x7bb820` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x10000104, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x7bb824` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8)` | Load value from memory address |
| 203 | `0x7bb824` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7bb828` | **LOAD** | `(register, 0x5240, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 205 | `0x7bb828` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7bb828` | **PTRADD** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000500, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7bb828` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007d8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7bb82c` | **LOAD** | `(unique, 0x4c500, 2)` | `(const, 0x1b1, 4), (register, 0x4090, 8)` | Load value from memory address |
| 209 | `0x7bb82c` | **PTRADD** | `(register, 0x4090, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x7bb82c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 211 | `0x7bb82c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x4c500, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x7bb83c` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7bb83c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100004c8, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7bb840` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(unique, 0x1000013a, 4)` | P-code operation |
| 215 | `0x7bb840` | **INT_SEXT** | `(unique, 0x1000013a, 4)` | `(register, 0x5200, 2)` | Sign-extend integer to a larger bit-width |
| 216 | `0x7bb844` | **INT2FLOAT** | `(unique, 0x1000031a, 4)` | `(unique, 0x1000026e, 4)` | P-code operation |
| 217 | `0x7bb844` | **INT_SEXT** | `(unique, 0x1000026e, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 218 | `0x7bb848` | **INT2FLOAT** | `(register, 0x5260, 4)` | `(unique, 0x100000b0, 4)` | P-code operation |
| 219 | `0x7bb848` | **INT_SEXT** | `(unique, 0x100000b0, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x7bb84c` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(register, 0x5020, 4), (unique, 0x100001c2, 4)` | Floating-point subtraction |
| 221 | `0x7bb850` | **FLOAT_SUB** | `(unique, 0x100001c6, 4)` | `(register, 0x5000, 4), (unique, 0x1000031a, 4)` | Floating-point subtraction |
| 222 | `0x7bb854` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 223 | `0x7bb854` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7bb854` | **PTRADD** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000510, 8), (register, 0x4000, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7bb854` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007e8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7bb85c` | **LOAD** | `(register, 0x5280, 2)` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8)` | Load value from memory address |
| 227 | `0x7bb85c` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7bb860` | **INT2FLOAT** | `(unique, 0x10000390, 4)` | `(unique, 0x10000344, 4)` | P-code operation |
| 229 | `0x7bb860` | **INT_SEXT** | `(unique, 0x10000344, 4)` | `(register, 0x5240, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x7bb864` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100001c6, 4)` | Floating-point multiplication |
| 231 | `0x7bb868` | **FLOAT_SUB** | `(unique, 0x10000394, 4)` | `(register, 0x5000, 4), (unique, 0x10000390, 4)` | Floating-point subtraction |
| 232 | `0x7bb86c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000010c, 4), (unique, 0x1000010c, 4)` | Floating-point multiplication |
| 233 | `0x7bb86c` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x100001ca, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 234 | `0x7bb870` | **FLOAT_SUB** | `(unique, 0x100001ce, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 235 | `0x7bb874` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000394, 4)` | Floating-point multiplication |
| 236 | `0x7bb87c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100001ce, 4)` | Floating-point multiplication |
| 237 | `0x7bb87c` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x10000398, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x7bb884` | **INT2FLOAT** | `(unique, 0x10000322, 4)` | `(unique, 0x10000276, 4)` | P-code operation |
| 239 | `0x7bb884` | **INT_SEXT** | `(unique, 0x10000276, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 240 | `0x7bb888` | **INT2FLOAT** | `(unique, 0x100003a0, 4)` | `(unique, 0x10000358, 4)` | P-code operation |
| 241 | `0x7bb888` | **INT_SEXT** | `(unique, 0x10000358, 4)` | `(register, 0x5280, 2)` | Sign-extend integer to a larger bit-width |
| 242 | `0x7bb88c` | **FLOAT_SUB** | `(unique, 0x10000326, 4)` | `(register, 0x5000, 4), (unique, 0x10000322, 4)` | Floating-point subtraction |
| 243 | `0x7bb890` | **FLOAT_SUB** | `(unique, 0x100003a4, 4)` | `(register, 0x5020, 4), (unique, 0x100003a0, 4)` | Floating-point subtraction |
| 244 | `0x7bb894` | **FLOAT_MULT** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000326, 4), (unique, 0x10000326, 4)` | Floating-point multiplication |
| 245 | `0x7bb898` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x10000110, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 246 | `0x7bb89c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100003a4, 4), (unique, 0x100003a4, 4)` | Floating-point multiplication |
| 247 | `0x7bb89c` | **FLOAT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x1000032a, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x7bb8a0` | **CBRANCH** | `` | `(ram, 0x7bb8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 249 | `0x7bb8a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100001d2, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 250 | `0x7bb8a8` | **CBRANCH** | `` | `(ram, 0x7bb8b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7bb8ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000032e, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 252 | `0x7bb8b0` | **CBRANCH** | `` | `(ram, 0x7bb8cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x7bb8b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x1000032e, 4), (unique, 0x100001d2, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7bb8b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7bb8b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000912, 8), (unique, 0x1000091a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x7bb8b8` | **COPY** | `(unique, 0x10000912, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 257 | `0x7bb8b8` | **COPY** | `(unique, 0x1000091a, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 258 | `0x7bb8bc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000110, 4), (unique, 0x1000032e, 4)` | Floating-point less-than |
| 259 | `0x7bb8c0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 260 | `0x7bb8c0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x7bb8c0` | **CBRANCH** | `` | `(ram, 0x7bb8c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 262 | `0x7bb8c0` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 263 | `0x7bb8c0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x7bb8c0` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x10000110, 4)` | Test whether floating-point value is NaN |
| 265 | `0x7bb8c0` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(unique, 0x100001d2, 4)` | Test whether floating-point value is NaN |
| 266 | `0x7bb8c0` | **CBRANCH** | `` | `(ram, 0x7bb8c4, 1), (unique, 0x1000048f, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7bb8c0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x10000110, 4), (unique, 0x100001d2, 4)` | Floating-point less-than |
| 268 | `0x7bb8c0` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 269 | `0x7bb8c0` | **BOOL_AND** | `(unique, 0x1000048f, 1)` | `(unique, 0x10000490, 1), (unique, 0x10000491, 1)` | Boolean AND |
| 270 | `0x7bb8c0` | **BOOL_NEGATE** | `(unique, 0x10000490, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 271 | `0x7bb8c0` | **BOOL_NEGATE** | `(unique, 0x10000491, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 272 | `0x7bb8c4` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 273 | `0x7bb8c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x7bb8c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000902, 8), (unique, 0x1000090a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x7bb8c4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7bb8c4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7bb8c4` | **COPY** | `(unique, 0x10000902, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 278 | `0x7bb8c4` | **COPY** | `(unique, 0x1000090a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 279 | `0x7bb8c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 280 | `0x7bb8c8` | **INT_SEXT** | `(register, 0x4080, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x7bb8cc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x7bb8d4` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 283 | `0x7bb8d4` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 284 | `0x7bb8d8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x7bb8d8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7bb8d8` | **PTRADD** | `(unique, 0x100007f8, 8)` | `(unique, 0x100005b0, 8), (register, 0x4080, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x7bb8d8` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(unique, 0x100007f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7bb8d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000800, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7bb8e4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x7bb8e4` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7bb8e4` | **PTRADD** | `(unique, 0x10000810, 8)` | `(unique, 0x100005c0, 8), (register, 0x4088, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7bb8e4` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x10000810, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7bb8e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000818, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7bb8e8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x4080, 4)` | P-code operation |
| 295 | `0x7bb8e8` | **INT_SEXT** | `(register, 0x4080, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 296 | `0x7bb8ec` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 297 | `0x7bb8f0` | **INT2FLOAT** | `(unique, 0x10000114, 4)` | `(register, 0x4088, 4)` | P-code operation |
| 298 | `0x7bb8f0` | **INT_SEXT** | `(register, 0x4088, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 299 | `0x7bb8f8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(unique, 0x10000114, 4), (const, 0x3c800000, 4)` | Floating-point multiplication |
| 300 | `0x7bb900` | **COPY** | `(unique, 0x10000936, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| 301 | `0x7bb904` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 302 | `0x7bb904` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000932, 4), (unique, 0x10000936, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x7bb904` | **MULTIEQUAL** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x7bb904` | **MULTIEQUAL** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7bb90c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x5, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x7bb910` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 307 | `0x7bb910` | **CBRANCH** | `` | `(ram, 0x7bb6a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 308 | `0x7bb914` | **PIECE** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)` | Concatenate two values into a larger one |
| 309 | `0x7bb914` | **COPY** | `(ram, 0xcba9bc, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 310 | `0x7bb914` | **COPY** | `(ram, 0xcba9b8, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 311 | `0x7bb918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 312 | `0x7bb918` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 313 | `0x7bb918` | **COPY** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9b8, 8)` | Direct copy/assignment of a value |
| 314 | `0x7bb918` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 315 | `0x7bb918` | **COPY** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 316 | `0x7bb918` | **COPY** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |
| 317 | `0x7bb91c` | **PIECE** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)` | Concatenate two values into a larger one |
| 318 | `0x7bb91c` | **COPY** | `(ram, 0xcba9b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x7bb91c` | **COPY** | `(ram, 0xcba9bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 320 | `0x7bb930` | **COPY** | `(ram, 0xdbcd00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x7bb934` | **COPY** | `(ram, 0xdbccfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x7bb938` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 323 | `0x7bb938` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 324 | `0x7bb938` | **COPY** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9b8, 8)` | Direct copy/assignment of a value |
| 325 | `0x7bb938` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 326 | `0x7bb938` | **COPY** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 327 | `0x7bb938` | **COPY** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |
| 328 | `0x7bb944` | **PIECE** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)` | Concatenate two values into a larger one |
| 329 | `0x7bb944` | **COPY** | `(ram, 0xcba9b8, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 330 | `0x7bb944` | **COPY** | `(ram, 0xcba9bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x7bb948` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x7bb948` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 333 | `0x7bb948` | **COPY** | `(ram, 0xcba9b8, 8)` | `(ram, 0xcba9b8, 8)` | Direct copy/assignment of a value |
| 334 | `0x7bb948` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 335 | `0x7bb948` | **COPY** | `(ram, 0xdbccfc, 4)` | `(ram, 0xdbccfc, 4)` | Direct copy/assignment of a value |
| 336 | `0x7bb948` | **COPY** | `(ram, 0xdbcd00, 4)` | `(ram, 0xdbcd00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIVar3 | (unique, 0x3b500, 8) | ? | — | 798 | 1111 | 313 |
| pIVar3 | (unique, 0x10000902, 8) | ? | — | 1111 | 2364 | 1253 |
| pIVar3 | (unique, 0x1000090a, 8) | ? | — | 1111 | 2365 | 1254 |
| sVar4 | (unique, 0x4c500, 2) | ? | — | 507 | 2351 | 1844 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1116 | 2311 | 1195 |
| pCVar1 | (unique, 0x10000922, 8) | ? | — | 1116 | 2368 | 1252 |
| pCVar1 | (unique, 0x1000092a, 8) | ? | — | 1116 | 2369 | 1253 |
| pIVar2 | (unique, 0x3b500, 8) | ? | — | 1113 | 2365 | 1252 |
| pIVar2 | (unique, 0x10000912, 8) | ? | — | 1113 | 2366 | 1253 |
| pIVar2 | (unique, 0x1000091a, 8) | ? | — | 1113 | 2367 | 1254 |
| fVar7 | (unique, 0x100000fc, 4) | ? | — | 197 | 1915 | 1718 |
| fVar7 | (unique, 0x100001c6, 4) | ? | — | 604 | 633 | 29 |
| fVar7 | (unique, 0x100001ce, 4) | ? | — | 645 | 662 | 17 |
| fVar7 | (unique, 0x100001d2, 4) | ? | — | 663 | 2038 | 1375 |
| fVar8 | (unique, 0x100001ba, 4) | ? | — | 237 | 1936 | 1699 |
| fVar8 | (unique, 0x10000326, 4) | ? | — | 681 | 691 | 10 |
| fVar8 | (unique, 0x1000032e, 4) | ? | — | 709 | 2044 | 1335 |
| fVar8 | (unique, 0x10000394, 4) | ? | — | 638 | 650 | 12 |
| sVar5 | (unique, 0x4c500, 2) | ? | — | 559 | 2355 | 1796 |
| fVar6 | (unique, 0x10000068, 4) | ? | — | 216 | 2058 | 1842 |
| fVar6 | (unique, 0x10000074, 4) | ? | — | 965 | 2058 | 1093 |
| fVar6 | (unique, 0x1000007c, 4) | ? | — | 269 | 2375 | 2106 |
| fVar6 | (unique, 0x1000041b, 4) | ? | — | 267 | 2058 | 1791 |
| fVar6 | (unique, 0x1000041f, 4) | ? | — | 2057 | 2058 | 1 |
| bVar11 | (register, 0x103, 1) | ? | — | 792 | 1252 | 460 |
| bVar11 | (register, 0x103, 1) | ? | — | 778 | 1252 | 474 |
| bVar11 | (register, 0x103, 1) | ? | — | 783 | 1252 | 469 |
| bVar11 | (register, 0x103, 1) | ? | — | 791 | 1252 | 461 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 844 | 1290 | 446 |
| lVar12 | (register, 0x4050, 8) | ? | — | 844 | 1290 | 446 |
| lVar12 | (register, 0x4050, 8) | ? | — | 161 | 1290 | 1129 |
| fVar9 | (unique, 0x100002e2, 4) | ? | — | 256 | 2060 | 1804 |
| fVar9 | (unique, 0x100002ee, 4) | ? | — | 916 | 2060 | 1144 |
| fVar9 | (unique, 0x100003a4, 4) | ? | — | 686 | 708 | 22 |
| fVar9 | (unique, 0x10000423, 4) | ? | — | 262 | 2060 | 1798 |
| fVar9 | (unique, 0x10000427, 4) | ? | — | 2059 | 2060 | 1 |
| bVar10 | (register, 0x100, 1) | ? | — | 792 | 1153 | 361 |
| bVar10 | (register, 0x100, 1) | ? | — | 772 | 1153 | 381 |
| bVar10 | (register, 0x100, 1) | ? | — | 780 | 1153 | 373 |
| bVar10 | (register, 0x100, 1) | ? | — | 788 | 1153 | 365 |
| fVar15 | (register, 0x5000, 4) | ? | — | 41 | 1936 | 1895 |
| fVar16 | (register, 0x5020, 4) | ? | — | 61 | 1915 | 1854 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 1291 | 2237 | 946 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 1291 | 2265 | 974 |
| pIVar13 | (register, 0x4060, 8) | ? | — | 384 | 2366 | 1982 |
| lVar14 | (register, 0x4080, 8) | ? | — | 1136 | 2302 | 1166 |
| lVar14 | (register, 0x4080, 8) | ? | — | 181 | 2294 | 2113 |
| lVar14 | (register, 0x4080, 8) | ? | — | 799 | 1294 | 495 |
| fVar17 | (unique, 0x1000010c, 4) | ? | — | 599 | 643 | 44 |
| fVar17 | (unique, 0x10000110, 4) | ? | — | 644 | 2044 | 1400 |
| fVar17 | (unique, 0x10000932, 4) | ? | — | 1903 | 2370 | 467 |
| fVar17 | (unique, 0x10000936, 4) | ? | — | 1903 | 2371 | 468 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1902 | 2370 | 468 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 141 | 2372 | 2231 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 1902 | 1903 | 1 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 545 | 2032 | 1487 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pIVar3 | (unique, 0x3b500, 8) | 0x7bb8c4 | LOAD@0x7bb8c8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7bb618 | PTRSUB@0x7bb61c, PTRSUB@0x7bb628 |
| pIVar2 | (unique, 0x3b500, 8) | 0x7bb8b8 | COPY@0x7bb8c4 |
| fVar6 | (unique, 0x1000041b, 4) | 0x7bb6ec | FLOAT_MULT@0x7bb738, FLOAT_MULT@0x7bb738 |
| bVar11 | (register, 0x103, 1) | 0x7bb8c4 | INT_EQUAL@0x7bb8c4 |
| lVar12 | (register, 0x4050, 8) | 0x7bb6a4 | INT_ADD@0x7bb904 |
| fVar9 | (unique, 0x10000423, 4) | 0x7bb734 | FLOAT_MULT@0x7bb734, FLOAT_MULT@0x7bb734 |
| bVar10 | (register, 0x100, 1) | 0x7bb8c4 | INT_EQUAL@0x7bb8c4 |
| pIVar13 | (register, 0x4060, 8) | 0x7bb6a4 | PTRADD@0x7bb6a4, PTRADD@0x7bb6c8, LOAD@0x7bb70c, PTRADD@0x7bb768, LOAD@0x7bb790, PTRADD... |
| lVar14 | (register, 0x4080, 8) | 0x7bb8cc | SUBPIECE@0x7bb8d4, PTRADD@0x7bb8d8 |
| fVar17 | (register, 0x50a0, 4) | 0x7bb6a4 | FLOAT_LESS@0x7bb7ec, COPY@0x7bb7f0 |
| fVar17 | (register, 0x50a0, 4) | 0x7bb904 | MULTIEQUAL@0x7bb6a4 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 177

## Decompiler AST

Nodes: 718 | Edges: 717

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bb5f8 | — |
| block_1 | BlockNode | B1 | 0x7bb618 | — |
| block_2 | BlockNode | B2 | 0x7bb618 | — |
| block_3 | BlockNode | B3 | 0x7bb628 | — |
| block_4 | BlockNode | B4 | 0x7bb63c | — |
| block_5 | BlockNode | B5 | 0x7bb644 | — |
| block_6 | BlockNode | B6 | 0x7bb64c | — |
| block_7 | BlockNode | B7 | 0x7bb93c | — |
| block_8 | BlockNode | B8 | 0x7bb664 | — |
| block_9 | BlockNode | B9 | 0x7bb6a4 | — |
| block_10 | BlockNode | B10 | 0x7bb6c8 | — |
| block_11 | BlockNode | B11 | 0x7bb6e8 | — |
| block_12 | BlockNode | B12 | 0x7bb6c0 | — |
| block_13 | BlockNode | B13 | 0x7bb6ec | — |
| block_14 | BlockNode | B14 | 0x7bb70c | — |
| block_15 | BlockNode | B15 | 0x7bb730 | — |
| block_16 | BlockNode | B16 | 0x7bb704 | — |
| block_17 | BlockNode | B17 | 0x7bb734 | — |
| block_18 | BlockNode | B18 | 0x7bb748 | — |
| block_19 | BlockNode | B19 | 0x7bb758 | — |
| block_20 | BlockNode | B20 | 0x7bb768 | — |
| block_21 | BlockNode | B21 | 0x7bb780 | — |
| block_22 | BlockNode | B22 | 0x7bb790 | — |
| block_23 | BlockNode | B23 | 0x7bb7a8 | — |
| block_24 | BlockNode | B24 | 0x7bb7b8 | — |
| block_25 | BlockNode | B25 | 0x7bb7d0 | — |
| block_26 | BlockNode | B26 | 0x7bb7e0 | — |
| block_27 | BlockNode | B27 | 0x7bb7ec | — |
| block_28 | BlockNode | B28 | 0x7bb7f4 | — |
| block_29 | BlockNode | B29 | 0x7bb8a4 | — |
| block_30 | BlockNode | B30 | 0x7bb8ac | — |
| block_31 | BlockNode | B31 | 0x7bb8b4 | — |
| block_32 | BlockNode | B32 | 0x7bb8b8 | — |
| block_33 | BlockNode | B33 | 0x7bb8b8 | — |
| block_34 | BlockNode | B34 | 0x7bb8c0 | — |
| block_35 | BlockNode | B35 | 0x7bb8c0 | — |
| block_36 | BlockNode | B36 | 0x7bb8c4 | — |
| block_37 | BlockNode | B37 | 0x7bb8c4 | — |
| block_38 | BlockNode | B38 | 0x7bb8c4 | — |
| block_39 | BlockNode | B39 | 0x7bb8cc | — |
| block_40 | BlockNode | B40 | 0x7bb904 | — |
| block_41 | BlockNode | B41 | 0x7bb914 | — |
| block_42 | BlockNode | B42 | 0x7bb91c | — |
| stmt_0 | StmtNode | assignment | 0x7bb60c | 0 |
| expr_1 | ExprNode | (unique, 0x10000498, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bb60c | 1 |
| expr_3 | ExprNode | (unique, 0x100005d0, 8) (unique, 0x10000498, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bb60c | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005d0, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bb610 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bb614 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x7bb618 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bb618 | 6 |
| expr_13 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000922, 8), (unique, 0x1000092a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bb618 | 7 |
| expr_15 | ExprNode | (unique, 0x10000922, 8) (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bb618 | 8 |
| expr_17 | ExprNode | (unique, 0x1000092a, 8) (unique, 0x1000094a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bb618 | 9 |
| expr_19 | ExprNode | (unique, 0x1000094a, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7bb61c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bb61c | 11 |
| expr_23 | ExprNode | (unique, 0x10000830, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bb61c | 12 |
| expr_25 | ExprNode | (unique, 0x100008da, 8) (unique, 0x10000830, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bb61c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008da, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bb620 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7bb624 | 15 |
| expr_31 | ExprNode | None (ram, 0x7bb91c, 1), (register, 0x100, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7bb628 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008fa, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bb628 | 17 |
| expr_35 | ExprNode | (unique, 0x10000840, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bb628 | 18 |
| expr_37 | ExprNode | (unique, 0x100008ea, 8) (unique, 0x10000840, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bb628 | 19 |
| expr_39 | ExprNode | (unique, 0x100008fa, 8) (unique, 0x100008ea, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bb638 | 20 |
| expr_41 | ExprNode | (unique, 0x2b00, 1) (const, 0xc53b8000, 4), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7bb638 | 21 |
| expr_43 | ExprNode | None (ram, 0x7bb91c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bb63c | 22 |
| expr_45 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7bb640 | 23 |
| expr_47 | ExprNode | None (ram, 0x7bb91c, 1), (register, 0x100, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bb648 | 24 |
| expr_49 | ExprNode | (unique, 0x2b00, 1) (const, 0xc53b8000, 4), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7bb648 | 25 |
| expr_51 | ExprNode | None (ram, 0x7bb91c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bb658 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (ram, 0xdb697c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bb660 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7bb660 | 28 |
| expr_57 | ExprNode | None (ram, 0x7bb93c, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bb670 | 29 |
| expr_59 | ExprNode | (register, 0x50a0, 4) (const, 0x4b189680, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bb690 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bb694 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bb69c | 32 |
| expr_65 | ExprNode | (unique, 0x100004a0, 8) (const, 0x0, 8), (const, 0xdb69b0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bb69c | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a0, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bb6a0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000093a, 4) (register, 0x50a0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x7bb6a4 | 35 |
| expr_71 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0x10000848, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bb6a4 | 36 |
| expr_73 | ExprNode | (register, 0x4080, 8) (unique, 0x4c300, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bb6a4 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bb6a4 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bb6a4 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bb6a4 | 40 |
| expr_81 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bb6a4 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (unique, 0x1000093a, 4), (register, 0x5080, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bb6a4 | 42 |
| expr_85 | ExprNode | (ram, 0xdbccfc, 4) (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bb6a4 | 43 |
| expr_87 | ExprNode | (ram, 0xdbcd00, 4) (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bb6a4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000952, 8) (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x7bb6a4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000848, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bb6a4 | 46 |
| expr_93 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000952, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7bb6ac | 47 |
| expr_95 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x10000850, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bb6ac | 48 |
| expr_97 | ExprNode | (unique, 0x100004a8, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bb6ac | 49 |
| expr_99 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100004a8, 8), (register, 0x4080, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x7bb6ac | 50 |
| expr_101 | ExprNode | (unique, 0x10000850, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bb6b4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x10000000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bb6b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000000, 4) (register, 0x50c0, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bb6b8 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (unique, 0x100000fc, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7bb6bc | 54 |
| expr_109 | ExprNode | None (ram, 0x7bb6c8, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bb6c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000068, 4) (unique, 0x100000fc, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x7bb6c4 | 56 |
| expr_113 | ExprNode | None (ram, 0x7bb6ec, 1) | — | — |
| stmt_114 | StmtNode | load | 0x7bb6c8 | 57 |
| expr_115 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bb6c8 | 58 |
| expr_117 | ExprNode | (register, 0x4088, 8) (unique, 0x4c300, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bb6c8 | 59 |
| expr_119 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_120 | StmtNode | load | 0x7bb6d0 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x10000858, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bb6d0 | 61 |
| expr_123 | ExprNode | (unique, 0x100004b0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bb6d0 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5100, 8) (unique, 0x100004b0, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x7bb6d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000858, 8) (unique, 0x1a5100, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bb6d8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b2, 4) (unique, 0x10000030, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bb6d8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000030, 4) (register, 0x50c0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bb6e0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000041f, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bb6e4 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001b2, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7bb6e4 | 68 |
| expr_137 | ExprNode | None (ram, 0x7bb6ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bb6e8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000074, 4) (register, 0x5020, 4), (unique, 0x100001b2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bb6ec | 70 |
| expr_141 | ExprNode | (unique, 0x1000041b, 4) (unique, 0x10000068, 4), (unique, 0x1000041f, 4), (un... | — | — |
| stmt_142 | StmtNode | load | 0x7bb6f0 | 71 |
| expr_143 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bb6f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100004d0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bb6f0 | 73 |
| expr_147 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100004d0, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_148 | StmtNode | assignment | 0x7bb6f0 | 74 |
| expr_149 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006d8, 8), (const, 0x2, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bb6f8 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ba, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bb6f8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5200, 2) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bb6fc | 77 |
| expr_155 | ExprNode | (register, 0x100, 1) (unique, 0x100001ba, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7bb700 | 78 |
| expr_157 | ExprNode | None (ram, 0x7bb70c, 1), (register, 0x100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bb704 | 79 |
| expr_159 | ExprNode | (unique, 0x100002e2, 4) (unique, 0x100001ba, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x7bb708 | 80 |
| expr_161 | ExprNode | None (ram, 0x7bb734, 1) | — | — |
| stmt_162 | StmtNode | load | 0x7bb70c | 81 |
| expr_163 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bb70c | 82 |
| expr_165 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_166 | StmtNode | load | 0x7bb718 | 83 |
| expr_167 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bb718 | 84 |
| expr_169 | ExprNode | (unique, 0x100004e0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bb718 | 85 |
| expr_171 | ExprNode | (unique, 0x100006e8, 8) (unique, 0x100004e0, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_172 | StmtNode | assignment | 0x7bb718 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100006e8, 8), (const, 0x2, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bb720 | 87 |
| expr_175 | ExprNode | (unique, 0x10000388, 4) (unique, 0x100002ba, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bb720 | 88 |
| expr_177 | ExprNode | (unique, 0x100002ba, 4) (register, 0x5220, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bb728 | 89 |
| expr_179 | ExprNode | (unique, 0x10000427, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bb72c | 90 |
| expr_181 | ExprNode | (unique, 0x2b00, 1) (unique, 0x10000388, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x7bb72c | 91 |
| expr_183 | ExprNode | None (ram, 0x7bb734, 1), (unique, 0x2b00, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bb730 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ee, 4) (register, 0x5000, 4), (unique, 0x10000388, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bb734 | 93 |
| expr_187 | ExprNode | (unique, 0x100002f2, 4) (unique, 0x10000423, 4), (unique, 0x10000423, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bb734 | 94 |
| expr_189 | ExprNode | (unique, 0x10000423, 4) (unique, 0x100002e2, 4), (unique, 0x10000427, 4), (un... | — | — |
| stmt_190 | StmtNode | assignment | 0x7bb738 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000041b, 4), (unique, 0x1000041b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bb738 | 96 |
| expr_193 | ExprNode | (unique, 0x10000078, 4) (unique, 0x100002f2, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bb73c | 97 |
| expr_195 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000078, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bb740 | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (unique, 0x1000007c, 4), (register, 0x5080, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x7bb744 | 99 |
| expr_199 | ExprNode | None (ram, 0x7bb7ec, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bb744 | 100 |
| expr_201 | ExprNode | (unique, 0x1000093e, 4) (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | load | 0x7bb74c | 101 |
| expr_203 | ExprNode | (unique, 0x100002f6, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bb74c | 102 |
| expr_205 | ExprNode | (unique, 0x10000530, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bb74c | 103 |
| expr_207 | ExprNode | (unique, 0x100006f8, 8) (unique, 0x10000530, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x7bb74c | 104 |
| expr_209 | ExprNode | (unique, 0x10000700, 8) (unique, 0x100006f8, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bb74c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000700, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bb750 | 106 |
| expr_213 | ExprNode | (register, 0x101, 1) (unique, 0x100002f6, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7bb754 | 107 |
| expr_215 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_216 | StmtNode | load | 0x7bb75c | 108 |
| expr_217 | ExprNode | (unique, 0x100002fa, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bb75c | 109 |
| expr_219 | ExprNode | (unique, 0x10000570, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bb75c | 110 |
| expr_221 | ExprNode | (unique, 0x10000710, 8) (unique, 0x10000570, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x7bb75c | 111 |
| expr_223 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000710, 8), (const, 0x4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bb75c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000718, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bb760 | 113 |
| expr_227 | ExprNode | (register, 0x101, 1) (unique, 0x100002fa, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x7bb764 | 114 |
| expr_229 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_230 | StmtNode | load | 0x7bb768 | 115 |
| expr_231 | ExprNode | (unique, 0x4c300, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bb768 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_234 | StmtNode | assignment | 0x7bb768 | 117 |
| expr_235 | ExprNode | (register, 0x4088, 8) (unique, 0x4c300, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bb768 | 118 |
| expr_237 | ExprNode | (register, 0x4088, 8) (unique, 0x4c300, 2) | — | — |
| stmt_238 | StmtNode | load | 0x7bb774 | 119 |
| expr_239 | ExprNode | (unique, 0x100002fe, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bb774 | 120 |
| expr_241 | ExprNode | (unique, 0x10000540, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bb774 | 121 |
| expr_243 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000540, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_244 | StmtNode | assignment | 0x7bb774 | 122 |
| expr_245 | ExprNode | (unique, 0x10000730, 8) (unique, 0x10000728, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7bb774 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000730, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bb778 | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (unique, 0x100002fe, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x7bb77c | 125 |
| expr_251 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | load | 0x7bb784 | 126 |
| expr_253 | ExprNode | (unique, 0x10000302, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bb784 | 127 |
| expr_255 | ExprNode | (unique, 0x10000580, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bb784 | 128 |
| expr_257 | ExprNode | (unique, 0x10000740, 8) (unique, 0x10000580, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x7bb784 | 129 |
| expr_259 | ExprNode | (unique, 0x10000748, 8) (unique, 0x10000740, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bb784 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000748, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bb788 | 131 |
| expr_263 | ExprNode | (register, 0x101, 1) (unique, 0x10000302, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x7bb78c | 132 |
| expr_265 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_266 | StmtNode | load | 0x7bb790 | 133 |
| expr_267 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7bb790 | 134 |
| expr_269 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x7bb790 | 135 |
| expr_271 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_272 | StmtNode | load | 0x7bb79c | 136 |
| expr_273 | ExprNode | (unique, 0x10000306, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7bb79c | 137 |
| expr_275 | ExprNode | (unique, 0x10000550, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7bb79c | 138 |
| expr_277 | ExprNode | (unique, 0x10000758, 8) (unique, 0x10000550, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x7bb79c | 139 |
| expr_279 | ExprNode | (unique, 0x10000760, 8) (unique, 0x10000758, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7bb79c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000760, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7bb7a0 | 141 |
| expr_283 | ExprNode | (register, 0x101, 1) (unique, 0x10000306, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x7bb7a4 | 142 |
| expr_285 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_286 | StmtNode | load | 0x7bb7ac | 143 |
| expr_287 | ExprNode | (unique, 0x1000030a, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7bb7ac | 144 |
| expr_289 | ExprNode | (unique, 0x10000590, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7bb7ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000770, 8) (unique, 0x10000590, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x7bb7ac | 146 |
| expr_293 | ExprNode | (unique, 0x10000778, 8) (unique, 0x10000770, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7bb7ac | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000778, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7bb7b0 | 148 |
| expr_297 | ExprNode | (register, 0x101, 1) (unique, 0x1000030a, 4), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x7bb7b4 | 149 |
| expr_299 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_300 | StmtNode | load | 0x7bb7b8 | 150 |
| expr_301 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7bb7b8 | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7bb7b8 | 152 |
| expr_305 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x7bb7b8 | 153 |
| expr_307 | ExprNode | (register, 0x4088, 8) (unique, 0x4c100, 2) | — | — |
| stmt_308 | StmtNode | load | 0x7bb7c4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000030e, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7bb7c4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000560, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7bb7c4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000788, 8) (unique, 0x10000560, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7bb7c4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000790, 8) (unique, 0x10000788, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7bb7c4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000790, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7bb7c8 | 159 |
| expr_319 | ExprNode | (register, 0x101, 1) (unique, 0x1000030e, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x7bb7cc | 160 |
| expr_321 | ExprNode | None (ram, 0x7bb7e0, 1), (register, 0x101, 1) | — | — |
| stmt_322 | StmtNode | load | 0x7bb7d4 | 161 |
| expr_323 | ExprNode | (unique, 0x10000312, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7bb7d4 | 162 |
| expr_325 | ExprNode | (unique, 0x100005a0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7bb7d4 | 163 |
| expr_327 | ExprNode | (unique, 0x100007a0, 8) (unique, 0x100005a0, 8), (register, 0x4088, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x7bb7d4 | 164 |
| expr_329 | ExprNode | (unique, 0x100007a8, 8) (unique, 0x100007a0, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7bb7d4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007a8, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7bb7d8 | 166 |
| expr_333 | ExprNode | (register, 0x101, 1) (unique, 0x10000312, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7bb7dc | 167 |
| expr_335 | ExprNode | None (ram, 0x7bb7ec, 1), (register, 0x101, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7bb7dc | 168 |
| expr_337 | ExprNode | (unique, 0x10000942, 4) (register, 0x5080, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7bb7e4 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100008a0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7bb7e4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000520, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7bb7e4 | 171 |
| expr_343 | ExprNode | (unique, 0x100007b8, 8) (unique, 0x10000520, 8), (register, 0x4080, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x7bb7e4 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b8, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7bb7e4 | 173 |
| expr_347 | ExprNode | (unique, 0x100008a0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7bb7e8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000946, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7bb7ec | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_352 | StmtNode | assignment | 0x7bb7ec | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (unique, 0x1000093e, 4), (unique, 0x10000942, 4), (uniq... | — | — |
| stmt_354 | StmtNode | assignment | 0x7bb7ec | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (unique, 0x1000007c, 4), (register, 0x50a0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x7bb7f0 | 178 |
| expr_357 | ExprNode | None (ram, 0x7bb904, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x7bb7f0 | 179 |
| expr_359 | ExprNode | (unique, 0x10000932, 4) (register, 0x50a0, 4) | — | — |
| stmt_360 | StmtNode | load | 0x7bb7f8 | 180 |
| expr_361 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7bb7f8 | 181 |
| expr_363 | ExprNode | (register, 0x4088, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_364 | StmtNode | assignment | 0x7bb7f8 | 182 |
| expr_365 | ExprNode | (register, 0x4090, 8) (unique, 0x4c500, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x7bb7f8 | 183 |
| expr_367 | ExprNode | (register, 0x4090, 8) (unique, 0x4c500, 2) | — | — |
| stmt_368 | StmtNode | load | 0x7bb7fc | 184 |
| expr_369 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (register, 0x4060, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7bb7fc | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (unique, 0x4c100, 2) | — | — |
| stmt_372 | StmtNode | assignment | 0x7bb7fc | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (unique, 0x4c100, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x7bb800 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x100000fc, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7bb804 | 188 |
| expr_377 | ExprNode | (unique, 0x10000100, 4) (register, 0x5000, 4), (unique, 0x100001ba, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7bb808 | 189 |
| expr_379 | ExprNode | (unique, 0x100004b8, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7bb808 | 190 |
| expr_381 | ExprNode | (register, 0x4090, 8) (unique, 0x100004b8, 8), (register, 0x4090, 8), (const,... | — | — |
| stmt_382 | StmtNode | load | 0x7bb80c | 191 |
| expr_383 | ExprNode | (register, 0x5200, 2) (const, 0x1b1, 4), (unique, 0x100008a8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7bb80c | 192 |
| expr_385 | ExprNode | (unique, 0x100008a8, 8) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7bb810 | 193 |
| expr_387 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7bb810 | 194 |
| expr_389 | ExprNode | (unique, 0x100004f0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7bb810 | 195 |
| expr_391 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x100004f0, 8), (register, 0x4090, 8), (cons... | — | — |
| stmt_392 | StmtNode | assignment | 0x7bb810 | 196 |
| expr_393 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007c8, 8), (const, 0x2, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7bb818 | 197 |
| expr_395 | ExprNode | (unique, 0x10000104, 4) (unique, 0x10000100, 4), (unique, 0x10000100, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7bb81c | 198 |
| expr_397 | ExprNode | (unique, 0x100004c0, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7bb81c | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c0, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x7bb820 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7bb820 | 201 |
| expr_403 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000104, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | load | 0x7bb824 | 202 |
| expr_405 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x100008b0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7bb824 | 203 |
| expr_407 | ExprNode | (unique, 0x100008b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7bb828 | 204 |
| expr_409 | ExprNode | (register, 0x5240, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7bb828 | 205 |
| expr_411 | ExprNode | (unique, 0x10000500, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7bb828 | 206 |
| expr_413 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000500, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_414 | StmtNode | assignment | 0x7bb828 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007d8, 8), (const, 0x2, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7bb82c | 208 |
| expr_417 | ExprNode | (unique, 0x4c500, 2) (const, 0x1b1, 4), (register, 0x4090, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7bb82c | 209 |
| expr_419 | ExprNode | (register, 0x4090, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x7bb82c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (unique, 0x4c500, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x7bb82c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (unique, 0x4c500, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x7bb83c | 212 |
| expr_425 | ExprNode | (unique, 0x100004c8, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7bb83c | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (unique, 0x100004c8, 8), (register, 0x4000, 8), (const,... | — | — |
| stmt_428 | StmtNode | assignment | 0x7bb840 | 214 |
| expr_429 | ExprNode | (unique, 0x100001c2, 4) (unique, 0x1000013a, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7bb840 | 215 |
| expr_431 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5200, 2) | — | — |
| stmt_432 | StmtNode | assignment | 0x7bb844 | 216 |
| expr_433 | ExprNode | (unique, 0x1000031a, 4) (unique, 0x1000026e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7bb844 | 217 |
| expr_435 | ExprNode | (unique, 0x1000026e, 4) (register, 0x5220, 2) | — | — |
| stmt_436 | StmtNode | assignment | 0x7bb848 | 218 |
| expr_437 | ExprNode | (register, 0x5260, 4) (unique, 0x100000b0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7bb848 | 219 |
| expr_439 | ExprNode | (unique, 0x100000b0, 4) (register, 0x50e0, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x7bb84c | 220 |
| expr_441 | ExprNode | (unique, 0x1000010c, 4) (register, 0x5020, 4), (unique, 0x100001c2, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7bb850 | 221 |
| expr_443 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5000, 4), (unique, 0x1000031a, 4) | — | — |
| stmt_444 | StmtNode | load | 0x7bb854 | 222 |
| expr_445 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7bb854 | 223 |
| expr_447 | ExprNode | (unique, 0x10000510, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7bb854 | 224 |
| expr_449 | ExprNode | (unique, 0x100007e8, 8) (unique, 0x10000510, 8), (register, 0x4000, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x7bb854 | 225 |
| expr_451 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007e8, 8), (const, 0x2, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7bb85c | 226 |
| expr_453 | ExprNode | (register, 0x5280, 2) (const, 0x1b1, 4), (unique, 0x100008b8, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7bb85c | 227 |
| expr_455 | ExprNode | (unique, 0x100008b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bb60c | (unique, 0x10000498, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000498, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 1 | 0x7bb60c | (unique, 0x100005d0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7bb60c | (unique, 0x23700, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7bb610 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 4 | 0x7bb614 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7bb618 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 6 | 0x7bb618 | (unique, 0x3b500, 8) = phi((unique, 0x10000922, 8), (unique, 0x1000092a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000922, 8), (unique, 0x1000092a, 8) | inferred |
| 7 | 0x7bb618 | (unique, 0x10000922, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000922, 8) | (unique, 0x23700, 8) | inferred |
| 8 | 0x7bb618 | (unique, 0x1000092a, 8) = copy((unique, 0x1000094a, 8)) | (unique, 0x1000092a, 8) | (unique, 0x1000094a, 8) | inferred |
| 9 | 0x7bb618 | (unique, 0x1000094a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000094a, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x7bb61c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x7bb61c | (unique, 0x10000830, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7bb61c | (unique, 0x100008da, 8) = ptrsub((unique, 0x10000830, 8), (const, 0x0, 8)) | (unique, 0x100008da, 8) | (unique, 0x10000830, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7bb61c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008da, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7bb620 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 15 | 0x7bb624 | if ((register, 0x100, 1)) goto (ram, 0x7bb91c, 1) |  | (ram, 0x7bb91c, 1), (register, 0x100, 1) | inferred |
| 16 | 0x7bb628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008fa, 8) | exact |
| 17 | 0x7bb628 | (unique, 0x10000840, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000840, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7bb628 | (unique, 0x100008ea, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (unique, 0x10000840, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7bb628 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008ea, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7bb638 | (unique, 0x2b00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0xc53b8000, 4), (register, 0x5020, 4) | inferred |
| 21 | 0x7bb638 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb91c, 1) |  | (ram, 0x7bb91c, 1), (unique, 0x2b00, 1) | inferred |
| 22 | 0x7bb63c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 23 | 0x7bb640 | if ((register, 0x100, 1)) goto (ram, 0x7bb91c, 1) |  | (ram, 0x7bb91c, 1), (register, 0x100, 1) | inferred |
| 24 | 0x7bb648 | (unique, 0x2b00, 1) = float_less((const, 0xc53b8000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc53b8000, 4), (register, 0x5000, 4) | inferred |
| 25 | 0x7bb648 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb91c, 1) |  | (ram, 0x7bb91c, 1), (unique, 0x2b00, 1) | inferred |
| 26 | 0x7bb658 | (register, 0x4048, 8) = int_sext((ram, 0xdb697c, 4)) | (register, 0x4048, 8) | (ram, 0xdb697c, 4) | inferred |
| 27 | 0x7bb660 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xdb697c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xdb697c, 4) | inferred |
| 28 | 0x7bb660 | if ((unique, 0x2400, 1)) goto (ram, 0x7bb93c, 1) |  | (ram, 0x7bb93c, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x7bb670 | (register, 0x50a0, 4) = copy((const, 0x4b189680, 4)) | (register, 0x50a0, 4) | (const, 0x4b189680, 4) | inferred |
| 30 | 0x7bb690 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x7bb694 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7bb69c | (unique, 0x100004a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb69b0, 8)) | (unique, 0x100004a0, 8) | (const, 0x0, 8), (const, 0xdb69b0, 8) | inferred |
| 33 | 0x7bb69c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a0, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7bb6a0 | (unique, 0x1000093a, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000093a, 4) | (register, 0x50a0, 4) | inferred |
| 35 | 0x7bb6a4 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0x10000848, 8) | exact |
| 36 | 0x7bb6a4 | (register, 0x4080, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4080, 8) | (unique, 0x4c300, 2) | inferred |
| 37 | 0x7bb6a4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 38 | 0x7bb6a4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x7bb6a4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 40 | 0x7bb6a4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 41 | 0x7bb6a4 | (register, 0x5080, 4) = phi((unique, 0x1000093a, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x1000093a, 4), (register, 0x5080, 4) | inferred |
| 42 | 0x7bb6a4 | (ram, 0xdbccfc, 4) = phi((ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (ram, 0xdbccfc, 4) | inferred |
| 43 | 0x7bb6a4 | (ram, 0xdbcd00, 4) = phi((ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (ram, 0xdbcd00, 4) | inferred |
| 44 | 0x7bb6a4 | (unique, 0x10000952, 8) = ptradd((register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0x10000952, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 45 | 0x7bb6a4 | (unique, 0x10000848, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7bb6a4 | (unique, 0xcb00, 8) = cast((unique, 0x10000952, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000952, 8) | inferred |
| 47 | 0x7bb6ac | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 48 | 0x7bb6ac | (unique, 0x100004a8, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004a8, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 49 | 0x7bb6ac | (unique, 0x1a5100, 8) = ptradd((unique, 0x100004a8, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100004a8, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 50 | 0x7bb6ac | (unique, 0x10000850, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7bb6b4 | (unique, 0x100000fc, 4) = int2float((unique, 0x10000000, 4)) | (unique, 0x100000fc, 4) | (unique, 0x10000000, 4) | inferred |
| 52 | 0x7bb6b4 | (unique, 0x10000000, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000000, 4) | (register, 0x50c0, 2) | inferred |
| 53 | 0x7bb6b8 | (register, 0x100, 1) = float_lessequal((unique, 0x100000fc, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (unique, 0x100000fc, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x7bb6bc | if ((register, 0x100, 1)) goto (ram, 0x7bb6c8, 1) |  | (ram, 0x7bb6c8, 1), (register, 0x100, 1) | inferred |
| 55 | 0x7bb6c0 | (unique, 0x10000068, 4) = float_sub((unique, 0x100000fc, 4), (register, 0x5020, 4)) | (unique, 0x10000068, 4) | (unique, 0x100000fc, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x7bb6c4 | branch((ram, 0x7bb6ec, 1)) |  | (ram, 0x7bb6ec, 1) | inferred |
| 57 | 0x7bb6c8 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 58 | 0x7bb6c8 | (register, 0x4088, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4088, 8) | (unique, 0x4c300, 2) | inferred |
| 59 | 0x7bb6c8 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 60 | 0x7bb6d0 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 61 | 0x7bb6d0 | (unique, 0x100004b0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004b0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 62 | 0x7bb6d0 | (unique, 0x1a5100, 8) = ptradd((unique, 0x100004b0, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x1a5100, 8) | (unique, 0x100004b0, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 63 | 0x7bb6d0 | (unique, 0x10000858, 8) = ptrsub((unique, 0x1a5100, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x1a5100, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7bb6d8 | (unique, 0x100001b2, 4) = int2float((unique, 0x10000030, 4)) | (unique, 0x100001b2, 4) | (unique, 0x10000030, 4) | inferred |
| 65 | 0x7bb6d8 | (unique, 0x10000030, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000030, 4) | (register, 0x50c0, 2) | inferred |
| 66 | 0x7bb6e0 | (unique, 0x1000041f, 4) = copy((const, 0x0, 4)) | (unique, 0x1000041f, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x7bb6e4 | (unique, 0x2b00, 1) = float_less((unique, 0x100001b2, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001b2, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x7bb6e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb6ec, 1) |  | (ram, 0x7bb6ec, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x7bb6e8 | (unique, 0x10000074, 4) = float_sub((register, 0x5020, 4), (unique, 0x100001b2, 4)) | (unique, 0x10000074, 4) | (register, 0x5020, 4), (unique, 0x100001b2, 4) | inferred |
| 70 | 0x7bb6ec | (unique, 0x1000041b, 4) = phi((unique, 0x10000068, 4), (unique, 0x1000041f, 4), (unique, 0x10000074, 4)) | (unique, 0x1000041b, 4) | (unique, 0x10000068, 4), (unique, 0x1000041f, 4), (unique, 0x100000... | inferred |
| 71 | 0x7bb6f0 | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 72 | 0x7bb6f0 | (unique, 0x100004d0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004d0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 73 | 0x7bb6f0 | (unique, 0x100006d8, 8) = ptradd((unique, 0x100004d0, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x100006d8, 8) | (unique, 0x100004d0, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 74 | 0x7bb6f0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d8, 8), (const, 0x2, 8) | inferred |
| 75 | 0x7bb6f8 | (unique, 0x100001ba, 4) = int2float((unique, 0x1000011e, 4)) | (unique, 0x100001ba, 4) | (unique, 0x1000011e, 4) | inferred |
| 76 | 0x7bb6f8 | (unique, 0x1000011e, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x1000011e, 4) | (register, 0x5200, 2) | inferred |
| 77 | 0x7bb6fc | (register, 0x100, 1) = float_lessequal((unique, 0x100001ba, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100001ba, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x7bb700 | if ((register, 0x100, 1)) goto (ram, 0x7bb70c, 1) |  | (ram, 0x7bb70c, 1), (register, 0x100, 1) | inferred |
| 79 | 0x7bb704 | (unique, 0x100002e2, 4) = float_sub((unique, 0x100001ba, 4), (register, 0x5000, 4)) | (unique, 0x100002e2, 4) | (unique, 0x100001ba, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x7bb708 | branch((ram, 0x7bb734, 1)) |  | (ram, 0x7bb734, 1) | inferred |
| 81 | 0x7bb70c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 82 | 0x7bb70c | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 83 | 0x7bb718 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x7bb718 | (unique, 0x100004e0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004e0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 85 | 0x7bb718 | (unique, 0x100006e8, 8) = ptradd((unique, 0x100004e0, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100004e0, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 86 | 0x7bb718 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006e8, 8), (const, 0x2, 8) | inferred |
| 87 | 0x7bb720 | (unique, 0x10000388, 4) = int2float((unique, 0x100002ba, 4)) | (unique, 0x10000388, 4) | (unique, 0x100002ba, 4) | inferred |
| 88 | 0x7bb720 | (unique, 0x100002ba, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x100002ba, 4) | (register, 0x5220, 2) | inferred |
| 89 | 0x7bb728 | (unique, 0x10000427, 4) = copy((const, 0x0, 4)) | (unique, 0x10000427, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7bb72c | (unique, 0x2b00, 1) = float_less((unique, 0x10000388, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (unique, 0x10000388, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7bb72c | if ((unique, 0x2b00, 1)) goto (ram, 0x7bb734, 1) |  | (ram, 0x7bb734, 1), (unique, 0x2b00, 1) | inferred |
| 92 | 0x7bb730 | (unique, 0x100002ee, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000388, 4)) | (unique, 0x100002ee, 4) | (register, 0x5000, 4), (unique, 0x10000388, 4) | inferred |
| 93 | 0x7bb734 | (unique, 0x100002f2, 4) = float_mult((unique, 0x10000423, 4), (unique, 0x10000423, 4)) | (unique, 0x100002f2, 4) | (unique, 0x10000423, 4), (unique, 0x10000423, 4) | inferred |
| 94 | 0x7bb734 | (unique, 0x10000423, 4) = phi((unique, 0x100002e2, 4), (unique, 0x10000427, 4), (unique, 0x100002ee, 4)) | (unique, 0x10000423, 4) | (unique, 0x100002e2, 4), (unique, 0x10000427, 4), (unique, 0x100002... | inferred |
| 95 | 0x7bb738 | (unique, 0x176400, 4) = float_mult((unique, 0x1000041b, 4), (unique, 0x1000041b, 4)) | (unique, 0x176400, 4) | (unique, 0x1000041b, 4), (unique, 0x1000041b, 4) | inferred |
| 96 | 0x7bb738 | (unique, 0x10000078, 4) = float_add((unique, 0x100002f2, 4), (unique, 0x176400, 4)) | (unique, 0x10000078, 4) | (unique, 0x100002f2, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x7bb73c | (unique, 0x1000007c, 4) = float_sqrt((unique, 0x10000078, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000078, 4) | inferred |
| 98 | 0x7bb740 | (register, 0x100, 1) = float_less((unique, 0x1000007c, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (unique, 0x1000007c, 4), (register, 0x5080, 4) | inferred |
| 99 | 0x7bb744 | if ((register, 0x100, 1)) goto (ram, 0x7bb7ec, 1) |  | (ram, 0x7bb7ec, 1), (register, 0x100, 1) | inferred |
| 100 | 0x7bb744 | (unique, 0x1000093e, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000093e, 4) | (register, 0x5080, 4) | inferred |
| 101 | 0x7bb74c | (unique, 0x100002f6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f6, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x7bb74c | (unique, 0x10000530, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000530, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 103 | 0x7bb74c | (unique, 0x100006f8, 8) = ptradd((unique, 0x10000530, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x100006f8, 8) | (unique, 0x10000530, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 104 | 0x7bb74c | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x4, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | inferred |
| 105 | 0x7bb74c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000700, 8), (const, 0x4, 8) | inferred |
| 106 | 0x7bb750 | (register, 0x101, 1) = float_notequal((unique, 0x100002f6, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100002f6, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7bb754 | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 108 | 0x7bb75c | (unique, 0x100002fa, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fa, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x7bb75c | (unique, 0x10000570, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000570, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 110 | 0x7bb75c | (unique, 0x10000710, 8) = ptradd((unique, 0x10000570, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000570, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 111 | 0x7bb75c | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x4, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0x4, 8) | inferred |
| 112 | 0x7bb75c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000718, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000718, 8), (const, 0x8, 8) | inferred |
| 113 | 0x7bb760 | (register, 0x101, 1) = float_notequal((unique, 0x100002fa, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100002fa, 4), (const, 0x0, 4) | inferred |
| 114 | 0x7bb764 | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 115 | 0x7bb768 | (unique, 0x4c300, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c300, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 116 | 0x7bb768 | (unique, 0xcb00, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 117 | 0x7bb768 | (register, 0x4088, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4088, 8) | (unique, 0x4c300, 2) | inferred |
| 118 | 0x7bb768 | (register, 0x4088, 8) = int_sext((unique, 0x4c300, 2)) | (register, 0x4088, 8) | (unique, 0x4c300, 2) | inferred |
| 119 | 0x7bb774 | (unique, 0x100002fe, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002fe, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x7bb774 | (unique, 0x10000540, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000540, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 121 | 0x7bb774 | (unique, 0x10000728, 8) = ptradd((unique, 0x10000540, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000540, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 122 | 0x7bb774 | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0x4, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7bb774 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000730, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000730, 8), (const, 0x4, 8) | inferred |
| 124 | 0x7bb778 | (register, 0x101, 1) = float_notequal((unique, 0x100002fe, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100002fe, 4), (const, 0x0, 4) | inferred |
| 125 | 0x7bb77c | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 126 | 0x7bb784 | (unique, 0x10000302, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000302, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x7bb784 | (unique, 0x10000580, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000580, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 128 | 0x7bb784 | (unique, 0x10000740, 8) = ptradd((unique, 0x10000580, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000580, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 129 | 0x7bb784 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x4, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0x4, 8) | inferred |
| 130 | 0x7bb784 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000748, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000748, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7bb788 | (register, 0x101, 1) = float_notequal((unique, 0x10000302, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x10000302, 4), (const, 0x0, 4) | inferred |
| 132 | 0x7bb78c | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 133 | 0x7bb790 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 134 | 0x7bb790 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 135 | 0x7bb790 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 136 | 0x7bb79c | (unique, 0x10000306, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000306, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x7bb79c | (unique, 0x10000550, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000550, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 138 | 0x7bb79c | (unique, 0x10000758, 8) = ptradd((unique, 0x10000550, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000550, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 139 | 0x7bb79c | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000758, 8), (const, 0x4, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (const, 0x4, 8) | inferred |
| 140 | 0x7bb79c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000760, 8), (const, 0x4, 8) | inferred |
| 141 | 0x7bb7a0 | (register, 0x101, 1) = float_notequal((unique, 0x10000306, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x10000306, 4), (const, 0x0, 4) | inferred |
| 142 | 0x7bb7a4 | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 143 | 0x7bb7ac | (unique, 0x1000030a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030a, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x7bb7ac | (unique, 0x10000590, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000590, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 145 | 0x7bb7ac | (unique, 0x10000770, 8) = ptradd((unique, 0x10000590, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000590, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 146 | 0x7bb7ac | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000770, 8), (const, 0x4, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0x4, 8) | inferred |
| 147 | 0x7bb7ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000778, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7bb7b0 | (register, 0x101, 1) = float_notequal((unique, 0x1000030a, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x1000030a, 4), (const, 0x0, 4) | inferred |
| 149 | 0x7bb7b4 | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 150 | 0x7bb7b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 151 | 0x7bb7b8 | (unique, 0xbe00, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 152 | 0x7bb7b8 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 153 | 0x7bb7b8 | (register, 0x4088, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4088, 8) | (unique, 0x4c100, 2) | inferred |
| 154 | 0x7bb7c4 | (unique, 0x1000030e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000030e, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x7bb7c4 | (unique, 0x10000560, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000560, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 156 | 0x7bb7c4 | (unique, 0x10000788, 8) = ptradd((unique, 0x10000560, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000560, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 157 | 0x7bb7c4 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x4, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7bb7c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000790, 8), (const, 0x4, 8) | inferred |
| 159 | 0x7bb7c8 | (register, 0x101, 1) = float_notequal((unique, 0x1000030e, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x1000030e, 4), (const, 0x0, 4) | inferred |
| 160 | 0x7bb7cc | if ((register, 0x101, 1)) goto (ram, 0x7bb7e0, 1) |  | (ram, 0x7bb7e0, 1), (register, 0x101, 1) | inferred |
| 161 | 0x7bb7d4 | (unique, 0x10000312, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000312, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x7bb7d4 | (unique, 0x100005a0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100005a0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 163 | 0x7bb7d4 | (unique, 0x100007a0, 8) = ptradd((unique, 0x100005a0, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x100007a0, 8) | (unique, 0x100005a0, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 164 | 0x7bb7d4 | (unique, 0x100007a8, 8) = ptrsub((unique, 0x100007a0, 8), (const, 0x4, 8)) | (unique, 0x100007a8, 8) | (unique, 0x100007a0, 8), (const, 0x4, 8) | inferred |
| 165 | 0x7bb7d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007a8, 8), (const, 0x8, 8) | inferred |
| 166 | 0x7bb7d8 | (register, 0x101, 1) = float_notequal((unique, 0x10000312, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x10000312, 4), (const, 0x0, 4) | inferred |
| 167 | 0x7bb7dc | if ((register, 0x101, 1)) goto (ram, 0x7bb7ec, 1) |  | (ram, 0x7bb7ec, 1), (register, 0x101, 1) | inferred |
| 168 | 0x7bb7dc | (unique, 0x10000942, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000942, 4) | (register, 0x5080, 4) | inferred |
| 169 | 0x7bb7e4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008a0, 8) | exact |
| 170 | 0x7bb7e4 | (unique, 0x10000520, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000520, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 171 | 0x7bb7e4 | (unique, 0x100007b8, 8) = ptradd((unique, 0x10000520, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000520, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 172 | 0x7bb7e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b8, 8), (const, 0x4, 8) | inferred |
| 173 | 0x7bb7e4 | (unique, 0x100008a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7bb7e8 | (unique, 0x10000946, 4) = copy((unique, 0x1000007c, 4)) | (unique, 0x10000946, 4) | (unique, 0x1000007c, 4) | inferred |
| 175 | 0x7bb7ec | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 176 | 0x7bb7ec | (register, 0x5080, 4) = phi((unique, 0x1000093e, 4), (unique, 0x10000942, 4), (unique, 0x10000946, 4)) | (register, 0x5080, 4) | (unique, 0x1000093e, 4), (unique, 0x10000942, 4), (unique, 0x100009... | inferred |
| 177 | 0x7bb7ec | (register, 0x100, 1) = float_less((unique, 0x1000007c, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (unique, 0x1000007c, 4), (register, 0x50a0, 4) | inferred |
| 178 | 0x7bb7f0 | if ((register, 0x100, 1)) goto (ram, 0x7bb904, 1) |  | (ram, 0x7bb904, 1), (register, 0x100, 1) | inferred |
| 179 | 0x7bb7f0 | (unique, 0x10000932, 4) = copy((register, 0x50a0, 4)) | (unique, 0x10000932, 4) | (register, 0x50a0, 4) | inferred |
| 180 | 0x7bb7f8 | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 181 | 0x7bb7f8 | (register, 0x4088, 8) = ptradd((register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4088, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 182 | 0x7bb7f8 | (register, 0x4090, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4090, 8) | (unique, 0x4c500, 2) | inferred |
| 183 | 0x7bb7f8 | (register, 0x4090, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4090, 8) | (unique, 0x4c500, 2) | inferred |
| 184 | 0x7bb7fc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (register, 0x4060, 8) | exact |
| 185 | 0x7bb7fc | (register, 0x4000, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 8) | (unique, 0x4c100, 2) | inferred |
| 186 | 0x7bb7fc | (register, 0x4000, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4000, 8) | (unique, 0x4c100, 2) | inferred |
| 187 | 0x7bb800 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x100000fc, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x100000fc, 4) | inferred |
| 188 | 0x7bb804 | (unique, 0x10000100, 4) = float_sub((register, 0x5000, 4), (unique, 0x100001ba, 4)) | (unique, 0x10000100, 4) | (register, 0x5000, 4), (unique, 0x100001ba, 4) | inferred |
| 189 | 0x7bb808 | (unique, 0x100004b8, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004b8, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 190 | 0x7bb808 | (register, 0x4090, 8) = ptradd((unique, 0x100004b8, 8), (register, 0x4090, 8), (const, 0x14, 8)) | (register, 0x4090, 8) | (unique, 0x100004b8, 8), (register, 0x4090, 8), (const, 0x14, 8) | inferred |
| 191 | 0x7bb80c | (register, 0x5200, 2) = *((const, 0x1b1, 4)) | (register, 0x5200, 2) | (const, 0x1b1, 4), (unique, 0x100008a8, 8) | exact |
| 192 | 0x7bb80c | (unique, 0x100008a8, 8) = ptrsub((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x100008a8, 8) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 193 | 0x7bb810 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x7bb810 | (unique, 0x100004f0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004f0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 195 | 0x7bb810 | (unique, 0x100007c8, 8) = ptradd((unique, 0x100004f0, 8), (register, 0x4090, 8), (const, 0x14, 8)) | (unique, 0x100007c8, 8) | (unique, 0x100004f0, 8), (register, 0x4090, 8), (const, 0x14, 8) | inferred |
| 196 | 0x7bb810 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007c8, 8), (const, 0x2, 8) | inferred |
| 197 | 0x7bb818 | (unique, 0x10000104, 4) = float_mult((unique, 0x10000100, 4), (unique, 0x10000100, 4)) | (unique, 0x10000104, 4) | (unique, 0x10000100, 4), (unique, 0x10000100, 4) | inferred |
| 198 | 0x7bb81c | (unique, 0x100004c0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004c0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 199 | 0x7bb81c | (register, 0x4000, 8) = ptradd((unique, 0x100004c0, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x100004c0, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 200 | 0x7bb820 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 201 | 0x7bb820 | (register, 0x50a0, 4) = float_add((unique, 0x10000104, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (unique, 0x10000104, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x7bb824 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x100008b0, 8) | exact |
| 203 | 0x7bb824 | (unique, 0x100008b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7bb828 | (register, 0x5240, 2) = *((const, 0x1b1, 4)) | (register, 0x5240, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 205 | 0x7bb828 | (unique, 0x10000500, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000500, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 206 | 0x7bb828 | (unique, 0x100007d8, 8) = ptradd((unique, 0x10000500, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000500, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 207 | 0x7bb828 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007d8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007d8, 8), (const, 0x2, 8) | inferred |
| 208 | 0x7bb82c | (unique, 0x4c500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c500, 2) | (const, 0x1b1, 4), (register, 0x4090, 8) | exact |
| 209 | 0x7bb82c | (register, 0x4090, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8)) | (register, 0x4090, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 210 | 0x7bb82c | (register, 0x4000, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4000, 8) | (unique, 0x4c500, 2) | inferred |
| 211 | 0x7bb82c | (register, 0x4000, 8) = int_sext((unique, 0x4c500, 2)) | (register, 0x4000, 8) | (unique, 0x4c500, 2) | inferred |
| 212 | 0x7bb83c | (unique, 0x100004c8, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100004c8, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 213 | 0x7bb83c | (register, 0x4000, 8) = ptradd((unique, 0x100004c8, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (register, 0x4000, 8) | (unique, 0x100004c8, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 214 | 0x7bb840 | (unique, 0x100001c2, 4) = int2float((unique, 0x1000013a, 4)) | (unique, 0x100001c2, 4) | (unique, 0x1000013a, 4) | inferred |
| 215 | 0x7bb840 | (unique, 0x1000013a, 4) = int_sext((register, 0x5200, 2)) | (unique, 0x1000013a, 4) | (register, 0x5200, 2) | inferred |
| 216 | 0x7bb844 | (unique, 0x1000031a, 4) = int2float((unique, 0x1000026e, 4)) | (unique, 0x1000031a, 4) | (unique, 0x1000026e, 4) | inferred |
| 217 | 0x7bb844 | (unique, 0x1000026e, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x1000026e, 4) | (register, 0x5220, 2) | inferred |
| 218 | 0x7bb848 | (register, 0x5260, 4) = int2float((unique, 0x100000b0, 4)) | (register, 0x5260, 4) | (unique, 0x100000b0, 4) | inferred |
| 219 | 0x7bb848 | (unique, 0x100000b0, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x100000b0, 4) | (register, 0x50e0, 2) | inferred |
| 220 | 0x7bb84c | (unique, 0x1000010c, 4) = float_sub((register, 0x5020, 4), (unique, 0x100001c2, 4)) | (unique, 0x1000010c, 4) | (register, 0x5020, 4), (unique, 0x100001c2, 4) | inferred |
| 221 | 0x7bb850 | (unique, 0x100001c6, 4) = float_sub((register, 0x5000, 4), (unique, 0x1000031a, 4)) | (unique, 0x100001c6, 4) | (register, 0x5000, 4), (unique, 0x1000031a, 4) | inferred |
| 222 | 0x7bb854 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 223 | 0x7bb854 | (unique, 0x10000510, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000510, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 224 | 0x7bb854 | (unique, 0x100007e8, 8) = ptradd((unique, 0x10000510, 8), (register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000510, 8), (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 225 | 0x7bb854 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007e8, 8), (const, 0x2, 8) | inferred |
| 226 | 0x7bb85c | (register, 0x5280, 2) = *((const, 0x1b1, 4)) | (register, 0x5280, 2) | (const, 0x1b1, 4), (unique, 0x100008b8, 8) | exact |
| 227 | 0x7bb85c | (unique, 0x100008b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x7bb860 | (unique, 0x10000390, 4) = int2float((unique, 0x10000344, 4)) | (unique, 0x10000390, 4) | (unique, 0x10000344, 4) | inferred |
| 229 | 0x7bb860 | (unique, 0x10000344, 4) = int_sext((register, 0x5240, 2)) | (unique, 0x10000344, 4) | (register, 0x5240, 2) | inferred |
| 230 | 0x7bb864 | (unique, 0x100001ca, 4) = float_mult((unique, 0x100001c6, 4), (unique, 0x100001c6, 4)) | (unique, 0x100001ca, 4) | (unique, 0x100001c6, 4), (unique, 0x100001c6, 4) | inferred |
| 231 | 0x7bb868 | (unique, 0x10000394, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000390, 4)) | (unique, 0x10000394, 4) | (register, 0x5000, 4), (unique, 0x10000390, 4) | inferred |
| 232 | 0x7bb86c | (unique, 0x176400, 4) = float_mult((unique, 0x1000010c, 4), (unique, 0x1000010c, 4)) | (unique, 0x176400, 4) | (unique, 0x1000010c, 4), (unique, 0x1000010c, 4) | inferred |
| 233 | 0x7bb86c | (unique, 0x10000110, 4) = float_add((unique, 0x100001ca, 4), (unique, 0x176400, 4)) | (unique, 0x10000110, 4) | (unique, 0x100001ca, 4), (unique, 0x176400, 4) | inferred |
| 234 | 0x7bb870 | (unique, 0x100001ce, 4) = float_sub((register, 0x5020, 4), (register, 0x5260, 4)) | (unique, 0x100001ce, 4) | (register, 0x5020, 4), (register, 0x5260, 4) | inferred |
| 235 | 0x7bb874 | (unique, 0x10000398, 4) = float_mult((unique, 0x10000394, 4), (unique, 0x10000394, 4)) | (unique, 0x10000398, 4) | (unique, 0x10000394, 4), (unique, 0x10000394, 4) | inferred |
| 236 | 0x7bb87c | (unique, 0x176400, 4) = float_mult((unique, 0x100001ce, 4), (unique, 0x100001ce, 4)) | (unique, 0x176400, 4) | (unique, 0x100001ce, 4), (unique, 0x100001ce, 4) | inferred |
| 237 | 0x7bb87c | (unique, 0x100001d2, 4) = float_add((unique, 0x10000398, 4), (unique, 0x176400, 4)) | (unique, 0x100001d2, 4) | (unique, 0x10000398, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x7bb884 | (unique, 0x10000322, 4) = int2float((unique, 0x10000276, 4)) | (unique, 0x10000322, 4) | (unique, 0x10000276, 4) | inferred |
| 239 | 0x7bb884 | (unique, 0x10000276, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x10000276, 4) | (register, 0x5220, 2) | inferred |
| 240 | 0x7bb888 | (unique, 0x100003a0, 4) = int2float((unique, 0x10000358, 4)) | (unique, 0x100003a0, 4) | (unique, 0x10000358, 4) | inferred |
| 241 | 0x7bb888 | (unique, 0x10000358, 4) = int_sext((register, 0x5280, 2)) | (unique, 0x10000358, 4) | (register, 0x5280, 2) | inferred |
| 242 | 0x7bb88c | (unique, 0x10000326, 4) = float_sub((register, 0x5000, 4), (unique, 0x10000322, 4)) | (unique, 0x10000326, 4) | (register, 0x5000, 4), (unique, 0x10000322, 4) | inferred |
| 243 | 0x7bb890 | (unique, 0x100003a4, 4) = float_sub((register, 0x5020, 4), (unique, 0x100003a0, 4)) | (unique, 0x100003a4, 4) | (register, 0x5020, 4), (unique, 0x100003a0, 4) | inferred |
| 244 | 0x7bb894 | (unique, 0x1000032a, 4) = float_mult((unique, 0x10000326, 4), (unique, 0x10000326, 4)) | (unique, 0x1000032a, 4) | (unique, 0x10000326, 4), (unique, 0x10000326, 4) | inferred |
| 245 | 0x7bb898 | (register, 0x100, 1) = float_lessequal((unique, 0x10000110, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (unique, 0x10000110, 4), (register, 0x50a0, 4) | inferred |
| 246 | 0x7bb89c | (unique, 0x176400, 4) = float_mult((unique, 0x100003a4, 4), (unique, 0x100003a4, 4)) | (unique, 0x176400, 4) | (unique, 0x100003a4, 4), (unique, 0x100003a4, 4) | inferred |
| 247 | 0x7bb89c | (unique, 0x1000032e, 4) = float_add((unique, 0x1000032a, 4), (unique, 0x176400, 4)) | (unique, 0x1000032e, 4) | (unique, 0x1000032a, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x7bb8a0 | if ((register, 0x100, 1)) goto (ram, 0x7bb8b4, 1) |  | (ram, 0x7bb8b4, 1), (register, 0x100, 1) | inferred |
| 249 | 0x7bb8a4 | (register, 0x100, 1) = float_lessequal((unique, 0x100001d2, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (unique, 0x100001d2, 4), (register, 0x50a0, 4) | inferred |
| 250 | 0x7bb8a8 | if ((register, 0x100, 1)) goto (ram, 0x7bb8b4, 1) |  | (ram, 0x7bb8b4, 1), (register, 0x100, 1) | inferred |
| 251 | 0x7bb8ac | (register, 0x100, 1) = float_lessequal((unique, 0x1000032e, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (unique, 0x1000032e, 4), (register, 0x50a0, 4) | inferred |
| 252 | 0x7bb8b0 | if ((register, 0x100, 1)) goto (ram, 0x7bb8cc, 1) |  | (ram, 0x7bb8cc, 1), (register, 0x100, 1) | inferred |
| 253 | 0x7bb8b4 | (register, 0x100, 1) = float_lessequal((unique, 0x1000032e, 4), (unique, 0x100001d2, 4)) | (register, 0x100, 1) | (unique, 0x1000032e, 4), (unique, 0x100001d2, 4) | inferred |
| 254 | 0x7bb8b8 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 255 | 0x7bb8b8 | (unique, 0x3b500, 8) = phi((unique, 0x10000912, 8), (unique, 0x1000091a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000912, 8), (unique, 0x1000091a, 8) | inferred |
| 256 | 0x7bb8b8 | (unique, 0x10000912, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000912, 8) | (register, 0x4060, 8) | inferred |
| 257 | 0x7bb8b8 | (unique, 0x1000091a, 8) = copy((register, 0x4090, 8)) | (unique, 0x1000091a, 8) | (register, 0x4090, 8) | inferred |
| 258 | 0x7bb8bc | (register, 0x100, 1) = float_less((unique, 0x10000110, 4), (unique, 0x1000032e, 4)) | (register, 0x100, 1) | (unique, 0x10000110, 4), (unique, 0x1000032e, 4) | inferred |
| 259 | 0x7bb8c0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 260 | 0x7bb8c0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x7bb8c0 | if ((register, 0x100, 1)) goto (ram, 0x7bb8c4, 1) |  | (ram, 0x7bb8c4, 1), (register, 0x100, 1) | inferred |
| 262 | 0x7bb8c0 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 263 | 0x7bb8c0 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x7bb8c0 | (unique, 0x1b500, 1) = float_nan((unique, 0x10000110, 4)) | (unique, 0x1b500, 1) | (unique, 0x10000110, 4) | inferred |
| 265 | 0x7bb8c0 | (unique, 0x1b600, 1) = float_nan((unique, 0x100001d2, 4)) | (unique, 0x1b600, 1) | (unique, 0x100001d2, 4) | inferred |
| 266 | 0x7bb8c0 | if ((unique, 0x1000048f, 1)) goto (ram, 0x7bb8c4, 1) |  | (ram, 0x7bb8c4, 1), (unique, 0x1000048f, 1) | inferred |
| 267 | 0x7bb8c0 | (register, 0x100, 1) = float_less((unique, 0x10000110, 4), (unique, 0x100001d2, 4)) | (register, 0x100, 1) | (unique, 0x10000110, 4), (unique, 0x100001d2, 4) | inferred |
| 268 | 0x7bb8c0 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 269 | 0x7bb8c0 | (unique, 0x1000048f, 1) = bool_and((unique, 0x10000490, 1), (unique, 0x10000491, 1)) | (unique, 0x1000048f, 1) | (unique, 0x10000490, 1), (unique, 0x10000491, 1) | inferred |
| 270 | 0x7bb8c0 | (unique, 0x10000490, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x10000490, 1) | (unique, 0x1b500, 1) | inferred |
| 271 | 0x7bb8c0 | (unique, 0x10000491, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x10000491, 1) | (unique, 0x1b600, 1) | inferred |
| 272 | 0x7bb8c4 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 273 | 0x7bb8c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 274 | 0x7bb8c4 | (unique, 0x3b500, 8) = phi((unique, 0x10000902, 8), (unique, 0x1000090a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000902, 8), (unique, 0x1000090a, 8) | inferred |
| 275 | 0x7bb8c4 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 276 | 0x7bb8c4 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 277 | 0x7bb8c4 | (unique, 0x10000902, 8) = copy((register, 0x4088, 8)) | (unique, 0x10000902, 8) | (register, 0x4088, 8) | inferred |
| 278 | 0x7bb8c4 | (unique, 0x1000090a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000090a, 8) | (unique, 0x3b500, 8) | inferred |
| 279 | 0x7bb8c8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 280 | 0x7bb8c8 | (register, 0x4080, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4080, 8) | (unique, 0x4c100, 2) | inferred |
| 281 | 0x7bb8cc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 282 | 0x7bb8d4 | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 283 | 0x7bb8d4 | (unique, 0x7c400, 2) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 284 | 0x7bb8d8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x7bb8d8 | (unique, 0x100005b0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100005b0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 286 | 0x7bb8d8 | (unique, 0x100007f8, 8) = ptradd((unique, 0x100005b0, 8), (register, 0x4080, 8), (const, 0x14, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100005b0, 8), (register, 0x4080, 8), (const, 0x14, 8) | inferred |
| 287 | 0x7bb8d8 | (unique, 0x10000800, 8) = ptrsub((unique, 0x100007f8, 8), (const, 0x4, 8)) | (unique, 0x10000800, 8) | (unique, 0x100007f8, 8), (const, 0x4, 8) | inferred |
| 288 | 0x7bb8d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000800, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000800, 8), (const, 0xc, 8) | inferred |
| 289 | 0x7bb8e4 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x7bb8e4 | (unique, 0x100005c0, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100005c0, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 291 | 0x7bb8e4 | (unique, 0x10000810, 8) = ptradd((unique, 0x100005c0, 8), (register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x10000810, 8) | (unique, 0x100005c0, 8), (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 292 | 0x7bb8e4 | (unique, 0x10000818, 8) = ptrsub((unique, 0x10000810, 8), (const, 0x4, 8)) | (unique, 0x10000818, 8) | (unique, 0x10000810, 8), (const, 0x4, 8) | inferred |
| 293 | 0x7bb8e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000818, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000818, 8), (const, 0xd, 8) | inferred |
| 294 | 0x7bb8e8 | (register, 0x50a0, 4) = int2float((register, 0x4080, 4)) | (register, 0x50a0, 4) | (register, 0x4080, 4) | inferred |
| 295 | 0x7bb8e8 | (register, 0x4080, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4080, 4) | (unique, 0x4ab00, 1) | inferred |
| 296 | 0x7bb8ec | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (const, 0x3c800000, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (const, 0x3c800000, 4) | inferred |
| 297 | 0x7bb8f0 | (unique, 0x10000114, 4) = int2float((register, 0x4088, 4)) | (unique, 0x10000114, 4) | (register, 0x4088, 4) | inferred |
| 298 | 0x7bb8f0 | (register, 0x4088, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x4088, 4) | (unique, 0x4ab00, 1) | inferred |
| 299 | 0x7bb8f8 | (register, 0x50a0, 4) = float_mult((unique, 0x10000114, 4), (const, 0x3c800000, 4)) | (register, 0x50a0, 4) | (unique, 0x10000114, 4), (const, 0x3c800000, 4) | inferred |
| 300 | 0x7bb900 | (unique, 0x10000936, 4) = copy((unique, 0x1000007c, 4)) | (unique, 0x10000936, 4) | (unique, 0x1000007c, 4) | inferred |
| 301 | 0x7bb904 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 302 | 0x7bb904 | (register, 0x50a0, 4) = phi((unique, 0x10000932, 4), (unique, 0x10000936, 4)) | (register, 0x50a0, 4) | (unique, 0x10000932, 4), (unique, 0x10000936, 4) | inferred |
| 303 | 0x7bb904 | (ram, 0xdbccfc, 4) = phi((ram, 0xdbccfc, 4), (register, 0x50a0, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4), (register, 0x50a0, 4) | inferred |
| 304 | 0x7bb904 | (ram, 0xdbcd00, 4) = phi((ram, 0xdbcd00, 4), (register, 0x50a0, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4), (register, 0x50a0, 4) | inferred |
| 305 | 0x7bb90c | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x5, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x5, 8), (const, 0x2, 8) | inferred |
| 306 | 0x7bb910 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 307 | 0x7bb910 | if ((unique, 0x2400, 1)) goto (ram, 0x7bb6a4, 1) |  | (ram, 0x7bb6a4, 1), (unique, 0x2400, 1) | inferred |
| 308 | 0x7bb914 | (ram, 0xcba9b8, 8) = piece((ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4) | inferred |
| 309 | 0x7bb914 | (ram, 0xcba9bc, 4) = copy((register, 0x5040, 4)) | (ram, 0xcba9bc, 4) | (register, 0x5040, 4) | inferred |
| 310 | 0x7bb914 | (ram, 0xcba9b8, 4) = copy((register, 0x5080, 4)) | (ram, 0xcba9b8, 4) | (register, 0x5080, 4) | inferred |
| 311 | 0x7bb918 | return  |  | (const, 0x0, 8) | inferred |
| 312 | 0x7bb918 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 313 | 0x7bb918 | (ram, 0xcba9b8, 8) = copy((ram, 0xcba9b8, 8)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9b8, 8) | inferred |
| 314 | 0x7bb918 | (ram, 0xdb697c, 4) = copy((ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4) | inferred |
| 315 | 0x7bb918 | (ram, 0xdbccfc, 4) = copy((ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4) | inferred |
| 316 | 0x7bb918 | (ram, 0xdbcd00, 4) = copy((ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4) | inferred |
| 317 | 0x7bb91c | (ram, 0xcba9b8, 8) = piece((ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4) | inferred |
| 318 | 0x7bb91c | (ram, 0xcba9b8, 4) = copy((const, 0x0, 4)) | (ram, 0xcba9b8, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x7bb91c | (ram, 0xcba9bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcba9bc, 4) | (const, 0x0, 4) | inferred |
| 320 | 0x7bb930 | (ram, 0xdbcd00, 4) = copy((const, 0x0, 4)) | (ram, 0xdbcd00, 4) | (const, 0x0, 4) | inferred |
| 321 | 0x7bb934 | (ram, 0xdbccfc, 4) = copy((const, 0x0, 4)) | (ram, 0xdbccfc, 4) | (const, 0x0, 4) | inferred |
| 322 | 0x7bb938 | return  |  | (const, 0x0, 8) | inferred |
| 323 | 0x7bb938 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 324 | 0x7bb938 | (ram, 0xcba9b8, 8) = copy((ram, 0xcba9b8, 8)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9b8, 8) | inferred |
| 325 | 0x7bb938 | (ram, 0xdb697c, 4) = copy((ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4) | inferred |
| 326 | 0x7bb938 | (ram, 0xdbccfc, 4) = copy((ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4) | inferred |
| 327 | 0x7bb938 | (ram, 0xdbcd00, 4) = copy((ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4) | inferred |
| 328 | 0x7bb944 | (ram, 0xcba9b8, 8) = piece((ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9bc, 4), (ram, 0xcba9b8, 4) | inferred |
| 329 | 0x7bb944 | (ram, 0xcba9b8, 4) = copy((const, 0x4b189680, 4)) | (ram, 0xcba9b8, 4) | (const, 0x4b189680, 4) | inferred |
| 330 | 0x7bb944 | (ram, 0xcba9bc, 4) = copy((const, 0x0, 4)) | (ram, 0xcba9bc, 4) | (const, 0x0, 4) | inferred |
| 331 | 0x7bb948 | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x7bb948 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 333 | 0x7bb948 | (ram, 0xcba9b8, 8) = copy((ram, 0xcba9b8, 8)) | (ram, 0xcba9b8, 8) | (ram, 0xcba9b8, 8) | inferred |
| 334 | 0x7bb948 | (ram, 0xdb697c, 4) = copy((ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4) | inferred |
| 335 | 0x7bb948 | (ram, 0xdbccfc, 4) = copy((ram, 0xdbccfc, 4)) | (ram, 0xdbccfc, 4) | (ram, 0xdbccfc, 4) | inferred |
| 336 | 0x7bb948 | (ram, 0xdbcd00, 4) = copy((ram, 0xdbcd00, 4)) | (ram, 0xdbcd00, 4) | (ram, 0xdbcd00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb5f8\n0x7bb618"]
    BB1["Block 1\n0x7bb618\n0x7bb618"]
    BB2["Block 2\n0x7bb618\n0x7bb624"]
    BB3["Block 3\n0x7bb628\n0x7bb638"]
    BB4["Block 4\n0x7bb63c\n0x7bb640"]
    BB5["Block 5\n0x7bb644\n0x7bb648"]
    BB6["Block 6\n0x7bb64c\n0x7bb660"]
    BB7["Block 7\n0x7bb93c\n0x7bb948"]
    BB8["Block 8\n0x7bb664\n0x7bb6a0"]
    BB9["Block 9\n0x7bb6a4\n0x7bb6bc"]
    BB10["Block 10\n0x7bb6c8\n0x7bb6e4"]
    BB11["Block 11\n0x7bb6e8\n0x7bb6e8"]
    BB12["Block 12\n0x7bb6c0\n0x7bb6c4"]
    BB13["Block 13\n0x7bb6ec\n0x7bb700"]
    BB14["Block 14\n0x7bb70c\n0x7bb72c"]
    BB15["Block 15\n0x7bb730\n0x7bb730"]
    BB16["Block 16\n0x7bb704\n0x7bb708"]
    BB17["Block 17\n0x7bb734\n0x7bb744"]
    BB18["Block 18\n0x7bb748\n0x7bb754"]
    BB19["Block 19\n0x7bb758\n0x7bb764"]
    BB20["Block 20\n0x7bb768\n0x7bb77c"]
    BB21["Block 21\n0x7bb780\n0x7bb78c"]
    BB22["Block 22\n0x7bb790\n0x7bb7a4"]
    BB23["Block 23\n0x7bb7a8\n0x7bb7b4"]
    BB24["Block 24\n0x7bb7b8\n0x7bb7cc"]
    BB25["Block 25\n0x7bb7d0\n0x7bb7dc"]
    BB26["Block 26\n0x7bb7e0\n0x7bb7e8"]
    BB27["Block 27\n0x7bb7ec\n0x7bb7f0"]
    BB28["Block 28\n0x7bb7f4\n0x7bb8a0"]
    BB29["Block 29\n0x7bb8a4\n0x7bb8a8"]
    BB30["Block 30\n0x7bb8ac\n0x7bb8b0"]
    BB31["Block 31\n0x7bb8b4\n0x7bb8b8"]
    BB32["Block 32\n0x7bb8b8\n0x7bb8b8"]
    BB33["Block 33\n0x7bb8b8\n0x7bb8c0"]
    BB34["Block 34\n0x7bb8c0\n0x7bb8c0"]
    BB35["Block 35\n0x7bb8c0\n0x7bb8c0"]
    BB36["Block 36\n0x7bb8c4\n0x7bb8c4"]
    BB37["Block 37\n0x7bb8c4\n0x7bb8c4"]
    BB38["Block 38\n0x7bb8c4\n0x7bb8c8"]
    BB39["Block 39\n0x7bb8cc\n0x7bb900"]
    BB40["Block 40\n0x7bb904\n0x7bb910"]
    BB41["Block 41\n0x7bb914\n0x7bb918"]
    BB42["Block 42\n0x7bb91c\n0x7bb938"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB42
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB42
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB42
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB42
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB27
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB26
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB40
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bb5f8 | 0x7bb618 | 0 | 2 |
| 1 | 0x7bb618 | 0x7bb618 | 1 | 1 |
| 2 | 0x7bb618 | 0x7bb624 | 2 | 2 |
| 3 | 0x7bb628 | 0x7bb638 | 1 | 2 |
| 4 | 0x7bb63c | 0x7bb640 | 1 | 2 |
| 5 | 0x7bb644 | 0x7bb648 | 1 | 2 |
| 6 | 0x7bb64c | 0x7bb660 | 1 | 2 |
| 7 | 0x7bb93c | 0x7bb948 | 1 | 0 |
| 8 | 0x7bb664 | 0x7bb6a0 | 1 | 1 |
| 9 | 0x7bb6a4 | 0x7bb6bc | 2 | 2 |
| 10 | 0x7bb6c8 | 0x7bb6e4 | 1 | 2 |
| 11 | 0x7bb6e8 | 0x7bb6e8 | 1 | 1 |
| 12 | 0x7bb6c0 | 0x7bb6c4 | 1 | 1 |
| 13 | 0x7bb6ec | 0x7bb700 | 3 | 2 |
| 14 | 0x7bb70c | 0x7bb72c | 1 | 2 |
| 15 | 0x7bb730 | 0x7bb730 | 1 | 1 |
| 16 | 0x7bb704 | 0x7bb708 | 1 | 1 |
| 17 | 0x7bb734 | 0x7bb744 | 3 | 2 |
| 18 | 0x7bb748 | 0x7bb754 | 1 | 2 |
| 19 | 0x7bb758 | 0x7bb764 | 1 | 2 |
| 20 | 0x7bb768 | 0x7bb77c | 1 | 2 |
| 21 | 0x7bb780 | 0x7bb78c | 1 | 2 |
| 22 | 0x7bb790 | 0x7bb7a4 | 1 | 2 |
| 23 | 0x7bb7a8 | 0x7bb7b4 | 1 | 2 |
| 24 | 0x7bb7b8 | 0x7bb7cc | 1 | 2 |
| 25 | 0x7bb7d0 | 0x7bb7dc | 1 | 2 |
| 26 | 0x7bb7e0 | 0x7bb7e8 | 8 | 1 |
| 27 | 0x7bb7ec | 0x7bb7f0 | 3 | 2 |
| 28 | 0x7bb7f4 | 0x7bb8a0 | 1 | 2 |
| 29 | 0x7bb8a4 | 0x7bb8a8 | 1 | 2 |
| 30 | 0x7bb8ac | 0x7bb8b0 | 1 | 2 |
| 31 | 0x7bb8b4 | 0x7bb8b8 | 3 | 2 |
| 32 | 0x7bb8b8 | 0x7bb8b8 | 1 | 1 |
| 33 | 0x7bb8b8 | 0x7bb8c0 | 2 | 2 |
| 34 | 0x7bb8c0 | 0x7bb8c0 | 1 | 2 |
| 35 | 0x7bb8c0 | 0x7bb8c0 | 1 | 1 |
| 36 | 0x7bb8c4 | 0x7bb8c4 | 3 | 2 |
| 37 | 0x7bb8c4 | 0x7bb8c4 | 1 | 1 |
| 38 | 0x7bb8c4 | 0x7bb8c8 | 2 | 1 |
| 39 | 0x7bb8cc | 0x7bb900 | 2 | 1 |
| 40 | 0x7bb904 | 0x7bb910 | 2 | 2 |
| 41 | 0x7bb914 | 0x7bb918 | 1 | 0 |
| 42 | 0x7bb91c | 0x7bb938 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x7bb5f8\n0x7bb627"]
    BB1["Block 1\n0x7bb628\n0x7bb63b"]
    BB2["Block 2\n0x7bb63c\n0x7bb643"]
    BB3["Block 3\n0x7bb644\n0x7bb64b"]
    BB4["Block 4\n0x7bb64c\n0x7bb663"]
    BB5["Block 5\n0x7bb664\n0x7bb6a3"]
    BB6["Block 6\n0x7bb6a4\n0x7bb6bf"]
    BB7["Block 7\n0x7bb6c0\n0x7bb6c7"]
    BB8["Block 8\n0x7bb6c8\n0x7bb6e7"]
    BB9["Block 9\n0x7bb6e8\n0x7bb6eb"]
    BB10["Block 10\n0x7bb6ec\n0x7bb703"]
    BB11["Block 11\n0x7bb704\n0x7bb70b"]
    BB12["Block 12\n0x7bb70c\n0x7bb72f"]
    BB13["Block 13\n0x7bb730\n0x7bb733"]
    BB14["Block 14\n0x7bb734\n0x7bb747"]
    BB15["Block 15\n0x7bb748\n0x7bb757"]
    BB16["Block 16\n0x7bb758\n0x7bb767"]
    BB17["Block 17\n0x7bb768\n0x7bb77f"]
    BB18["Block 18\n0x7bb780\n0x7bb78f"]
    BB19["Block 19\n0x7bb790\n0x7bb7a7"]
    BB20["Block 20\n0x7bb7a8\n0x7bb7b7"]
    BB21["Block 21\n0x7bb7b8\n0x7bb7cf"]
    BB22["Block 22\n0x7bb7d0\n0x7bb7df"]
    BB23["Block 23\n0x7bb7e0\n0x7bb7eb"]
    BB24["Block 24\n0x7bb7ec\n0x7bb7f3"]
    BB25["Block 25\n0x7bb7f4\n0x7bb8a3"]
    BB26["Block 26\n0x7bb8a4\n0x7bb8ab"]
    BB27["Block 27\n0x7bb8ac\n0x7bb8b3"]
    BB28["Block 28\n0x7bb8b4\n0x7bb8cb"]
    BB29["Block 29\n0x7bb8cc\n0x7bb903"]
    BB30["Block 30\n0x7bb904\n0x7bb913"]
    BB31["Block 31\n0x7bb914\n0x7bb91b"]
    BB32["Block 32\n0x7bb91c\n0x7bb93b"]
    BB33["Block 33\n0x7bb93c\n0x7bb94b"]
    BB0 -->|"CONDITIONAL JUMP"| BB32
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB32
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB32
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bb5f8 | 0x7bb627 | 12 |
| 1 | 0x7bb628 | 0x7bb63b | 5 |
| 2 | 0x7bb63c | 0x7bb643 | 2 |
| 3 | 0x7bb644 | 0x7bb64b | 2 |
| 4 | 0x7bb64c | 0x7bb663 | 6 |
| 5 | 0x7bb664 | 0x7bb6a3 | 16 |
| 6 | 0x7bb6a4 | 0x7bb6bf | 7 |
| 7 | 0x7bb6c0 | 0x7bb6c7 | 2 |
| 8 | 0x7bb6c8 | 0x7bb6e7 | 8 |
| 9 | 0x7bb6e8 | 0x7bb6eb | 1 |
| 10 | 0x7bb6ec | 0x7bb703 | 6 |
| 11 | 0x7bb704 | 0x7bb70b | 2 |
| 12 | 0x7bb70c | 0x7bb72f | 9 |
| 13 | 0x7bb730 | 0x7bb733 | 1 |
| 14 | 0x7bb734 | 0x7bb747 | 5 |
| 15 | 0x7bb748 | 0x7bb757 | 4 |
| 16 | 0x7bb758 | 0x7bb767 | 4 |
| 17 | 0x7bb768 | 0x7bb77f | 6 |
| 18 | 0x7bb780 | 0x7bb78f | 4 |
| 19 | 0x7bb790 | 0x7bb7a7 | 6 |
| 20 | 0x7bb7a8 | 0x7bb7b7 | 4 |
| 21 | 0x7bb7b8 | 0x7bb7cf | 6 |
| 22 | 0x7bb7d0 | 0x7bb7df | 4 |
| 23 | 0x7bb7e0 | 0x7bb7eb | 3 |
| 24 | 0x7bb7ec | 0x7bb7f3 | 2 |
| 25 | 0x7bb7f4 | 0x7bb8a3 | 44 |
| 26 | 0x7bb8a4 | 0x7bb8ab | 2 |
| 27 | 0x7bb8ac | 0x7bb8b3 | 2 |
| 28 | 0x7bb8b4 | 0x7bb8cb | 6 |
| 29 | 0x7bb8cc | 0x7bb903 | 14 |
| 30 | 0x7bb904 | 0x7bb913 | 4 |
| 31 | 0x7bb914 | 0x7bb91b | 2 |
| 32 | 0x7bb91c | 0x7bb93b | 8 |
| 33 | 0x7bb93c | 0x7bb94b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 18 | 26 |
| 17 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
| 40 | 41 |
| 2 | 42 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNearestWaterAndItsFlow["FindNearestWaterAndItsFlow"]
    PreRenderWater_caller["PreRenderWater"]
    PreRenderWater_caller --> FindNearestWaterAndItsFlow
    FindNearestWaterAndItsFlow_caller["FindNearestWaterAndItsFlow"]
    FindNearestWaterAndItsFlow_caller --> FindNearestWaterAndItsFlow
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRenderWater` | `CWaterLevel` | `0x7bb3a8` |
| `FindNearestWaterAndItsFlow` | `CWaterLevel` | `0x3195a0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db80` | — | — | DATA | No | Yes |
| `0x3195ac` | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885e08` | — | — | INDIRECTION | No | Yes |
| `0x908328` | — | — | DATA | No | Yes |
| `0x7bb3f8` | CWaterLevel::PreRenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CWaterLevel::FindNearestWaterAndItsFlow | CWaterLevel | DATA | Yes | Yes |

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

