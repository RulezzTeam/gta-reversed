# Function: `AddWaveToResult`

> **Qualified Name:** `CWaterLevel::AddWaveToResult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b9a34` |
| **Signature** | `void AddWaveToResult(float x, float y, float * pWaterZ, float BigWavesAmpl, float SmallWavesAmpl, CVector * pNormal)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 781 |
| **Body Range** | `0x7b9a34` .. `0x7ba667` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1185
DWARF DIE: 11e4c85
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b9a34
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void AddWaveToResult(float x, float y, float * pWaterZ, float BigWavesAmpl, float SmallWavesAmpl, CVector * pNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: uint | uint
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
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
 */

/* WaterLevel.cpp:1185
   DWARF DIE: 11e4c85
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::AddWaveToResult
               (float x,float y,float *pWaterZ,float BigWavesAmpl,float SmallWavesAmpl,
               CVector *pNormal)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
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
  CVector CVar22;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: float AlongX@[???]
                       Unresolved local var: float AlongY@[???]
                       Unresolved local var: Int32 BaseX@[???]
                       Unresolved local var: Int32 BaseY@[???]
                       Unresolved local var: float Val3@[???]
                       Unresolved local var: float Val2@[???]
                       Unresolved local var: float Val1@[???] */
  fVar12 = (float)(int)(x * 0.5);
  fVar13 = (float)(int)(y * 0.5);
  fVar10 = x * 0.5 - fVar12;
  fVar9 = y * 0.5 - fVar13;
  uVar8 = (uint)(fVar12 + fVar12);
  uVar7 = (uint)(fVar13 + fVar13);
  bVar6 = 1.0 <= fVar10 + fVar9;
  if (pNormal == (CVector *)0x0) {
    if (bVar6) {
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset;
                    /* Begin: inline float SinTabel(float Arg) */
      uVar1 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar1 = uVar8;
      }
      uVar4 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      uVar2 = -uVar8 - 2;
      if (-3 < (int)uVar8) {
        uVar2 = uVar8 + 2;
      }
      uVar8 = -uVar7 - 2;
      if (-3 < (int)uVar7) {
        uVar8 = uVar7 + 2;
      }
      uVar7 = uVar2;
      if ((int)uVar2 < 0) {
        uVar7 = uVar2 + 1;
      }
      fVar12 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        uVar8 = uVar8 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar13 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar19 = (float)(uVar5 % 5000) * 0.001256637;
      fVar14 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        uVar4 = uVar4 + 1;
      }
      fVar21 = (float)(uVar5 % 0xdac) * 0.0017951959;
      fVar11 = (float)(uVar5 % 3000) * 0.0020943952;
      fVar20 = fVar21 + (float)(int)uVar2 * 0.24166098;
      fVar16 = fVar19 + (float)(int)uVar2 * 0.09817477;
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
      fVar15 = MultX[uVar7 >> 1 & 7] * MultY[uVar8 >> 1 & 7] * CWeather::Wavyness;
      fVar18 = CWeather::Wavyness * MultY[uVar8 >> 1 & 7] * MultX[uVar1 >> 1 & 7];
      fVar17 = CWeather::Wavyness * MultX[uVar7 >> 1 & 7] * MultY[uVar4 >> 1 & 7];
      fVar15 = CMaths::ms_SinTable
               [(int)(((fVar12 * 0.09817477 + fVar16) * 256.0) / 6.2831855) & 0xff] *
               (fVar15 + fVar15) * BigWavesAmpl + 0.0 +
               CMaths::ms_SinTable
               [(int)(((fVar12 * 0.12083049 + fVar20) * 256.0) / 6.2831855) & 0xff] *
               fVar15 * SmallWavesAmpl +
               CMaths::ms_SinTable
               [(int)(((fVar11 + fVar12 * 0.31415927) * 256.0) / 6.2831855) & 0xff] *
               fVar15 * 0.5 * SmallWavesAmpl;
      fVar14 = ((fVar17 + fVar17) * BigWavesAmpl *
                CMaths::ms_SinTable
                [(int)(((fVar16 + fVar14 * 0.09817477) * 256.0) / 6.2831855) & 0xff] + 0.0 +
                fVar17 * SmallWavesAmpl *
                CMaths::ms_SinTable
                [(int)(((fVar20 + fVar14 * 0.12083049) * 256.0) / 6.2831855) & 0xff] +
               fVar17 * 0.5 * SmallWavesAmpl *
               CMaths::ms_SinTable
               [(int)(((fVar11 + fVar14 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar15;
      fVar15 = fVar15 + (((fVar18 + fVar18) * BigWavesAmpl *
                          CMaths::ms_SinTable
                          [(int)(((fVar12 * 0.09817477 + fVar19 + fVar13 * 0.09817477) * 256.0) /
                                6.2831855) & 0xff] + 0.0 +
                          fVar18 * SmallWavesAmpl *
                          CMaths::ms_SinTable
                          [(int)(((fVar12 * 0.12083049 + fVar21 + fVar13 * 0.24166098) * 256.0) /
                                6.2831855) & 0xff] +
                         fVar18 * 0.5 * SmallWavesAmpl *
                         CMaths::ms_SinTable
                         [(int)(((fVar11 + fVar12 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) -
                        fVar15) * (1.0 - fVar10);
      fVar9 = 1.0 - fVar9;
    }
    else {
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset;
                    /* Begin: inline float SinTabel(float Arg) */
      uVar1 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar1 = uVar8;
      }
      uVar4 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      fVar12 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar13 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        uVar4 = uVar4 + 1;
      }
      uVar2 = -uVar8 - 2;
      if (-3 < (int)uVar8) {
        uVar2 = uVar8 + 2;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar19 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        uVar2 = uVar2 + 1;
      }
      uVar8 = -uVar7 - 2;
      if (-3 < (int)uVar7) {
        uVar8 = uVar7 + 2;
      }
      fVar15 = (float)(uVar5 % 5000) * 0.001256637;
      fVar17 = (float)(uVar5 % 0xdac) * 0.0017951959;
      fVar21 = (float)(uVar5 % 3000) * 0.0020943952;
      fVar18 = fVar17 + fVar12 * 0.24166098;
      fVar20 = (float)(int)uVar8;
      fVar12 = fVar15 + fVar12 * 0.09817477;
      if ((int)uVar8 < 0) {
        uVar8 = uVar8 + 1;
      }
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
      fVar14 = MultX[uVar1 >> 1 & 7] * MultY[uVar4 >> 1 & 7] * CWeather::Wavyness;
      fVar16 = CWeather::Wavyness * MultY[uVar4 >> 1 & 7] * MultX[uVar2 >> 1 & 7];
      fVar11 = CWeather::Wavyness * MultX[uVar1 >> 1 & 7] * MultY[uVar8 >> 1 & 7];
      fVar14 = CMaths::ms_SinTable
               [(int)(((fVar13 * 0.09817477 + fVar12) * 256.0) / 6.2831855) & 0xff] *
               (fVar14 + fVar14) * BigWavesAmpl + 0.0 +
               CMaths::ms_SinTable
               [(int)(((fVar13 * 0.12083049 + fVar18) * 256.0) / 6.2831855) & 0xff] *
               fVar14 * SmallWavesAmpl +
               CMaths::ms_SinTable
               [(int)(((fVar21 + fVar13 * 0.31415927) * 256.0) / 6.2831855) & 0xff] *
               fVar14 * 0.5 * SmallWavesAmpl;
      fVar15 = fVar14 + (((fVar16 + fVar16) * BigWavesAmpl *
                          CMaths::ms_SinTable
                          [(int)(((fVar13 * 0.09817477 + fVar15 + fVar19 * 0.09817477) * 256.0) /
                                6.2831855) & 0xff] + 0.0 +
                          fVar16 * SmallWavesAmpl *
                          CMaths::ms_SinTable
                          [(int)(((fVar13 * 0.12083049 + fVar17 + fVar19 * 0.24166098) * 256.0) /
                                6.2831855) & 0xff] +
                         fVar16 * 0.5 * SmallWavesAmpl *
                         CMaths::ms_SinTable
                         [(int)(((fVar21 + fVar13 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) -
                        fVar14) * fVar10;
      fVar14 = ((fVar11 + fVar11) * BigWavesAmpl *
                CMaths::ms_SinTable
                [(int)(((fVar12 + fVar20 * 0.09817477) * 256.0) / 6.2831855) & 0xff] + 0.0 +
                fVar11 * SmallWavesAmpl *
                CMaths::ms_SinTable
                [(int)(((fVar18 + fVar20 * 0.12083049) * 256.0) / 6.2831855) & 0xff] +
               fVar11 * 0.5 * SmallWavesAmpl *
               CMaths::ms_SinTable
               [(int)(((fVar21 + fVar20 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar14;
    }
    *pWaterZ = *pWaterZ + fVar15 + fVar14 * fVar9;
  }
  else {
    if (bVar6) {
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset;
                    /* Begin: inline float SinTabel(float Arg) */
      uVar1 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar1 = uVar8;
      }
      uVar4 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      uVar2 = -uVar8 - 2;
      if (-3 < (int)uVar8) {
        uVar2 = uVar8 + 2;
      }
      uVar8 = -uVar7 - 2;
      if (-3 < (int)uVar7) {
        uVar8 = uVar7 + 2;
      }
      uVar7 = uVar2;
      if ((int)uVar2 < 0) {
        uVar7 = uVar2 + 1;
      }
      fVar12 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        uVar8 = uVar8 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar13 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar19 = (float)(uVar5 % 5000) * 0.001256637;
      fVar14 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        uVar4 = uVar4 + 1;
      }
      fVar20 = (float)(uVar5 % 0xdac) * 0.0017951959;
      fVar18 = (float)(uVar5 % 3000) * 0.0020943952;
      fVar16 = fVar20 + (float)(int)uVar2 * 0.24166098;
      fVar11 = fVar19 + (float)(int)uVar2 * 0.09817477;
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
      fVar15 = MultX[uVar7 >> 1 & 7] * MultY[uVar8 >> 1 & 7] * CWeather::Wavyness;
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
      fVar21 = CWeather::Wavyness * MultY[uVar8 >> 1 & 7] * MultX[uVar1 >> 1 & 7];
      fVar17 = CWeather::Wavyness * MultX[uVar7 >> 1 & 7] * MultY[uVar4 >> 1 & 7];
      fVar15 = CMaths::ms_SinTable
               [(int)(((fVar12 * 0.09817477 + fVar11) * 256.0) / 6.2831855) & 0xff] *
               (fVar15 + fVar15) * BigWavesAmpl + 0.0 +
               CMaths::ms_SinTable
               [(int)(((fVar12 * 0.12083049 + fVar16) * 256.0) / 6.2831855) & 0xff] *
               fVar15 * SmallWavesAmpl +
               CMaths::ms_SinTable
               [(int)(((fVar18 + fVar12 * 0.31415927) * 256.0) / 6.2831855) & 0xff] *
               fVar15 * 0.5 * SmallWavesAmpl;
      local_40.z = ((fVar21 + fVar21) * BigWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar12 * 0.09817477 + fVar19 + fVar13 * 0.09817477) * 256.0) /
                          6.2831855) & 0xff] + 0.0 +
                    fVar21 * SmallWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar12 * 0.12083049 + fVar20 + fVar13 * 0.24166098) * 256.0) /
                          6.2831855) & 0xff] +
                   fVar21 * 0.5 * SmallWavesAmpl *
                   CMaths::ms_SinTable
                   [(int)(((fVar18 + fVar12 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar15;
      local_50.z = ((fVar17 + fVar17) * BigWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar11 + fVar14 * 0.09817477) * 256.0) / 6.2831855) & 0xff] + 0.0 +
                    fVar17 * SmallWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar16 + fVar14 * 0.12083049) * 256.0) / 6.2831855) & 0xff] +
                   fVar17 * 0.5 * SmallWavesAmpl *
                   CMaths::ms_SinTable
                   [(int)(((fVar18 + fVar14 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar15;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      *pWaterZ = *pWaterZ + fVar15 + local_40.z * (1.0 - fVar10) + local_50.z * (1.0 - fVar9);
      local_40.x = -2.0;
      local_40.y = 0.0;
      local_50.x = 0.0;
      local_50.y = -2.0;
    }
    else {
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar5 = CTimer::m_snTimeInMilliseconds - m_nWaterTimeOffset;
                    /* Begin: inline float SinTabel(float Arg) */
      uVar1 = -uVar8;
      if (-1 < (int)uVar8) {
        uVar1 = uVar8;
      }
      uVar4 = -uVar7;
      if (-1 < (int)uVar7) {
        uVar4 = uVar7;
      }
      fVar12 = (float)(int)uVar1;
      if ((int)uVar1 < 0) {
        uVar1 = uVar1 + 1;
      }
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 1;
      }
      uVar3 = -uVar8 - 2;
      if (-3 < (int)uVar8) {
        uVar3 = uVar8 + 2;
      }
      fVar13 = (float)(int)uVar4;
                    /* Begin: inline void CalculateWavesOnlyForCoordinate(Int32 X, Int32 Y, float
                       BigWavesAmpl, float SmallWavesAmpl, float * pResultHeight)
                       Unresolved local var: float ArgToSinus@[???]
                       Unresolved local var: float Mult@[???] */
      fVar19 = (float)(int)uVar3;
      if ((int)uVar3 < 0) {
        uVar3 = uVar3 + 1;
      }
      fVar14 = (float)(uVar5 % 5000) * 0.001256637;
      uVar8 = -uVar7 - 2;
      if (-3 < (int)uVar7) {
        uVar8 = uVar7 + 2;
      }
      fVar15 = (float)(uVar5 % 0xdac) * 0.0017951959;
      fVar17 = (float)(uVar5 % 3000) * 0.0020943952;
      fVar21 = fVar15 + fVar12 * 0.24166098;
      fVar12 = fVar14 + fVar12 * 0.09817477;
      fVar20 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        uVar8 = uVar8 + 1;
      }
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
                    /* Begin: inline float SinTabel(float Arg) */
      fVar16 = CWeather::Wavyness * MultY[uVar2 >> 1 & 7] * MultX[uVar3 >> 1 & 7];
      fVar18 = MultX[uVar1 >> 1 & 7] * MultY[uVar2 >> 1 & 7] * CWeather::Wavyness;
      fVar11 = CWeather::Wavyness * MultX[uVar1 >> 1 & 7] * MultY[uVar8 >> 1 & 7];
      fVar18 = CMaths::ms_SinTable
               [(int)(((fVar13 * 0.09817477 + fVar12) * 256.0) / 6.2831855) & 0xff] *
               (fVar18 + fVar18) * BigWavesAmpl + 0.0 +
               CMaths::ms_SinTable
               [(int)(((fVar13 * 0.12083049 + fVar21) * 256.0) / 6.2831855) & 0xff] *
               fVar18 * SmallWavesAmpl +
               CMaths::ms_SinTable
               [(int)(((fVar17 + fVar13 * 0.31415927) * 256.0) / 6.2831855) & 0xff] *
               fVar18 * 0.5 * SmallWavesAmpl;
      local_40.z = ((fVar16 + fVar16) * BigWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar13 * 0.09817477 + fVar14 + fVar19 * 0.09817477) * 256.0) /
                          6.2831855) & 0xff] + 0.0 +
                    fVar16 * SmallWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar13 * 0.12083049 + fVar15 + fVar19 * 0.24166098) * 256.0) /
                          6.2831855) & 0xff] +
                   fVar16 * 0.5 * SmallWavesAmpl *
                   CMaths::ms_SinTable
                   [(int)(((fVar17 + fVar13 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar18;
      local_50.z = ((fVar11 + fVar11) * BigWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar12 + fVar20 * 0.09817477) * 256.0) / 6.2831855) & 0xff] + 0.0 +
                    fVar11 * SmallWavesAmpl *
                    CMaths::ms_SinTable
                    [(int)(((fVar21 + fVar20 * 0.12083049) * 256.0) / 6.2831855) & 0xff] +
                   fVar11 * 0.5 * SmallWavesAmpl *
                   CMaths::ms_SinTable
                   [(int)(((fVar17 + fVar20 * 0.31415927) * 256.0) / 6.2831855) & 0xff]) - fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      *pWaterZ = *pWaterZ + fVar18 + local_40.z * fVar10 + local_50.z * fVar9;
      local_40.x = 2.0;
      local_40.y = 0.0;
      local_50.x = 0.0;
      local_50.y = 2.0;
    }
    CVar22 = CrossProduct((CVector *)&local_40,(CVector *)&local_50);
    (pNormal->super_RwV3d).x = CVar22.super_RwV3d.x;
    (pNormal->super_RwV3d).y = CVar22.super_RwV3d.y;
    (pNormal->super_RwV3d).z = CVar22.super_RwV3d.z;
    CVector::Normalise(pNormal);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b9a34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7b9a4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2 | `0x7b9a50` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 3 | `0x7b9a54` | **TRUNC** | `(unique, 0x10000552, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4 | `0x7b9a54` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| 5 | `0x7b9a58` | **TRUNC** | `(unique, 0x10000556, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 6 | `0x7b9a58` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| 7 | `0x7b9a5c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 8 | `0x7b9a60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 9 | `0x7b9a64` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 10 | `0x7b9a68` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 11 | `0x7b9a6c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 12 | `0x7b9a70` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 13 | `0x7b9a74` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 14 | `0x7b9a80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 15 | `0x7b9a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x7b9a84` | **CBRANCH** | `` | `(ram, 0x7b9d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b9a88` | **CBRANCH** | `` | `(ram, 0x7ba054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7b9ac0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 19 | `0x7b9acc` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 20 | `0x7b9aec` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005ea, 4)` | Signed integer less-than (<) |
| 21 | `0x7b9aec` | **CAST** | `(unique, 0x100005ea, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 22 | `0x7b9b1c` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 23 | `0x7b9b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7b9b1c` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x1000050a, 4), (unique, 0x1000050e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7b9b1c` | **COPY** | `(unique, 0x1000050a, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 26 | `0x7b9b1c` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 27 | `0x7b9b20` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005ee, 4)` | Signed integer less-than (<) |
| 28 | `0x7b9b20` | **CAST** | `(unique, 0x100005ee, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 29 | `0x7b9b24` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 30 | `0x7b9b34` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 31 | `0x7b9b34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7b9b34` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004ea, 4), (unique, 0x100004ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7b9b34` | **COPY** | `(unique, 0x100004ea, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b9b34` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 35 | `0x7b9b38` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005f2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 36 | `0x7b9b38` | **CAST** | `(unique, 0x100005f2, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 37 | `0x7b9b40` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 38 | `0x7b9b48` | **INT2FLOAT** | `(register, 0x5340, 4)` | `(unique, 0x100005f6, 4)` | P-code operation |
| 39 | `0x7b9b48` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 40 | `0x7b9b4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 41 | `0x7b9b4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 42 | `0x7b9b4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x7b9b5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x7b9b5c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 45 | `0x7b9b68` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x7b9b68` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 47 | `0x7b9b68` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7b9b68` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000176, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7b9b70` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005fa, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 50 | `0x7b9b70` | **CAST** | `(unique, 0x100005fa, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 51 | `0x7b9b78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 52 | `0x7b9b7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b9b7c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x7b9b7c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004ce, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x7b9b7c` | **COPY** | `(unique, 0x100004ce, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b9b84` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000055, 4), (const, 0x2, 4)` | Integer subtraction |
| 57 | `0x7b9b84` | **INT_2COMP** | `(unique, 0x10000055, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 58 | `0x7b9b88` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x100005fe, 4)` | Signed integer less-than (<) |
| 59 | `0x7b9b88` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7b9b88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000052a, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x7b9b88` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 62 | `0x7b9b88` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x7b9b88` | **CAST** | `(unique, 0x100005fe, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 64 | `0x7b9b8c` | **INT2FLOAT** | `(register, 0x5360, 4)` | `(unique, 0x10000602, 4)` | P-code operation |
| 65 | `0x7b9b8c` | **CAST** | `(unique, 0x10000602, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 66 | `0x7b9b94` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000606, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 67 | `0x7b9b94` | **CAST** | `(unique, 0x10000606, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 68 | `0x7b9b98` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x7b9b98` | **INT2FLOAT** | `(register, 0x53c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 70 | `0x7b9ba0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x7b9ba0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 72 | `0x7b9ba4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000061, 4), (const, 0x2, 4)` | Integer subtraction |
| 73 | `0x7b9ba4` | **INT_2COMP** | `(unique, 0x10000061, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 74 | `0x7b9ba8` | **INT2FLOAT** | `(register, 0x5380, 4)` | `(unique, 0x1000060a, 4)` | P-code operation |
| 75 | `0x7b9ba8` | **CAST** | `(unique, 0x1000060a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 76 | `0x7b9bac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7b9bac` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x7b9bac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7b9bb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 80 | `0x7b9bb8` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x53c0, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 81 | `0x7b9bbc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x7b9bbc` | **INT2FLOAT** | `(register, 0x53c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 83 | `0x7b9bc0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7b9bc0` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 85 | `0x7b9bc0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7b9bc0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7b9bc8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x1000060e, 4)` | Signed integer less-than (<) |
| 88 | `0x7b9bc8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b9bc8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7b9bc8` | **COPY** | `(unique, 0x1000051a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 91 | `0x7b9bc8` | **COPY** | `(unique, 0x1000051e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b9bc8` | **CAST** | `(unique, 0x1000060e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 93 | `0x7b9bcc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x7b9bcc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 95 | `0x7b9bd0` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x53c0, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 96 | `0x7b9bd4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x7b9bd4` | **INT2FLOAT** | `(register, 0x53c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 98 | `0x7b9bdc` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x53c0, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 99 | `0x7b9be0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 100 | `0x7b9be0` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x7b9be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 102 | `0x7b9be4` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 103 | `0x7b9be8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x7b9be8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 105 | `0x7b9be8` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7b9be8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000017e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7b9bec` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000612, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 108 | `0x7b9bec` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 109 | `0x7b9bf0` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x5360, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 110 | `0x7b9bf4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5360, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 111 | `0x7b9bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 112 | `0x7b9bf8` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x7b9bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 114 | `0x7b9bfc` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 115 | `0x7b9c00` | **INT2FLOAT** | `(register, 0x5380, 4)` | `(unique, 0x10000616, 4)` | P-code operation |
| 116 | `0x7b9c00` | **CAST** | `(unique, 0x10000616, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 117 | `0x7b9c04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 118 | `0x7b9c04` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x7b9c08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 120 | `0x7b9c08` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x7b9c08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7b9c0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 123 | `0x7b9c0c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 124 | `0x7b9c10` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 125 | `0x7b9c10` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 126 | `0x7b9c14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 127 | `0x7b9c14` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x7b9c18` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x53e0, 4), (register, 0x5340, 4)` | Floating-point addition |
| 129 | `0x7b9c1c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x53e0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 130 | `0x7b9c20` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 131 | `0x7b9c24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 132 | `0x7b9c24` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x53c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7b9c28` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5100, 4), (register, 0x53c0, 4)` | Floating-point addition |
| 134 | `0x7b9c2c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5100, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 135 | `0x7b9c30` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x7b9c30` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 137 | `0x7b9c30` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7b9c30` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7b9c34` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 140 | `0x7b9c38` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 141 | `0x7b9c3c` | **FLOAT_DIV** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 142 | `0x7b9c40` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 143 | `0x7b9c44` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5220, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 144 | `0x7b9c48` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 145 | `0x7b9c4c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 146 | `0x7b9c50` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 147 | `0x7b9c54` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 148 | `0x7b9c58` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 149 | `0x7b9c5c` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5300, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 150 | `0x7b9c60` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(register, 0x5340, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 151 | `0x7b9c64` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5360, 4)` | P-code operation |
| 152 | `0x7b9c68` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 153 | `0x7b9c6c` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x53c0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 154 | `0x7b9c70` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(ram, 0xe2173c, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 155 | `0x7b9c74` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 156 | `0x7b9c78` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 157 | `0x7b9c7c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 158 | `0x7b9c80` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 159 | `0x7b9c84` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 160 | `0x7b9c88` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x5280, 4)` | P-code operation |
| 161 | `0x7b9c8c` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 162 | `0x7b9c90` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5300, 4)` | P-code operation |
| 163 | `0x7b9c94` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 164 | `0x7b9c98` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 165 | `0x7b9c9c` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 166 | `0x7b9ca0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 167 | `0x7b9ca0` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 168 | `0x7b9ca0` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7b9ca0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001f6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7b9ca4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 171 | `0x7b9ca8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 172 | `0x7b9cac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 173 | `0x7b9cb0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 174 | `0x7b9cb4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 175 | `0x7b9cb4` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 176 | `0x7b9cb4` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7b9cb4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001fe, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x7b9cb8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 179 | `0x7b9cbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 180 | `0x7b9cc0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 181 | `0x7b9cc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Bitwise AND |
| 182 | `0x7b9cc8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 183 | `0x7b9ccc` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 184 | `0x7b9cd0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 185 | `0x7b9cd4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x7b9cd4` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 187 | `0x7b9cd4` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x7b9cd4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000206, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7b9cd8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x7b9cd8` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 191 | `0x7b9cd8` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7b9cd8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000020e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7b9cdc` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 194 | `0x7b9ce0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 195 | `0x7b9ce4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 196 | `0x7b9ce8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 197 | `0x7b9ce8` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 198 | `0x7b9ce8` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7b9ce8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000216, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x7b9cec` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 201 | `0x7b9cec` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 202 | `0x7b9cec` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7b9cec` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000021e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7b9cf0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xe2173c, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 205 | `0x7b9cf4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 206 | `0x7b9cf4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 207 | `0x7b9cf4` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b9cf4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000226, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x7b9cf8` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | Floating-point addition |
| 210 | `0x7b9cfc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x7b9cfc` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 212 | `0x7b9cfc` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b9cfc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000022e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x7b9d04` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 215 | `0x7b9d08` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 216 | `0x7b9d0c` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 217 | `0x7b9d10` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 218 | `0x7b9d14` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 219 | `0x7b9d18` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 220 | `0x7b9d1c` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 221 | `0x7b9d20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5360, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 222 | `0x7b9d24` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 223 | `0x7b9d28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 224 | `0x7b9d28` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 225 | `0x7b9d2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 226 | `0x7b9d2c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 227 | `0x7b9d30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 228 | `0x7b9d30` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 229 | `0x7b9d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 230 | `0x7b9d34` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x7b9d38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 232 | `0x7b9d38` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x7b9d3c` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 234 | `0x7b9d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 235 | `0x7b9d40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 236 | `0x7b9d44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 237 | `0x7b9d44` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x7b9d48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 239 | `0x7b9d48` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x7b9d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 241 | `0x7b9d4c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 242 | `0x7b9d50` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 243 | `0x7b9d54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 244 | `0x7b9d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 245 | `0x7b9d58` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 246 | `0x7b9d5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 247 | `0x7b9d5c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 248 | `0x7b9d68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x53a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 249 | `0x7b9d6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 250 | `0x7b9d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7b9d6c` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7b9d6c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b9d70` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 254 | `0x7b9d70` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 255 | `0x7b9d70` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x7b9d78` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 257 | `0x7b9d78` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x7b9d78` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 259 | `0x7b9d7c` | **BRANCH** | `` | `(ram, 0x7ba34c, 1)` | Unconditional jump to target address |
| 260 | `0x7b9d80` | **CBRANCH** | `` | `(ram, 0x7ba370, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 261 | `0x7b9db8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 262 | `0x7b9dcc` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 263 | `0x7b9de8` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 264 | `0x7b9dec` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 265 | `0x7b9e04` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000058a, 4)` | Signed integer less-than (<) |
| 266 | `0x7b9e04` | **CAST** | `(unique, 0x1000058a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 267 | `0x7b9e24` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 268 | `0x7b9e24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7b9e24` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000502, 4), (unique, 0x10000506, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x7b9e24` | **COPY** | `(unique, 0x10000502, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 271 | `0x7b9e24` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 272 | `0x7b9e28` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000058e, 4)` | Signed integer less-than (<) |
| 273 | `0x7b9e28` | **CAST** | `(unique, 0x1000058e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 274 | `0x7b9e30` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 275 | `0x7b9e30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 276 | `0x7b9e30` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7b9e30` | **COPY** | `(unique, 0x100004e2, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 278 | `0x7b9e30` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 279 | `0x7b9e34` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000592, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 280 | `0x7b9e34` | **CAST** | `(unique, 0x10000592, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 281 | `0x7b9e40` | **INT2FLOAT** | `(register, 0x5320, 4)` | `(unique, 0x10000596, 4)` | P-code operation |
| 282 | `0x7b9e40` | **CAST** | `(unique, 0x10000596, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 283 | `0x7b9e44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7b9e44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x7b9e44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7b9e54` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x7b9e54` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 288 | `0x7b9e60` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x7b9e60` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 290 | `0x7b9e60` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7b9e60` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000186, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x7b9e68` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000059a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 293 | `0x7b9e68` | **CAST** | `(unique, 0x1000059a, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 294 | `0x7b9e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 295 | `0x7b9e74` | **INT2FLOAT** | `(register, 0x5340, 4)` | `(unique, 0x1000059e, 4)` | P-code operation |
| 296 | `0x7b9e74` | **CAST** | `(unique, 0x1000059e, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 297 | `0x7b9e78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 298 | `0x7b9e78` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 299 | `0x7b9e78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x7b9e80` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000a1, 4), (const, 0x2, 4)` | Integer subtraction |
| 301 | `0x7b9e80` | **INT_2COMP** | `(unique, 0x100000a1, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 302 | `0x7b9e84` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x100005a2, 4)` | Signed integer less-than (<) |
| 303 | `0x7b9e84` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x7b9e84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000522, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7b9e84` | **COPY** | `(unique, 0x10000522, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 306 | `0x7b9e84` | **COPY** | `(unique, 0x10000526, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 307 | `0x7b9e84` | **CAST** | `(unique, 0x100005a2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 308 | `0x7b9e88` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005a6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 309 | `0x7b9e88` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 310 | `0x7b9e8c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 311 | `0x7b9e8c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 312 | `0x7b9e90` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000ad, 4), (const, 0x2, 4)` | Integer subtraction |
| 313 | `0x7b9e90` | **INT_2COMP** | `(unique, 0x100000ad, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 314 | `0x7b9e94` | **INT2FLOAT** | `(register, 0x5380, 4)` | `(unique, 0x100005aa, 4)` | P-code operation |
| 315 | `0x7b9e94` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 316 | `0x7b9e98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 317 | `0x7b9e98` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 318 | `0x7b9e98` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7b9ea0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 320 | `0x7b9ea4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 321 | `0x7b9ea4` | **INT2FLOAT** | `(register, 0x53e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 322 | `0x7b9eac` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x100005ae, 4)` | Signed integer less-than (<) |
| 323 | `0x7b9eac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x7b9eac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000512, 4), (unique, 0x10000516, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x7b9eac` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 326 | `0x7b9eac` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 327 | `0x7b9eac` | **CAST** | `(unique, 0x100005ae, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 328 | `0x7b9eb0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 329 | `0x7b9eb0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 330 | `0x7b9eb4` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x53e0, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 331 | `0x7b9eb8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 332 | `0x7b9eb8` | **INT2FLOAT** | `(register, 0x53e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 333 | `0x7b9ec0` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5100, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 334 | `0x7b9ec4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005b2, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 335 | `0x7b9ec4` | **CAST** | `(unique, 0x100005b2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 336 | `0x7b9ec8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x53e0, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 337 | `0x7b9ecc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 338 | `0x7b9ecc` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 339 | `0x7b9ecc` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b9ecc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001c6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7b9ed4` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x5340, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 342 | `0x7b9ed8` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5340, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 343 | `0x7b9edc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 344 | `0x7b9edc` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x7b9ee0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 346 | `0x7b9ee0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x7b9ee4` | **INT2FLOAT** | `(register, 0x52c0, 4)` | `(unique, 0x100005b6, 4)` | P-code operation |
| 348 | `0x7b9ee4` | **CAST** | `(unique, 0x100005b6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 349 | `0x7b9ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 350 | `0x7b9ee8` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x7b9eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 352 | `0x7b9eec` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x7b9ef0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 354 | `0x7b9ef0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 355 | `0x7b9ef0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x7b9ef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 357 | `0x7b9ef4` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 358 | `0x7b9efc` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x7b9efc` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 360 | `0x7b9f00` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x7b9f00` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 362 | `0x7b9f04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 363 | `0x7b9f04` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 364 | `0x7b9f08` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x53a0, 4), (register, 0x5320, 4)` | Floating-point addition |
| 365 | `0x7b9f0c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x53a0, 4), (register, 0x5280, 4)` | Floating-point addition |
| 366 | `0x7b9f10` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 367 | `0x7b9f14` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 368 | `0x7b9f14` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 369 | `0x7b9f14` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x7b9f14` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000018e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x7b9f18` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x53c0, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 372 | `0x7b9f1c` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (register, 0x53e0, 4)` | Floating-point addition |
| 373 | `0x7b9f20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 374 | `0x7b9f20` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 375 | `0x7b9f24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 376 | `0x7b9f24` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x53e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x7b9f28` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 378 | `0x7b9f28` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 379 | `0x7b9f28` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7b9f28` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ce, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7b9f2c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 382 | `0x7b9f30` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 383 | `0x7b9f34` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 384 | `0x7b9f38` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 385 | `0x7b9f3c` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 386 | `0x7b9f40` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 387 | `0x7b9f44` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 388 | `0x7b9f48` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5260, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 389 | `0x7b9f4c` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x52e0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 390 | `0x7b9f50` | **FLOAT_DIV** | `(register, 0x52e0, 4)` | `(register, 0x5300, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 391 | `0x7b9f54` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5340, 4)` | P-code operation |
| 392 | `0x7b9f58` | **FLOAT_DIV** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 393 | `0x7b9f5c` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x53c0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 394 | `0x7b9f60` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 395 | `0x7b9f64` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 396 | `0x7b9f68` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 397 | `0x7b9f6c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x52e0, 4)` | P-code operation |
| 398 | `0x7b9f70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xff, 4)` | Bitwise AND |
| 399 | `0x7b9f74` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5280, 4)` | P-code operation |
| 400 | `0x7b9f78` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5300, 4)` | P-code operation |
| 401 | `0x7b9f7c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 402 | `0x7b9f80` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 403 | `0x7b9f84` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x50c0, 4)` | P-code operation |
| 404 | `0x7b9f88` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 405 | `0x7b9f8c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x7b9f8c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 407 | `0x7b9f8c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7b9f8c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000236, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x7b9f90` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 410 | `0x7b9f94` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5220, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 411 | `0x7b9f98` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 412 | `0x7b9f9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 413 | `0x7b9fa0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 414 | `0x7b9fa4` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 415 | `0x7b9fa8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Bitwise AND |
| 416 | `0x7b9fac` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 417 | `0x7b9fac` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 418 | `0x7b9fac` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x7b9fac` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000023e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x7b9fb0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x7b9fb0` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 422 | `0x7b9fb0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7b9fb0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000246, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x7b9fb4` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 425 | `0x7b9fb8` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(ram, 0xe2173c, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 426 | `0x7b9fbc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 427 | `0x7b9fc0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Bitwise AND |
| 428 | `0x7b9fc4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 429 | `0x7b9fc4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 430 | `0x7b9fc4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7b9fc4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000024e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x7b9fc8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 433 | `0x7b9fc8` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 434 | `0x7b9fc8` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7b9fc8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000256, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x7b9fcc` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(ram, 0xe2173c, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 437 | `0x7b9fd0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x7b9fd0` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 439 | `0x7b9fd0` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7b9fd0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000025e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x7b9fd4` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5380, 4), (register, 0x5380, 4)` | Floating-point addition |
| 442 | `0x7b9fd8` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5340, 4), (register, 0x5340, 4)` | Floating-point addition |
| 443 | `0x7b9fdc` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5340, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 444 | `0x7b9fe0` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5340, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 445 | `0x7b9fe4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 446 | `0x7b9fe8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 447 | `0x7b9fe8` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 448 | `0x7b9fe8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7b9fe8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000266, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x7b9ff0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5380, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 451 | `0x7b9ff4` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 452 | `0x7b9ff8` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 453 | `0x7b9ffc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 454 | `0x7ba000` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 455 | `0x7ba004` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 456 | `0x7ba004` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 457 | `0x7ba004` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7ba004` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000026e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x7ba008` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 460 | `0x7ba00c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 461 | `0x7ba010` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 462 | `0x7ba014` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 463 | `0x7ba018` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5360, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 464 | `0x7ba01c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 465 | `0x7ba020` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 466 | `0x7ba020` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 467 | `0x7ba024` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 468 | `0x7ba024` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 469 | `0x7ba028` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 470 | `0x7ba028` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 471 | `0x7ba02c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 472 | `0x7ba02c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 473 | `0x7ba030` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5260, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 474 | `0x7ba030` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 475 | `0x7ba034` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 476 | `0x7ba034` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x7ba038` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 478 | `0x7ba038` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 479 | `0x7ba03c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 480 | `0x7ba03c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 481 | `0x7ba040` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 482 | `0x7ba040` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 483 | `0x7ba044` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 484 | `0x7ba048` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 485 | `0x7ba048` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 486 | `0x7ba04c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 487 | `0x7ba050` | **BRANCH** | `` | `(ram, 0x7ba644, 1)` | Unconditional jump to target address |
| 488 | `0x7ba080` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 489 | `0x7ba090` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 490 | `0x7ba0a8` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 491 | `0x7ba0b4` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 492 | `0x7ba0ec` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005ba, 4)` | Signed integer less-than (<) |
| 493 | `0x7ba0ec` | **CAST** | `(unique, 0x100005ba, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 494 | `0x7ba110` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 495 | `0x7ba110` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 496 | `0x7ba110` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004fa, 4), (unique, 0x100004fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7ba110` | **COPY** | `(unique, 0x100004fa, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 498 | `0x7ba110` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 499 | `0x7ba114` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x100005be, 4)` | Signed integer less-than (<) |
| 500 | `0x7ba114` | **CAST** | `(unique, 0x100005be, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 501 | `0x7ba118` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 502 | `0x7ba120` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 503 | `0x7ba120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 504 | `0x7ba120` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004da, 4), (unique, 0x100004de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x7ba120` | **COPY** | `(unique, 0x100004da, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 506 | `0x7ba120` | **COPY** | `(unique, 0x100004de, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 507 | `0x7ba128` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000e1, 4), (const, 0x2, 4)` | Integer subtraction |
| 508 | `0x7ba128` | **INT_2COMP** | `(unique, 0x100000e1, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 509 | `0x7ba12c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x100005c2, 4)` | Signed integer less-than (<) |
| 510 | `0x7ba12c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 511 | `0x7ba12c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000054a, 4), (unique, 0x1000054e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7ba12c` | **COPY** | `(unique, 0x1000054a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 513 | `0x7ba12c` | **COPY** | `(unique, 0x1000054e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 514 | `0x7ba12c` | **CAST** | `(unique, 0x100005c2, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 515 | `0x7ba130` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 516 | `0x7ba134` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x100000e5, 4), (const, 0x2, 4)` | Integer subtraction |
| 517 | `0x7ba134` | **INT_2COMP** | `(unique, 0x100000e5, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 518 | `0x7ba13c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x100005c6, 4)` | Signed integer less-than (<) |
| 519 | `0x7ba13c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x7ba13c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000053a, 4), (unique, 0x1000053e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x7ba13c` | **COPY** | `(unique, 0x1000053a, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 522 | `0x7ba13c` | **COPY** | `(unique, 0x1000053e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 523 | `0x7ba13c` | **CAST** | `(unique, 0x100005c6, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 524 | `0x7ba140` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005ca, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 525 | `0x7ba140` | **CAST** | `(unique, 0x100005ca, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 526 | `0x7ba148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 527 | `0x7ba148` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 528 | `0x7ba148` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004ca, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x7ba148` | **COPY** | `(unique, 0x100004ca, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 530 | `0x7ba14c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005ce, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 531 | `0x7ba14c` | **CAST** | `(unique, 0x100005ce, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 532 | `0x7ba158` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x7ba158` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 534 | `0x7ba15c` | **INT2FLOAT** | `(register, 0x5360, 4)` | `(unique, 0x100005d2, 4)` | P-code operation |
| 535 | `0x7ba15c` | **CAST** | `(unique, 0x100005d2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 536 | `0x7ba160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 537 | `0x7ba160` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 538 | `0x7ba160` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x7ba164` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x7ba164` | **INT2FLOAT** | `(register, 0x53a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 541 | `0x7ba168` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005d6, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 542 | `0x7ba168` | **CAST** | `(unique, 0x100005d6, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 543 | `0x7ba170` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 544 | `0x7ba170` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 545 | `0x7ba170` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7ba170` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000196, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x7ba178` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 548 | `0x7ba178` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 549 | `0x7ba17c` | **INT2FLOAT** | `(register, 0x53c0, 4)` | `(unique, 0x100005da, 4)` | P-code operation |
| 550 | `0x7ba17c` | **CAST** | `(unique, 0x100005da, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 551 | `0x7ba180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 552 | `0x7ba180` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 553 | `0x7ba180` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7ba184` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x100005de, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 555 | `0x7ba184` | **CAST** | `(unique, 0x100005de, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 556 | `0x7ba188` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x53a0, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 557 | `0x7ba18c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x7ba18c` | **INT2FLOAT** | `(register, 0x53a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 559 | `0x7ba190` | **INT2FLOAT** | `(register, 0x5340, 4)` | `(unique, 0x100005e2, 4)` | P-code operation |
| 560 | `0x7ba190` | **CAST** | `(unique, 0x100005e2, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 561 | `0x7ba198` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 562 | `0x7ba198` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 563 | `0x7ba198` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7ba198` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001d6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x7ba19c` | **INT2FLOAT** | `(register, 0x53e0, 4)` | `(unique, 0x100005e6, 4)` | P-code operation |
| 566 | `0x7ba19c` | **CAST** | `(unique, 0x100005e6, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 567 | `0x7ba1a0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 568 | `0x7ba1a0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 569 | `0x7ba1a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 570 | `0x7ba1a4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 571 | `0x7ba1a4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7ba1a8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x53a0, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 573 | `0x7ba1ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 574 | `0x7ba1ac` | **INT2FLOAT** | `(register, 0x53a0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 575 | `0x7ba1b0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x53a0, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 576 | `0x7ba1b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 577 | `0x7ba1b4` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 578 | `0x7ba1b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 579 | `0x7ba1b8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 580 | `0x7ba1bc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 581 | `0x7ba1bc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 582 | `0x7ba1bc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x7ba1bc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000019e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x7ba1c0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 585 | `0x7ba1c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 586 | `0x7ba1c4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5360, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 587 | `0x7ba1c8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5360, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 588 | `0x7ba1cc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 589 | `0x7ba1cc` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 590 | `0x7ba1d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53c0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 591 | `0x7ba1d0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 592 | `0x7ba1d4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 593 | `0x7ba1d4` | **LOAD** | `(register, 0x53c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 594 | `0x7ba1d4` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7ba1d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001de, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x7ba1d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5360, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 597 | `0x7ba1d8` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 598 | `0x7ba1dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 599 | `0x7ba1dc` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 600 | `0x7ba1e0` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5100, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 601 | `0x7ba1e4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5340, 4)` | Floating-point addition |
| 602 | `0x7ba1e8` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 603 | `0x7ba1ec` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5280, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 604 | `0x7ba1f0` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5120, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 605 | `0x7ba1f4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x53a0, 4)` | Floating-point addition |
| 606 | `0x7ba1f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 607 | `0x7ba1f8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 608 | `0x7ba1fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53e0, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 609 | `0x7ba1fc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x53a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 610 | `0x7ba200` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 611 | `0x7ba204` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5100, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 612 | `0x7ba208` | **FLOAT_DIV** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 613 | `0x7ba20c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 614 | `0x7ba210` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 615 | `0x7ba214` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x5120, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 616 | `0x7ba218` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5380, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 617 | `0x7ba21c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 618 | `0x7ba220` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 619 | `0x7ba224` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 620 | `0x7ba228` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5300, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 621 | `0x7ba22c` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 622 | `0x7ba230` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5360, 4)` | P-code operation |
| 623 | `0x7ba234` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 624 | `0x7ba238` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | Floating-point addition |
| 625 | `0x7ba23c` | **FLOAT_DIV** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 626 | `0x7ba240` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(ram, 0xe2173c, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 627 | `0x7ba244` | **FLOAT_DIV** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 628 | `0x7ba248` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 629 | `0x7ba24c` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 630 | `0x7ba250` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 631 | `0x7ba254` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5340, 4)` | P-code operation |
| 632 | `0x7ba258` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 633 | `0x7ba25c` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 634 | `0x7ba260` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 635 | `0x7ba264` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5300, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 636 | `0x7ba268` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x53a0, 4)` | P-code operation |
| 637 | `0x7ba26c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 638 | `0x7ba270` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x52c0, 4)` | P-code operation |
| 639 | `0x7ba274` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xe2173c, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 640 | `0x7ba278` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 641 | `0x7ba278` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 642 | `0x7ba278` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7ba278` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000276, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x7ba27c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 645 | `0x7ba280` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 646 | `0x7ba284` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 647 | `0x7ba288` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 648 | `0x7ba28c` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 649 | `0x7ba290` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 650 | `0x7ba294` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 651 | `0x7ba298` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 652 | `0x7ba29c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 653 | `0x7ba29c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 654 | `0x7ba29c` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7ba29c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000027e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x7ba2a0` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 657 | `0x7ba2a4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 658 | `0x7ba2a8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5300, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 659 | `0x7ba2ac` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Bitwise AND |
| 660 | `0x7ba2b0` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 661 | `0x7ba2b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 662 | `0x7ba2b8` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 663 | `0x7ba2bc` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 664 | `0x7ba2c0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 665 | `0x7ba2c0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 666 | `0x7ba2c0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x7ba2c0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000286, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x7ba2c4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 669 | `0x7ba2c4` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 670 | `0x7ba2c4` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x7ba2c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000028e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x7ba2c8` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 673 | `0x7ba2cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 674 | `0x7ba2d0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 675 | `0x7ba2d0` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 676 | `0x7ba2d0` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x7ba2d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000296, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x7ba2d4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 679 | `0x7ba2d4` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 680 | `0x7ba2d4` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7ba2d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000029e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x7ba2d8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 683 | `0x7ba2dc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 684 | `0x7ba2dc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 685 | `0x7ba2dc` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x7ba2dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002a6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 687 | `0x7ba2e0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 688 | `0x7ba2e0` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 689 | `0x7ba2e0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x7ba2e0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002ae, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x7ba2e8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 692 | `0x7ba2ec` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 693 | `0x7ba2f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 694 | `0x7ba2f0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 695 | `0x7ba2f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 696 | `0x7ba2f4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 697 | `0x7ba2f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 698 | `0x7ba2f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 699 | `0x7ba2fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 700 | `0x7ba2fc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 701 | `0x7ba300` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 702 | `0x7ba300` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 703 | `0x7ba304` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 704 | `0x7ba308` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 705 | `0x7ba30c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 706 | `0x7ba310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 707 | `0x7ba310` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 708 | `0x7ba314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 709 | `0x7ba314` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 710 | `0x7ba318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 711 | `0x7ba318` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 712 | `0x7ba31c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 713 | `0x7ba31c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 714 | `0x7ba320` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 715 | `0x7ba324` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 716 | `0x7ba328` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 717 | `0x7ba328` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 718 | `0x7ba32c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 719 | `0x7ba32c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 720 | `0x7ba338` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 721 | `0x7ba33c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 722 | `0x7ba33c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7ba33c` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7ba33c` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7ba340` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 726 | `0x7ba340` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 727 | `0x7ba340` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 728 | `0x7ba348` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 729 | `0x7ba348` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 730 | `0x7ba348` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 731 | `0x7ba34c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x7ba34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x7ba34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x7ba34c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x7ba34c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x7ba34c` | **MULTIEQUAL** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (ram, 0xdbcd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x7ba34c` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x7ba34c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7ba358` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x1000061a, 8), (unique, 0x10000622, 8)` | Direct function call |
| 740 | `0x7ba358` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 741 | `0x7ba358` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x7ba358` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x7ba358` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7ba358` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7ba358` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7ba358` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7ba358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x7ba358` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7ba358` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7ba358` | **CAST** | `(unique, 0x1000061a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 751 | `0x7ba358` | **CAST** | `(unique, 0x10000622, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 752 | `0x7ba360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8), (register, 0x5000, 4)` | Store value to memory address |
| 753 | `0x7ba360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 754 | `0x7ba360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7ba360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7ba360` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7ba360` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7ba360` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7ba360` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7ba360` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x7ba360` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x7ba360` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x10000426, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7ba360` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000042e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x7ba364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 765 | `0x7ba364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7ba364` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7ba364` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7ba364` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7ba364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000043e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7ba368` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4008, 8)` | Direct function call |
| 771 | `0x7ba368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7ba368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7ba368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7ba368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7ba368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7ba368` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7ba368` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7ba36c` | **BRANCH** | `` | `(ram, 0x7ba654, 1)` | Unconditional jump to target address |
| 779 | `0x7ba39c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (ram, 0xdbcd08, 4)` | Integer subtraction |
| 780 | `0x7ba3ac` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0x1388, 4)` | Unsigned integer remainder / modulo |
| 781 | `0x7ba3c4` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xdac, 4)` | Unsigned integer remainder / modulo |
| 782 | `0x7ba3d0` | **INT_REM** | `(unique, 0x55700, 4)` | `(unique, 0x79a00, 4), (const, 0xbb8, 4)` | Unsigned integer remainder / modulo |
| 783 | `0x7ba400` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000055a, 4)` | Signed integer less-than (<) |
| 784 | `0x7ba400` | **CAST** | `(unique, 0x1000055a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 785 | `0x7ba424` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 786 | `0x7ba424` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 787 | `0x7ba424` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004f2, 4), (unique, 0x100004f6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x7ba424` | **COPY** | `(unique, 0x100004f2, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 789 | `0x7ba424` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 790 | `0x7ba428` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000055e, 4)` | Signed integer less-than (<) |
| 791 | `0x7ba428` | **CAST** | `(unique, 0x1000055e, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 792 | `0x7ba42c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Integer addition |
| 793 | `0x7ba438` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 794 | `0x7ba438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 795 | `0x7ba438` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x100004d2, 4), (unique, 0x100004d6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7ba438` | **COPY** | `(unique, 0x100004d2, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 797 | `0x7ba438` | **COPY** | `(unique, 0x100004d6, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 798 | `0x7ba440` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000012d, 4), (const, 0x2, 4)` | Integer subtraction |
| 799 | `0x7ba440` | **INT_2COMP** | `(unique, 0x1000012d, 4)` | `(register, 0x4048, 4)` | Two's complement negation (unary minus) |
| 800 | `0x7ba448` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x10000562, 4)` | Signed integer less-than (<) |
| 801 | `0x7ba448` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 802 | `0x7ba448` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000542, 4), (unique, 0x10000546, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7ba448` | **COPY** | `(unique, 0x10000542, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 804 | `0x7ba448` | **COPY** | `(unique, 0x10000546, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 805 | `0x7ba448` | **CAST** | `(unique, 0x10000562, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 806 | `0x7ba44c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 807 | `0x7ba450` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000131, 4), (const, 0x2, 4)` | Integer subtraction |
| 808 | `0x7ba450` | **INT_2COMP** | `(unique, 0x10000131, 4)` | `(register, 0x4040, 4)` | Two's complement negation (unary minus) |
| 809 | `0x7ba458` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0xfffffffd, 4), (unique, 0x10000566, 4)` | Signed integer less-than (<) |
| 810 | `0x7ba458` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 811 | `0x7ba458` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000532, 4), (unique, 0x10000536, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x7ba458` | **COPY** | `(unique, 0x10000532, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 813 | `0x7ba458` | **COPY** | `(unique, 0x10000536, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 814 | `0x7ba458` | **CAST** | `(unique, 0x10000566, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 815 | `0x7ba45c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000056a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 816 | `0x7ba45c` | **CAST** | `(unique, 0x1000056a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 817 | `0x7ba464` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 818 | `0x7ba464` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 819 | `0x7ba464` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x100004c6, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x7ba464` | **COPY** | `(unique, 0x100004c6, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 821 | `0x7ba468` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000056e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 822 | `0x7ba468` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 823 | `0x7ba474` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 824 | `0x7ba474` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 825 | `0x7ba478` | **INT2FLOAT** | `(register, 0x53a0, 4)` | `(unique, 0x10000572, 4)` | P-code operation |
| 826 | `0x7ba478` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 827 | `0x7ba47c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 828 | `0x7ba47c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 829 | `0x7ba47c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x7ba480` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x10000576, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 831 | `0x7ba480` | **CAST** | `(unique, 0x10000576, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 832 | `0x7ba484` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 833 | `0x7ba484` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 834 | `0x7ba48c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 835 | `0x7ba48c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 836 | `0x7ba48c` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7ba48c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001a6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x7ba494` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 839 | `0x7ba498` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x1000057a, 4)` | P-code operation |
| 840 | `0x7ba498` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 841 | `0x7ba49c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 842 | `0x7ba49c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 843 | `0x7ba4a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 844 | `0x7ba4a0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 845 | `0x7ba4a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7ba4a4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1000057e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 847 | `0x7ba4a4` | **CAST** | `(unique, 0x1000057e, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 848 | `0x7ba4a8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5120, 4), (const, 0x3aa4b5be, 4)` | Floating-point multiplication |
| 849 | `0x7ba4ac` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 850 | `0x7ba4ac` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 851 | `0x7ba4b0` | **INT2FLOAT** | `(register, 0x5340, 4)` | `(unique, 0x10000582, 4)` | P-code operation |
| 852 | `0x7ba4b0` | **CAST** | `(unique, 0x10000582, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 853 | `0x7ba4b8` | **INT2FLOAT** | `(register, 0x5380, 4)` | `(unique, 0x10000586, 4)` | P-code operation |
| 854 | `0x7ba4b8` | **CAST** | `(unique, 0x10000586, 4)` | `(unique, 0x39c00, 4)` | Type cast without changing bit representation |
| 855 | `0x7ba4bc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 856 | `0x7ba4bc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 857 | `0x7ba4bc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x7ba4bc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001e6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x7ba4c0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 860 | `0x7ba4c0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 861 | `0x7ba4c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 862 | `0x7ba4c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (const, 0x1, 4)` | Integer addition |
| 863 | `0x7ba4c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x39c00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7ba4c8` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5120, 4), (const, 0x3aeb4cc7, 4)` | Floating-point multiplication |
| 865 | `0x7ba4cc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x55700, 4)` | Zero-extend integer to a larger bit-width |
| 866 | `0x7ba4cc` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 867 | `0x7ba4d0` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5120, 4), (const, 0x3b09421f, 4)` | Floating-point multiplication |
| 868 | `0x7ba4d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 869 | `0x7ba4d4` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 870 | `0x7ba4d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3e7775fa, 4)` | Floating-point multiplication |
| 871 | `0x7ba4d8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 872 | `0x7ba4dc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 873 | `0x7ba4dc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 874 | `0x7ba4dc` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0x862ef8, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x7ba4dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ae, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x7ba4e0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 877 | `0x7ba4e0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7, 4)` | Bitwise AND |
| 878 | `0x7ba4e4` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x53a0, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 879 | `0x7ba4e8` | **FLOAT_MULT** | `(register, 0x53e0, 4)` | `(register, 0x53a0, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 880 | `0x7ba4ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5340, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 881 | `0x7ba4ec` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 882 | `0x7ba4f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 883 | `0x7ba4f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 884 | `0x7ba4f4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 885 | `0x7ba4f4` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 886 | `0x7ba4f4` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(const, 0x0, 8), (const, 0x862f18, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x7ba4f4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001ee, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x7ba4f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x53a0, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 889 | `0x7ba4f8` | **FLOAT_ADD** | `(register, 0x53a0, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 890 | `0x7ba4fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x53c0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 891 | `0x7ba500` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x53c0, 4), (register, 0x5340, 4)` | Floating-point addition |
| 892 | `0x7ba504` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 893 | `0x7ba508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3ea0d97c, 4)` | Floating-point multiplication |
| 894 | `0x7ba508` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 895 | `0x7ba50c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x53e0, 4), (register, 0x52c0, 4)` | Floating-point addition |
| 896 | `0x7ba510` | **FLOAT_ADD** | `(register, 0x53e0, 4)` | `(register, 0x53e0, 4), (register, 0x5120, 4)` | Floating-point addition |
| 897 | `0x7ba514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3dc90fdb, 4)` | Floating-point multiplication |
| 898 | `0x7ba514` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 899 | `0x7ba518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5380, 4), (const, 0x3df775fa, 4)` | Floating-point multiplication |
| 900 | `0x7ba518` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 901 | `0x7ba51c` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x53c0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 902 | `0x7ba520` | **FLOAT_DIV** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 903 | `0x7ba524` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 904 | `0x7ba528` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5280, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 905 | `0x7ba52c` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 906 | `0x7ba530` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x53e0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 907 | `0x7ba534` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5100, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 908 | `0x7ba538` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 909 | `0x7ba53c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 910 | `0x7ba540` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (const, 0x43800000, 4)` | Floating-point multiplication |
| 911 | `0x7ba544` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 912 | `0x7ba548` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x53a0, 4)` | P-code operation |
| 913 | `0x7ba54c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 914 | `0x7ba550` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (ram, 0xe2173c, 4)` | Floating-point multiplication |
| 915 | `0x7ba554` | **FLOAT_DIV** | `(register, 0x5260, 4)` | `(register, 0x5300, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 916 | `0x7ba558` | **FLOAT_DIV** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 917 | `0x7ba55c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(ram, 0xe2173c, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 918 | `0x7ba560` | **FLOAT_DIV** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 919 | `0x7ba564` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 920 | `0x7ba568` | **FLOAT_DIV** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 921 | `0x7ba56c` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (const, 0x40c90fdb, 4)` | Floating-point division |
| 922 | `0x7ba570` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5340, 4)` | P-code operation |
| 923 | `0x7ba574` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 924 | `0x7ba578` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 925 | `0x7ba57c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | Floating-point addition |
| 926 | `0x7ba580` | **FLOAT_MULT** | `(register, 0x53c0, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 927 | `0x7ba584` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 928 | `0x7ba588` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5380, 4)` | P-code operation |
| 929 | `0x7ba58c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 930 | `0x7ba590` | **TRUNC** | `(register, 0x4070, 4)` | `(register, 0x52c0, 4)` | P-code operation |
| 931 | `0x7ba594` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(ram, 0xe2173c, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 932 | `0x7ba598` | **TRUNC** | `(register, 0x4078, 4)` | `(register, 0x5240, 4)` | P-code operation |
| 933 | `0x7ba59c` | **TRUNC** | `(register, 0x4080, 4)` | `(register, 0x5200, 4)` | P-code operation |
| 934 | `0x7ba5a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 935 | `0x7ba5a4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 936 | `0x7ba5a4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 937 | `0x7ba5a4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x7ba5a4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x7ba5a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4068, 4), (const, 0xff, 4)` | Bitwise AND |
| 940 | `0x7ba5ac` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5260, 4)` | P-code operation |
| 941 | `0x7ba5b0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 942 | `0x7ba5b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x52e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 943 | `0x7ba5b8` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 944 | `0x7ba5bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4060, 4), (const, 0xff, 4)` | Bitwise AND |
| 945 | `0x7ba5c0` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 946 | `0x7ba5c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 947 | `0x7ba5c8` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 948 | `0x7ba5cc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4078, 4), (const, 0xff, 4)` | Bitwise AND |
| 949 | `0x7ba5d0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 950 | `0x7ba5d0` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 951 | `0x7ba5d0` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x7ba5d0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x7ba5d4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 954 | `0x7ba5d4` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 955 | `0x7ba5d4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x7ba5d4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002c6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 957 | `0x7ba5d8` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5300, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 958 | `0x7ba5dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4080, 4), (const, 0xff, 4)` | Bitwise AND |
| 959 | `0x7ba5e0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 960 | `0x7ba5e0` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 961 | `0x7ba5e0` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7ba5e0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002ce, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x7ba5e4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 964 | `0x7ba5e4` | **LOAD** | `(register, 0x5340, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 965 | `0x7ba5e4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x7ba5e4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002d6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 967 | `0x7ba5e8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 968 | `0x7ba5ec` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 969 | `0x7ba5ec` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 970 | `0x7ba5ec` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7ba5ec` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002de, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x7ba5f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 973 | `0x7ba5f4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 974 | `0x7ba5f4` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 975 | `0x7ba5f4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x7ba5f4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002e6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x7ba5fc` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x52c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 978 | `0x7ba600` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 979 | `0x7ba604` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 980 | `0x7ba608` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 981 | `0x7ba608` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 982 | `0x7ba608` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0xd318cc, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x7ba608` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100002ee, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x7ba60c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 985 | `0x7ba610` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 986 | `0x7ba610` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 987 | `0x7ba614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 988 | `0x7ba614` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 989 | `0x7ba618` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 990 | `0x7ba618` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 991 | `0x7ba61c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x53c0, 4)` | Floating-point multiplication |
| 992 | `0x7ba61c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 993 | `0x7ba620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 994 | `0x7ba620` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 995 | `0x7ba624` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5380, 4)` | Floating-point multiplication |
| 996 | `0x7ba624` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 997 | `0x7ba628` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 998 | `0x7ba628` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 999 | `0x7ba62c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1000 | `0x7ba62c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1001 | `0x7ba630` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1002 | `0x7ba630` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1003 | `0x7ba634` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1004 | `0x7ba638` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1005 | `0x7ba63c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 1006 | `0x7ba63c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1007 | `0x7ba640` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1008 | `0x7ba644` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1009 | `0x7ba644` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x7ba644` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x7ba644` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7ba648` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1013 | `0x7ba648` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1014 | `0x7ba64c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1015 | `0x7ba650` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1016 | `0x7ba650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x7ba650` | **INDIRECT** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x7ba650` | **INDIRECT** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x7ba654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7ba654` | **MULTIEQUAL** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4), (ram, 0xdbcd08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7ba654` | **MULTIEQUAL** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4), (ram, 0xe2173c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7ba664` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1023 | `0x7ba664` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1024 | `0x7ba664` | **COPY** | `(ram, 0xdbcd08, 4)` | `(ram, 0xdbcd08, 4)` | Direct copy/assignment of a value |
| 1025 | `0x7ba664` | **COPY** | `(ram, 0xe2173c, 4)` | `(ram, 0xe2173c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_REM | Unsigned integer remainder / modulo |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_DIV | Floating-point division |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2869 | 3343 | 474 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2825 | 3343 | 518 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1903 | 3353 | 1450 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1886 | 3353 | 1467 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1282 | 3344 | 2062 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1238 | 3344 | 2106 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 263 | 3354 | 3091 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 246 | 3354 | 3108 |
| uVar1 | (unique, 0x39c00, 4) | ? | — | 2825 | 5371 | 2546 |
| uVar1 | (unique, 0x39c00, 4) | ? | — | 1886 | 5378 | 3492 |
| uVar1 | (unique, 0x39c00, 4) | ? | — | 1238 | 5395 | 4157 |
| uVar1 | (unique, 0x39c00, 4) | ? | — | 246 | 5402 | 5156 |
| uVar1 | (unique, 0x100004f2, 4) | ? | — | 3377 | 5337 | 1960 |
| uVar1 | (unique, 0x100004f6, 4) | ? | — | 3377 | 5338 | 1961 |
| uVar1 | (unique, 0x100004fa, 4) | ? | — | 3378 | 5339 | 1961 |
| uVar1 | (unique, 0x100004fe, 4) | ? | — | 3378 | 5340 | 1962 |
| uVar1 | (unique, 0x10000502, 4) | ? | — | 3379 | 5341 | 1962 |
| uVar1 | (unique, 0x10000506, 4) | ? | — | 3379 | 5342 | 1963 |
| uVar1 | (unique, 0x1000050a, 4) | ? | — | 3380 | 5343 | 1963 |
| uVar1 | (unique, 0x1000050e, 4) | ? | — | 3380 | 5344 | 1964 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 5121 | 5314 | 193 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 5121 | 5320 | 199 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 5119 | 5121 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 5119 | 5120 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 5120 | 5120 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5114 | 5317 | 203 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5114 | 5323 | 209 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5112 | 5114 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5112 | 5113 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 5113 | 5113 | 0 |
| x | (register, 0x5000, 4) | ? | — | 25 | 25 | 0 |
| pWaterZ | (register, 0x4000, 8) | ? | — | 841 | 2515 | 1674 |
| y | (register, 0x5020, 4) | ? | — | 30 | 30 | 0 |
| SmallWavesAmpl | (register, 0x5060, 4) | ? | — | 697 | 3250 | 2553 |
| BigWavesAmpl | (register, 0x5040, 4) | ? | — | 690 | 3198 | 2508 |
| pNormal | (register, 0x4008, 8) | ? | — | 92 | 5297 | 5205 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 3105 | 3237 | 132 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 1515 | 1587 | 72 |
| fVar17 | (register, 0x52a0, 4) | ? | — | 2063 | 2105 | 42 |
| fVar17 | (register, 0x5320, 4) | ? | — | 447 | 502 | 55 |
| fVar16 | (register, 0x52c0, 4) | ? | — | 620 | 730 | 110 |
| fVar16 | (register, 0x5340, 4) | ? | — | 2929 | 2970 | 41 |
| fVar16 | (register, 0x5340, 4) | ? | — | 2333 | 2386 | 53 |
| fVar16 | (register, 0x53a0, 4) | ? | — | 1312 | 1390 | 78 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2508 | 4150 | 1642 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2494 | 4150 | 1656 |
| fVar15 | (register, 0x5040, 4) | ? | — | 3284 | 4150 | 866 |
| fVar15 | (register, 0x5080, 4) | ? | — | 3268 | 3284 | 16 |
| fVar15 | (register, 0x5080, 4) | ? | — | 1697 | 1713 | 16 |
| fVar15 | (register, 0x5280, 4) | ? | — | 2045 | 2114 | 69 |
| fVar15 | (register, 0x52c0, 4) | ? | — | 434 | 455 | 21 |
| fVar15 | (register, 0x5320, 4) | ? | — | 3035 | 3091 | 56 |
| fVar15 | (register, 0x5320, 4) | ? | — | 1411 | 1541 | 130 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2507 | 4125 | 1618 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2495 | 4125 | 1630 |
| fVar14 | (register, 0x5020, 4) | ? | — | 3278 | 4125 | 847 |
| fVar14 | (register, 0x5080, 4) | ? | — | 2483 | 2495 | 12 |
| fVar14 | (register, 0x5280, 4) | ? | — | 401 | 487 | 86 |
| fVar14 | (register, 0x5380, 4) | ? | — | 2855 | 2971 | 116 |
| fVar14 | (register, 0x5380, 4) | ? | — | 2328 | 2412 | 84 |
| fVar14 | (register, 0x53e0, 4) | ? | — | 1276 | 1389 | 113 |
| fVar13 | (register, 0x5020, 4) | ? | — | 2808 | 2930 | 122 |
| fVar13 | (register, 0x50e0, 4) | ? | — | 50 | 5362 | 5312 |
| fVar13 | (register, 0x5340, 4) | ? | — | 1951 | 2121 | 170 |
| fVar13 | (register, 0x5360, 4) | ? | — | 334 | 493 | 159 |
| fVar13 | (register, 0x53c0, 4) | ? | — | 1229 | 1343 | 114 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 45 | 5361 | 5316 |
| fVar12 | (register, 0x5320, 4) | ? | — | 1877 | 2111 | 234 |
| fVar12 | (register, 0x5320, 4) | ? | — | 2112 | 2177 | 65 |
| fVar12 | (register, 0x5340, 4) | ? | — | 237 | 484 | 247 |
| fVar12 | (register, 0x5340, 4) | ? | — | 485 | 513 | 28 |
| fVar12 | (register, 0x5360, 4) | ? | — | 1178 | 1353 | 175 |
| fVar12 | (register, 0x53a0, 4) | ? | — | 2760 | 2940 | 180 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 2358 | 2455 | 97 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 753 | 815 | 62 |
| fVar11 | (register, 0x5320, 4) | ? | — | 2893 | 2958 | 65 |
| fVar11 | (register, 0x5340, 4) | ? | — | 1342 | 1388 | 46 |
| fVar10 | (register, 0x5020, 4) | ? | — | 45 | 2803 | 2758 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2507 | 4100 | 1593 |
| fVar9 | (register, 0x5000, 4) | ? | — | 50 | 4100 | 4050 |
| fVar9 | (register, 0x5000, 4) | ? | — | 3285 | 4100 | 815 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2814 | 3345 | 531 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2769 | 3345 | 576 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2134 | 3341 | 1207 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 2119 | 3341 | 1222 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1222 | 3346 | 2124 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 1187 | 3346 | 2159 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 504 | 3342 | 2838 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 499 | 3342 | 2843 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2769 | 5369 | 2600 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 2119 | 5386 | 3267 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 1187 | 5393 | 4206 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 499 | 5410 | 4911 |
| uVar8 | (unique, 0x10000512, 4) | ? | — | 3382 | 5345 | 1963 |
| uVar8 | (unique, 0x10000516, 4) | ? | — | 3382 | 5346 | 1964 |
| uVar8 | (unique, 0x1000051a, 4) | ? | — | 3384 | 5347 | 1963 |
| uVar8 | (unique, 0x1000051e, 4) | ? | — | 3384 | 5348 | 1964 |
| uVar8 | (unique, 0x10000532, 4) | ? | — | 3388 | 5353 | 1965 |
| uVar8 | (unique, 0x10000536, 4) | ? | — | 3388 | 5354 | 1966 |
| uVar8 | (unique, 0x1000053a, 4) | ? | — | 3389 | 5355 | 1966 |
| uVar8 | (unique, 0x1000053e, 4) | ? | — | 3389 | 5356 | 1967 |
| uVar8 | (register, 0x4048, 4) | ? | — | 65 | 5404 | 5339 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 2753 | 3349 | 596 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 2732 | 3349 | 617 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 1171 | 3350 | 2179 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 1150 | 3350 | 2200 |
| uVar7 | (unique, 0x100004c6, 4) | ? | — | 3349 | 5326 | 1977 |
| uVar7 | (unique, 0x100004ca, 4) | ? | — | 3350 | 5327 | 1977 |
| uVar7 | (register, 0x4040, 4) | ? | — | 67 | 5408 | 5341 |
| bVar6 | (register, 0x100, 1) | ? | — | 95 | 4808 | 4713 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 2537 | 2564 | 27 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 1760 | 1787 | 27 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 955 | 982 | 27 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 120 | 234 | 114 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2911 | 3337 | 426 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2880 | 3337 | 457 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1990 | 3351 | 1361 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1960 | 3351 | 1391 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1324 | 3339 | 2015 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1293 | 3339 | 2046 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 2880 | 5374 | 2494 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 1960 | 5380 | 3420 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 1293 | 5398 | 4105 |
| uVar4 | (unique, 0x39c00, 4) | ? | — | 315 | 5405 | 5090 |
| uVar4 | (unique, 0x100004d2, 4) | ? | — | 3371 | 5329 | 1958 |
| uVar4 | (unique, 0x100004d6, 4) | ? | — | 3371 | 5330 | 1959 |
| uVar4 | (unique, 0x100004da, 4) | ? | — | 3373 | 5331 | 1958 |
| uVar4 | (unique, 0x100004de, 4) | ? | — | 3373 | 5332 | 1959 |
| uVar4 | (unique, 0x100004e2, 4) | ? | — | 3375 | 5333 | 1958 |
| uVar4 | (unique, 0x100004e6, 4) | ? | — | 3375 | 5334 | 1959 |
| uVar4 | (unique, 0x100004ea, 4) | ? | — | 3376 | 5335 | 1959 |
| uVar4 | (unique, 0x100004ee, 4) | ? | — | 3376 | 5336 | 1960 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 427 | 3348 | 2921 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 382 | 3348 | 2966 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 382 | 5407 | 5025 |
| uVar3 | (unique, 0x1000052a, 4) | ? | — | 3387 | 5351 | 1964 |
| uVar3 | (unique, 0x1000052e, 4) | ? | — | 3387 | 5352 | 1965 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2126 | 3347 | 1221 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 2008 | 3347 | 1339 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 364 | 3352 | 2988 |
| uVar2 | (unique, 0x34700, 4) | ? | — | 315 | 3352 | 3037 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 2732 | 5373 | 2641 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 2008 | 5383 | 3375 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1150 | 5397 | 4247 |
| uVar2 | (unique, 0x100004ce, 4) | ? | — | 3352 | 5328 | 1976 |
| uVar2 | (unique, 0x10000522, 4) | ? | — | 3386 | 5349 | 1963 |
| uVar2 | (unique, 0x10000526, 4) | ? | — | 3386 | 5350 | 1964 |
| uVar2 | (unique, 0x10000542, 4) | ? | — | 3390 | 5357 | 1967 |
| uVar2 | (unique, 0x10000546, 4) | ? | — | 3390 | 5358 | 1968 |
| uVar2 | (unique, 0x1000054a, 4) | ? | — | 3391 | 5359 | 1968 |
| uVar2 | (unique, 0x1000054e, 4) | ? | — | 3391 | 5360 | 1969 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 896 | 3297 | 2401 |
| fVar21 | (register, 0x52e0, 4) | ? | — | 2882 | 2901 | 19 |
| fVar21 | (register, 0x52e0, 4) | ? | — | 2078 | 2142 | 64 |
| fVar21 | (register, 0x52e0, 4) | ? | — | 1468 | 1551 | 83 |
| fVar21 | (register, 0x53c0, 4) | ? | — | 453 | 530 | 77 |
| fVar20 | (register, 0x5120, 4) | ? | — | 2899 | 2972 | 73 |
| fVar20 | (register, 0x52c0, 4) | ? | — | 2106 | 2178 | 72 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 1295 | 1314 | 19 |
| fVar20 | (register, 0x5380, 4) | ? | — | 488 | 528 | 40 |
| fVar19 | (register, 0x52a0, 4) | ? | — | 2837 | 2931 | 94 |
| fVar19 | (register, 0x52a0, 4) | ? | — | 1250 | 1344 | 94 |
| fVar19 | (register, 0x5380, 4) | ? | — | 1999 | 2113 | 114 |
| fVar19 | (register, 0x5380, 4) | ? | — | 373 | 486 | 113 |
| fVar18 | (register, 0x5080, 4) | ? | — | 849 | 865 | 16 |
| fVar18 | (register, 0x52e0, 4) | ? | — | 3050 | 3138 | 88 |
| fVar18 | (register, 0x5320, 4) | ? | — | 1306 | 1356 | 50 |
| fVar18 | (register, 0x5320, 4) | ? | — | 725 | 790 | 65 |
| fVar18 | (register, 0x53e0, 4) | ? | — | 2103 | 2179 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| x | float | 1 |
| pWaterZ | float * | 1 |
| y | float | 1 |
| SmallWavesAmpl | float | 1 |
| BigWavesAmpl | float | 1 |
| pNormal | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x7ba4a0 | INT_RIGHT@0x7ba4c0 |
| uVar1 | (unique, 0x34700, 4) | 0x7b9e44 | INT_RIGHT@0x7b9e54 |
| uVar1 | (unique, 0x34700, 4) | 0x7ba180 | INT_RIGHT@0x7ba1a0 |
| uVar1 | (unique, 0x34700, 4) | 0x7b9b4c | INT_RIGHT@0x7b9b5c |
| uVar1 | (unique, 0x39c00, 4) | 0x7ba424 | CAST@0x7ba480, CAST@0x7ba498, INT_ADD@0x7ba4a0, MULTIEQUAL@0x7ba4a0 |
| uVar1 | (unique, 0x39c00, 4) | 0x7b9e24 | CAST@0x7b9e34, CAST@0x7b9e40, INT_ADD@0x7b9e44, MULTIEQUAL@0x7b9e44 |
| uVar1 | (unique, 0x39c00, 4) | 0x7ba110 | CAST@0x7ba168, CAST@0x7ba17c, INT_ADD@0x7ba180, MULTIEQUAL@0x7ba180 |
| uVar1 | (unique, 0x39c00, 4) | 0x7b9b1c | CAST@0x7b9b38, CAST@0x7b9b48, INT_ADD@0x7b9b4c, MULTIEQUAL@0x7b9b4c |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x7ba34c | INDIRECT@0x7ba358 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x7ba34c | INDIRECT@0x7ba358 |
| fVar15 | (register, 0x5040, 4) | 0x7ba644 | FLOAT_ADD@0x7ba648 |
| fVar14 | (register, 0x5020, 4) | 0x7ba644 | FLOAT_MULT@0x7ba648 |
| fVar9 | (register, 0x5000, 4) | 0x7ba644 | FLOAT_MULT@0x7ba648 |
| uVar8 | (unique, 0x34700, 4) | 0x7ba47c | INT_RIGHT@0x7ba49c |
| uVar8 | (unique, 0x34700, 4) | 0x7b9ef0 | INT_RIGHT@0x7b9f00 |
| uVar8 | (unique, 0x34700, 4) | 0x7ba160 | INT_RIGHT@0x7ba178 |
| uVar8 | (unique, 0x34700, 4) | 0x7b9c08 | INT_RIGHT@0x7b9c10 |
| uVar8 | (unique, 0x3b200, 4) | 0x7ba458 | CAST@0x7ba468, CAST@0x7ba478, INT_ADD@0x7ba47c, MULTIEQUAL@0x7ba47c |
| uVar8 | (unique, 0x3b200, 4) | 0x7b9eac | CAST@0x7b9ec4, CAST@0x7b9ee4, INT_ADD@0x7b9ef0, MULTIEQUAL@0x7b9ef0 |
| uVar8 | (unique, 0x3b200, 4) | 0x7ba13c | CAST@0x7ba14c, CAST@0x7ba15c, INT_ADD@0x7ba160, MULTIEQUAL@0x7ba160 |
| uVar8 | (unique, 0x3b200, 4) | 0x7b9bc8 | CAST@0x7b9bec, CAST@0x7b9c00, INT_ADD@0x7b9c08, MULTIEQUAL@0x7b9c08 |
| uVar7 | (unique, 0x34700, 4) | 0x7ba464 | INT_RIGHT@0x7ba474 |
| uVar7 | (unique, 0x34700, 4) | 0x7ba148 | INT_RIGHT@0x7ba158 |
| uVar4 | (unique, 0x34700, 4) | 0x7ba4c4 | INT_RIGHT@0x7ba4e0 |
| uVar4 | (unique, 0x34700, 4) | 0x7b9e78 | INT_RIGHT@0x7b9e8c |
| uVar4 | (unique, 0x34700, 4) | 0x7ba1a4 | INT_RIGHT@0x7ba1c0 |
| uVar4 | (unique, 0x39c00, 4) | 0x7ba438 | CAST@0x7ba4a4, CAST@0x7ba4b8, INT_ADD@0x7ba4c4, MULTIEQUAL@0x7ba4c4 |
| uVar4 | (unique, 0x39c00, 4) | 0x7b9e30 | CAST@0x7b9e68, CAST@0x7b9e74, INT_ADD@0x7b9e78, MULTIEQUAL@0x7b9e78 |
| uVar4 | (unique, 0x39c00, 4) | 0x7ba120 | CAST@0x7ba184, CAST@0x7ba19c, INT_ADD@0x7ba1a4, MULTIEQUAL@0x7ba1a4 |
| uVar4 | (unique, 0x39c00, 4) | 0x7b9b34 | CAST@0x7b9b70, COPY@0x7b9b7c, INT_ADD@0x7b9b7c, CAST@0x7b9b8c |
| uVar3 | (unique, 0x34700, 4) | 0x7b9bac | INT_RIGHT@0x7b9bcc |
| uVar3 | (unique, 0x3b200, 4) | 0x7b9b88 | CAST@0x7b9b94, CAST@0x7b9ba8, INT_ADD@0x7b9bac, MULTIEQUAL@0x7b9bac |
| uVar2 | (unique, 0x34700, 4) | 0x7b9e98 | INT_RIGHT@0x7b9efc |
| uVar2 | (unique, 0x34700, 4) | 0x7b9b7c | INT_RIGHT@0x7b9ba0 |
| uVar2 | (unique, 0x3b200, 4) | 0x7ba448 | CAST@0x7ba45c, COPY@0x7ba464, INT_ADD@0x7ba464, CAST@0x7ba4b0 |
| uVar2 | (unique, 0x3b200, 4) | 0x7b9e84 | CAST@0x7b9e88, CAST@0x7b9e94, INT_ADD@0x7b9e98, MULTIEQUAL@0x7b9e98 |
| uVar2 | (unique, 0x3b200, 4) | 0x7ba12c | CAST@0x7ba140, COPY@0x7ba148, INT_ADD@0x7ba148, CAST@0x7ba190 |

### SSA Def-Use Graph

Nodes: 169 | Edges: 576

## Decompiler AST

Nodes: 2127 | Edges: 2126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b9a34 | — |
| block_1 | BlockNode | B1 | 0x7b9d80 | — |
| block_2 | BlockNode | B2 | 0x7ba370 | — |
| block_3 | BlockNode | B3 | 0x7ba424 | — |
| block_4 | BlockNode | B4 | 0x7ba424 | — |
| block_5 | BlockNode | B5 | 0x7ba438 | — |
| block_6 | BlockNode | B6 | 0x7ba438 | — |
| block_7 | BlockNode | B7 | 0x7ba448 | — |
| block_8 | BlockNode | B8 | 0x7ba448 | — |
| block_9 | BlockNode | B9 | 0x7ba458 | — |
| block_10 | BlockNode | B10 | 0x7ba458 | — |
| block_11 | BlockNode | B11 | 0x7ba464 | — |
| block_12 | BlockNode | B12 | 0x7ba464 | — |
| block_13 | BlockNode | B13 | 0x7ba47c | — |
| block_14 | BlockNode | B14 | 0x7ba47c | — |
| block_15 | BlockNode | B15 | 0x7ba4a0 | — |
| block_16 | BlockNode | B16 | 0x7ba4a0 | — |
| block_17 | BlockNode | B17 | 0x7ba4c4 | — |
| block_18 | BlockNode | B18 | 0x7ba4c4 | — |
| block_19 | BlockNode | B19 | 0x7b9d84 | — |
| block_20 | BlockNode | B20 | 0x7b9e24 | — |
| block_21 | BlockNode | B21 | 0x7b9e24 | — |
| block_22 | BlockNode | B22 | 0x7b9e30 | — |
| block_23 | BlockNode | B23 | 0x7b9e30 | — |
| block_24 | BlockNode | B24 | 0x7b9e44 | — |
| block_25 | BlockNode | B25 | 0x7b9e44 | — |
| block_26 | BlockNode | B26 | 0x7b9e78 | — |
| block_27 | BlockNode | B27 | 0x7b9e78 | — |
| block_28 | BlockNode | B28 | 0x7b9e84 | — |
| block_29 | BlockNode | B29 | 0x7b9e84 | — |
| block_30 | BlockNode | B30 | 0x7b9e98 | — |
| block_31 | BlockNode | B31 | 0x7b9e98 | — |
| block_32 | BlockNode | B32 | 0x7b9eac | — |
| block_33 | BlockNode | B33 | 0x7b9eac | — |
| block_34 | BlockNode | B34 | 0x7b9ef0 | — |
| block_35 | BlockNode | B35 | 0x7b9ef0 | — |
| block_36 | BlockNode | B36 | 0x7ba644 | — |
| block_37 | BlockNode | B37 | 0x7b9a88 | — |
| block_38 | BlockNode | B38 | 0x7ba054 | — |
| block_39 | BlockNode | B39 | 0x7ba110 | — |
| block_40 | BlockNode | B40 | 0x7ba110 | — |
| block_41 | BlockNode | B41 | 0x7ba120 | — |
| block_42 | BlockNode | B42 | 0x7ba120 | — |
| block_43 | BlockNode | B43 | 0x7ba12c | — |
| block_44 | BlockNode | B44 | 0x7ba12c | — |
| block_45 | BlockNode | B45 | 0x7ba13c | — |
| block_46 | BlockNode | B46 | 0x7ba13c | — |
| block_47 | BlockNode | B47 | 0x7ba148 | — |
| block_48 | BlockNode | B48 | 0x7ba148 | — |
| block_49 | BlockNode | B49 | 0x7ba160 | — |
| block_50 | BlockNode | B50 | 0x7ba160 | — |
| block_51 | BlockNode | B51 | 0x7ba180 | — |
| block_52 | BlockNode | B52 | 0x7ba180 | — |
| block_53 | BlockNode | B53 | 0x7ba1a4 | — |
| block_54 | BlockNode | B54 | 0x7ba1a4 | — |
| block_55 | BlockNode | B55 | 0x7b9a8c | — |
| block_56 | BlockNode | B56 | 0x7b9b1c | — |
| block_57 | BlockNode | B57 | 0x7b9b1c | — |
| block_58 | BlockNode | B58 | 0x7b9b34 | — |
| block_59 | BlockNode | B59 | 0x7b9b34 | — |
| block_60 | BlockNode | B60 | 0x7b9b4c | — |
| block_61 | BlockNode | B61 | 0x7b9b4c | — |
| block_62 | BlockNode | B62 | 0x7b9b7c | — |
| block_63 | BlockNode | B63 | 0x7b9b7c | — |
| block_64 | BlockNode | B64 | 0x7b9b88 | — |
| block_65 | BlockNode | B65 | 0x7b9b88 | — |
| block_66 | BlockNode | B66 | 0x7b9bac | — |
| block_67 | BlockNode | B67 | 0x7b9bac | — |
| block_68 | BlockNode | B68 | 0x7b9bc8 | — |
| block_69 | BlockNode | B69 | 0x7b9bc8 | — |
| block_70 | BlockNode | B70 | 0x7b9c08 | — |
| block_71 | BlockNode | B71 | 0x7b9c08 | — |
| block_72 | BlockNode | B72 | 0x7ba34c | — |
| block_73 | BlockNode | B73 | 0x7ba654 | — |
| stmt_0 | StmtNode | assignment | 0x7b9a34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b9a4c | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b9a50 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b9a54 | 3 |
| expr_7 | ExprNode | (unique, 0x10000552, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b9a54 | 4 |
| expr_9 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000552, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b9a58 | 5 |
| expr_11 | ExprNode | (unique, 0x10000556, 4) (register, 0x50a0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b9a58 | 6 |
| expr_13 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000556, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b9a5c | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b9a60 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x50e0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b9a64 | 9 |
| expr_19 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b9a68 | 10 |
| expr_21 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b9a6c | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x50a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b9a70 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (register, 0x50c0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b9a74 | 13 |
| expr_27 | ExprNode | (register, 0x50c0, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b9a80 | 14 |
| expr_29 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x50c0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b9a84 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7b9a84 | 16 |
| expr_33 | ExprNode | None (ram, 0x7b9d80, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x7b9a88 | 17 |
| expr_35 | ExprNode | None (ram, 0x7ba054, 1), (register, 0x100, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b9ac0 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b9acc | 19 |
| expr_39 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0x1388, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b9aec | 20 |
| expr_41 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100005ea, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b9aec | 21 |
| expr_43 | ExprNode | (unique, 0x100005ea, 4) (register, 0x4048, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b9b1c | 22 |
| expr_45 | ExprNode | (unique, 0x39c00, 4) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7b9b1c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b9b1c | 24 |
| expr_49 | ExprNode | (unique, 0x39c00, 4) (unique, 0x1000050a, 4), (unique, 0x1000050e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b9b1c | 25 |
| expr_51 | ExprNode | (unique, 0x1000050a, 4) (unique, 0x39c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b9b1c | 26 |
| expr_53 | ExprNode | (unique, 0x1000050e, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b9b20 | 27 |
| expr_55 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x100005ee, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b9b20 | 28 |
| expr_57 | ExprNode | (unique, 0x100005ee, 4) (register, 0x4040, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b9b24 | 29 |
| expr_59 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xdac, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b9b34 | 30 |
| expr_61 | ExprNode | (unique, 0x39c00, 4) (register, 0x4040, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7b9b34 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b9b34 | 32 |
| expr_65 | ExprNode | (unique, 0x39c00, 4) (unique, 0x100004ea, 4), (unique, 0x100004ee, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b9b34 | 33 |
| expr_67 | ExprNode | (unique, 0x100004ea, 4) (unique, 0x39c00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b9b34 | 34 |
| expr_69 | ExprNode | (unique, 0x100004ee, 4) (register, 0x4040, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b9b38 | 35 |
| expr_71 | ExprNode | (register, 0x107, 1) (unique, 0x100005f2, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b9b38 | 36 |
| expr_73 | ExprNode | (unique, 0x100005f2, 4) (unique, 0x39c00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b9b40 | 37 |
| expr_75 | ExprNode | (unique, 0x55700, 4) (unique, 0x79a00, 4), (const, 0xbb8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b9b48 | 38 |
| expr_77 | ExprNode | (register, 0x5340, 4) (unique, 0x100005f6, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b9b48 | 39 |
| expr_79 | ExprNode | (unique, 0x100005f6, 4) (unique, 0x39c00, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x7b9b4c | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b9b4c | 41 |
| expr_83 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b9b4c | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (unique, 0x34700, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b9b5c | 43 |
| expr_87 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b9b5c | 44 |
| expr_89 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b9b68 | 45 |
| expr_91 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x7b9b68 | 46 |
| expr_93 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b9b68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0x862ef8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b9b68 | 48 |
| expr_97 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000176, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x7b9b70 | 49 |
| expr_99 | ExprNode | (register, 0x107, 1) (unique, 0x100005fa, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b9b70 | 50 |
| expr_101 | ExprNode | (unique, 0x100005fa, 4) (unique, 0x39c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b9b78 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x2, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7b9b7c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b9b7c | 53 |
| expr_107 | ExprNode | (unique, 0x34700, 4) (unique, 0x39c00, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b9b7c | 54 |
| expr_109 | ExprNode | (unique, 0x34700, 4) (unique, 0x100004ce, 4), (unique, 0x34700, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b9b7c | 55 |
| expr_111 | ExprNode | (unique, 0x100004ce, 4) (unique, 0x39c00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b9b84 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000055, 4), (const, 0x2, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b9b84 | 57 |
| expr_115 | ExprNode | (unique, 0x10000055, 4) (register, 0x4048, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b9b88 | 58 |
| expr_117 | ExprNode | (unique, 0x3d00, 1) (const, 0xfffffffd, 4), (unique, 0x100005fe, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b9b88 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b9b88 | 60 |
| expr_121 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000052a, 4), (unique, 0x1000052e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b9b88 | 61 |
| expr_123 | ExprNode | (unique, 0x1000052a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b9b88 | 62 |
| expr_125 | ExprNode | (unique, 0x1000052e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b9b88 | 63 |
| expr_127 | ExprNode | (unique, 0x100005fe, 4) (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b9b8c | 64 |
| expr_129 | ExprNode | (register, 0x5360, 4) (unique, 0x10000602, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b9b8c | 65 |
| expr_131 | ExprNode | (unique, 0x10000602, 4) (unique, 0x39c00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b9b94 | 66 |
| expr_133 | ExprNode | (register, 0x107, 1) (unique, 0x10000606, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b9b94 | 67 |
| expr_135 | ExprNode | (unique, 0x10000606, 4) (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b9b98 | 68 |
| expr_137 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b9b98 | 69 |
| expr_139 | ExprNode | (register, 0x53c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b9ba0 | 70 |
| expr_141 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b9ba0 | 71 |
| expr_143 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b9ba4 | 72 |
| expr_145 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000061, 4), (const, 0x2, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b9ba4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000061, 4) (register, 0x4040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b9ba8 | 74 |
| expr_149 | ExprNode | (register, 0x5380, 4) (unique, 0x1000060a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b9ba8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000060a, 4) (unique, 0x3b200, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7b9bac | 76 |
| expr_153 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b9bac | 77 |
| expr_155 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b9bac | 78 |
| expr_157 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b9bb4 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b9bb8 | 80 |
| expr_161 | ExprNode | (register, 0x5280, 4) (register, 0x53c0, 4), (const, 0x3aa4b5be, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b9bbc | 81 |
| expr_163 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b9bbc | 82 |
| expr_165 | ExprNode | (register, 0x53c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b9bc0 | 83 |
| expr_167 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x7b9bc0 | 84 |
| expr_169 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b9bc0 | 85 |
| expr_171 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0x862f18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b9bc0 | 86 |
| expr_173 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001b6, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x7b9bc8 | 87 |
| expr_175 | ExprNode | (unique, 0x3d00, 1) (const, 0xfffffffd, 4), (unique, 0x1000060e, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7b9bc8 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b9bc8 | 89 |
| expr_179 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000051a, 4), (unique, 0x1000051e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b9bc8 | 90 |
| expr_181 | ExprNode | (unique, 0x1000051a, 4) (unique, 0x79a00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b9bc8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000051e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b9bc8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000060e, 4) (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b9bcc | 93 |
| expr_187 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b9bcc | 94 |
| expr_189 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b9bd0 | 95 |
| expr_191 | ExprNode | (register, 0x52c0, 4) (register, 0x53c0, 4), (const, 0x3aeb4cc7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b9bd4 | 96 |
| expr_193 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x55700, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b9bd4 | 97 |
| expr_195 | ExprNode | (register, 0x53c0, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b9bdc | 98 |
| expr_197 | ExprNode | (register, 0x5320, 4) (register, 0x53c0, 4), (const, 0x3b09421f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b9be0 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (const, 0x3e7775fa, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b9be0 | 100 |
| expr_201 | ExprNode | (register, 0x53c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b9be4 | 101 |
| expr_203 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (const, 0x3e7775fa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b9be4 | 102 |
| expr_205 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b9be8 | 103 |
| expr_207 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7b9be8 | 104 |
| expr_209 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b9be8 | 105 |
| expr_211 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0x862ef8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b9be8 | 106 |
| expr_213 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000017e, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_214 | StmtNode | assignment | 0x7b9bec | 107 |
| expr_215 | ExprNode | (register, 0x107, 1) (unique, 0x10000612, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b9bec | 108 |
| expr_217 | ExprNode | (unique, 0x10000612, 4) (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b9bf0 | 109 |
| expr_219 | ExprNode | (register, 0x53e0, 4) (register, 0x5360, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b9bf4 | 110 |
| expr_221 | ExprNode | (register, 0x5100, 4) (register, 0x5360, 4), (const, 0x3df775fa, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b9bf8 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x5340, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b9bf8 | 112 |
| expr_225 | ExprNode | (register, 0x5340, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b9bfc | 113 |
| expr_227 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b9bfc | 114 |
| expr_229 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (unique, 0x176400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b9c00 | 115 |
| expr_231 | ExprNode | (register, 0x5380, 4) (unique, 0x10000616, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b9c00 | 116 |
| expr_233 | ExprNode | (unique, 0x10000616, 4) (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b9c04 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5360, 4), (const, 0x3ea0d97c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b9c04 | 118 |
| expr_237 | ExprNode | (register, 0x5360, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x7b9c08 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b9c08 | 120 |
| expr_241 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b9c08 | 121 |
| expr_243 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b9c0c | 122 |
| expr_245 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (const, 0x3ea0d97c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b9c0c | 123 |
| expr_247 | ExprNode | (register, 0x5300, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b9c10 | 124 |
| expr_249 | ExprNode | (unique, 0x81900, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b9c10 | 125 |
| expr_251 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b9c14 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (const, 0x3dc90fdb, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b9c14 | 127 |
| expr_255 | ExprNode | (register, 0x5240, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b9c18 | 128 |
| expr_257 | ExprNode | (register, 0x5340, 4) (register, 0x53e0, 4), (register, 0x5340, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b9c1c | 129 |
| expr_259 | ExprNode | (register, 0x5280, 4) (register, 0x53e0, 4), (register, 0x5280, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b9c20 | 130 |
| expr_261 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (const, 0x43800000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b9c24 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5380, 4), (const, 0x3df775fa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b9c24 | 132 |
| expr_265 | ExprNode | (register, 0x5260, 4) (register, 0x53c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b9c28 | 133 |
| expr_267 | ExprNode | (register, 0x53c0, 4) (register, 0x5100, 4), (register, 0x53c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b9c2c | 134 |
| expr_269 | ExprNode | (register, 0x52a0, 4) (register, 0x5100, 4), (register, 0x52a0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b9c30 | 135 |
| expr_271 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7b9c30 | 136 |
| expr_273 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b9c30 | 137 |
| expr_275 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0x862f18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b9c30 | 138 |
| expr_277 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001be, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_278 | StmtNode | assignment | 0x7b9c34 | 139 |
| expr_279 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (const, 0x43800000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b9c38 | 140 |
| expr_281 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (const, 0x43800000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b9c3c | 141 |
| expr_283 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b9c40 | 142 |
| expr_285 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x43800000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b9c44 | 143 |
| expr_287 | ExprNode | (register, 0x5320, 4) (register, 0x5220, 4), (register, 0x52e0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b9c48 | 144 |
| expr_289 | ExprNode | (register, 0x53c0, 4) (register, 0x53c0, 4), (const, 0x43800000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b9c4c | 145 |
| expr_291 | ExprNode | (register, 0x52c0, 4) (register, 0x52e0, 4), (register, 0x52c0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b9c50 | 146 |
| expr_293 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (const, 0x43800000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b9c54 | 147 |
| expr_295 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x43800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b9c58 | 148 |
| expr_297 | ExprNode | (register, 0x5200, 4) (register, 0x5260, 4), (const, 0x43800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b9c5c | 149 |
| expr_299 | ExprNode | (register, 0x5260, 4) (register, 0x5300, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b9c60 | 150 |
| expr_301 | ExprNode | (register, 0x52e0, 4) (register, 0x5340, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b9c64 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 4) (register, 0x5360, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b9c68 | 152 |
| expr_305 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b9c6c | 153 |
| expr_307 | ExprNode | (register, 0x5300, 4) (register, 0x53c0, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b9c70 | 154 |
| expr_309 | ExprNode | (register, 0x52c0, 4) (ram, 0xe2173c, 4), (register, 0x52c0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b9c74 | 155 |
| expr_311 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b9c78 | 156 |
| expr_313 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b9c7c | 157 |
| expr_315 | ExprNode | (register, 0x4050, 4) (register, 0x5260, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b9c80 | 158 |
| expr_317 | ExprNode | (register, 0x4060, 4) (register, 0x52e0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b9c84 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b9c88 | 160 |
| expr_321 | ExprNode | (register, 0x4070, 4) (register, 0x5280, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b9c8c | 161 |
| expr_323 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b9c90 | 162 |
| expr_325 | ExprNode | (register, 0x4068, 4) (register, 0x5300, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7b9c94 | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b9c98 | 164 |
| expr_329 | ExprNode | (register, 0x4078, 4) (register, 0x52a0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b9c9c | 165 |
| expr_331 | ExprNode | (register, 0x5280, 4) (register, 0x52c0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b9ca0 | 166 |
| expr_333 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_334 | StmtNode | load | 0x7b9ca0 | 167 |
| expr_335 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b9ca0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f6, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b9ca0 | 169 |
| expr_339 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001f6, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x7b9ca4 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 4) (register, 0x5240, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b9ca8 | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b9cac | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (register, 0x4060, 4), (const, 0xff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b9cb0 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 4) (register, 0x4070, 4), (const, 0xff, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b9cb4 | 174 |
| expr_349 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_350 | StmtNode | load | 0x7b9cb4 | 175 |
| expr_351 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b9cb4 | 176 |
| expr_353 | ExprNode | (unique, 0x100001fe, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b9cb4 | 177 |
| expr_355 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100001fe, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_356 | StmtNode | assignment | 0x7b9cb8 | 178 |
| expr_357 | ExprNode | (register, 0x4050, 4) (register, 0x50c0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b9cbc | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 4) (register, 0x4068, 4), (const, 0xff, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b9cc0 | 180 |
| expr_361 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7b9cc4 | 181 |
| expr_363 | ExprNode | (unique, 0x24300, 4) (register, 0x4078, 4), (const, 0xff, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b9cc8 | 182 |
| expr_365 | ExprNode | (register, 0x5200, 4) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b9ccc | 183 |
| expr_367 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5100, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b9cd0 | 184 |
| expr_369 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xff, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b9cd4 | 185 |
| expr_371 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_372 | StmtNode | load | 0x7b9cd4 | 186 |
| expr_373 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b9cd4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000206, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b9cd4 | 188 |
| expr_377 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000206, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x7b9cd8 | 189 |
| expr_379 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_380 | StmtNode | load | 0x7b9cd8 | 190 |
| expr_381 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b9cd8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000020e, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b9cd8 | 192 |
| expr_385 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000020e, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_386 | StmtNode | assignment | 0x7b9cdc | 193 |
| expr_387 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (ram, 0xe2173c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b9ce0 | 194 |
| expr_389 | ExprNode | (register, 0x5260, 4) (register, 0x52c0, 4), (register, 0x5060, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b9ce4 | 195 |
| expr_391 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b9ce8 | 196 |
| expr_393 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_394 | StmtNode | load | 0x7b9ce8 | 197 |
| expr_395 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b9ce8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000216, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b9ce8 | 199 |
| expr_399 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000216, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_400 | StmtNode | assignment | 0x7b9cec | 200 |
| expr_401 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_402 | StmtNode | load | 0x7b9cec | 201 |
| expr_403 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b9cec | 202 |
| expr_405 | ExprNode | (unique, 0x1000021e, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b9cec | 203 |
| expr_407 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000021e, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_408 | StmtNode | assignment | 0x7b9cf0 | 204 |
| expr_409 | ExprNode | (register, 0x50a0, 4) (ram, 0xe2173c, 4), (register, 0x5220, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b9cf4 | 205 |
| expr_411 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_412 | StmtNode | load | 0x7b9cf4 | 206 |
| expr_413 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b9cf4 | 207 |
| expr_415 | ExprNode | (unique, 0x10000226, 8) (const, 0x0, 8), (const, 0xd318cc, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b9cf4 | 208 |
| expr_417 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000226, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x7b9cf8 | 209 |
| expr_419 | ExprNode | (register, 0x5380, 4) (register, 0x5320, 4), (register, 0x5320, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7b9cfc | 210 |
| expr_421 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_422 | StmtNode | load | 0x7b9cfc | 211 |
| expr_423 | ExprNode | (register, 0x5340, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b9cfc | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b9a34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7b9a4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 2 | 0x7b9a50 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 3 | 0x7b9a54 | (unique, 0x10000552, 4) = trunc((register, 0x5000, 4)) | (unique, 0x10000552, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x7b9a54 | (register, 0x50c0, 4) = cast((unique, 0x10000552, 4)) | (register, 0x50c0, 4) | (unique, 0x10000552, 4) | inferred |
| 5 | 0x7b9a58 | (unique, 0x10000556, 4) = trunc((register, 0x50a0, 4)) | (unique, 0x10000556, 4) | (register, 0x50a0, 4) | inferred |
| 6 | 0x7b9a58 | (register, 0x50e0, 4) = cast((unique, 0x10000556, 4)) | (register, 0x50e0, 4) | (unique, 0x10000556, 4) | inferred |
| 7 | 0x7b9a5c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 8 | 0x7b9a60 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 9 | 0x7b9a64 | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 10 | 0x7b9a68 | (register, 0x50c0, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 11 | 0x7b9a6c | (register, 0x4048, 4) = trunc((register, 0x50a0, 4)) | (register, 0x4048, 4) | (register, 0x50a0, 4) | inferred |
| 12 | 0x7b9a70 | (register, 0x4040, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4040, 4) | (register, 0x50c0, 4) | inferred |
| 13 | 0x7b9a74 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 14 | 0x7b9a80 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x50c0, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x50c0, 4) | inferred |
| 15 | 0x7b9a84 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7b9a84 | if ((unique, 0x31600, 1)) goto (ram, 0x7b9d80, 1) |  | (ram, 0x7b9d80, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x7b9a88 | if ((register, 0x100, 1)) goto (ram, 0x7ba054, 1) |  | (ram, 0x7ba054, 1), (register, 0x100, 1) | inferred |
| 18 | 0x7b9ac0 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 19 | 0x7b9acc | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0x1388, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0x1388, 4) | inferred |
| 20 | 0x7b9aec | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100005ea, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100005ea, 4) | inferred |
| 21 | 0x7b9aec | (unique, 0x100005ea, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005ea, 4) | (register, 0x4048, 4) | inferred |
| 22 | 0x7b9b1c | (unique, 0x39c00, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x39c00, 4) | (register, 0x4048, 4) | inferred |
| 23 | 0x7b9b1c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 24 | 0x7b9b1c | (unique, 0x39c00, 4) = phi((unique, 0x1000050a, 4), (unique, 0x1000050e, 4)) | (unique, 0x39c00, 4) | (unique, 0x1000050a, 4), (unique, 0x1000050e, 4) | inferred |
| 25 | 0x7b9b1c | (unique, 0x1000050a, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x1000050a, 4) | (unique, 0x39c00, 4) | inferred |
| 26 | 0x7b9b1c | (unique, 0x1000050e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000050e, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x7b9b20 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100005ee, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100005ee, 4) | inferred |
| 28 | 0x7b9b20 | (unique, 0x100005ee, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005ee, 4) | (register, 0x4040, 4) | inferred |
| 29 | 0x7b9b24 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xdac, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xdac, 4) | inferred |
| 30 | 0x7b9b34 | (unique, 0x39c00, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x39c00, 4) | (register, 0x4040, 4) | inferred |
| 31 | 0x7b9b34 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 32 | 0x7b9b34 | (unique, 0x39c00, 4) = phi((unique, 0x100004ea, 4), (unique, 0x100004ee, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004ea, 4), (unique, 0x100004ee, 4) | inferred |
| 33 | 0x7b9b34 | (unique, 0x100004ea, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004ea, 4) | (unique, 0x39c00, 4) | inferred |
| 34 | 0x7b9b34 | (unique, 0x100004ee, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004ee, 4) | (register, 0x4040, 4) | inferred |
| 35 | 0x7b9b38 | (register, 0x107, 1) = int_sless((unique, 0x100005f2, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100005f2, 4), (const, 0x0, 4) | inferred |
| 36 | 0x7b9b38 | (unique, 0x100005f2, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100005f2, 4) | (unique, 0x39c00, 4) | inferred |
| 37 | 0x7b9b40 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 38 | 0x7b9b48 | (register, 0x5340, 4) = int2float((unique, 0x100005f6, 4)) | (register, 0x5340, 4) | (unique, 0x100005f6, 4) | inferred |
| 39 | 0x7b9b48 | (unique, 0x100005f6, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100005f6, 4) | (unique, 0x39c00, 4) | inferred |
| 40 | 0x7b9b4c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 41 | 0x7b9b4c | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 42 | 0x7b9b4c | (unique, 0x34700, 4) = phi((unique, 0x39c00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (unique, 0x34700, 4) | inferred |
| 43 | 0x7b9b5c | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 44 | 0x7b9b5c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 45 | 0x7b9b68 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 46 | 0x7b9b68 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 47 | 0x7b9b68 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 48 | 0x7b9b68 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000176, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000176, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 49 | 0x7b9b70 | (register, 0x107, 1) = int_sless((unique, 0x100005fa, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100005fa, 4), (const, 0x0, 4) | inferred |
| 50 | 0x7b9b70 | (unique, 0x100005fa, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x100005fa, 4) | (unique, 0x39c00, 4) | inferred |
| 51 | 0x7b9b78 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 52 | 0x7b9b7c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 53 | 0x7b9b7c | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 54 | 0x7b9b7c | (unique, 0x34700, 4) = phi((unique, 0x100004ce, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x100004ce, 4), (unique, 0x34700, 4) | inferred |
| 55 | 0x7b9b7c | (unique, 0x100004ce, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004ce, 4) | (unique, 0x39c00, 4) | inferred |
| 56 | 0x7b9b84 | (unique, 0x79a00, 4) = (unique, 0x10000055, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x10000055, 4), (const, 0x2, 4) | exact |
| 57 | 0x7b9b84 | (unique, 0x10000055, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x10000055, 4) | (register, 0x4048, 4) | inferred |
| 58 | 0x7b9b88 | (unique, 0x3d00, 1) = int_sless((const, 0xfffffffd, 4), (unique, 0x100005fe, 4)) | (unique, 0x3d00, 1) | (const, 0xfffffffd, 4), (unique, 0x100005fe, 4) | inferred |
| 59 | 0x7b9b88 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 60 | 0x7b9b88 | (unique, 0x3b200, 4) = phi((unique, 0x1000052a, 4), (unique, 0x1000052e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000052a, 4), (unique, 0x1000052e, 4) | inferred |
| 61 | 0x7b9b88 | (unique, 0x1000052a, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000052a, 4) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x7b9b88 | (unique, 0x1000052e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000052e, 4) | (unique, 0x22f00, 4) | inferred |
| 63 | 0x7b9b88 | (unique, 0x100005fe, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005fe, 4) | (register, 0x4048, 4) | inferred |
| 64 | 0x7b9b8c | (register, 0x5360, 4) = int2float((unique, 0x10000602, 4)) | (register, 0x5360, 4) | (unique, 0x10000602, 4) | inferred |
| 65 | 0x7b9b8c | (unique, 0x10000602, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x10000602, 4) | (unique, 0x39c00, 4) | inferred |
| 66 | 0x7b9b94 | (register, 0x107, 1) = int_sless((unique, 0x10000606, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000606, 4), (const, 0x0, 4) | inferred |
| 67 | 0x7b9b94 | (unique, 0x10000606, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000606, 4) | (unique, 0x3b200, 4) | inferred |
| 68 | 0x7b9b98 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 69 | 0x7b9b98 | (register, 0x53c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x53c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 70 | 0x7b9ba0 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 71 | 0x7b9ba0 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 72 | 0x7b9ba4 | (unique, 0x79a00, 4) = (unique, 0x10000061, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x10000061, 4), (const, 0x2, 4) | exact |
| 73 | 0x7b9ba4 | (unique, 0x10000061, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x10000061, 4) | (register, 0x4040, 4) | inferred |
| 74 | 0x7b9ba8 | (register, 0x5380, 4) = int2float((unique, 0x1000060a, 4)) | (register, 0x5380, 4) | (unique, 0x1000060a, 4) | inferred |
| 75 | 0x7b9ba8 | (unique, 0x1000060a, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000060a, 4) | (unique, 0x3b200, 4) | inferred |
| 76 | 0x7b9bac | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 77 | 0x7b9bac | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 78 | 0x7b9bac | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 79 | 0x7b9bb4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 80 | 0x7b9bb8 | (register, 0x5280, 4) = float_mult((register, 0x53c0, 4), (const, 0x3aa4b5be, 4)) | (register, 0x5280, 4) | (register, 0x53c0, 4), (const, 0x3aa4b5be, 4) | inferred |
| 81 | 0x7b9bbc | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 82 | 0x7b9bbc | (register, 0x53c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x53c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 83 | 0x7b9bc0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 84 | 0x7b9bc0 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 85 | 0x7b9bc0 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 86 | 0x7b9bc0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001b6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 87 | 0x7b9bc8 | (unique, 0x3d00, 1) = int_sless((const, 0xfffffffd, 4), (unique, 0x1000060e, 4)) | (unique, 0x3d00, 1) | (const, 0xfffffffd, 4), (unique, 0x1000060e, 4) | inferred |
| 88 | 0x7b9bc8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 89 | 0x7b9bc8 | (unique, 0x3b200, 4) = phi((unique, 0x1000051a, 4), (unique, 0x1000051e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000051a, 4), (unique, 0x1000051e, 4) | inferred |
| 90 | 0x7b9bc8 | (unique, 0x1000051a, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000051a, 4) | (unique, 0x79a00, 4) | inferred |
| 91 | 0x7b9bc8 | (unique, 0x1000051e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000051e, 4) | (unique, 0x22f00, 4) | inferred |
| 92 | 0x7b9bc8 | (unique, 0x1000060e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000060e, 4) | (register, 0x4040, 4) | inferred |
| 93 | 0x7b9bcc | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 94 | 0x7b9bcc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 95 | 0x7b9bd0 | (register, 0x52c0, 4) = float_mult((register, 0x53c0, 4), (const, 0x3aeb4cc7, 4)) | (register, 0x52c0, 4) | (register, 0x53c0, 4), (const, 0x3aeb4cc7, 4) | inferred |
| 96 | 0x7b9bd4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 97 | 0x7b9bd4 | (register, 0x53c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x53c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 98 | 0x7b9bdc | (register, 0x5320, 4) = float_mult((register, 0x53c0, 4), (const, 0x3b09421f, 4)) | (register, 0x5320, 4) | (register, 0x53c0, 4), (const, 0x3b09421f, 4) | inferred |
| 99 | 0x7b9be0 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (const, 0x3e7775fa, 4) | inferred |
| 100 | 0x7b9be0 | (register, 0x53c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x7b9be4 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3e7775fa, 4) | inferred |
| 102 | 0x7b9be4 | (register, 0x52a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 103 | 0x7b9be8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 104 | 0x7b9be8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 105 | 0x7b9be8 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 106 | 0x7b9be8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000017e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000017e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 107 | 0x7b9bec | (register, 0x107, 1) = int_sless((unique, 0x10000612, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000612, 4), (const, 0x0, 4) | inferred |
| 108 | 0x7b9bec | (unique, 0x10000612, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000612, 4) | (unique, 0x3b200, 4) | inferred |
| 109 | 0x7b9bf0 | (register, 0x53e0, 4) = float_mult((register, 0x5360, 4), (const, 0x3dc90fdb, 4)) | (register, 0x53e0, 4) | (register, 0x5360, 4), (const, 0x3dc90fdb, 4) | inferred |
| 110 | 0x7b9bf4 | (register, 0x5100, 4) = float_mult((register, 0x5360, 4), (const, 0x3df775fa, 4)) | (register, 0x5100, 4) | (register, 0x5360, 4), (const, 0x3df775fa, 4) | inferred |
| 111 | 0x7b9bf8 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (const, 0x3dc90fdb, 4) | inferred |
| 112 | 0x7b9bf8 | (register, 0x5340, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x7b9bfc | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3dc90fdb, 4) | inferred |
| 114 | 0x7b9bfc | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 115 | 0x7b9c00 | (register, 0x5380, 4) = int2float((unique, 0x10000616, 4)) | (register, 0x5380, 4) | (unique, 0x10000616, 4) | inferred |
| 116 | 0x7b9c00 | (unique, 0x10000616, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000616, 4) | (unique, 0x3b200, 4) | inferred |
| 117 | 0x7b9c04 | (unique, 0x176400, 4) = float_mult((register, 0x5360, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x5360, 4), (const, 0x3ea0d97c, 4) | inferred |
| 118 | 0x7b9c04 | (register, 0x5360, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x7b9c08 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 120 | 0x7b9c08 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 121 | 0x7b9c08 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 122 | 0x7b9c0c | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3ea0d97c, 4) | inferred |
| 123 | 0x7b9c0c | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 124 | 0x7b9c10 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 125 | 0x7b9c10 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 126 | 0x7b9c14 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3dc90fdb, 4) | inferred |
| 127 | 0x7b9c14 | (register, 0x5240, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x7b9c18 | (register, 0x5340, 4) = float_add((register, 0x53e0, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x53e0, 4), (register, 0x5340, 4) | inferred |
| 129 | 0x7b9c1c | (register, 0x5280, 4) = float_add((register, 0x53e0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x53e0, 4), (register, 0x5280, 4) | inferred |
| 130 | 0x7b9c20 | (register, 0x5360, 4) = float_mult((register, 0x5360, 4), (const, 0x43800000, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (const, 0x43800000, 4) | inferred |
| 131 | 0x7b9c24 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3df775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3df775fa, 4) | inferred |
| 132 | 0x7b9c24 | (register, 0x5260, 4) = float_add((register, 0x53c0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x53c0, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7b9c28 | (register, 0x53c0, 4) = float_add((register, 0x5100, 4), (register, 0x53c0, 4)) | (register, 0x53c0, 4) | (register, 0x5100, 4), (register, 0x53c0, 4) | inferred |
| 134 | 0x7b9c2c | (register, 0x52a0, 4) = float_add((register, 0x5100, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x5100, 4), (register, 0x52a0, 4) | inferred |
| 135 | 0x7b9c30 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 136 | 0x7b9c30 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 137 | 0x7b9c30 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 138 | 0x7b9c30 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001be, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 139 | 0x7b9c34 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (const, 0x43800000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0x43800000, 4) | inferred |
| 140 | 0x7b9c38 | (register, 0x5340, 4) = float_mult((register, 0x5340, 4), (const, 0x43800000, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (const, 0x43800000, 4) | inferred |
| 141 | 0x7b9c3c | (register, 0x5360, 4) = float_div((register, 0x5360, 4), (const, 0x40c90fdb, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (const, 0x40c90fdb, 4) | inferred |
| 142 | 0x7b9c40 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (const, 0x43800000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x43800000, 4) | inferred |
| 143 | 0x7b9c44 | (register, 0x5320, 4) = float_mult((register, 0x5220, 4), (register, 0x52e0, 4)) | (register, 0x5320, 4) | (register, 0x5220, 4), (register, 0x52e0, 4) | inferred |
| 144 | 0x7b9c48 | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (const, 0x43800000, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (const, 0x43800000, 4) | inferred |
| 145 | 0x7b9c4c | (register, 0x52c0, 4) = float_mult((register, 0x52e0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52e0, 4), (register, 0x52c0, 4) | inferred |
| 146 | 0x7b9c50 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (const, 0x43800000, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (const, 0x43800000, 4) | inferred |
| 147 | 0x7b9c54 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x43800000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x43800000, 4) | inferred |
| 148 | 0x7b9c58 | (register, 0x5200, 4) = float_mult((register, 0x5260, 4), (const, 0x43800000, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (const, 0x43800000, 4) | inferred |
| 149 | 0x7b9c5c | (register, 0x5260, 4) = float_div((register, 0x5300, 4), (const, 0x40c90fdb, 4)) | (register, 0x5260, 4) | (register, 0x5300, 4), (const, 0x40c90fdb, 4) | inferred |
| 150 | 0x7b9c60 | (register, 0x52e0, 4) = float_div((register, 0x5340, 4), (const, 0x40c90fdb, 4)) | (register, 0x52e0, 4) | (register, 0x5340, 4), (const, 0x40c90fdb, 4) | inferred |
| 151 | 0x7b9c64 | (register, 0x4040, 4) = trunc((register, 0x5360, 4)) | (register, 0x4040, 4) | (register, 0x5360, 4) | inferred |
| 152 | 0x7b9c68 | (register, 0x5280, 4) = float_div((register, 0x5280, 4), (const, 0x40c90fdb, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x40c90fdb, 4) | inferred |
| 153 | 0x7b9c6c | (register, 0x5300, 4) = float_div((register, 0x53c0, 4), (const, 0x40c90fdb, 4)) | (register, 0x5300, 4) | (register, 0x53c0, 4), (const, 0x40c90fdb, 4) | inferred |
| 154 | 0x7b9c70 | (register, 0x52c0, 4) = float_mult((ram, 0xe2173c, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (ram, 0xe2173c, 4), (register, 0x52c0, 4) | inferred |
| 155 | 0x7b9c74 | (register, 0x52a0, 4) = float_div((register, 0x52a0, 4), (const, 0x40c90fdb, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (const, 0x40c90fdb, 4) | inferred |
| 156 | 0x7b9c78 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (const, 0x40c90fdb, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x40c90fdb, 4) | inferred |
| 157 | 0x7b9c7c | (register, 0x4050, 4) = trunc((register, 0x5260, 4)) | (register, 0x4050, 4) | (register, 0x5260, 4) | inferred |
| 158 | 0x7b9c80 | (register, 0x4060, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4060, 4) | (register, 0x52e0, 4) | inferred |
| 159 | 0x7b9c84 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 160 | 0x7b9c88 | (register, 0x4070, 4) = trunc((register, 0x5280, 4)) | (register, 0x4070, 4) | (register, 0x5280, 4) | inferred |
| 161 | 0x7b9c8c | (register, 0x50c0, 4) = float_div((register, 0x5200, 4), (const, 0x40c90fdb, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (const, 0x40c90fdb, 4) | inferred |
| 162 | 0x7b9c90 | (register, 0x4068, 4) = trunc((register, 0x5300, 4)) | (register, 0x4068, 4) | (register, 0x5300, 4) | inferred |
| 163 | 0x7b9c94 | (register, 0x5200, 4) = float_add((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x5200, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 164 | 0x7b9c98 | (register, 0x4078, 4) = trunc((register, 0x52a0, 4)) | (register, 0x4078, 4) | (register, 0x52a0, 4) | inferred |
| 165 | 0x7b9c9c | (register, 0x5280, 4) = float_mult((register, 0x52c0, 4), (const, 0x3f000000, 4)) | (register, 0x5280, 4) | (register, 0x52c0, 4), (const, 0x3f000000, 4) | inferred |
| 166 | 0x7b9ca0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 167 | 0x7b9ca0 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 168 | 0x7b9ca0 | (unique, 0x100001f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100001f6, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 169 | 0x7b9ca0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001f6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001f6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7b9ca4 | (register, 0x4040, 4) = trunc((register, 0x5240, 4)) | (register, 0x4040, 4) | (register, 0x5240, 4) | inferred |
| 171 | 0x7b9ca8 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 172 | 0x7b9cac | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 173 | 0x7b9cb0 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 174 | 0x7b9cb4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 175 | 0x7b9cb4 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 176 | 0x7b9cb4 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 177 | 0x7b9cb4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001fe, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001fe, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 178 | 0x7b9cb8 | (register, 0x4050, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4050, 4) | (register, 0x50c0, 4) | inferred |
| 179 | 0x7b9cbc | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xff, 4) | inferred |
| 180 | 0x7b9cc0 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 181 | 0x7b9cc4 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xff, 4) | inferred |
| 182 | 0x7b9cc8 | (register, 0x5200, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 183 | 0x7b9ccc | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5100, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5100, 4) | inferred |
| 184 | 0x7b9cd0 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 185 | 0x7b9cd4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 186 | 0x7b9cd4 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 187 | 0x7b9cd4 | (unique, 0x10000206, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000206, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 188 | 0x7b9cd4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000206, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000206, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 189 | 0x7b9cd8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 190 | 0x7b9cd8 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 191 | 0x7b9cd8 | (unique, 0x1000020e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000020e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 192 | 0x7b9cd8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000020e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000020e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 193 | 0x7b9cdc | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (ram, 0xe2173c, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (ram, 0xe2173c, 4) | inferred |
| 194 | 0x7b9ce0 | (register, 0x5260, 4) = float_mult((register, 0x52c0, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x52c0, 4), (register, 0x5060, 4) | inferred |
| 195 | 0x7b9ce4 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 196 | 0x7b9ce8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 197 | 0x7b9ce8 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 198 | 0x7b9ce8 | (unique, 0x10000216, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000216, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 199 | 0x7b9ce8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000216, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000216, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 200 | 0x7b9cec | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 201 | 0x7b9cec | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 202 | 0x7b9cec | (unique, 0x1000021e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000021e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 203 | 0x7b9cec | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000021e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000021e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 204 | 0x7b9cf0 | (register, 0x50a0, 4) = float_mult((ram, 0xe2173c, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (ram, 0xe2173c, 4), (register, 0x5220, 4) | inferred |
| 205 | 0x7b9cf4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 206 | 0x7b9cf4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 207 | 0x7b9cf4 | (unique, 0x10000226, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000226, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 208 | 0x7b9cf4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000226, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000226, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 209 | 0x7b9cf8 | (register, 0x5380, 4) = float_add((register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5380, 4) | (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 210 | 0x7b9cfc | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 211 | 0x7b9cfc | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 212 | 0x7b9cfc | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 213 | 0x7b9cfc | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000022e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 214 | 0x7b9d04 | (register, 0x53e0, 4) = float_mult((register, 0x5320, 4), (register, 0x5060, 4)) | (register, 0x53e0, 4) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 215 | 0x7b9d08 | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (const, 0x3f000000, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (const, 0x3f000000, 4) | inferred |
| 216 | 0x7b9d0c | (register, 0x5380, 4) = float_mult((register, 0x5380, 4), (register, 0x5040, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x5040, 4) | inferred |
| 217 | 0x7b9d10 | (register, 0x5360, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5360, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 218 | 0x7b9d14 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x7b9d18 | (register, 0x5320, 4) = float_mult((register, 0x5320, 4), (register, 0x5060, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 220 | 0x7b9d1c | (register, 0x53c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x53c0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 221 | 0x7b9d20 | (register, 0x5040, 4) = float_mult((register, 0x5360, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5360, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x7b9d24 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 223 | 0x7b9d28 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5380, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5380, 4) | inferred |
| 224 | 0x7b9d28 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 225 | 0x7b9d2c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x52e0, 4) | inferred |
| 226 | 0x7b9d2c | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 227 | 0x7b9d30 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 228 | 0x7b9d30 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 229 | 0x7b9d34 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x53e0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x53e0, 4) | inferred |
| 230 | 0x7b9d34 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x7b9d38 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 232 | 0x7b9d38 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x7b9d3c | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 234 | 0x7b9d40 | (unique, 0x176400, 4) = float_mult((register, 0x53c0, 4), (register, 0x5340, 4)) | (unique, 0x176400, 4) | (register, 0x53c0, 4), (register, 0x5340, 4) | inferred |
| 235 | 0x7b9d40 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 236 | 0x7b9d44 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x5320, 4) | inferred |
| 237 | 0x7b9d44 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x7b9d48 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x52a0, 4) | inferred |
| 239 | 0x7b9d48 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x7b9d4c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5240, 4) | inferred |
| 241 | 0x7b9d4c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 242 | 0x7b9d50 | (register, 0x5060, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 243 | 0x7b9d54 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 244 | 0x7b9d58 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 245 | 0x7b9d58 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 246 | 0x7b9d5c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 247 | 0x7b9d5c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 248 | 0x7b9d68 | (register, 0x5000, 4) = float_add((register, 0x53a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x53a0, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x7b9d6c | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 250 | 0x7b9d6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36d, 4) | inferred |
| 251 | 0x7b9d6c | (ram, 0xdbcd08, 4) = indirect((ram, 0xdbcd08, 4), (const, 0x36d, 4)) | (ram, 0xdbcd08, 4) | (ram, 0xdbcd08, 4), (const, 0x36d, 4) | inferred |
| 252 | 0x7b9d6c | (ram, 0xe2173c, 4) = indirect((ram, 0xe2173c, 4), (const, 0x36d, 4)) | (ram, 0xe2173c, 4) | (ram, 0xe2173c, 4), (const, 0x36d, 4) | inferred |
| 253 | 0x7b9d70 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 254 | 0x7b9d70 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x40000000, 4) | inferred |
| 255 | 0x7b9d70 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x7b9d78 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 257 | 0x7b9d78 | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x7b9d78 | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x40000000, 4) | inferred |
| 259 | 0x7b9d7c | branch((ram, 0x7ba34c, 1)) |  | (ram, 0x7ba34c, 1) | inferred |
| 260 | 0x7b9d80 | if ((register, 0x100, 1)) goto (ram, 0x7ba370, 1) |  | (ram, 0x7ba370, 1), (register, 0x100, 1) | inferred |
| 261 | 0x7b9db8 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 262 | 0x7b9dcc | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0x1388, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0x1388, 4) | inferred |
| 263 | 0x7b9de8 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xdac, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xdac, 4) | inferred |
| 264 | 0x7b9dec | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 265 | 0x7b9e04 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000058a, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000058a, 4) | inferred |
| 266 | 0x7b9e04 | (unique, 0x1000058a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000058a, 4) | (register, 0x4048, 4) | inferred |
| 267 | 0x7b9e24 | (unique, 0x39c00, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x39c00, 4) | (register, 0x4048, 4) | inferred |
| 268 | 0x7b9e24 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 269 | 0x7b9e24 | (unique, 0x39c00, 4) = phi((unique, 0x10000502, 4), (unique, 0x10000506, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000502, 4), (unique, 0x10000506, 4) | inferred |
| 270 | 0x7b9e24 | (unique, 0x10000502, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000502, 4) | (unique, 0x39c00, 4) | inferred |
| 271 | 0x7b9e24 | (unique, 0x10000506, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000506, 4) | (register, 0x4048, 4) | inferred |
| 272 | 0x7b9e28 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000058e, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x1000058e, 4) | inferred |
| 273 | 0x7b9e28 | (unique, 0x1000058e, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000058e, 4) | (register, 0x4040, 4) | inferred |
| 274 | 0x7b9e30 | (unique, 0x39c00, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x39c00, 4) | (register, 0x4040, 4) | inferred |
| 275 | 0x7b9e30 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 276 | 0x7b9e30 | (unique, 0x39c00, 4) = phi((unique, 0x100004e2, 4), (unique, 0x100004e6, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004e2, 4), (unique, 0x100004e6, 4) | inferred |
| 277 | 0x7b9e30 | (unique, 0x100004e2, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004e2, 4) | (unique, 0x39c00, 4) | inferred |
| 278 | 0x7b9e30 | (unique, 0x100004e6, 4) = copy((register, 0x4040, 4)) | (unique, 0x100004e6, 4) | (register, 0x4040, 4) | inferred |
| 279 | 0x7b9e34 | (register, 0x107, 1) = int_sless((unique, 0x10000592, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x10000592, 4), (const, 0x0, 4) | inferred |
| 280 | 0x7b9e34 | (unique, 0x10000592, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x10000592, 4) | (unique, 0x39c00, 4) | inferred |
| 281 | 0x7b9e40 | (register, 0x5320, 4) = int2float((unique, 0x10000596, 4)) | (register, 0x5320, 4) | (unique, 0x10000596, 4) | inferred |
| 282 | 0x7b9e40 | (unique, 0x10000596, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x10000596, 4) | (unique, 0x39c00, 4) | inferred |
| 283 | 0x7b9e44 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 284 | 0x7b9e44 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 285 | 0x7b9e44 | (unique, 0x34700, 4) = phi((unique, 0x39c00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (unique, 0x34700, 4) | inferred |
| 286 | 0x7b9e54 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 287 | 0x7b9e54 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 288 | 0x7b9e60 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 289 | 0x7b9e60 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 290 | 0x7b9e60 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 291 | 0x7b9e60 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000186, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000186, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 292 | 0x7b9e68 | (register, 0x107, 1) = int_sless((unique, 0x1000059a, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x1000059a, 4), (const, 0x0, 4) | inferred |
| 293 | 0x7b9e68 | (unique, 0x1000059a, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x1000059a, 4) | (unique, 0x39c00, 4) | inferred |
| 294 | 0x7b9e70 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x2, 4) | exact |
| 295 | 0x7b9e74 | (register, 0x5340, 4) = int2float((unique, 0x1000059e, 4)) | (register, 0x5340, 4) | (unique, 0x1000059e, 4) | inferred |
| 296 | 0x7b9e74 | (unique, 0x1000059e, 4) = cast((unique, 0x39c00, 4)) | (unique, 0x1000059e, 4) | (unique, 0x39c00, 4) | inferred |
| 297 | 0x7b9e78 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 298 | 0x7b9e78 | (unique, 0x34700, 4) = (unique, 0x39c00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (const, 0x1, 4) | exact |
| 299 | 0x7b9e78 | (unique, 0x34700, 4) = phi((unique, 0x39c00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x39c00, 4), (unique, 0x34700, 4) | inferred |
| 300 | 0x7b9e80 | (unique, 0x79a00, 4) = (unique, 0x100000a1, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x100000a1, 4), (const, 0x2, 4) | exact |
| 301 | 0x7b9e80 | (unique, 0x100000a1, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x100000a1, 4) | (register, 0x4048, 4) | inferred |
| 302 | 0x7b9e84 | (unique, 0x3d00, 1) = int_sless((const, 0xfffffffd, 4), (unique, 0x100005a2, 4)) | (unique, 0x3d00, 1) | (const, 0xfffffffd, 4), (unique, 0x100005a2, 4) | inferred |
| 303 | 0x7b9e84 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 304 | 0x7b9e84 | (unique, 0x3b200, 4) = phi((unique, 0x10000522, 4), (unique, 0x10000526, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000522, 4), (unique, 0x10000526, 4) | inferred |
| 305 | 0x7b9e84 | (unique, 0x10000522, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000522, 4) | (unique, 0x79a00, 4) | inferred |
| 306 | 0x7b9e84 | (unique, 0x10000526, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000526, 4) | (unique, 0x22f00, 4) | inferred |
| 307 | 0x7b9e84 | (unique, 0x100005a2, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005a2, 4) | (register, 0x4048, 4) | inferred |
| 308 | 0x7b9e88 | (register, 0x107, 1) = int_sless((unique, 0x100005a6, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100005a6, 4), (const, 0x0, 4) | inferred |
| 309 | 0x7b9e88 | (unique, 0x100005a6, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005a6, 4) | (unique, 0x3b200, 4) | inferred |
| 310 | 0x7b9e8c | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 311 | 0x7b9e8c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 312 | 0x7b9e90 | (unique, 0x79a00, 4) = (unique, 0x100000ad, 4) - (const, 0x2, 4) | (unique, 0x79a00, 4) | (unique, 0x100000ad, 4), (const, 0x2, 4) | exact |
| 313 | 0x7b9e90 | (unique, 0x100000ad, 4) = int_2comp((register, 0x4040, 4)) | (unique, 0x100000ad, 4) | (register, 0x4040, 4) | inferred |
| 314 | 0x7b9e94 | (register, 0x5380, 4) = int2float((unique, 0x100005aa, 4)) | (register, 0x5380, 4) | (unique, 0x100005aa, 4) | inferred |
| 315 | 0x7b9e94 | (unique, 0x100005aa, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005aa, 4) | (unique, 0x3b200, 4) | inferred |
| 316 | 0x7b9e98 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 317 | 0x7b9e98 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 318 | 0x7b9e98 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 319 | 0x7b9ea0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 320 | 0x7b9ea4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 321 | 0x7b9ea4 | (register, 0x53e0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x53e0, 4) | (unique, 0x2b9700, 8) | inferred |
| 322 | 0x7b9eac | (unique, 0x3d00, 1) = int_sless((const, 0xfffffffd, 4), (unique, 0x100005ae, 4)) | (unique, 0x3d00, 1) | (const, 0xfffffffd, 4), (unique, 0x100005ae, 4) | inferred |
| 323 | 0x7b9eac | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 324 | 0x7b9eac | (unique, 0x3b200, 4) = phi((unique, 0x10000512, 4), (unique, 0x10000516, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000512, 4), (unique, 0x10000516, 4) | inferred |
| 325 | 0x7b9eac | (unique, 0x10000512, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000512, 4) | (unique, 0x79a00, 4) | inferred |
| 326 | 0x7b9eac | (unique, 0x10000516, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000516, 4) | (unique, 0x22f00, 4) | inferred |
| 327 | 0x7b9eac | (unique, 0x100005ae, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005ae, 4) | (register, 0x4040, 4) | inferred |
| 328 | 0x7b9eb0 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 329 | 0x7b9eb0 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 330 | 0x7b9eb4 | (register, 0x5280, 4) = float_mult((register, 0x53e0, 4), (const, 0x3aa4b5be, 4)) | (register, 0x5280, 4) | (register, 0x53e0, 4), (const, 0x3aa4b5be, 4) | inferred |
| 331 | 0x7b9eb8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x55700, 4)) | (unique, 0x2b9700, 8) | (unique, 0x55700, 4) | inferred |
| 332 | 0x7b9eb8 | (register, 0x53e0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x53e0, 4) | (unique, 0x2b9700, 8) | inferred |
| 333 | 0x7b9ec0 | (register, 0x52a0, 4) = float_mult((register, 0x5100, 4), (const, 0x3aeb4cc7, 4)) | (register, 0x52a0, 4) | (register, 0x5100, 4), (const, 0x3aeb4cc7, 4) | inferred |
| 334 | 0x7b9ec4 | (register, 0x107, 1) = int_sless((unique, 0x100005b2, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x100005b2, 4), (const, 0x0, 4) | inferred |
| 335 | 0x7b9ec4 | (unique, 0x100005b2, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005b2, 4) | (unique, 0x3b200, 4) | inferred |
| 336 | 0x7b9ec8 | (register, 0x52e0, 4) = float_mult((register, 0x53e0, 4), (const, 0x3b09421f, 4)) | (register, 0x52e0, 4) | (register, 0x53e0, 4), (const, 0x3b09421f, 4) | inferred |
| 337 | 0x7b9ecc | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 338 | 0x7b9ecc | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 339 | 0x7b9ecc | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 340 | 0x7b9ecc | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001c6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001c6, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 341 | 0x7b9ed4 | (register, 0x53a0, 4) = float_mult((register, 0x5340, 4), (const, 0x3dc90fdb, 4)) | (register, 0x53a0, 4) | (register, 0x5340, 4), (const, 0x3dc90fdb, 4) | inferred |
| 342 | 0x7b9ed8 | (register, 0x53c0, 4) = float_mult((register, 0x5340, 4), (const, 0x3df775fa, 4)) | (register, 0x53c0, 4) | (register, 0x5340, 4), (const, 0x3df775fa, 4) | inferred |
| 343 | 0x7b9edc | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (const, 0x3e7775fa, 4) | inferred |
| 344 | 0x7b9edc | (register, 0x53e0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x53e0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x7b9ee0 | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3e7775fa, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3e7775fa, 4) | inferred |
| 346 | 0x7b9ee0 | (register, 0x52a0, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x7b9ee4 | (register, 0x52c0, 4) = int2float((unique, 0x100005b6, 4)) | (register, 0x52c0, 4) | (unique, 0x100005b6, 4) | inferred |
| 348 | 0x7b9ee4 | (unique, 0x100005b6, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100005b6, 4) | (unique, 0x3b200, 4) | inferred |
| 349 | 0x7b9ee8 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (const, 0x3dc90fdb, 4) | inferred |
| 350 | 0x7b9ee8 | (register, 0x5320, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x7b9eec | (unique, 0x176400, 4) = float_mult((register, 0x5380, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x5380, 4), (const, 0x3dc90fdb, 4) | inferred |
| 352 | 0x7b9eec | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (unique, 0x176400, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x7b9ef0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 354 | 0x7b9ef0 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 355 | 0x7b9ef0 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 356 | 0x7b9ef4 | (unique, 0x176400, 4) = float_mult((register, 0x5340, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x5340, 4), (const, 0x3ea0d97c, 4) | inferred |
| 357 | 0x7b9ef4 | (register, 0x5340, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 358 | 0x7b9efc | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 359 | 0x7b9efc | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 360 | 0x7b9f00 | (unique, 0x81900, 4) = int_right((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 361 | 0x7b9f00 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7, 4) | inferred |
| 362 | 0x7b9f04 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x3ea0d97c, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x3ea0d97c, 4) | inferred |
| 363 | 0x7b9f04 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (unique, 0x176400, 4) | inferred |
| 364 | 0x7b9f08 | (register, 0x5300, 4) = float_add((register, 0x53a0, 4), (register, 0x5320, 4)) | (register, 0x5300, 4) | (register, 0x53a0, 4), (register, 0x5320, 4) | inferred |
| 365 | 0x7b9f0c | (register, 0x5280, 4) = float_add((register, 0x53a0, 4), (register, 0x5280, 4)) | (register, 0x5280, 4) | (register, 0x53a0, 4), (register, 0x5280, 4) | inferred |
| 366 | 0x7b9f10 | (register, 0x5340, 4) = float_mult((register, 0x5340, 4), (const, 0x43800000, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (const, 0x43800000, 4) | inferred |
| 367 | 0x7b9f14 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 368 | 0x7b9f14 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 369 | 0x7b9f14 | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0x862ef8, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0x862ef8, 8) | inferred |
| 370 | 0x7b9f14 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000018e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000018e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 371 | 0x7b9f18 | (register, 0x52a0, 4) = float_add((register, 0x53c0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x53c0, 4), (register, 0x52a0, 4) | inferred |
| 372 | 0x7b9f1c | (register, 0x53c0, 4) = float_add((register, 0x53c0, 4), (register, 0x53e0, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (register, 0x53e0, 4) | inferred |
| 373 | 0x7b9f20 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x3dc90fdb, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x3dc90fdb, 4) | inferred |
| 374 | 0x7b9f20 | (register, 0x5240, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 375 | 0x7b9f24 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (const, 0x3df775fa, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (const, 0x3df775fa, 4) | inferred |
| 376 | 0x7b9f24 | (register, 0x5260, 4) = float_add((register, 0x53e0, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x53e0, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x7b9f28 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 378 | 0x7b9f28 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 379 | 0x7b9f28 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0x862f18, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0x862f18, 8) | inferred |
| 380 | 0x7b9f28 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100001ce, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100001ce, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 381 | 0x7b9f2c | (register, 0x52e0, 4) = float_mult((register, 0x52e0, 4), (const, 0x43800000, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (const, 0x43800000, 4) | inferred |
| 382 | 0x7b9f30 | (register, 0x5300, 4) = float_mult((register, 0x5300, 4), (const, 0x43800000, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (const, 0x43800000, 4) | inferred |
| 383 | 0x7b9f34 | (register, 0x5340, 4) = float_div((register, 0x5340, 4), (const, 0x40c90fdb, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (const, 0x40c90fdb, 4) | inferred |
| 384 | 0x7b9f38 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (const, 0x43800000, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x43800000, 4) | inferred |
| 385 | 0x7b9f3c | (register, 0x53c0, 4) = float_mult((register, 0x53c0, 4), (const, 0x43800000, 4)) | (register, 0x53c0, 4) | (register, 0x53c0, 4), (const, 0x43800000, 4) | inferred |
| 386 | 0x7b9f40 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (const, 0x43800000, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (const, 0x43800000, 4) | inferred |
| 387 | 0x7b9f44 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x43800000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x43800000, 4) | inferred |
| 388 | 0x7b9f48 | (register, 0x5200, 4) = float_mult((register, 0x5260, 4), (const, 0x43800000, 4)) | (register, 0x5200, 4) | (register, 0x5260, 4), (const, 0x43800000, 4) | inferred |
| 389 | 0x7b9f4c | (register, 0x5260, 4) = float_div((register, 0x52e0, 4), (const, 0x40c90fdb, 4)) | (register, 0x5260, 4) | (register, 0x52e0, 4), (const, 0x40c90fdb, 4) | inferred |
| 390 | 0x7b9f50 | (register, 0x52e0, 4) = float_div((register, 0x5300, 4), (const, 0x40c90fdb, 4)) | (register, 0x52e0, 4) | (register, 0x5300, 4), (const, 0x40c90fdb, 4) | inferred |
| 391 | 0x7b9f54 | (register, 0x4040, 4) = trunc((register, 0x5340, 4)) | (register, 0x4040, 4) | (register, 0x5340, 4) | inferred |
| 392 | 0x7b9f58 | (register, 0x5280, 4) = float_div((register, 0x5280, 4), (const, 0x40c90fdb, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (const, 0x40c90fdb, 4) | inferred |
| 393 | 0x7b9f5c | (register, 0x5300, 4) = float_div((register, 0x53c0, 4), (const, 0x40c90fdb, 4)) | (register, 0x5300, 4) | (register, 0x53c0, 4), (const, 0x40c90fdb, 4) | inferred |
| 394 | 0x7b9f60 | (register, 0x52a0, 4) = float_div((register, 0x52a0, 4), (const, 0x40c90fdb, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (const, 0x40c90fdb, 4) | inferred |
| 395 | 0x7b9f64 | (register, 0x5240, 4) = float_div((register, 0x5240, 4), (const, 0x40c90fdb, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x40c90fdb, 4) | inferred |
| 396 | 0x7b9f68 | (register, 0x50c0, 4) = float_div((register, 0x5200, 4), (const, 0x40c90fdb, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (const, 0x40c90fdb, 4) | inferred |
| 397 | 0x7b9f6c | (register, 0x4058, 4) = trunc((register, 0x52e0, 4)) | (register, 0x4058, 4) | (register, 0x52e0, 4) | inferred |
| 398 | 0x7b9f70 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xff, 4) | inferred |
| 399 | 0x7b9f74 | (register, 0x4068, 4) = trunc((register, 0x5280, 4)) | (register, 0x4068, 4) | (register, 0x5280, 4) | inferred |
| 400 | 0x7b9f78 | (register, 0x4060, 4) = trunc((register, 0x5300, 4)) | (register, 0x4060, 4) | (register, 0x5300, 4) | inferred |
| 401 | 0x7b9f7c | (register, 0x4070, 4) = trunc((register, 0x52a0, 4)) | (register, 0x4070, 4) | (register, 0x52a0, 4) | inferred |
| 402 | 0x7b9f80 | (register, 0x4078, 4) = trunc((register, 0x5240, 4)) | (register, 0x4078, 4) | (register, 0x5240, 4) | inferred |
| 403 | 0x7b9f84 | (register, 0x4080, 4) = trunc((register, 0x50c0, 4)) | (register, 0x4080, 4) | (register, 0x50c0, 4) | inferred |
| 404 | 0x7b9f88 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xff, 4) | inferred |
| 405 | 0x7b9f8c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 406 | 0x7b9f8c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 407 | 0x7b9f8c | (unique, 0x10000236, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000236, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 408 | 0x7b9f8c | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000236, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000236, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 409 | 0x7b9f90 | (unique, 0x24300, 4) = int_and((register, 0x4068, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4068, 4), (const, 0xff, 4) | inferred |
| 410 | 0x7b9f94 | (register, 0x5380, 4) = float_mult((register, 0x5220, 4), (register, 0x5360, 4)) | (register, 0x5380, 4) | (register, 0x5220, 4), (register, 0x5360, 4) | inferred |
| 411 | 0x7b9f98 | (register, 0x5360, 4) = float_mult((register, 0x5360, 4), (register, 0x5100, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (register, 0x5100, 4) | inferred |
| 412 | 0x7b9f9c | (unique, 0x24300, 4) = int_and((register, 0x4060, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4060, 4), (const, 0xff, 4) | inferred |
| 413 | 0x7b9fa0 | (unique, 0x24300, 4) = int_and((register, 0x4070, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4070, 4), (const, 0xff, 4) | inferred |
| 414 | 0x7b9fa4 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 415 | 0x7b9fa8 | (unique, 0x24300, 4) = int_and((register, 0x4078, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4078, 4), (const, 0xff, 4) | inferred |
| 416 | 0x7b9fac | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 417 | 0x7b9fac | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 418 | 0x7b9fac | (unique, 0x1000023e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000023e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 419 | 0x7b9fac | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000023e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000023e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 420 | 0x7b9fb0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 421 | 0x7b9fb0 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 422 | 0x7b9fb0 | (unique, 0x10000246, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000246, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 423 | 0x7b9fb0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000246, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000246, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 424 | 0x7b9fb4 | (register, 0x5380, 4) = float_mult((register, 0x5380, 4), (ram, 0xe2173c, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (ram, 0xe2173c, 4) | inferred |
| 425 | 0x7b9fb8 | (register, 0x5340, 4) = float_mult((ram, 0xe2173c, 4), (register, 0x5360, 4)) | (register, 0x5340, 4) | (ram, 0xe2173c, 4), (register, 0x5360, 4) | inferred |
| 426 | 0x7b9fbc | (register, 0x4050, 4) = trunc((register, 0x5260, 4)) | (register, 0x4050, 4) | (register, 0x5260, 4) | inferred |
| 427 | 0x7b9fc0 | (unique, 0x24300, 4) = int_and((register, 0x4080, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4080, 4), (const, 0xff, 4) | inferred |
| 428 | 0x7b9fc4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 429 | 0x7b9fc4 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 430 | 0x7b9fc4 | (unique, 0x1000024e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000024e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 431 | 0x7b9fc4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000024e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000024e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 432 | 0x7b9fc8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 433 | 0x7b9fc8 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 434 | 0x7b9fc8 | (unique, 0x10000256, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000256, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 435 | 0x7b9fc8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000256, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000256, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 436 | 0x7b9fcc | (register, 0x50a0, 4) = float_mult((ram, 0xe2173c, 4), (register, 0x5220, 4)) | (register, 0x50a0, 4) | (ram, 0xe2173c, 4), (register, 0x5220, 4) | inferred |
| 437 | 0x7b9fd0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 438 | 0x7b9fd0 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 439 | 0x7b9fd0 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 440 | 0x7b9fd0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000025e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000025e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 441 | 0x7b9fd4 | (register, 0x53a0, 4) = float_add((register, 0x5380, 4), (register, 0x5380, 4)) | (register, 0x53a0, 4) | (register, 0x5380, 4), (register, 0x5380, 4) | inferred |
| 442 | 0x7b9fd8 | (register, 0x5200, 4) = float_add((register, 0x5340, 4), (register, 0x5340, 4)) | (register, 0x5200, 4) | (register, 0x5340, 4), (register, 0x5340, 4) | inferred |
| 443 | 0x7b9fdc | (register, 0x5260, 4) = float_mult((register, 0x5340, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5340, 4), (register, 0x5060, 4) | inferred |
| 444 | 0x7b9fe0 | (register, 0x5280, 4) = float_mult((register, 0x5340, 4), (const, 0x3f000000, 4)) | (register, 0x5280, 4) | (register, 0x5340, 4), (const, 0x3f000000, 4) | inferred |
| 445 | 0x7b9fe4 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 446 | 0x7b9fe8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 447 | 0x7b9fe8 | (register, 0x5340, 4) = *((const, 0x1b1, 4)) | (register, 0x5340, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 448 | 0x7b9fe8 | (unique, 0x10000266, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x10000266, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 449 | 0x7b9fe8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000266, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000266, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 450 | 0x7b9ff0 | (register, 0x5320, 4) = float_mult((register, 0x5380, 4), (register, 0x5060, 4)) | (register, 0x5320, 4) | (register, 0x5380, 4), (register, 0x5060, 4) | inferred |
| 451 | 0x7b9ff4 | (register, 0x5380, 4) = float_mult((register, 0x5380, 4), (const, 0x3f000000, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (const, 0x3f000000, 4) | inferred |
| 452 | 0x7b9ff8 | (register, 0x53a0, 4) = float_mult((register, 0x53a0, 4), (register, 0x5040, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (register, 0x5040, 4) | inferred |
| 453 | 0x7b9ffc | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 454 | 0x7ba000 | (register, 0x5240, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 455 | 0x7ba004 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 456 | 0x7ba004 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 457 | 0x7ba004 | (unique, 0x1000026e, 8) = ptrsub((const, 0x0, 8), (const, 0xd318cc, 8)) | (unique, 0x1000026e, 8) | (const, 0x0, 8), (const, 0xd318cc, 8) | inferred |
| 458 | 0x7ba004 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000026e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000026e, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 459 | 0x7ba008 | (register, 0x5360, 4) = float_add((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5360, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 460 | 0x7ba00c | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 461 | 0x7ba010 | (register, 0x5380, 4) = float_mult((register, 0x5380, 4), (register, 0x5060, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x5060, 4) | inferred |
| 462 | 0x7ba014 | (register, 0x53c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x53c0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 463 | 0x7ba018 | (register, 0x5040, 4) = float_mult((register, 0x5360, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5360, 4), (register, 0x5040, 4) | inferred |
| 464 | 0x7ba01c | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 465 | 0x7ba020 | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x53a0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x53a0, 4) | inferred |
| 466 | 0x7ba020 | (register, 0x5080, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5080, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 467 | 0x7ba024 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x52e0, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x52e0, 4) | inferred |
| 468 | 0x7ba024 | (register, 0x50a0, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x50a0, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 469 | 0x7ba028 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 470 | 0x7ba028 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 471 | 0x7ba02c | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5320, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5320, 4) | inferred |
| 472 | 0x7ba02c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 473 | 0x7ba030 | (unique, 0x176400, 4) = float_mult((register, 0x5260, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5260, 4), (register, 0x5300, 4) | inferred |
| 474 | 0x7ba030 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 475 | 0x7ba034 | (unique, 0x176400, 4) = float_mult((register, 0x53c0, 4), (register, 0x5340, 4)) | (unique, 0x176400, 4) | (register, 0x53c0, 4), (register, 0x5340, 4) | inferred |
| 476 | 0x7ba034 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x7ba038 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5380, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5380, 4) | inferred |
| 478 | 0x7ba038 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 479 | 0x7ba03c | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x50c0, 4) | inferred |
| 480 | 0x7ba03c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 481 | 0x7ba040 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5280, 4) | inferred |
| 482 | 0x7ba040 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 483 | 0x7ba044 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 484 | 0x7ba048 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 485 | 0x7ba048 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 486 | 0x7ba04c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 487 | 0x7ba050 | branch((ram, 0x7ba644, 1)) |  | (ram, 0x7ba644, 1) | inferred |
| 488 | 0x7ba080 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (ram, 0xdbcd08, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (ram, 0xdbcd08, 4) | exact |
| 489 | 0x7ba090 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0x1388, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0x1388, 4) | inferred |
| 490 | 0x7ba0a8 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xdac, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xdac, 4) | inferred |
| 491 | 0x7ba0b4 | (unique, 0x55700, 4) = int_rem((unique, 0x79a00, 4), (const, 0xbb8, 4)) | (unique, 0x55700, 4) | (unique, 0x79a00, 4), (const, 0xbb8, 4) | inferred |
| 492 | 0x7ba0ec | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100005ba, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100005ba, 4) | inferred |
| 493 | 0x7ba0ec | (unique, 0x100005ba, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005ba, 4) | (register, 0x4048, 4) | inferred |
| 494 | 0x7ba110 | (unique, 0x39c00, 4) = int_2comp((register, 0x4048, 4)) | (unique, 0x39c00, 4) | (register, 0x4048, 4) | inferred |
| 495 | 0x7ba110 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 496 | 0x7ba110 | (unique, 0x39c00, 4) = phi((unique, 0x100004fa, 4), (unique, 0x100004fe, 4)) | (unique, 0x39c00, 4) | (unique, 0x100004fa, 4), (unique, 0x100004fe, 4) | inferred |
| 497 | 0x7ba110 | (unique, 0x100004fa, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x100004fa, 4) | (unique, 0x39c00, 4) | inferred |
| 498 | 0x7ba110 | (unique, 0x100004fe, 4) = copy((register, 0x4048, 4)) | (unique, 0x100004fe, 4) | (register, 0x4048, 4) | inferred |
| 499 | 0x7ba114 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x100005be, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x100005be, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9a34\n0x7b9a84"]
    BB1["Block 1\n0x7b9d80\n0x7b9d80"]
    BB2["Block 2\n0x7ba370\n0x7ba424"]
    BB3["Block 3\n0x7ba424\n0x7ba424"]
    BB4["Block 4\n0x7ba424\n0x7ba438"]
    BB5["Block 5\n0x7ba438\n0x7ba438"]
    BB6["Block 6\n0x7ba438\n0x7ba448"]
    BB7["Block 7\n0x7ba448\n0x7ba448"]
    BB8["Block 8\n0x7ba448\n0x7ba458"]
    BB9["Block 9\n0x7ba458\n0x7ba458"]
    BB10["Block 10\n0x7ba458\n0x7ba464"]
    BB11["Block 11\n0x7ba464\n0x7ba464"]
    BB12["Block 12\n0x7ba464\n0x7ba47c"]
    BB13["Block 13\n0x7ba47c\n0x7ba47c"]
    BB14["Block 14\n0x7ba47c\n0x7ba4a0"]
    BB15["Block 15\n0x7ba4a0\n0x7ba4a0"]
    BB16["Block 16\n0x7ba4a0\n0x7ba4c4"]
    BB17["Block 17\n0x7ba4c4\n0x7ba4c4"]
    BB18["Block 18\n0x7ba4c4\n0x7ba640"]
    BB19["Block 19\n0x7b9d84\n0x7b9e24"]
    BB20["Block 20\n0x7b9e24\n0x7b9e24"]
    BB21["Block 21\n0x7b9e24\n0x7b9e30"]
    BB22["Block 22\n0x7b9e30\n0x7b9e30"]
    BB23["Block 23\n0x7b9e30\n0x7b9e44"]
    BB24["Block 24\n0x7b9e44\n0x7b9e44"]
    BB25["Block 25\n0x7b9e44\n0x7b9e78"]
    BB26["Block 26\n0x7b9e78\n0x7b9e78"]
    BB27["Block 27\n0x7b9e78\n0x7b9e84"]
    BB28["Block 28\n0x7b9e84\n0x7b9e84"]
    BB29["Block 29\n0x7b9e84\n0x7b9e98"]
    BB30["Block 30\n0x7b9e98\n0x7b9e98"]
    BB31["Block 31\n0x7b9e98\n0x7b9eac"]
    BB32["Block 32\n0x7b9eac\n0x7b9eac"]
    BB33["Block 33\n0x7b9eac\n0x7b9ef0"]
    BB34["Block 34\n0x7b9ef0\n0x7b9ef0"]
    BB35["Block 35\n0x7b9ef0\n0x7ba050"]
    BB36["Block 36\n0x7ba644\n0x7ba650"]
    BB37["Block 37\n0x7b9a88\n0x7b9a88"]
    BB38["Block 38\n0x7ba054\n0x7ba110"]
    BB39["Block 39\n0x7ba110\n0x7ba110"]
    BB40["Block 40\n0x7ba110\n0x7ba120"]
    BB41["Block 41\n0x7ba120\n0x7ba120"]
    BB42["Block 42\n0x7ba120\n0x7ba12c"]
    BB43["Block 43\n0x7ba12c\n0x7ba12c"]
    BB44["Block 44\n0x7ba12c\n0x7ba13c"]
    BB45["Block 45\n0x7ba13c\n0x7ba13c"]
    BB46["Block 46\n0x7ba13c\n0x7ba148"]
    BB47["Block 47\n0x7ba148\n0x7ba148"]
    BB48["Block 48\n0x7ba148\n0x7ba160"]
    BB49["Block 49\n0x7ba160\n0x7ba160"]
    BB50["Block 50\n0x7ba160\n0x7ba180"]
    BB51["Block 51\n0x7ba180\n0x7ba180"]
    BB52["Block 52\n0x7ba180\n0x7ba1a4"]
    BB53["Block 53\n0x7ba1a4\n0x7ba1a4"]
    BB54["Block 54\n0x7ba1a4\n0x7ba348"]
    BB55["Block 55\n0x7b9a8c\n0x7b9b1c"]
    BB56["Block 56\n0x7b9b1c\n0x7b9b1c"]
    BB57["Block 57\n0x7b9b1c\n0x7b9b34"]
    BB58["Block 58\n0x7b9b34\n0x7b9b34"]
    BB59["Block 59\n0x7b9b34\n0x7b9b4c"]
    BB60["Block 60\n0x7b9b4c\n0x7b9b4c"]
    BB61["Block 61\n0x7b9b4c\n0x7b9b7c"]
    BB62["Block 62\n0x7b9b7c\n0x7b9b7c"]
    BB63["Block 63\n0x7b9b7c\n0x7b9b88"]
    BB64["Block 64\n0x7b9b88\n0x7b9b88"]
    BB65["Block 65\n0x7b9b88\n0x7b9bac"]
    BB66["Block 66\n0x7b9bac\n0x7b9bac"]
    BB67["Block 67\n0x7b9bac\n0x7b9bc8"]
    BB68["Block 68\n0x7b9bc8\n0x7b9bc8"]
    BB69["Block 69\n0x7b9bc8\n0x7b9c08"]
    BB70["Block 70\n0x7b9c08\n0x7b9c08"]
    BB71["Block 71\n0x7b9c08\n0x7b9d7c"]
    BB72["Block 72\n0x7ba34c\n0x7ba36c"]
    BB73["Block 73\n0x7ba654\n0x7ba664"]
    BB0 -->|"branch false"| BB37
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB36
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB73
    BB37 -->|"branch false"| BB55
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB72
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b9a34 | 0x7b9a84 | 0 | 2 |
| 1 | 0x7b9d80 | 0x7b9d80 | 1 | 2 |
| 2 | 0x7ba370 | 0x7ba424 | 1 | 2 |
| 3 | 0x7ba424 | 0x7ba424 | 1 | 1 |
| 4 | 0x7ba424 | 0x7ba438 | 2 | 2 |
| 5 | 0x7ba438 | 0x7ba438 | 1 | 1 |
| 6 | 0x7ba438 | 0x7ba448 | 2 | 2 |
| 7 | 0x7ba448 | 0x7ba448 | 1 | 1 |
| 8 | 0x7ba448 | 0x7ba458 | 2 | 2 |
| 9 | 0x7ba458 | 0x7ba458 | 1 | 1 |
| 10 | 0x7ba458 | 0x7ba464 | 2 | 2 |
| 11 | 0x7ba464 | 0x7ba464 | 1 | 1 |
| 12 | 0x7ba464 | 0x7ba47c | 2 | 2 |
| 13 | 0x7ba47c | 0x7ba47c | 1 | 1 |
| 14 | 0x7ba47c | 0x7ba4a0 | 2 | 2 |
| 15 | 0x7ba4a0 | 0x7ba4a0 | 1 | 1 |
| 16 | 0x7ba4a0 | 0x7ba4c4 | 2 | 2 |
| 17 | 0x7ba4c4 | 0x7ba4c4 | 1 | 1 |
| 18 | 0x7ba4c4 | 0x7ba640 | 2 | 1 |
| 19 | 0x7b9d84 | 0x7b9e24 | 1 | 2 |
| 20 | 0x7b9e24 | 0x7b9e24 | 1 | 1 |
| 21 | 0x7b9e24 | 0x7b9e30 | 2 | 2 |
| 22 | 0x7b9e30 | 0x7b9e30 | 1 | 1 |
| 23 | 0x7b9e30 | 0x7b9e44 | 2 | 2 |
| 24 | 0x7b9e44 | 0x7b9e44 | 1 | 1 |
| 25 | 0x7b9e44 | 0x7b9e78 | 2 | 2 |
| 26 | 0x7b9e78 | 0x7b9e78 | 1 | 1 |
| 27 | 0x7b9e78 | 0x7b9e84 | 2 | 2 |
| 28 | 0x7b9e84 | 0x7b9e84 | 1 | 1 |
| 29 | 0x7b9e84 | 0x7b9e98 | 2 | 2 |
| 30 | 0x7b9e98 | 0x7b9e98 | 1 | 1 |
| 31 | 0x7b9e98 | 0x7b9eac | 2 | 2 |
| 32 | 0x7b9eac | 0x7b9eac | 1 | 1 |
| 33 | 0x7b9eac | 0x7b9ef0 | 2 | 2 |
| 34 | 0x7b9ef0 | 0x7b9ef0 | 1 | 1 |
| 35 | 0x7b9ef0 | 0x7ba050 | 2 | 1 |
| 36 | 0x7ba644 | 0x7ba650 | 2 | 1 |
| 37 | 0x7b9a88 | 0x7b9a88 | 1 | 2 |
| 38 | 0x7ba054 | 0x7ba110 | 1 | 2 |
| 39 | 0x7ba110 | 0x7ba110 | 1 | 1 |
| 40 | 0x7ba110 | 0x7ba120 | 2 | 2 |
| 41 | 0x7ba120 | 0x7ba120 | 1 | 1 |
| 42 | 0x7ba120 | 0x7ba12c | 2 | 2 |
| 43 | 0x7ba12c | 0x7ba12c | 1 | 1 |
| 44 | 0x7ba12c | 0x7ba13c | 2 | 2 |
| 45 | 0x7ba13c | 0x7ba13c | 1 | 1 |
| 46 | 0x7ba13c | 0x7ba148 | 2 | 2 |
| 47 | 0x7ba148 | 0x7ba148 | 1 | 1 |
| 48 | 0x7ba148 | 0x7ba160 | 2 | 2 |
| 49 | 0x7ba160 | 0x7ba160 | 1 | 1 |
| 50 | 0x7ba160 | 0x7ba180 | 2 | 2 |
| 51 | 0x7ba180 | 0x7ba180 | 1 | 1 |
| 52 | 0x7ba180 | 0x7ba1a4 | 2 | 2 |
| 53 | 0x7ba1a4 | 0x7ba1a4 | 1 | 1 |
| 54 | 0x7ba1a4 | 0x7ba348 | 2 | 1 |
| 55 | 0x7b9a8c | 0x7b9b1c | 1 | 2 |
| 56 | 0x7b9b1c | 0x7b9b1c | 1 | 1 |
| 57 | 0x7b9b1c | 0x7b9b34 | 2 | 2 |
| 58 | 0x7b9b34 | 0x7b9b34 | 1 | 1 |
| 59 | 0x7b9b34 | 0x7b9b4c | 2 | 2 |
| 60 | 0x7b9b4c | 0x7b9b4c | 1 | 1 |
| 61 | 0x7b9b4c | 0x7b9b7c | 2 | 2 |
| 62 | 0x7b9b7c | 0x7b9b7c | 1 | 1 |
| 63 | 0x7b9b7c | 0x7b9b88 | 2 | 2 |
| 64 | 0x7b9b88 | 0x7b9b88 | 1 | 1 |
| 65 | 0x7b9b88 | 0x7b9bac | 2 | 2 |
| 66 | 0x7b9bac | 0x7b9bac | 1 | 1 |
| 67 | 0x7b9bac | 0x7b9bc8 | 2 | 2 |
| 68 | 0x7b9bc8 | 0x7b9bc8 | 1 | 1 |
| 69 | 0x7b9bc8 | 0x7b9c08 | 2 | 2 |
| 70 | 0x7b9c08 | 0x7b9c08 | 1 | 1 |
| 71 | 0x7b9c08 | 0x7b9d7c | 2 | 1 |
| 72 | 0x7ba34c | 0x7ba36c | 2 | 1 |
| 73 | 0x7ba654 | 0x7ba664 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7b9a34\n0x7b9a87"]
    BB1["Block 1\n0x7b9a88\n0x7b9a8b"]
    BB2["Block 2\n0x7b9a8c\n0x7b9d7f"]
    BB3["Block 3\n0x7b9d80\n0x7b9d83"]
    BB4["Block 4\n0x7b9d84\n0x7ba053"]
    BB5["Block 5\n0x7ba054\n0x7ba34b"]
    BB6["Block 6\n0x7ba34c\n0x7ba36f"]
    BB7["Block 7\n0x7ba370\n0x7ba643"]
    BB8["Block 8\n0x7ba644\n0x7ba653"]
    BB9["Block 9\n0x7ba654\n0x7ba667"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b9a34 | 0x7b9a87 | 21 |
| 1 | 0x7b9a88 | 0x7b9a8b | 1 |
| 2 | 0x7b9a8c | 0x7b9d7f | 189 |
| 3 | 0x7b9d80 | 0x7b9d83 | 1 |
| 4 | 0x7b9d84 | 0x7ba053 | 180 |
| 5 | 0x7ba054 | 0x7ba34b | 190 |
| 6 | 0x7ba34c | 0x7ba36f | 9 |
| 7 | 0x7ba370 | 0x7ba643 | 181 |
| 8 | 0x7ba644 | 0x7ba653 | 4 |
| 9 | 0x7ba654 | 0x7ba667 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 19 |
| 0 | 37 |
| 37 | 38 |
| 37 | 55 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | x | float |
| parameter | pWaterZ | float * |
| parameter | y | float |
| parameter | SmallWavesAmpl | float |
| parameter | BigWavesAmpl | float |
| parameter | pNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| global_write | addr: (unique, 0x100004ae, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWaveToResult["AddWaveToResult"]
    GetWaterLevel_caller["GetWaterLevel"]
    GetWaterLevel_caller --> AddWaveToResult
    CrossProduct_callee["CrossProduct"]
    AddWaveToResult -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    AddWaveToResult -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetWaterLevel` | `CWaterLevel` | `0x7ba834` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x7ba358` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7ba368` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885db0` | — | — | INDIRECTION | No | Yes |
| `0x9081b0` | — | — | DATA | No | Yes |
| `0x7ba8b8` | CWaterLevel::GetWaterLevel | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

