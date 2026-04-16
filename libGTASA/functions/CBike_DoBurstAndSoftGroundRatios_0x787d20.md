# Function: `DoBurstAndSoftGroundRatios`

> **Qualified Name:** `CBike::DoBurstAndSoftGroundRatios`

| Property | Value |
| -------- | ----- |
| **Address** | `0x787d20` |
| **Signature** | `void DoBurstAndSoftGroundRatios(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 186 |
| **Body Range** | `0x787d20` .. `0x788007` |

## Function Metadata

**Comment:**

Bike.cpp:5016
DWARF DIE: 10f6bc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoBurstAndSoftGroundRatios(CBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x787d20
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void DoBurstAndSoftGroundRatios(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: e843419@027b_00004be1_6c10 @ 0x789748 | (global)
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: undefined4[17] | undefined4[17
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CBike * | CBike
 * TYPE: char | char
 * TYPE: uint16 * | uint16
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bike.cpp:5016
   DWARF DIE: 10f6bc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoBurstAndSoftGroundRatios(CBike * this) */

void __thiscall CBike::DoBurstAndSoftGroundRatios(CBike *this)

{
  float *pfVar1;
  int iVar2;
  uint16 *puVar3;
  char cVar4;
  uint uVar5;
  CBaseModelInfo *pCVar6;
  CMatrix *pCVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4[17] local_a4 [17];
  
                    /* Unresolved local var: int nWheelLine2@[???]
                       Unresolved local var: int nWheelLine1@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fForwardSpeed@[???]
                       Unresolved local var: bool[4] aWheelOk@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_a4[0] = 0x1010101;
  pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar16 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  uVar18 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  uVar14 = pCVar7->yy;
  uVar15 = pCVar7->zy;
  pCVar6 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline float Abs(float f) */
  fVar21 = ABS((float)uVar16 * (float)uVar14 +
               pCVar7->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar18 * (float)uVar15);
  uVar10 = 1;
  lVar11 = 0x84c;
  lVar12 = 0x948;
  iVar8 = 0;
  do {
    cVar4 = *(char *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                             _vptr_CPlaceable + lVar11);
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
    uVar9 = 3;
    if (lVar11 != 0x84d) {
      uVar9 = (uint)uVar10;
    }
    uVar10 = (ulong)uVar9;
    iVar2 = 2;
    if (lVar11 != 0x84d) {
      iVar2 = iVar8;
    }
    if (cVar4 == '\x01') {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
      if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * (float)((int)(fVar21 * 40.0) + 0x62)) <
          100) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: float fWheelRatioAdd@[???] */
        fVar13 = ((this->m_fLineLength[iVar2] - this->m_fSuspensionLength[iVar2]) * 0.2) /
                 this->m_fLineLength[iVar2];
        fVar17 = (float)NEON_fminnm(this->m_aWheelRatios[iVar2] + fVar13,0x3f800000);
        this->m_aWheelRatios[iVar2] = fVar17;
        fVar13 = (float)NEON_fminnm(this->m_aWheelRatios[uVar10] + fVar13,0x3f800000);
        this->m_aWheelRatios[uVar10] = fVar13;
      }
LAB_00787fc0:
      *(undefined1 *)((long)local_a4 + (long)iVar2) = 0;
      *(undefined1 *)((long)local_a4 + (long)(int)uVar9) = 0;
    }
    else if (cVar4 == '\x02') {
      this->m_aWheelRatios[iVar2] = 1.0;
      this->m_aWheelRatios[(int)uVar9] = 1.0;
      *(undefined1 *)((long)local_a4 + (long)iVar2) = 0;
      *(undefined1 *)((long)local_a4 + (long)(int)uVar9) = 0;
    }
    else {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
      if (((this->m_aWheelRatios[iVar2] < 1.0) &&
          (this->m_aWheelColPoints[iVar2].m_dataB.m_nSurfaceType == 0xb2)) ||
         ((this->m_aWheelRatios[(int)uVar9] < 1.0 &&
          (this->m_aWheelColPoints[(int)uVar9].m_dataB.m_nSurfaceType == 0xb2)))) {
                    /* Begin: lexical_block_4_4 - Disjoint
                       Unresolved local var: float fBumpAngle@[???]
                       Unresolved local var: float fWheelAngleFrac@[???]
                       Unresolved local var: float fNewWheelAngleFrac@[???] */
        pfVar1 = (float *)((long)&(this->super_CVehicle).super_CPhysical.super_CEntity.
                                  super_CPlaceable._vptr_CPlaceable + lVar12);
                    /* Begin: inline float GetTimeStep(void) */
        fVar17 = pfVar1[-2];
        fVar13 = *pfVar1;
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
        puVar3 = (uint16 *)&pCVar6[1].m_n2dEffects;
        if (lVar11 != 0x84c) {
          puVar3 = &pCVar6[1].m_flags;
        }
        fVar19 = 1.5 / (*(float *)puVar3 * 0.5);
        fVar20 = (fVar21 / 0.3) * fVar19;
        if (fVar21 <= 0.3) {
          fVar20 = fVar19;
        }
        fVar19 = fVar17 / fVar20;
        fVar20 = (fVar17 + CTimer::ms_fTimeStep * fVar13) / fVar20;
        fVar19 = fVar19 - (float)(int)fVar19;
        fVar20 = fVar20 - (float)(int)fVar20;
        if (((0.0 < fVar13) && (fVar20 < fVar19)) || ((fVar13 < 0.0 && (fVar19 < fVar20)))) {
                    /* Begin: lexical_block_4_4_4 - Disjoint
                       Unresolved local var: float fWheelRatioAdd@[???] */
          fVar13 = ((this->m_fLineLength[iVar2] - this->m_fSuspensionLength[iVar2]) * 0.3) /
                   this->m_fLineLength[iVar2];
          fVar17 = this->m_aWheelRatios[iVar2] - fVar13;
          if (fVar17 <= 0.2) {
            fVar17 = 0.2;
          }
          this->m_aWheelRatios[iVar2] = fVar17;
          fVar13 = this->m_aWheelRatios[(int)uVar9] - fVar13;
          if (fVar13 <= 0.2) {
            fVar13 = 0.2;
          }
          this->m_aWheelRatios[(int)uVar9] = fVar13;
        }
        goto LAB_00787fc0;
      }
    }
    lVar11 = lVar11 + 1;
    lVar12 = lVar12 + 4;
    iVar8 = iVar2;
    if (lVar11 == 0x84e) {
      e843419_027b_00004be1_6c10();
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x787d64` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x1010101, 4)` | Direct copy/assignment of a value |
| 1 | `0x787d6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x787d6c` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x787d6c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x787d6c` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000461, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x787d6c` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(unique, 0x10000587, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x787d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x787d70` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x787d70` | **PTRSUB** | `(unique, 0x10000667, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x787d70` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(unique, 0x10000667, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x787d70` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(unique, 0x1000066f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x787d70` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(unique, 0x10000677, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x787d70` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x100000f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x787d70` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x10000687, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x787d70` | **PTRSUB** | `(unique, 0x10000697, 8)` | `(unique, 0x1000068f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x787d70` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(unique, 0x10000697, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x787d70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067f, 8)` | Load value from memory address |
| 17 | `0x787d70` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000069f, 8)` | Load value from memory address |
| 18 | `0x787d74` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 19 | `0x787d74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 20 | `0x787d74` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x787d74` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x787d74` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x787d74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a7, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x787d78` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 25 | `0x787d78` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x787d78` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x787d78` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x787d78` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x787d78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x787d7c` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x787d7c` | **PTRSUB** | `(unique, 0x100006af, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x787d7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a7, 8)` | Load value from memory address |
| 33 | `0x787d7c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100006af, 8)` | Load value from memory address |
| 34 | `0x787d80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x787d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x787d8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4)` | Floating-point multiplication |
| 37 | `0x787d8c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(unique, 0x100006fb, 4), (unique, 0x100006ff, 4)` | Floating-point multiplication |
| 38 | `0x787d8c` | **CAST** | `(unique, 0x100006f3, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 39 | `0x787d8c` | **CAST** | `(unique, 0x100006f7, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 40 | `0x787d8c` | **CAST** | `(unique, 0x100006fb, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 41 | `0x787d8c` | **CAST** | `(unique, 0x100006ff, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 42 | `0x787d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x787d90` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x787d90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x787d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 46 | `0x787d94` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 47 | `0x787d9c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5044, 4)` | Floating-point addition |
| 48 | `0x787da8` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 49 | `0x787db0` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 50 | `0x787db4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 51 | `0x787db8` | **PTRADD** | `(unique, 0x100004a9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x787db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004a9, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x787dbc` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x787dbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b9, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x787dc0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x787dc4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x62, 4)` | Integer addition |
| 57 | `0x787dc8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x787dcc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 59 | `0x787dd0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x84c, 8)` | Direct copy/assignment of a value |
| 60 | `0x787dd4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x948, 8)` | Direct copy/assignment of a value |
| 61 | `0x787dd8` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 62 | `0x787df0` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5140, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 63 | `0x787df4` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 64 | `0x787df8` | **COPY** | `(unique, 0x100006eb, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 65 | `0x787dfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x787dfc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x787dfc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x787dfc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x787dfc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100006eb, 4), (unique, 0x100006ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x787dfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x787dfc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x787dfc` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x787dfc` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(unique, 0x10000168, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x787dfc` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x100004c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x787dfc` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x100005bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x787dfc` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(unique, 0x10000617, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x787dfc` | **INT_ADD** | `(unique, 0x1000070b, 8)` | `(unique, 0x10000703, 8), (register, 0x40b0, 8)` | Integer addition |
| 78 | `0x787dfc` | **CAST** | `(unique, 0x10000703, 8)` | `(unique, 0x10000647, 8)` | Type cast without changing bit representation |
| 79 | `0x787dfc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000070b, 8)` | Type cast without changing bit representation |
| 80 | `0x787e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x84d, 8)` | Integer inequality comparison (!=) |
| 81 | `0x787e04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x787e04` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 83 | `0x787e04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006bf, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x787e04` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x787e04` | **COPY** | `(unique, 0x100006bf, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 86 | `0x787e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x787e08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100006b7, 4), (unique, 0x100006bb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x787e08` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 89 | `0x787e08` | **COPY** | `(unique, 0x100006b7, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 90 | `0x787e08` | **COPY** | `(unique, 0x100006bb, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 91 | `0x787e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 92 | `0x787e10` | **CBRANCH** | `` | `(ram, 0x787e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x787e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 94 | `0x787e18` | **CBRANCH** | `` | `(ram, 0x787eac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x787e1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x787e24` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000777, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x787e24` | **CAST** | `(unique, 0x10000777, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 98 | `0x787e28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x787e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 100 | `0x787e28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x787e28` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x787e28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000190, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x787e2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000077b, 4)` | Sign-extend integer to a larger bit-width |
| 104 | `0x787e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 105 | `0x787e2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x787e2c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x787e2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x787e2c` | **CAST** | `(unique, 0x1000077b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 109 | `0x787e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x787e30` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x787e30` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x787e30` | **INT_ADD** | `(unique, 0x10000787, 8)` | `(unique, 0x1000077f, 8), (register, 0x4040, 8)` | Integer addition |
| 113 | `0x787e30` | **CAST** | `(unique, 0x1000077f, 8)` | `(unique, 0x100001c0, 8)` | Type cast without changing bit representation |
| 114 | `0x787e30` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000787, 8)` | Type cast without changing bit representation |
| 115 | `0x787e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x787e34` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x787e34` | **INT_ADD** | `(unique, 0x10000797, 8)` | `(unique, 0x1000078f, 8), (register, 0x4050, 8)` | Integer addition |
| 118 | `0x787e34` | **CAST** | `(unique, 0x1000078f, 8)` | `(unique, 0x100001d8, 8)` | Type cast without changing bit representation |
| 119 | `0x787e34` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000797, 8)` | Type cast without changing bit representation |
| 120 | `0x787e38` | **BRANCH** | `` | `(ram, 0x787fc8, 1)` | Unconditional jump to target address |
| 121 | `0x787e3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 122 | `0x787e3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x787e3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x787e40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 125 | `0x787e44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 126 | `0x787e48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 127 | `0x787e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 128 | `0x787e50` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 129 | `0x787e58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 130 | `0x787e58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 131 | `0x787e58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x787e58` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x787e5c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 134 | `0x787e5c` | **CBRANCH** | `` | `(ram, 0x787fbc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 135 | `0x787e68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x787e68` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x787e68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x787e6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x787e6c` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x787e6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x787e74` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 142 | `0x787e74` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x787e74` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x787e7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 145 | `0x787e80` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 146 | `0x787e84` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 147 | `0x787e88` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 148 | `0x787e8c` | **CALLOTHER** | `(unique, 0x10000713, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x787e8c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| 150 | `0x787e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 151 | `0x787e90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x787e90` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x787e90` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x787e94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 155 | `0x787e94` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x787e94` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000280, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x787e9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 158 | `0x787ea0` | **CALLOTHER** | `(unique, 0x10000717, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x787ea0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| 160 | `0x787ea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 161 | `0x787ea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x787ea4` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x787ea4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x787ea8` | **BRANCH** | `` | `(ram, 0x787fc0, 1)` | Unconditional jump to target address |
| 165 | `0x787eac` | **INT_SEXT** | `(unique, 0x100002c8, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x787eac` | **INT_SEXT** | `(unique, 0x100002d0, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 167 | `0x787eb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 168 | `0x787eb0` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x787eb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100002e0, 8), (unique, 0x100002c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x787eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x787eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 172 | `0x787eb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 173 | `0x787eb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 174 | `0x787ebc` | **CBRANCH** | `` | `(ram, 0x787ed4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 175 | `0x787ec8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 176 | `0x787ec8` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x787ec8` | **PTRADD** | `(unique, 0x10000521, 8)` | `(unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x787ec8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000521, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x787ec8` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x787ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 181 | `0x787ed0` | **CBRANCH** | `` | `(ram, 0x787efc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x787ed4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000071b, 4)` | Sign-extend integer to a larger bit-width |
| 183 | `0x787ed4` | **CAST** | `(unique, 0x1000071b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 184 | `0x787ed8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x787ed8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x787ed8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000320, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x787edc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 188 | `0x787ee0` | **CBRANCH** | `` | `(ram, 0x787fc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 189 | `0x787ee4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000071f, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x787ee4` | **CAST** | `(unique, 0x1000071f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 191 | `0x787ef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 192 | `0x787ef0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x850, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x787ef0` | **PTRADD** | `(unique, 0x10000539, 8)` | `(unique, 0x10000340, 8), (register, 0x4050, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x787ef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000539, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x787ef0` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x787ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 197 | `0x787ef8` | **CBRANCH** | `` | `(ram, 0x787fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x787efc` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x787efc` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x787efc` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(unique, 0x10000549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x787efc` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x100005df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x787efc` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(unique, 0x10000627, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x787efc` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000723, 8), (register, 0x40b8, 8)` | Integer addition |
| 204 | `0x787efc` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 205 | `0x787efc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 206 | `0x787f08` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 207 | `0x787f08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x787f0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 209 | `0x787f14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x84c, 8)` | Integer inequality comparison (!=) |
| 210 | `0x787f20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x787f20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006c3, 8), (unique, 0x100006cb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x787f20` | **COPY** | `(unique, 0x100006c3, 8)` | `(unique, 0x10000733, 8)` | Direct copy/assignment of a value |
| 213 | `0x787f20` | **COPY** | `(unique, 0x100006cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 214 | `0x787f20` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x787f24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 216 | `0x787f24` | **CAST** | `(unique, 0x1000073b, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 217 | `0x787f2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 218 | `0x787f2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 219 | `0x787f30` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 220 | `0x787f34` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3fc00000, 4), (register, 0x5080, 4)` | Floating-point division |
| 221 | `0x787f38` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 222 | `0x787f3c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5140, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 223 | `0x787f3c` | **CBRANCH** | `` | `(ram, 0x787f40, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x787f3c` | **COPY** | `(unique, 0x100006e3, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 225 | `0x787f3c` | **COPY** | `(unique, 0x100006e7, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 226 | `0x787f40` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 227 | `0x787f40` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100006e3, 4), (unique, 0x100006e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x787f44` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 229 | `0x787f48` | **TRUNC** | `(register, 0x5040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 230 | `0x787f4c` | **TRUNC** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 231 | `0x787f54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x10000743, 4)` | Floating-point subtraction |
| 232 | `0x787f54` | **CAST** | `(unique, 0x10000743, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 233 | `0x787f58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x10000747, 4)` | Floating-point subtraction |
| 234 | `0x787f58` | **CAST** | `(unique, 0x10000747, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 235 | `0x787f5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 236 | `0x787f5c` | **CBRANCH** | `` | `(ram, 0x787f68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x787f60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 238 | `0x787f64` | **CBRANCH** | `` | `(ram, 0x787f78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 239 | `0x787f68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 240 | `0x787f6c` | **CBRANCH** | `` | `(ram, 0x787fbc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x787f74` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 242 | `0x787f74` | **CBRANCH** | `` | `(ram, 0x787fbc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x787f7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 244 | `0x787f7c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x787f7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x787f80` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x787f80` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x960, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x787f80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x787f84` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x787f84` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c0, 8), (unique, 0x100002d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x787f88` | **INT_SEXT** | `(unique, 0x100003f0, 8)` | `(unique, 0x1000074b, 4)` | Sign-extend integer to a larger bit-width |
| 252 | `0x787f88` | **INT_SEXT** | `(unique, 0x100003f8, 8)` | `(unique, 0x1000074f, 4)` | Sign-extend integer to a larger bit-width |
| 253 | `0x787f88` | **CAST** | `(unique, 0x1000074b, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 254 | `0x787f88` | **CAST** | `(unique, 0x1000074f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 255 | `0x787f8c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 256 | `0x787f90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 257 | `0x787f94` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 258 | `0x787f98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 259 | `0x787f9c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 260 | `0x787f9c` | **CBRANCH** | `` | `(ram, 0x787fa0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 261 | `0x787f9c` | **COPY** | `(unique, 0x100006db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 262 | `0x787f9c` | **COPY** | `(unique, 0x100006df, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 263 | `0x787fa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 264 | `0x787fa0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006db, 4), (unique, 0x100006df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x787fa0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x787fa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x787fa4` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x787fa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (unique, 0x100003f0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x787fac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 270 | `0x787fb0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 271 | `0x787fb0` | **CBRANCH** | `` | `(ram, 0x787fb4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 272 | `0x787fb0` | **COPY** | `(unique, 0x100006d3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 273 | `0x787fb0` | **COPY** | `(unique, 0x100006d7, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 274 | `0x787fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 275 | `0x787fb4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100006d3, 4), (unique, 0x100006d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x787fb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x787fb4` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x787fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (unique, 0x100003f8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x787fb8` | **BRANCH** | `` | `(ram, 0x787fc0, 1)` | Unconditional jump to target address |
| 280 | `0x787fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 281 | `0x787fc0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 282 | `0x787fc0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000753, 4)` | Sign-extend integer to a larger bit-width |
| 283 | `0x787fc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x787fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x787fc0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x787fc0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x787fc0` | **INT_ADD** | `(unique, 0x1000075f, 8)` | `(unique, 0x10000757, 8), (register, 0x4040, 8)` | Integer addition |
| 288 | `0x787fc0` | **CAST** | `(unique, 0x10000753, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 289 | `0x787fc0` | **CAST** | `(unique, 0x10000757, 8)` | `(unique, 0x10000438, 8)` | Type cast without changing bit representation |
| 290 | `0x787fc0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000075f, 8)` | Type cast without changing bit representation |
| 291 | `0x787fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 292 | `0x787fc4` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x787fc4` | **INT_ADD** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000767, 8), (register, 0x4048, 8)` | Integer addition |
| 294 | `0x787fc4` | **CAST** | `(unique, 0x10000767, 8)` | `(unique, 0x10000450, 8)` | Type cast without changing bit representation |
| 295 | `0x787fc4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000076f, 8)` | Type cast without changing bit representation |
| 296 | `0x787fc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 297 | `0x787fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x787fc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x787fcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x84e, 8)` | Integer equality comparison (==) |
| 300 | `0x787fd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 301 | `0x787fd4` | **CBRANCH** | `` | `(ram, 0x787dfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x787fd4` | **COPY** | `(unique, 0x100006ef, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 303 | `0x788004` | **CALL** | `` | `(ram, 0x789748, 8)` | Direct function call |
| 304 | `0x788004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 305 | `0x788004` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x788004` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x788004` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar8 | (unique, 0x100006eb, 4) | ? | — | 1786 | 2359 | 573 |
| iVar8 | (unique, 0x100006ef, 4) | ? | — | 1786 | 2360 | 574 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 1786 | 2349 | 563 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 77 | 2337 | 2260 |
| uVar10 | (register, 0x40a8, 8) | ? | — | 1334 | 1343 | 9 |
| uVar10 | (register, 0x40a8, 8) | ? | — | 181 | 1343 | 1162 |
| uVar10 | (register, 0x40a8, 8) | ? | — | 239 | 2277 | 2038 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 69 | 1897 | 1828 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1890 | 1899 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1892 | 1896 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1890 | 1899 | 9 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1894 | 1896 | 2 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1894 | 1899 | 5 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1891 | 1897 | 6 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1891 | 1891 | 0 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 239 | 2385 | 2146 |
| uVar9 | (unique, 0x100006bf, 4) | ? | — | 1057 | 2350 | 1293 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 1057 | 1334 | 277 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 323 | 1345 | 1022 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 323 | 2324 | 2001 |
| lVar12 | (register, 0x40b8, 8) | ? | — | 183 | 1345 | 1162 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 306 | 1344 | 1038 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 231 | 2322 | 2091 |
| lVar11 | (register, 0x40b0, 8) | ? | — | 182 | 1344 | 1162 |
| uVar14 | (register, 0x5040, 4) | ? | — | 2339 | 2362 | 23 |
| fVar13 | (unique, 0x100006d3, 4) | ? | — | 1356 | 2353 | 997 |
| fVar13 | (unique, 0x100006d7, 4) | ? | — | 1356 | 2354 | 998 |
| fVar13 | (register, 0x5000, 4) | ? | — | 855 | 877 | 22 |
| fVar13 | (register, 0x5000, 4) | ? | — | 885 | 2368 | 1483 |
| fVar13 | (register, 0x5000, 4) | ? | — | 745 | 1356 | 611 |
| fVar13 | (register, 0x5000, 4) | ? | — | 727 | 2353 | 1626 |
| fVar13 | (register, 0x5020, 4) | ? | — | 477 | 1858 | 1381 |
| fVar13 | (register, 0x5020, 4) | ? | — | 696 | 727 | 31 |
| this | (register, 0x4000, 8) | ? | — | 2143 | 2246 | 103 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 267 | 2360 | 2093 |
| iVar2 | (unique, 0x100006b7, 4) | ? | — | 1055 | 2348 | 1293 |
| iVar2 | (unique, 0x100006bb, 4) | ? | — | 1055 | 2349 | 1294 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 477 | 2372 | 1895 |
| cVar4 | (unique, 0x4a300, 1) | ? | — | 224 | 260 | 36 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 1058 | 2374 | 1316 |
| puVar3 | (unique, 0x100006c3, 8) | ? | — | 1058 | 2351 | 1293 |
| puVar3 | (unique, 0x100006cb, 8) | ? | — | 1058 | 2352 | 1294 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 119 | 2266 | 2147 |
| uVar5 | (register, 0x4000, 4) | ? | — | 763 | 764 | 1 |
| uVar16 | (register, 0x5060, 4) | ? | — | 2334 | 2361 | 27 |
| uVar15 | (register, 0x5044, 4) | ? | — | 2340 | 2364 | 24 |
| uVar18 | (register, 0x5064, 4) | ? | — | 2335 | 2363 | 28 |
| fVar17 | (unique, 0x100006db, 4) | ? | — | 1358 | 2355 | 997 |
| fVar17 | (unique, 0x100006df, 4) | ? | — | 1358 | 2356 | 998 |
| fVar17 | (register, 0x5000, 4) | ? | — | 719 | 1358 | 639 |
| fVar17 | (register, 0x5000, 4) | ? | — | 701 | 2355 | 1654 |
| fVar17 | (register, 0x5020, 4) | ? | — | 868 | 2367 | 1499 |
| fVar17 | (register, 0x5060, 4) | ? | — | 471 | 559 | 88 |
| fVar20 | (unique, 0x100006e3, 4) | ? | — | 1565 | 2357 | 792 |
| fVar20 | (unique, 0x100006e7, 4) | ? | — | 1565 | 2358 | 793 |
| fVar20 | (register, 0x5060, 4) | ? | — | 597 | 1854 | 1257 |
| fVar20 | (register, 0x5080, 4) | ? | — | 564 | 597 | 33 |
| fVar20 | (register, 0x5080, 4) | ? | — | 559 | 1565 | 1006 |
| fVar19 | (register, 0x5040, 4) | ? | — | 592 | 1854 | 1262 |
| fVar19 | (register, 0x5060, 4) | ? | — | 559 | 592 | 33 |
| fVar19 | (register, 0x5080, 4) | ? | — | 534 | 2358 | 1824 |
| fVar21 | (register, 0x5140, 4) | ? | — | 134 | 546 | 412 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (register, 0x40a0, 4) | 0x787dfc | COPY@0x787e08 |
| uVar10 | (register, 0x40a8, 8) | 0x787dfc | SUBPIECE@0x787e04 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x787dfc | INDIRECT@0x787e3c, MULTIEQUAL@0x787fc0, MULTIEQUAL@0x787fc0, MULTIEQUAL@0x787fc0, INDIR... |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x787fc0 | INDIRECT@0x787fc0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x787fc8 | MULTIEQUAL@0x787dfc, INDIRECT@0x788004 |
| uVar9 | (unique, 0x3b200, 4) | 0x787e04 | INT_ZEXT@0x787e04, CAST@0x787ed4, CAST@0x787ee4, CAST@0x787f88, CAST@0x787f88, CAST@0x7... |
| lVar12 | (register, 0x40b8, 8) | 0x787dfc | INT_ADD@0x787efc, INT_ADD@0x787fd0 |
| lVar11 | (register, 0x40b0, 8) | 0x787dfc | INT_ADD@0x787dfc, INT_NOTEQUAL@0x787e00, INT_NOTEQUAL@0x787f14, INT_ADD@0x787fc8 |
| fVar13 | (register, 0x5000, 4) | 0x787fb4 | STORE@0x787fb4 |
| iVar2 | (unique, 0x3b200, 4) | 0x787e08 | INT_SEXT@0x787e58, INT_SEXT@0x787e58, INT_SEXT@0x787e58, INT_SEXT@0x787e58, INT_SEXT@0x... |
| puVar3 | (unique, 0x3b500, 8) | 0x787f20 | CAST@0x787f24 |
| fVar17 | (register, 0x5000, 4) | 0x787fa0 | STORE@0x787fa0 |
| fVar20 | (register, 0x5080, 4) | 0x787f40 | FLOAT_DIV@0x787f40, FLOAT_DIV@0x787f44 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 198

## Decompiler AST

Nodes: 647 | Edges: 646

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x787d20 | — |
| block_1 | BlockNode | B1 | 0x787dfc | — |
| block_2 | BlockNode | B2 | 0x787e04 | — |
| block_3 | BlockNode | B3 | 0x787e04 | — |
| block_4 | BlockNode | B4 | 0x787e08 | — |
| block_5 | BlockNode | B5 | 0x787e08 | — |
| block_6 | BlockNode | B6 | 0x787e3c | — |
| block_7 | BlockNode | B7 | 0x787e60 | — |
| block_8 | BlockNode | B8 | 0x787e14 | — |
| block_9 | BlockNode | B9 | 0x787eac | — |
| block_10 | BlockNode | B10 | 0x787ec0 | — |
| block_11 | BlockNode | B11 | 0x787ed4 | — |
| block_12 | BlockNode | B12 | 0x787ee4 | — |
| block_13 | BlockNode | B13 | 0x787efc | — |
| block_14 | BlockNode | B14 | 0x787f20 | — |
| block_15 | BlockNode | B15 | 0x787f20 | — |
| block_16 | BlockNode | B16 | 0x787f3c | — |
| block_17 | BlockNode | B17 | 0x787f40 | — |
| block_18 | BlockNode | B18 | 0x787f60 | — |
| block_19 | BlockNode | B19 | 0x787f68 | — |
| block_20 | BlockNode | B20 | 0x787f70 | — |
| block_21 | BlockNode | B21 | 0x787f78 | — |
| block_22 | BlockNode | B22 | 0x787f9c | — |
| block_23 | BlockNode | B23 | 0x787fa0 | — |
| block_24 | BlockNode | B24 | 0x787fb0 | — |
| block_25 | BlockNode | B25 | 0x787fb4 | — |
| block_26 | BlockNode | B26 | 0x787fc0 | — |
| block_27 | BlockNode | B27 | 0x787e1c | — |
| block_28 | BlockNode | B28 | 0x787fc8 | — |
| block_29 | BlockNode | B29 | 0x787fd8 | — |
| stmt_0 | StmtNode | assignment | 0x787d64 | 0 |
| expr_1 | ExprNode | (stack, 0xffffffffffffff5c, 4) (const, 0x1010101, 4) | — | — |
| stmt_2 | StmtNode | load | 0x787d6c | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x787d6c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x787d6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000461, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x787d6c | 4 |
| expr_9 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000461, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x787d6c | 5 |
| expr_11 | ExprNode | (unique, 0x100005ef, 8) (unique, 0x10000587, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x787d6c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005ef, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x787d70 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x787d70 | 8 |
| expr_17 | ExprNode | (unique, 0x10000667, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x787d70 | 9 |
| expr_19 | ExprNode | (unique, 0x1000066f, 8) (unique, 0x10000667, 8), (const, 0x68, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x787d70 | 10 |
| expr_21 | ExprNode | (unique, 0x10000677, 8) (unique, 0x1000066f, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x787d70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x10000677, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x787d70 | 12 |
| expr_25 | ExprNode | (unique, 0x10000687, 8) (unique, 0x100000f8, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x787d70 | 13 |
| expr_27 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x10000687, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x787d70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000697, 8) (unique, 0x1000068f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x787d70 | 15 |
| expr_31 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x10000697, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x787d70 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000067f, 8) | — | — |
| stmt_34 | StmtNode | load | 0x787d70 | 17 |
| expr_35 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000069f, 8) | — | — |
| stmt_36 | StmtNode | load | 0x787d74 | 18 |
| expr_37 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x787d74 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x787d74 | 20 |
| expr_41 | ExprNode | (unique, 0x10000108, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x787d74 | 21 |
| expr_43 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x787d74 | 22 |
| expr_45 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x10000481, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x787d74 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005a7, 8), (const, 0x32, 8) | — | — |
| stmt_48 | StmtNode | load | 0x787d78 | 24 |
| expr_49 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x787d78 | 25 |
| expr_51 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x787d78 | 26 |
| expr_53 | ExprNode | (unique, 0x10000128, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x787d78 | 27 |
| expr_55 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x787d78 | 28 |
| expr_57 | ExprNode | (unique, 0x10000499, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x787d78 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000499, 8), (const, 0x68, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x787d7c | 30 |
| expr_61 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x787d7c | 31 |
| expr_63 | ExprNode | (unique, 0x100006af, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x787d7c | 32 |
| expr_65 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100006a7, 8) | — | — |
| stmt_66 | StmtNode | load | 0x787d7c | 33 |
| expr_67 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100006af, 8) | — | — |
| stmt_68 | StmtNode | load | 0x787d80 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x787d80 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x787d8c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (unique, 0x100006f3, 4), (unique, 0x100006f7, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x787d8c | 37 |
| expr_75 | ExprNode | (register, 0x5044, 4) (unique, 0x100006fb, 4), (unique, 0x100006ff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x787d8c | 38 |
| expr_77 | ExprNode | (unique, 0x100006f3, 4) (register, 0x5060, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x787d8c | 39 |
| expr_79 | ExprNode | (unique, 0x100006f7, 4) (register, 0x5040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x787d8c | 40 |
| expr_81 | ExprNode | (unique, 0x100006fb, 4) (register, 0x5064, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x787d8c | 41 |
| expr_83 | ExprNode | (unique, 0x100006ff, 4) (register, 0x5044, 4) | — | — |
| stmt_84 | StmtNode | load | 0x787d90 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x787d90 | 43 |
| expr_87 | ExprNode | (unique, 0x100000e0, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x787d90 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x787d94 | 45 |
| expr_91 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x787d94 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x787d9c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5044, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x787da8 | 48 |
| expr_97 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x787db0 | 49 |
| expr_99 | ExprNode | (register, 0x51c0, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x787db4 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42200000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x787db8 | 51 |
| expr_103 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x787db8 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004a9, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x787dbc | 53 |
| expr_107 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x787dbc | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004b9, 8), (const, 0x2c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x787dc0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x787dc4 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x62, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x787dc8 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x787dcc | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (const, 0x1, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x787dd0 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (const, 0x84c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x787dd4 | 60 |
| expr_121 | ExprNode | (register, 0x40b8, 8) (const, 0x948, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x787dd8 | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 4) (const, 0x3, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x787df0 | 62 |
| expr_125 | ExprNode | (register, 0x51e0, 4) (register, 0x5140, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x787df4 | 63 |
| expr_127 | ExprNode | (register, 0x5160, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x787df8 | 64 |
| expr_129 | ExprNode | (unique, 0x100006eb, 4) (register, 0x40a0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x787dfc | 65 |
| expr_131 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x787dfc | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x787dfc | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x787dfc | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x787dfc | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 4) (unique, 0x100006eb, 4), (unique, 0x100006ef, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x787dfc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x787dfc | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x787dfc | 72 |
| expr_145 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x787dfc | 73 |
| expr_147 | ExprNode | (unique, 0x100004c9, 8) (unique, 0x10000168, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x787dfc | 74 |
| expr_149 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100004c9, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x787dfc | 75 |
| expr_151 | ExprNode | (unique, 0x10000617, 8) (unique, 0x100005bf, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x787dfc | 76 |
| expr_153 | ExprNode | (unique, 0x10000647, 8) (unique, 0x10000617, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x787dfc | 77 |
| expr_155 | ExprNode | (unique, 0x1000070b, 8) (unique, 0x10000703, 8), (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x787dfc | 78 |
| expr_157 | ExprNode | (unique, 0x10000703, 8) (unique, 0x10000647, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x787dfc | 79 |
| expr_159 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000070b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x787e00 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x84d, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x787e04 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x787e04 | 82 |
| expr_165 | ExprNode | (register, 0x40a8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x787e04 | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100006bf, 4), (register, 0x40a8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x787e04 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x787e04 | 85 |
| expr_171 | ExprNode | (unique, 0x100006bf, 4) (register, 0x40c0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x787e08 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x787e08 | 87 |
| expr_175 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100006b7, 4), (unique, 0x100006bb, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x787e08 | 88 |
| expr_177 | ExprNode | (register, 0x40c8, 4) (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x787e08 | 89 |
| expr_179 | ExprNode | (unique, 0x100006b7, 4) (register, 0x40c8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x787e08 | 90 |
| expr_181 | ExprNode | (unique, 0x100006bb, 4) (register, 0x40a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x787e0c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x787e10 | 92 |
| expr_185 | ExprNode | None (ram, 0x787e3c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x787e14 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x2, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x787e18 | 94 |
| expr_189 | ExprNode | None (ram, 0x787eac, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x787e1c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x787e24 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (unique, 0x10000777, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x787e24 | 97 |
| expr_195 | ExprNode | (unique, 0x10000777, 4) (unique, 0x3b200, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x787e28 | 98 |
| expr_197 | ExprNode | (unique, 0xb700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_198 | StmtNode | store | 0x787e28 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x787e28 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x119, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x787e28 | 101 |
| expr_203 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x787e28 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000190, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_206 | StmtNode | assignment | 0x787e2c | 103 |
| expr_207 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000077b, 4) | — | — |
| stmt_208 | StmtNode | store | 0x787e2c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x787e2c | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11f, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x787e2c | 106 |
| expr_213 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x787e2c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_216 | StmtNode | assignment | 0x787e2c | 108 |
| expr_217 | ExprNode | (unique, 0x1000077b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_218 | StmtNode | store | 0x787e30 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x787e30 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x126, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x787e30 | 111 |
| expr_223 | ExprNode | (unique, 0x100001c0, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x787e30 | 112 |
| expr_225 | ExprNode | (unique, 0x10000787, 8) (unique, 0x1000077f, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x787e30 | 113 |
| expr_227 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x100001c0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x787e30 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000787, 8) | — | — |
| stmt_230 | StmtNode | store | 0x787e34 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x787e34 | 116 |
| expr_233 | ExprNode | (unique, 0x100001d8, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x787e34 | 117 |
| expr_235 | ExprNode | (unique, 0x10000797, 8) (unique, 0x1000078f, 8), (register, 0x4050, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x787e34 | 118 |
| expr_237 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x100001d8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x787e34 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000797, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x787e38 | 120 |
| expr_241 | ExprNode | None (ram, 0x787fc8, 1) | — | — |
| stmt_242 | StmtNode | call | 0x787e3c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x787e3c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x2fb, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x787e3c | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2fb, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x787e40 | 124 |
| expr_249 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x787e44 | 125 |
| expr_251 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x787e48 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x787e4c | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x787e50 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x787e58 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x787e58 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x787e58 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x787e58 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x787e5c | 133 |
| expr_267 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x787e5c | 134 |
| expr_269 | ExprNode | None (ram, 0x787fbc, 1), (unique, 0x2200, 1) | — | — |
| stmt_270 | StmtNode | load | 0x787e68 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x787e68 | 136 |
| expr_273 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x970, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x787e68 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_276 | StmtNode | load | 0x787e6c | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x787e6c | 139 |
| expr_279 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x960, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x787e6c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | load | 0x787e74 | 141 |
| expr_283 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x787e74 | 142 |
| expr_285 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x787e74 | 143 |
| expr_287 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000250, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x787e7c | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x787e80 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x787e84 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x787e88 | 147 |
| expr_295 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | call | 0x787e8c | 148 |
| expr_297 | ExprNode | (unique, 0x10000713, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_298 | StmtNode | assignment | 0x787e8c | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (unique, 0x10000713, 4) | — | — |
| stmt_300 | StmtNode | store | 0x787e90 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x787e90 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x364, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x787e90 | 152 |
| expr_305 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x787e90 | 153 |
| expr_307 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000268, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_308 | StmtNode | load | 0x787e94 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x787e94 | 155 |
| expr_311 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x787e94 | 156 |
| expr_313 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x10000280, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_314 | StmtNode | assignment | 0x787e9c | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | call | 0x787ea0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000717, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_318 | StmtNode | assignment | 0x787ea0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x10000717, 4) | — | — |
| stmt_320 | StmtNode | store | 0x787ea4 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x787ea4 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x375, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x787ea4 | 162 |
| expr_325 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x787ea4 | 163 |
| expr_327 | ExprNode | (unique, 0x284300, 8) (unique, 0x10000298, 8), (register, 0x40a8, 8), (const,... | — | — |
| stmt_328 | StmtNode | branch | 0x787ea8 | 164 |
| expr_329 | ExprNode | None (ram, 0x787fc0, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x787eac | 165 |
| expr_331 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x3b200, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x787eac | 166 |
| expr_333 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x3b200, 4) | — | — |
| stmt_334 | StmtNode | load | 0x787eb0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x787eb0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x787eb0 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e0, 8), (unique, 0x100002c8, 8), (const,... | — | — |
| stmt_340 | StmtNode | assignment | 0x787eb4 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x787eb4 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x787eb4 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x787eb8 | 173 |
| expr_347 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x787ebc | 174 |
| expr_349 | ExprNode | None (ram, 0x787ed4, 1), (register, 0x100, 1) | — | — |
| stmt_350 | StmtNode | load | 0x787ec8 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005cf, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x787ec8 | 176 |
| expr_353 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x787ec8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000521, 8) (unique, 0x10000300, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x787ec8 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000521, 8), (const, 0x23, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x787ec8 | 179 |
| expr_359 | ExprNode | (unique, 0x100005cf, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x787ecc | 180 |
| expr_361 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x787ed0 | 181 |
| expr_363 | ExprNode | None (ram, 0x787efc, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x787ed4 | 182 |
| expr_365 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000071b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x787ed4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000071b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_368 | StmtNode | load | 0x787ed8 | 184 |
| expr_369 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x787ed8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x900, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x787ed8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000320, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_374 | StmtNode | assignment | 0x787edc | 187 |
| expr_375 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x787ee0 | 188 |
| expr_377 | ExprNode | None (ram, 0x787fc8, 1), (register, 0x100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x787ee4 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (unique, 0x1000071f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x787ee4 | 190 |
| expr_381 | ExprNode | (unique, 0x1000071f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_382 | StmtNode | load | 0x787ef0 | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005d7, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x787ef0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x850, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x787ef0 | 193 |
| expr_387 | ExprNode | (unique, 0x10000539, 8) (unique, 0x10000340, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x787ef0 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000539, 8), (const, 0x23, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x787ef0 | 195 |
| expr_391 | ExprNode | (unique, 0x100005d7, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x787ef4 | 196 |
| expr_393 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x787ef8 | 197 |
| expr_395 | ExprNode | None (ram, 0x787fc8, 1), (register, 0x108, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x787efc | 198 |
| expr_397 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x787efc | 199 |
| expr_399 | ExprNode | (unique, 0x10000549, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x787efc | 200 |
| expr_401 | ExprNode | (unique, 0x100005df, 8) (unique, 0x10000549, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x787efc | 201 |
| expr_403 | ExprNode | (unique, 0x10000627, 8) (unique, 0x100005df, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x787efc | 202 |
| expr_405 | ExprNode | (unique, 0x10000657, 8) (unique, 0x10000627, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x787efc | 203 |
| expr_407 | ExprNode | (unique, 0x1000072b, 8) (unique, 0x10000723, 8), (register, 0x40b8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x787efc | 204 |
| expr_409 | ExprNode | (unique, 0x10000723, 8) (unique, 0x10000657, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x787efc | 205 |
| expr_411 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000072b, 8) | — | — |
| stmt_412 | StmtNode | load | 0x787f08 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x787f08 | 207 |
| expr_415 | ExprNode | (unique, 0xcb00, 8) (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (co... | — | — |
| stmt_416 | StmtNode | load | 0x787f0c | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x787f14 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 8), (const, 0x84c, 8) | — | — |
| stmt_420 | StmtNode | branch | 0x787f20 | 210 |
| expr_421 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x787f20 | 211 |
| expr_423 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100006c3, 8), (unique, 0x100006cb, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x787f20 | 212 |
| expr_425 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x10000733, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x787f20 | 213 |
| expr_427 | ExprNode | (unique, 0x100006cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x787f20 | 214 |
| expr_429 | ExprNode | (unique, 0x10000733, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | load | 0x787f24 | 215 |
| expr_431 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000073b, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x787f24 | 216 |
| expr_433 | ExprNode | (unique, 0x1000073b, 8) (unique, 0x3b500, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x787f2c | 217 |
| expr_435 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x787f2c | 218 |
| expr_437 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x787f30 | 219 |
| expr_439 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x787f34 | 220 |
| expr_441 | ExprNode | (register, 0x5080, 4) (const, 0x3fc00000, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x787f38 | 221 |
| expr_443 | ExprNode | (register, 0x50a0, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x787f3c | 222 |
| expr_445 | ExprNode | (unique, 0x4100, 1) (register, 0x5140, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x787f3c | 223 |
| expr_447 | ExprNode | None (ram, 0x787f40, 1), (unique, 0x4100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x787f3c | 224 |
| expr_449 | ExprNode | (unique, 0x100006e3, 4) (register, 0x50a0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x787f3c | 225 |
| expr_451 | ExprNode | (unique, 0x100006e7, 4) (register, 0x5080, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x787f40 | 226 |
| expr_453 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x787f40 | 227 |
| expr_455 | ExprNode | (register, 0x5080, 4) (unique, 0x100006e3, 4), (unique, 0x100006e7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x787f44 | 228 |
| expr_457 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x787f48 | 229 |
| expr_459 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x787f4c | 230 |
| expr_461 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x787f54 | 231 |
| expr_463 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x10000743, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x787f54 | 232 |
| expr_465 | ExprNode | (unique, 0x10000743, 4) (register, 0x5040, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x787f58 | 233 |
| expr_467 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x10000747, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x787f58 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x787d64 | (stack, 0xffffffffffffff5c, 4) = copy((const, 0x1010101, 4)) | (stack, 0xffffffffffffff5c, 4) | (const, 0x1010101, 4) | inferred |
| 1 | 0x787d6c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x787d6c | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x787d6c | (unique, 0x10000461, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x787d6c | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000461, 8), (const, 0x0, 8) | inferred |
| 5 | 0x787d6c | (unique, 0x100005ef, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x0, 8)) | (unique, 0x100005ef, 8) | (unique, 0x10000587, 8), (const, 0x0, 8) | inferred |
| 6 | 0x787d6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ef, 8), (const, 0x18, 8) | inferred |
| 7 | 0x787d70 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x787d70 | (unique, 0x10000667, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000667, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x787d70 | (unique, 0x1000066f, 8) = ptrsub((unique, 0x10000667, 8), (const, 0x68, 8)) | (unique, 0x1000066f, 8) | (unique, 0x10000667, 8), (const, 0x68, 8) | inferred |
| 10 | 0x787d70 | (unique, 0x10000677, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x0, 8)) | (unique, 0x10000677, 8) | (unique, 0x1000066f, 8), (const, 0x0, 8) | inferred |
| 11 | 0x787d70 | (unique, 0x1000067f, 8) = ptrsub((unique, 0x10000677, 8), (const, 0x4, 8)) | (unique, 0x1000067f, 8) | (unique, 0x10000677, 8), (const, 0x4, 8) | inferred |
| 12 | 0x787d70 | (unique, 0x10000687, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0x0, 8)) | (unique, 0x10000687, 8) | (unique, 0x100000f8, 8), (const, 0x0, 8) | inferred |
| 13 | 0x787d70 | (unique, 0x1000068f, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x68, 8)) | (unique, 0x1000068f, 8) | (unique, 0x10000687, 8), (const, 0x68, 8) | inferred |
| 14 | 0x787d70 | (unique, 0x10000697, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x0, 8)) | (unique, 0x10000697, 8) | (unique, 0x1000068f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x787d70 | (unique, 0x1000069f, 8) = ptrsub((unique, 0x10000697, 8), (const, 0x8, 8)) | (unique, 0x1000069f, 8) | (unique, 0x10000697, 8), (const, 0x8, 8) | inferred |
| 16 | 0x787d70 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000067f, 8) | exact |
| 17 | 0x787d70 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000069f, 8) | exact |
| 18 | 0x787d74 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 19 | 0x787d74 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 20 | 0x787d74 | (unique, 0x10000108, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x787d74 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 22 | 0x787d74 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000481, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000481, 8), (const, 0x0, 8) | inferred |
| 23 | 0x787d74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005a7, 8), (const, 0x32, 8) | inferred |
| 24 | 0x787d78 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 25 | 0x787d78 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x787d78 | (unique, 0x10000128, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x787d78 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 28 | 0x787d78 | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 29 | 0x787d78 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000499, 8), (const, 0x68, 8) | inferred |
| 30 | 0x787d7c | (unique, 0x100006a7, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x100006a7, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 31 | 0x787d7c | (unique, 0x100006af, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x100006af, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 32 | 0x787d7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100006a7, 8) | exact |
| 33 | 0x787d7c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100006af, 8) | exact |
| 34 | 0x787d80 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x787d80 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 36 | 0x787d8c | (register, 0x5040, 4) = float_mult((unique, 0x100006f3, 4), (unique, 0x100006f7, 4)) | (register, 0x5040, 4) | (unique, 0x100006f3, 4), (unique, 0x100006f7, 4) | inferred |
| 37 | 0x787d8c | (register, 0x5044, 4) = float_mult((unique, 0x100006fb, 4), (unique, 0x100006ff, 4)) | (register, 0x5044, 4) | (unique, 0x100006fb, 4), (unique, 0x100006ff, 4) | inferred |
| 38 | 0x787d8c | (unique, 0x100006f3, 4) = cast((register, 0x5060, 4)) | (unique, 0x100006f3, 4) | (register, 0x5060, 4) | inferred |
| 39 | 0x787d8c | (unique, 0x100006f7, 4) = cast((register, 0x5040, 4)) | (unique, 0x100006f7, 4) | (register, 0x5040, 4) | inferred |
| 40 | 0x787d8c | (unique, 0x100006fb, 4) = cast((register, 0x5064, 4)) | (unique, 0x100006fb, 4) | (register, 0x5064, 4) | inferred |
| 41 | 0x787d8c | (unique, 0x100006ff, 4) = cast((register, 0x5044, 4)) | (unique, 0x100006ff, 4) | (register, 0x5044, 4) | inferred |
| 42 | 0x787d90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x787d90 | (unique, 0x100000e0, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000e0, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 44 | 0x787d90 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e0, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x787d94 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 46 | 0x787d94 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 47 | 0x787d9c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5044, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5044, 4) | inferred |
| 48 | 0x787da8 | (register, 0x5140, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4) | inferred |
| 49 | 0x787db0 | (register, 0x51c0, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x51c0, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 50 | 0x787db4 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42200000, 4) | inferred |
| 51 | 0x787db8 | (unique, 0x100004a9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004a9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 52 | 0x787db8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100004a9, 8), (const, 0x28, 8) | inferred |
| 53 | 0x787dbc | (unique, 0x100004b9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004b9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 54 | 0x787dbc | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b9, 8), (const, 0x2c, 8) | inferred |
| 55 | 0x787dc0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x787dc4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x62, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x62, 4) | exact |
| 57 | 0x787dc8 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x787dcc | (register, 0x40a8, 8) = copy((const, 0x1, 8)) | (register, 0x40a8, 8) | (const, 0x1, 8) | inferred |
| 59 | 0x787dd0 | (register, 0x40b0, 8) = copy((const, 0x84c, 8)) | (register, 0x40b0, 8) | (const, 0x84c, 8) | inferred |
| 60 | 0x787dd4 | (register, 0x40b8, 8) = copy((const, 0x948, 8)) | (register, 0x40b8, 8) | (const, 0x948, 8) | inferred |
| 61 | 0x787dd8 | (register, 0x40c0, 4) = copy((const, 0x3, 4)) | (register, 0x40c0, 4) | (const, 0x3, 4) | inferred |
| 62 | 0x787df0 | (register, 0x51e0, 4) = float_div((register, 0x5140, 4), (const, 0x3e99999a, 4)) | (register, 0x51e0, 4) | (register, 0x5140, 4), (const, 0x3e99999a, 4) | inferred |
| 63 | 0x787df4 | (register, 0x5160, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x5160, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x787df8 | (unique, 0x100006eb, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100006eb, 4) | (register, 0x40a0, 4) | inferred |
| 65 | 0x787dfc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x787dfc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 67 | 0x787dfc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 68 | 0x787dfc | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 69 | 0x787dfc | (register, 0x40a0, 4) = phi((unique, 0x100006eb, 4), (unique, 0x100006ef, 4)) | (register, 0x40a0, 4) | (unique, 0x100006eb, 4), (unique, 0x100006ef, 4) | inferred |
| 70 | 0x787dfc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 71 | 0x787dfc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 72 | 0x787dfc | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x787dfc | (unique, 0x100004c9, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x0, 8)) | (unique, 0x100004c9, 8) | (unique, 0x10000168, 8), (const, 0x0, 8) | inferred |
| 74 | 0x787dfc | (unique, 0x100005bf, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100004c9, 8), (const, 0x0, 8) | inferred |
| 75 | 0x787dfc | (unique, 0x10000617, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x0, 8)) | (unique, 0x10000617, 8) | (unique, 0x100005bf, 8), (const, 0x0, 8) | inferred |
| 76 | 0x787dfc | (unique, 0x10000647, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x0, 8)) | (unique, 0x10000647, 8) | (unique, 0x10000617, 8), (const, 0x0, 8) | inferred |
| 77 | 0x787dfc | (unique, 0x1000070b, 8) = (unique, 0x10000703, 8) + (register, 0x40b0, 8) | (unique, 0x1000070b, 8) | (unique, 0x10000703, 8), (register, 0x40b0, 8) | exact |
| 78 | 0x787dfc | (unique, 0x10000703, 8) = cast((unique, 0x10000647, 8)) | (unique, 0x10000703, 8) | (unique, 0x10000647, 8) | inferred |
| 79 | 0x787dfc | (unique, 0xe300, 8) = cast((unique, 0x1000070b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000070b, 8) | inferred |
| 80 | 0x787e00 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x84d, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x84d, 8) | inferred |
| 81 | 0x787e04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x787e04 | (register, 0x40a8, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x40a8, 8) | (unique, 0x3b200, 4) | inferred |
| 83 | 0x787e04 | (unique, 0x3b200, 4) = phi((unique, 0x100006bf, 4), (register, 0x40a8, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006bf, 4), (register, 0x40a8, 4) | inferred |
| 84 | 0x787e04 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 85 | 0x787e04 | (unique, 0x100006bf, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100006bf, 4) | (register, 0x40c0, 4) | inferred |
| 86 | 0x787e08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x787e08 | (unique, 0x3b200, 4) = phi((unique, 0x100006b7, 4), (unique, 0x100006bb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100006b7, 4), (unique, 0x100006bb, 4) | inferred |
| 88 | 0x787e08 | (register, 0x40c8, 4) = copy((const, 0x2, 4)) | (register, 0x40c8, 4) | (const, 0x2, 4) | inferred |
| 89 | 0x787e08 | (unique, 0x100006b7, 4) = copy((register, 0x40c8, 4)) | (unique, 0x100006b7, 4) | (register, 0x40c8, 4) | inferred |
| 90 | 0x787e08 | (unique, 0x100006bb, 4) = copy((register, 0x40a0, 4)) | (unique, 0x100006bb, 4) | (register, 0x40a0, 4) | inferred |
| 91 | 0x787e0c | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | inferred |
| 92 | 0x787e10 | if ((register, 0x108, 1)) goto (ram, 0x787e3c, 1) |  | (ram, 0x787e3c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x787e14 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x2, 1) | inferred |
| 94 | 0x787e18 | if ((register, 0x108, 1)) goto (ram, 0x787eac, 1) |  | (ram, 0x787eac, 1), (register, 0x108, 1) | inferred |
| 95 | 0x787e1c | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 96 | 0x787e24 | (register, 0x4050, 8) = int_sext((unique, 0x10000777, 4)) | (register, 0x4050, 8) | (unique, 0x10000777, 4) | inferred |
| 97 | 0x787e24 | (unique, 0x10000777, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000777, 4) | (unique, 0x3b200, 4) | inferred |
| 98 | 0x787e28 | (unique, 0xb700, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0xb700, 8) | (unique, 0x3b200, 4) | inferred |
| 99 | 0x787e28 | *((unique, 0xe300, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | exact |
| 100 | 0x787e28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 101 | 0x787e28 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 102 | 0x787e28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000190, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000190, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 103 | 0x787e2c | (unique, 0xb700, 8) = int_sext((unique, 0x1000077b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000077b, 4) | inferred |
| 104 | 0x787e2c | *((unique, 0xe300, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | exact |
| 105 | 0x787e2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 106 | 0x787e2c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 107 | 0x787e2c | (unique, 0xe300, 8) = ptradd((unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a8, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 108 | 0x787e2c | (unique, 0x1000077b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000077b, 4) | (unique, 0x3b200, 4) | inferred |
| 109 | 0x787e30 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 110 | 0x787e30 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x126, 4) | inferred |
| 111 | 0x787e30 | (unique, 0x100001c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 112 | 0x787e30 | (unique, 0x10000787, 8) = (unique, 0x1000077f, 8) + (register, 0x4040, 8) | (unique, 0x10000787, 8) | (unique, 0x1000077f, 8), (register, 0x4040, 8) | exact |
| 113 | 0x787e30 | (unique, 0x1000077f, 8) = cast((unique, 0x100001c0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x100001c0, 8) | inferred |
| 114 | 0x787e30 | (unique, 0xe300, 8) = cast((unique, 0x10000787, 8)) | (unique, 0xe300, 8) | (unique, 0x10000787, 8) | inferred |
| 115 | 0x787e34 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 116 | 0x787e34 | (unique, 0x100001d8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x100001d8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 117 | 0x787e34 | (unique, 0x10000797, 8) = (unique, 0x1000078f, 8) + (register, 0x4050, 8) | (unique, 0x10000797, 8) | (unique, 0x1000078f, 8), (register, 0x4050, 8) | exact |
| 118 | 0x787e34 | (unique, 0x1000078f, 8) = cast((unique, 0x100001d8, 8)) | (unique, 0x1000078f, 8) | (unique, 0x100001d8, 8) | inferred |
| 119 | 0x787e34 | (unique, 0xe300, 8) = cast((unique, 0x10000797, 8)) | (unique, 0xe300, 8) | (unique, 0x10000797, 8) | inferred |
| 120 | 0x787e38 | branch((ram, 0x787fc8, 1)) |  | (ram, 0x787fc8, 1) | inferred |
| 121 | 0x787e3c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 122 | 0x787e3c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2fb, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2fb, 4) | inferred |
| 123 | 0x787e3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fb, 4) | inferred |
| 124 | 0x787e40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 125 | 0x787e44 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 126 | 0x787e48 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 127 | 0x787e4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 128 | 0x787e50 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 129 | 0x787e58 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x787e58 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 131 | 0x787e58 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 132 | 0x787e58 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 133 | 0x787e5c | (unique, 0x2200, 1) = int_sless((register, 0x4040, 4), (const, 0x64, 4)) | (unique, 0x2200, 1) | (register, 0x4040, 4), (const, 0x64, 4) | inferred |
| 134 | 0x787e5c | if ((unique, 0x2200, 1)) goto (ram, 0x787fbc, 1) |  | (ram, 0x787fbc, 1), (unique, 0x2200, 1) | inferred |
| 135 | 0x787e68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x787e68 | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 137 | 0x787e68 | (unique, 0xc000, 8) = ptradd((unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 138 | 0x787e6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x787e6c | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 140 | 0x787e6c | (unique, 0xc000, 8) = ptradd((unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 141 | 0x787e74 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 142 | 0x787e74 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 143 | 0x787e74 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000250, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 144 | 0x787e7c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x787e80 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e4ccccd, 4) | inferred |
| 146 | 0x787e84 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 147 | 0x787e88 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x787e8c | (unique, 0x10000713, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x10000713, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 149 | 0x787e8c | (register, 0x5020, 4) = cast((unique, 0x10000713, 4)) | (register, 0x5020, 4) | (unique, 0x10000713, 4) | inferred |
| 150 | 0x787e90 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 151 | 0x787e90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x364, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x364, 4) | inferred |
| 152 | 0x787e90 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 153 | 0x787e90 | (unique, 0x284300, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000268, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 154 | 0x787e94 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 155 | 0x787e94 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 156 | 0x787e94 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x10000280, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000280, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 157 | 0x787e9c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 158 | 0x787ea0 | (unique, 0x10000717, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000717, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 159 | 0x787ea0 | (register, 0x5000, 4) = cast((unique, 0x10000717, 4)) | (register, 0x5000, 4) | (unique, 0x10000717, 4) | inferred |
| 160 | 0x787ea4 | *((unique, 0x284300, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4) | exact |
| 161 | 0x787ea4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x375, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x375, 4) | inferred |
| 162 | 0x787ea4 | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 163 | 0x787ea4 | (unique, 0x284300, 8) = ptradd((unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10000298, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 164 | 0x787ea8 | branch((ram, 0x787fc0, 1)) |  | (ram, 0x787fc0, 1) | inferred |
| 165 | 0x787eac | (unique, 0x100002c8, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x100002c8, 8) | (unique, 0x3b200, 4) | inferred |
| 166 | 0x787eac | (unique, 0x100002d0, 8) = int_sext((unique, 0x3b200, 4)) | (unique, 0x100002d0, 8) | (unique, 0x3b200, 4) | inferred |
| 167 | 0x787eb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 168 | 0x787eb0 | (unique, 0x100002e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 169 | 0x787eb0 | (unique, 0xc000, 8) = ptradd((unique, 0x100002e0, 8), (unique, 0x100002c8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e0, 8), (unique, 0x100002c8, 8), (const, 0x4, 8) | inferred |
| 170 | 0x787eb4 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 171 | 0x787eb4 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 172 | 0x787eb4 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 173 | 0x787eb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 174 | 0x787ebc | if ((register, 0x100, 1)) goto (ram, 0x787ed4, 1) |  | (ram, 0x787ed4, 1), (register, 0x100, 1) | inferred |
| 175 | 0x787ec8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005cf, 8) | exact |
| 176 | 0x787ec8 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 177 | 0x787ec8 | (unique, 0x10000521, 8) = ptradd((unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x10000521, 8) | (unique, 0x10000300, 8), (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 178 | 0x787ec8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000521, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000521, 8), (const, 0x23, 8) | inferred |
| 179 | 0x787ec8 | (unique, 0x100005cf, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x787ecc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 181 | 0x787ed0 | if ((register, 0x108, 1)) goto (ram, 0x787efc, 1) |  | (ram, 0x787efc, 1), (register, 0x108, 1) | inferred |
| 182 | 0x787ed4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000071b, 4)) | (unique, 0xb700, 8) | (unique, 0x1000071b, 4) | inferred |
| 183 | 0x787ed4 | (unique, 0x1000071b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000071b, 4) | (unique, 0x3b200, 4) | inferred |
| 184 | 0x787ed8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x787ed8 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 186 | 0x787ed8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000320, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000320, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 187 | 0x787edc | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 188 | 0x787ee0 | if ((register, 0x100, 1)) goto (ram, 0x787fc8, 1) |  | (ram, 0x787fc8, 1), (register, 0x100, 1) | inferred |
| 189 | 0x787ee4 | (register, 0x4050, 8) = int_sext((unique, 0x1000071f, 4)) | (register, 0x4050, 8) | (unique, 0x1000071f, 4) | inferred |
| 190 | 0x787ee4 | (unique, 0x1000071f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000071f, 4) | (unique, 0x3b200, 4) | inferred |
| 191 | 0x787ef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 192 | 0x787ef0 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x850, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x850, 8) | inferred |
| 193 | 0x787ef0 | (unique, 0x10000539, 8) = ptradd((unique, 0x10000340, 8), (register, 0x4050, 8), (const, 0x2c, 8)) | (unique, 0x10000539, 8) | (unique, 0x10000340, 8), (register, 0x4050, 8), (const, 0x2c, 8) | inferred |
| 194 | 0x787ef0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000539, 8), (const, 0x23, 8) | inferred |
| 195 | 0x787ef0 | (unique, 0x100005d7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100005d7, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 196 | 0x787ef4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 197 | 0x787ef8 | if ((register, 0x108, 1)) goto (ram, 0x787fc8, 1) |  | (ram, 0x787fc8, 1), (register, 0x108, 1) | inferred |
| 198 | 0x787efc | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x787efc | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 200 | 0x787efc | (unique, 0x100005df, 8) = ptrsub((unique, 0x10000549, 8), (const, 0x0, 8)) | (unique, 0x100005df, 8) | (unique, 0x10000549, 8), (const, 0x0, 8) | inferred |
| 201 | 0x787efc | (unique, 0x10000627, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x0, 8)) | (unique, 0x10000627, 8) | (unique, 0x100005df, 8), (const, 0x0, 8) | inferred |
| 202 | 0x787efc | (unique, 0x10000657, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x0, 8)) | (unique, 0x10000657, 8) | (unique, 0x10000627, 8), (const, 0x0, 8) | inferred |
| 203 | 0x787efc | (unique, 0x1000072b, 8) = (unique, 0x10000723, 8) + (register, 0x40b8, 8) | (unique, 0x1000072b, 8) | (unique, 0x10000723, 8), (register, 0x40b8, 8) | exact |
| 204 | 0x787efc | (unique, 0x10000723, 8) = cast((unique, 0x10000657, 8)) | (unique, 0x10000723, 8) | (unique, 0x10000657, 8) | inferred |
| 205 | 0x787efc | (unique, 0x24100, 8) = cast((unique, 0x1000072b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000072b, 8) | inferred |
| 206 | 0x787f08 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 207 | 0x787f08 | (unique, 0xcb00, 8) = ptradd((unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x24100, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 208 | 0x787f0c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 209 | 0x787f14 | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (const, 0x84c, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (const, 0x84c, 8) | inferred |
| 210 | 0x787f20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 211 | 0x787f20 | (unique, 0x3b500, 8) = phi((unique, 0x100006c3, 8), (unique, 0x100006cb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100006c3, 8), (unique, 0x100006cb, 8) | inferred |
| 212 | 0x787f20 | (unique, 0x100006c3, 8) = copy((unique, 0x10000733, 8)) | (unique, 0x100006c3, 8) | (unique, 0x10000733, 8) | inferred |
| 213 | 0x787f20 | (unique, 0x100006cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100006cb, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x787f20 | (unique, 0x10000733, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000733, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x787f24 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000073b, 8) | exact |
| 216 | 0x787f24 | (unique, 0x1000073b, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000073b, 8) | (unique, 0x3b500, 8) | inferred |
| 217 | 0x787f2c | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 218 | 0x787f2c | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 219 | 0x787f30 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 220 | 0x787f34 | (register, 0x5080, 4) = float_div((const, 0x3fc00000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3fc00000, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x787f38 | (register, 0x50a0, 4) = float_mult((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 222 | 0x787f3c | (unique, 0x4100, 1) = float_lessequal((register, 0x5140, 4), (const, 0x3e99999a, 4)) | (unique, 0x4100, 1) | (register, 0x5140, 4), (const, 0x3e99999a, 4) | inferred |
| 223 | 0x787f3c | if ((unique, 0x4100, 1)) goto (ram, 0x787f40, 1) |  | (ram, 0x787f40, 1), (unique, 0x4100, 1) | inferred |
| 224 | 0x787f3c | (unique, 0x100006e3, 4) = copy((register, 0x50a0, 4)) | (unique, 0x100006e3, 4) | (register, 0x50a0, 4) | inferred |
| 225 | 0x787f3c | (unique, 0x100006e7, 4) = copy((register, 0x5080, 4)) | (unique, 0x100006e7, 4) | (register, 0x5080, 4) | inferred |
| 226 | 0x787f40 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 227 | 0x787f40 | (register, 0x5080, 4) = phi((unique, 0x100006e3, 4), (unique, 0x100006e7, 4)) | (register, 0x5080, 4) | (unique, 0x100006e3, 4), (unique, 0x100006e7, 4) | inferred |
| 228 | 0x787f44 | (register, 0x5080, 4) = float_div((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 229 | 0x787f48 | (register, 0x5040, 4) = trunc((register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4) | inferred |
| 230 | 0x787f4c | (register, 0x50a0, 4) = trunc((register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4) | inferred |
| 231 | 0x787f54 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000743, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x10000743, 4) | inferred |
| 232 | 0x787f54 | (unique, 0x10000743, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000743, 4) | (register, 0x5040, 4) | inferred |
| 233 | 0x787f58 | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (unique, 0x10000747, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x10000747, 4) | inferred |
| 234 | 0x787f58 | (unique, 0x10000747, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000747, 4) | (register, 0x50a0, 4) | inferred |
| 235 | 0x787f5c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x787f5c | if ((unique, 0x2b00, 1)) goto (ram, 0x787f68, 1) |  | (ram, 0x787f68, 1), (unique, 0x2b00, 1) | inferred |
| 237 | 0x787f60 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 238 | 0x787f64 | if ((register, 0x100, 1)) goto (ram, 0x787f78, 1) |  | (ram, 0x787f78, 1), (register, 0x100, 1) | inferred |
| 239 | 0x787f68 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 240 | 0x787f6c | if ((register, 0x100, 1)) goto (ram, 0x787fbc, 1) |  | (ram, 0x787fbc, 1), (register, 0x100, 1) | inferred |
| 241 | 0x787f74 | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x787f74 | if ((unique, 0x2b00, 1)) goto (ram, 0x787fbc, 1) |  | (ram, 0x787fbc, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x787f7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 244 | 0x787f7c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x970, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x970, 8) | inferred |
| 245 | 0x787f7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 246 | 0x787f80 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x787f80 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x960, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x960, 8) | inferred |
| 248 | 0x787f80 | (unique, 0xc000, 8) = ptradd((unique, 0x100003a8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 249 | 0x787f84 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 250 | 0x787f84 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c0, 8), (unique, 0x100002d0, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c0, 8), (unique, 0x100002d0, 8), (const, 0x4, 8) | inferred |
| 251 | 0x787f88 | (unique, 0x100003f0, 8) = int_sext((unique, 0x1000074b, 4)) | (unique, 0x100003f0, 8) | (unique, 0x1000074b, 4) | inferred |
| 252 | 0x787f88 | (unique, 0x100003f8, 8) = int_sext((unique, 0x1000074f, 4)) | (unique, 0x100003f8, 8) | (unique, 0x1000074f, 4) | inferred |
| 253 | 0x787f88 | (unique, 0x1000074b, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000074b, 4) | (unique, 0x3b200, 4) | inferred |
| 254 | 0x787f88 | (unique, 0x1000074f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000074f, 4) | (unique, 0x3b200, 4) | inferred |
| 255 | 0x787f8c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 256 | 0x787f90 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3e99999a, 4) | inferred |
| 257 | 0x787f94 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x787f98 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 259 | 0x787f9c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 260 | 0x787f9c | if ((unique, 0x177b00, 1)) goto (ram, 0x787fa0, 1) |  | (ram, 0x787fa0, 1), (unique, 0x177b00, 1) | inferred |
| 261 | 0x787f9c | (unique, 0x100006db, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006db, 4) | (register, 0x5000, 4) | inferred |
| 262 | 0x787f9c | (unique, 0x100006df, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006df, 4) | (register, 0x51c0, 4) | inferred |
| 263 | 0x787fa0 | *((unique, 0x23700, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4) | exact |
| 264 | 0x787fa0 | (register, 0x5000, 4) = phi((unique, 0x100006db, 4), (unique, 0x100006df, 4)) | (register, 0x5000, 4) | (unique, 0x100006db, 4), (unique, 0x100006df, 4) | inferred |
| 265 | 0x787fa0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2cf, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2cf, 4) | inferred |
| 266 | 0x787fa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x787fa4 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 268 | 0x787fa4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000408, 8), (unique, 0x100003f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (unique, 0x100003f0, 8), (const, 0x4, 8) | inferred |
| 269 | 0x787fac | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 270 | 0x787fb0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 271 | 0x787fb0 | if ((unique, 0x177b00, 1)) goto (ram, 0x787fb4, 1) |  | (ram, 0x787fb4, 1), (unique, 0x177b00, 1) | inferred |
| 272 | 0x787fb0 | (unique, 0x100006d3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006d3, 4) | (register, 0x5000, 4) | inferred |
| 273 | 0x787fb0 | (unique, 0x100006d7, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100006d7, 4) | (register, 0x51c0, 4) | inferred |
| 274 | 0x787fb4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 275 | 0x787fb4 | (register, 0x5000, 4) = phi((unique, 0x100006d3, 4), (unique, 0x100006d7, 4)) | (register, 0x5000, 4) | (unique, 0x100006d3, 4), (unique, 0x100006d7, 4) | inferred |
| 276 | 0x787fb4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2e9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2e9, 4) | inferred |
| 277 | 0x787fb4 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x900, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x900, 8) | inferred |
| 278 | 0x787fb4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000420, 8), (unique, 0x100003f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (unique, 0x100003f8, 8), (const, 0x4, 8) | inferred |
| 279 | 0x787fb8 | branch((ram, 0x787fc0, 1)) |  | (ram, 0x787fc0, 1) | inferred |
| 280 | 0x787fc0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 281 | 0x787fc0 | (register, 0x4040, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 282 | 0x787fc0 | (register, 0x4048, 8) = int_sext((unique, 0x10000753, 4)) | (register, 0x4048, 8) | (unique, 0x10000753, 4) | inferred |
| 283 | 0x787fc0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2f1, 4) | inferred |
| 284 | 0x787fc0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 285 | 0x787fc0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 286 | 0x787fc0 | (unique, 0x10000438, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000438, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 287 | 0x787fc0 | (unique, 0x1000075f, 8) = (unique, 0x10000757, 8) + (register, 0x4040, 8) | (unique, 0x1000075f, 8) | (unique, 0x10000757, 8), (register, 0x4040, 8) | exact |
| 288 | 0x787fc0 | (unique, 0x10000753, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000753, 4) | (unique, 0x3b200, 4) | inferred |
| 289 | 0x787fc0 | (unique, 0x10000757, 8) = cast((unique, 0x10000438, 8)) | (unique, 0x10000757, 8) | (unique, 0x10000438, 8) | inferred |
| 290 | 0x787fc0 | (unique, 0xe300, 8) = cast((unique, 0x1000075f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000075f, 8) | inferred |
| 291 | 0x787fc4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 292 | 0x787fc4 | (unique, 0x10000450, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x10000450, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 293 | 0x787fc4 | (unique, 0x1000076f, 8) = (unique, 0x10000767, 8) + (register, 0x4048, 8) | (unique, 0x1000076f, 8) | (unique, 0x10000767, 8), (register, 0x4048, 8) | exact |
| 294 | 0x787fc4 | (unique, 0x10000767, 8) = cast((unique, 0x10000450, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000450, 8) | inferred |
| 295 | 0x787fc4 | (unique, 0xe300, 8) = cast((unique, 0x1000076f, 8)) | (unique, 0xe300, 8) | (unique, 0x1000076f, 8) | inferred |
| 296 | 0x787fc8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 297 | 0x787fc8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 298 | 0x787fc8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 299 | 0x787fcc | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x84e, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x84e, 8) | inferred |
| 300 | 0x787fd0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 301 | 0x787fd4 | if ((register, 0x108, 1)) goto (ram, 0x787dfc, 1) |  | (ram, 0x787dfc, 1), (register, 0x108, 1) | inferred |
| 302 | 0x787fd4 | (unique, 0x100006ef, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100006ef, 4) | (unique, 0x3b200, 4) | inferred |
| 303 | 0x788004 | (ram, 0x789748, 8)() |  | (ram, 0x789748, 8) | inferred |
| 304 | 0x788004 | return  |  | (const, 0x0, 8) | inferred |
| 305 | 0x788004 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x169, 4) | inferred |
| 306 | 0x788004 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 307 | 0x788004 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x787d20\n0x787df8"]
    BB1["Block 1\n0x787dfc\n0x787e04"]
    BB2["Block 2\n0x787e04\n0x787e04"]
    BB3["Block 3\n0x787e04\n0x787e08"]
    BB4["Block 4\n0x787e08\n0x787e08"]
    BB5["Block 5\n0x787e08\n0x787e10"]
    BB6["Block 6\n0x787e3c\n0x787e5c"]
    BB7["Block 7\n0x787e60\n0x787ea8"]
    BB8["Block 8\n0x787e14\n0x787e18"]
    BB9["Block 9\n0x787eac\n0x787ebc"]
    BB10["Block 10\n0x787ec0\n0x787ed0"]
    BB11["Block 11\n0x787ed4\n0x787ee0"]
    BB12["Block 12\n0x787ee4\n0x787ef8"]
    BB13["Block 13\n0x787efc\n0x787f20"]
    BB14["Block 14\n0x787f20\n0x787f20"]
    BB15["Block 15\n0x787f20\n0x787f3c"]
    BB16["Block 16\n0x787f3c\n0x787f3c"]
    BB17["Block 17\n0x787f40\n0x787f5c"]
    BB18["Block 18\n0x787f60\n0x787f64"]
    BB19["Block 19\n0x787f68\n0x787f6c"]
    BB20["Block 20\n0x787f70\n0x787f74"]
    BB21["Block 21\n0x787f78\n0x787f9c"]
    BB22["Block 22\n0x787f9c\n0x787f9c"]
    BB23["Block 23\n0x787fa0\n0x787fb0"]
    BB24["Block 24\n0x787fb0\n0x787fb0"]
    BB25["Block 25\n0x787fb4\n0x787fb8"]
    BB26["Block 26\n0x787fc0\n0x787fc4"]
    BB27["Block 27\n0x787e1c\n0x787e38"]
    BB28["Block 28\n0x787fc8\n0x787fd4"]
    BB29["Block 29\n0x787fd8\n0x788004"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB27
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB28
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x787d20 | 0x787df8 | 0 | 1 |
| 1 | 0x787dfc | 0x787e04 | 2 | 2 |
| 2 | 0x787e04 | 0x787e04 | 1 | 1 |
| 3 | 0x787e04 | 0x787e08 | 2 | 2 |
| 4 | 0x787e08 | 0x787e08 | 1 | 1 |
| 5 | 0x787e08 | 0x787e10 | 2 | 2 |
| 6 | 0x787e3c | 0x787e5c | 1 | 2 |
| 7 | 0x787e60 | 0x787ea8 | 1 | 1 |
| 8 | 0x787e14 | 0x787e18 | 1 | 2 |
| 9 | 0x787eac | 0x787ebc | 1 | 2 |
| 10 | 0x787ec0 | 0x787ed0 | 1 | 2 |
| 11 | 0x787ed4 | 0x787ee0 | 2 | 2 |
| 12 | 0x787ee4 | 0x787ef8 | 1 | 2 |
| 13 | 0x787efc | 0x787f20 | 2 | 2 |
| 14 | 0x787f20 | 0x787f20 | 1 | 1 |
| 15 | 0x787f20 | 0x787f3c | 2 | 2 |
| 16 | 0x787f3c | 0x787f3c | 1 | 1 |
| 17 | 0x787f40 | 0x787f5c | 2 | 2 |
| 18 | 0x787f60 | 0x787f64 | 1 | 2 |
| 19 | 0x787f68 | 0x787f6c | 2 | 2 |
| 20 | 0x787f70 | 0x787f74 | 1 | 2 |
| 21 | 0x787f78 | 0x787f9c | 2 | 2 |
| 22 | 0x787f9c | 0x787f9c | 1 | 1 |
| 23 | 0x787fa0 | 0x787fb0 | 2 | 2 |
| 24 | 0x787fb0 | 0x787fb0 | 1 | 1 |
| 25 | 0x787fb4 | 0x787fb8 | 2 | 1 |
| 26 | 0x787fc0 | 0x787fc4 | 5 | 1 |
| 27 | 0x787e1c | 0x787e38 | 1 | 1 |
| 28 | 0x787fc8 | 0x787fd4 | 4 | 2 |
| 29 | 0x787fd8 | 0x788004 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x787d20\n0x787dfb"]
    BB1["Block 1\n0x787dfc\n0x787e13"]
    BB2["Block 2\n0x787e14\n0x787e1b"]
    BB3["Block 3\n0x787e1c\n0x787e3b"]
    BB4["Block 4\n0x787e3c\n0x787e5f"]
    BB5["Block 5\n0x787e60\n0x787eab"]
    BB6["Block 6\n0x787eac\n0x787ebf"]
    BB7["Block 7\n0x787ec0\n0x787ed3"]
    BB8["Block 8\n0x787ed4\n0x787ee3"]
    BB9["Block 9\n0x787ee4\n0x787efb"]
    BB10["Block 10\n0x787efc\n0x787f5f"]
    BB11["Block 11\n0x787f60\n0x787f67"]
    BB12["Block 12\n0x787f68\n0x787f6f"]
    BB13["Block 13\n0x787f70\n0x787f77"]
    BB14["Block 14\n0x787f78\n0x787fbb"]
    BB15["Block 15\n0x787fbc\n0x787fbf"]
    BB16["Block 16\n0x787fc0\n0x787fc7"]
    BB17["Block 17\n0x787fc8\n0x787fd7"]
    BB18["Block 18\n0x787fd8\n0x788007"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB17
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB1
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x787d20 | 0x787dfb | 55 |
| 1 | 0x787dfc | 0x787e13 | 6 |
| 2 | 0x787e14 | 0x787e1b | 2 |
| 3 | 0x787e1c | 0x787e3b | 8 |
| 4 | 0x787e3c | 0x787e5f | 9 |
| 5 | 0x787e60 | 0x787eab | 19 |
| 6 | 0x787eac | 0x787ebf | 5 |
| 7 | 0x787ec0 | 0x787ed3 | 5 |
| 8 | 0x787ed4 | 0x787ee3 | 4 |
| 9 | 0x787ee4 | 0x787efb | 6 |
| 10 | 0x787efc | 0x787f5f | 25 |
| 11 | 0x787f60 | 0x787f67 | 2 |
| 12 | 0x787f68 | 0x787f6f | 2 |
| 13 | 0x787f70 | 0x787f77 | 2 |
| 14 | 0x787f78 | 0x787fbb | 17 |
| 15 | 0x787fbc | 0x787fbf | 1 |
| 16 | 0x787fc0 | 0x787fc7 | 2 |
| 17 | 0x787fc8 | 0x787fd7 | 4 |
| 18 | 0x787fd8 | 0x788007 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 9 | 13 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 8 | 27 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x789748, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoBurstAndSoftGroundRatios["DoBurstAndSoftGroundRatios"]
    rand_callee["rand"]
    DoBurstAndSoftGroundRatios -->|"call"| rand_callee
    None_callee[""]
    DoBurstAndSoftGroundRatios -->|"call"| None_callee
    None_callee[""]
    DoBurstAndSoftGroundRatios -->|"call"| None_callee
    e843419_027b_00004be1_6c10_callee["e843419@027b_00004be1_6c10"]
    DoBurstAndSoftGroundRatios -->|"call"| e843419_027b_00004be1_6c10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x787e3c` | No | Yes | rand |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x787e8c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x787ea0` | No | No |  |
| `e843419@027b_00004be1_6c10` | `—` | `0x789748` | `0x788004` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884d30` | — | — | INDIRECTION | No | Yes |
| `0x903c90` | — | — | DATA | No | Yes |
| `0x93bfe8` | — | — | DATA | No | Yes |
| `0x93c218` | — | — | DATA | No | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
