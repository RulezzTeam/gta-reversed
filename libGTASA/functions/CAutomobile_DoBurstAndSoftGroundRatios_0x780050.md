# Function: `DoBurstAndSoftGroundRatios`

> **Qualified Name:** `CAutomobile::DoBurstAndSoftGroundRatios`

| Property | Value |
| -------- | ----- |
| **Address** | `0x780050` |
| **Signature** | `void DoBurstAndSoftGroundRatios(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 199 |
| **Body Range** | `0x780050` .. `0x78036b` |

## Function Metadata

**Comment:**

Automobile.cpp:11210
DWARF DIE: 10dc52f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoBurstAndSoftGroundRatios(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x780050
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void DoBurstAndSoftGroundRatios(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: ColData * | ColData
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: uint16 * | uint16
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11210
   DWARF DIE: 10dc52f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoBurstAndSoftGroundRatios(CAutomobile * this) */

void __thiscall CAutomobile::DoBurstAndSoftGroundRatios(CAutomobile *this)

{
  uint16 *puVar1;
  uint uVar2;
  int32 iVar3;
  uint32 uVar4;
  CBaseModelInfo *pCVar5;
  CMatrix *pCVar6;
  long lVar7;
  float *pfVar8;
  ColData *pCVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float local_b0;
  float local_ac;
  float local_a8;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fForwardSpeed@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar6 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar11 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  uVar13 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  local_ac = 0.15;
  local_b0 = 0.4;
  pCVar5 = CModelInfo::ms_modelInfoPtrs
           [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
  uVar14 = pCVar6->yy;
  uVar16 = pCVar6->zy;
                    /* Begin: inline float Abs(float f) */
  fVar18 = ABS((float)uVar11 * (float)uVar14 +
               pCVar6->xy * (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x +
               (float)uVar13 * (float)uVar16);
  local_a8 = 0.2;
  lVar7 = 0;
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
  pfVar8 = this->m_aWheelRatios;
  pCVar9 = &this->m_aWheelColPoints[0].m_dataB;
  do {
    uVar2 = (uint)lVar7;
    uVar4 = CDamageManager::GetWheelStatus(&this->Damage,uVar2);
    if (uVar4 == 2) {
LAB_00780324:
      *pfVar8 = 1.0;
    }
    else {
      uVar4 = CDamageManager::GetWheelStatus(&this->Damage,uVar2);
      if (uVar4 == 1) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar2 = rand();
        if (((int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * (float)((int)(fVar18 * 40.0) + 0x62)) <
             100) && (fVar10 = *pfVar8 + ((pfVar8[0x2d] - pfVar8[0x29]) * 0.25) / pfVar8[0x2d],
                     *pfVar8 = fVar10, 1.0 < fVar10)) goto LAB_00780324;
      }
      else {
        fVar10 = *pfVar8;
        if (1.0 <= fVar10) {
LAB_007801f8:
          if ((fVar10 < 1.0) && (pCVar9->m_nSurfaceType == 0xb2)) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: float fBumpAngle@[???]
                       Unresolved local var: float fWheelAngleFrac@[???]
                       Unresolved local var: float fNewWheelAngleFrac@[???] */
                    /* Begin: inline float GetWheelScale(CVehicleModelInfo * this, bool bFrontWheel)
                        */
            puVar1 = (uint16 *)&pCVar5[1].m_n2dEffects;
            if ((uVar2 | 2) != 2) {
              puVar1 = &pCVar5[1].m_flags;
            }
            fVar12 = pfVar8[0x1d];
            fVar17 = 1.5 / (*(float *)puVar1 * 0.5);
            fVar15 = (fVar18 / 0.3) * fVar17;
            if (fVar18 <= 0.3) {
              fVar15 = fVar17;
            }
            fVar17 = pfVar8[0x15] / fVar15;
            fVar15 = (pfVar8[0x15] + CTimer::ms_fTimeStep * fVar12) / fVar15;
            fVar17 = fVar17 - (float)(int)fVar17;
            fVar15 = fVar15 - (float)(int)fVar15;
            if (((0.0 < fVar12) && (fVar15 < fVar17)) || ((fVar12 < 0.0 && (fVar17 < fVar15)))) {
                    /* Begin: lexical_block_4_3_4
                       Unresolved local var: float fWheelRatioAdd@[???] */
              fVar10 = fVar10 + ((pfVar8[0x2d] - pfVar8[0x29]) * -0.3) / pfVar8[0x2d];
                    /* Begin: inline float Max(float v1, float v2) */
              if (fVar10 <= 0.2) {
                fVar10 = local_a8;
              }
              goto LAB_00780308;
            }
          }
        }
        else {
          iVar3 = SurfaceInfos_c::GetAdhesionGroup(&g_surfaceInfos,(uint)pCVar9->m_nSurfaceType);
          if ((iVar3 != 4) ||
             ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex == 0x1b0)) {
            fVar10 = *pfVar8;
            goto LAB_007801f8;
          }
                    /* Begin: lexical_block_4_4
                       Unresolved local var: float fSinkRatio@[???] */
          uVar2 = (this->super_CVehicle).hFlagsLocal;
          fVar10 = local_ac;
          if ((uVar2 >> 0x15 & 1) == 0) {
            fVar10 = *(float *)(&DAT_00861338 + (ulong)((uVar2 & 0x100000) == 0) * 4);
          }
          fVar15 = (fVar18 * -0.7) / 0.3 + 1.0 + CWeather::WetRoads * -0.7;
          if (fVar15 <= 0.4) {
            fVar15 = local_b0;
          }
          fVar10 = (float)NEON_fminnm(*pfVar8 + ((pfVar8[0x2d] - pfVar8[0x29]) * fVar10 * fVar15) /
                                                pfVar8[0x2d],0x3f800000);
LAB_00780308:
          *pfVar8 = fVar10;
        }
      }
    }
    lVar7 = lVar7 + 1;
    pfVar8 = pfVar8 + 1;
    pCVar9 = (ColData *)((long)(pCVar9 + 0xe) + 2);
    if (lVar7 == 4) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7800b0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7800b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7800b0` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7800b0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7800b0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7800b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000256, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7800b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7800b8` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7800b8` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7800b8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7800b8` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000266, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7800b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7800bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8)` | Load value from memory address |
| 13 | `0x7800bc` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7800bc` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7800bc` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7800bc` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100000e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7800bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7800c0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7800c0` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7800c0` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(unique, 0x100002de, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7800c0` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7800c0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(unique, 0x100002ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7800c0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7800c0` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0x100002fe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7800c0` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7800c0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7800c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8)` | Load value from memory address |
| 28 | `0x7800c0` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000316, 8)` | Load value from memory address |
| 29 | `0x7800c8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| 30 | `0x7800dc` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 31 | `0x7800e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7800e4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7800e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7800f4` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7800f4` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7800f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 37 | `0x7800f4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 38 | `0x7800f8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x7800f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7800fc` | **PTRADD** | `(unique, 0x10000212, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7800fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000212, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x780100` | **PTRADD** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x780100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x780104` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000035e, 4), (unique, 0x10000362, 4)` | Floating-point multiplication |
| 45 | `0x780104` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(unique, 0x10000366, 4), (unique, 0x1000036a, 4)` | Floating-point multiplication |
| 46 | `0x780104` | **CAST** | `(unique, 0x1000035e, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 47 | `0x780104` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 48 | `0x780104` | **CAST** | `(unique, 0x10000366, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 49 | `0x780104` | **CAST** | `(unique, 0x1000036a, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 50 | `0x780108` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 51 | `0x780108` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x780110` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 53 | `0x780118` | **FLOAT_ABS** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 54 | `0x78011c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| 55 | `0x780120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0xbf333333, 4)` | Floating-point multiplication |
| 56 | `0x780124` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 57 | `0x780128` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 58 | `0x78012c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 59 | `0x780130` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 60 | `0x780140` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x62, 4)` | Integer addition |
| 61 | `0x780144` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 62 | `0x780148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x78014c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x780150` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x780150` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000132, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78015c` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x51c0, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| 67 | `0x780160` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 68 | `0x780164` | **BRANCH** | `` | `(ram, 0x780310, 1)` | Unconditional jump to target address |
| 69 | `0x780170` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 70 | `0x780170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x780170` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x780174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 73 | `0x780178` | **CBRANCH** | `` | `(ram, 0x7801c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x78017c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 75 | `0x78017c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x78017c` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x780180` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 78 | `0x780184` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 79 | `0x780188` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 80 | `0x78018c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 81 | `0x780190` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 82 | `0x780198` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 83 | `0x780198` | **CBRANCH** | `` | `(ram, 0x780328, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 84 | `0x78019c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x78019c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7801a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x7801a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7801a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 89 | `0x7801a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 90 | `0x7801ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| 91 | `0x7801b0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 92 | `0x7801b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 93 | `0x7801bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 94 | `0x7801bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7801bc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7801c0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 97 | `0x7801c0` | **CBRANCH** | `` | `(ram, 0x780324, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x7801c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 99 | `0x7801cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 100 | `0x7801d0` | **CBRANCH** | `` | `(ram, 0x7801f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 101 | `0x7801d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000152, 8)` | Load value from memory address |
| 102 | `0x7801d4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7801dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x100000ba, 8), (register, 0x4008, 4)` | Direct function call |
| 104 | `0x7801dc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x7801dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7801dc` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7801dc` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7801e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 109 | `0x7801e4` | **CBRANCH** | `` | `(ram, 0x7801f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7801e8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 111 | `0x7801e8` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7801e8` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7801e8` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7801e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028e, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7801ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 116 | `0x7801f0` | **CBRANCH** | `` | `(ram, 0x7802a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7801f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 118 | `0x7801f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7801f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 120 | `0x7801f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7801f8` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7801fc` | **CBRANCH** | `` | `(ram, 0x780328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x780200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8)` | Load value from memory address |
| 124 | `0x780200` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x780204` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| 126 | `0x780208` | **CBRANCH** | `` | `(ram, 0x780328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x78020c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Bitwise OR |
| 128 | `0x780210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 129 | `0x780214` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x780214` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032e, 8), (unique, 0x10000336, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x780214` | **COPY** | `(unique, 0x1000032e, 8)` | `(unique, 0x1000036e, 8)` | Direct copy/assignment of a value |
| 132 | `0x780214` | **COPY** | `(unique, 0x10000336, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x780214` | **CAST** | `(unique, 0x1000036e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x780218` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 135 | `0x780218` | **CAST** | `(unique, 0x10000376, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 136 | `0x78021c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x78021c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x780220` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x780220` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x78022c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 141 | `0x780234` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3fc00000, 4), (register, 0x5080, 4)` | Floating-point division |
| 142 | `0x78023c` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x51e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 143 | `0x780240` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 144 | `0x780240` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x780244` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x51c0, 4), (const, 0x3e99999a, 4)` | Floating-point less-than-or-equal |
| 146 | `0x780244` | **CBRANCH** | `` | `(ram, 0x780248, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 147 | `0x780244` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 148 | `0x780244` | **COPY** | `(unique, 0x10000352, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 149 | `0x780248` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point division |
| 150 | `0x780248` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x1000034e, 4), (unique, 0x10000352, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x78024c` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point division |
| 152 | `0x780250` | **TRUNC** | `(register, 0x5080, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 153 | `0x780254` | **TRUNC** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 154 | `0x78025c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000037e, 4)` | Floating-point subtraction |
| 155 | `0x78025c` | **CAST** | `(unique, 0x1000037e, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 156 | `0x780260` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000382, 4)` | Floating-point subtraction |
| 157 | `0x780260` | **CAST** | `(unique, 0x10000382, 4)` | `(register, 0x50a0, 4)` | Type cast without changing bit representation |
| 158 | `0x780264` | **CBRANCH** | `` | `(ram, 0x780270, 1), (unique, 0x10000090, 1)` | Conditional branch based on boolean condition |
| 159 | `0x780264` | **FLOAT_LESS** | `(unique, 0x10000090, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 160 | `0x780268` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 161 | `0x78026c` | **CBRANCH** | `` | `(ram, 0x780280, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x780270` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 163 | `0x780274` | **CBRANCH** | `` | `(ram, 0x780328, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 164 | `0x78027c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 165 | `0x78027c` | **CBRANCH** | `` | `(ram, 0x780328, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x780280` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x780280` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x780284` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x780284` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x78028c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 171 | `0x780290` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 172 | `0x780294` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point division |
| 173 | `0x780298` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 174 | `0x7802a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| 175 | `0x7802a0` | **CBRANCH** | `` | `(ram, 0x7802a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7802a0` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 177 | `0x7802a0` | **COPY** | `(unique, 0x10000346, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 178 | `0x7802a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 179 | `0x7802a8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7802a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x7802b0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x7802b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 183 | `0x7802b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 184 | `0x7802b0` | **CBRANCH** | `` | `(ram, 0x7802c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x7802b0` | **COPY** | `(unique, 0x1000034a, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 186 | `0x7802b4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x100000, 4)` | Bitwise AND |
| 187 | `0x7802b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x7802bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x7802c4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 190 | `0x7802c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100000aa, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7802c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000386, 8)` | Load value from memory address |
| 192 | `0x7802c4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0x861338, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7802c4` | **CAST** | `(unique, 0x10000386, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 194 | `0x7802c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000034a, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7802d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 196 | `0x7802d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7802d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x7802d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7802e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 200 | `0x7802e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xe21700, 4), (const, 0xbf333333, 4)` | Floating-point multiplication |
| 201 | `0x7802e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x7802ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 203 | `0x7802ec` | **CBRANCH** | `` | `(ram, 0x7802f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7802ec` | **COPY** | `(unique, 0x10000356, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 205 | `0x7802ec` | **COPY** | `(unique, 0x1000035a, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 206 | `0x7802f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 207 | `0x7802f0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000356, 4), (unique, 0x1000035a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7802f4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 209 | `0x7802f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 210 | `0x7802fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 211 | `0x780300` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point addition |
| 212 | `0x780304` | **CALLOTHER** | `(unique, 0x1000038e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x780304` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 214 | `0x780304` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| 215 | `0x780308` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 216 | `0x780308` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000033e, 4), (unique, 0x10000342, 4), (unique, 0x10000346...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x780308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x780308` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x780308` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x780308` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x78030c` | **BRANCH** | `` | `(ram, 0x780328, 1)` | Unconditional jump to target address |
| 222 | `0x780310` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x780310` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x780310` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x780310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x780310` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x780314` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 228 | `0x780318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a0, 4)` | Direct function call |
| 229 | `0x780318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x780318` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x78031c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 232 | `0x780320` | **CBRANCH** | `` | `(ram, 0x780168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x780324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 234 | `0x780324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x780324` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x780324` | **INDIRECT** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x780324` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x780328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 239 | `0x780328` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x780328` | **MULTIEQUAL** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x78032c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x780330` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 243 | `0x780334` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(register, 0x40c0, 8), (const, 0xe, 8), (const, 0x3, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x780334` | **INT_ADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x2, 8)` | Integer addition |
| 245 | `0x780334` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 246 | `0x780334` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000039a, 8)` | Type cast without changing bit representation |
| 247 | `0x780338` | **CBRANCH** | `` | `(ram, 0x780310, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 248 | `0x780368` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x780368` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 250 | `0x780368` | **COPY** | `(ram, 0xe21700, 4)` | `(ram, 0xe21700, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (register, 0x51c0, 4) | ? | — | 197 | 692 | 495 |
| fVar17 | (register, 0x5040, 4) | ? | — | 738 | 2229 | 1491 |
| fVar17 | (register, 0x5040, 4) | ? | — | 705 | 738 | 33 |
| fVar17 | (register, 0x5080, 4) | ? | — | 666 | 2649 | 1983 |
| uVar16 | (register, 0x5064, 4) | ? | — | 2641 | 2655 | 14 |
| fVar15 | (unique, 0x1000034e, 4) | ? | — | 1752 | 2648 | 896 |
| fVar15 | (unique, 0x10000352, 4) | ? | — | 1752 | 2649 | 897 |
| fVar15 | (unique, 0x10000356, 4) | ? | — | 2261 | 2650 | 389 |
| fVar15 | (unique, 0x1000035a, 4) | ? | — | 2261 | 2651 | 390 |
| fVar15 | (register, 0x5020, 4) | ? | — | 946 | 2261 | 1315 |
| fVar15 | (register, 0x5020, 4) | ? | — | 927 | 2650 | 1723 |
| fVar15 | (register, 0x5060, 4) | ? | — | 743 | 2229 | 1486 |
| fVar15 | (register, 0x5060, 4) | ? | — | 710 | 743 | 33 |
| fVar15 | (register, 0x5080, 4) | ? | — | 705 | 1752 | 1047 |
| uVar14 | (register, 0x5060, 4) | ? | — | 2640 | 2653 | 13 |
| uVar13 | (register, 0x5024, 4) | ? | — | 2636 | 2654 | 18 |
| fVar12 | (register, 0x5020, 4) | ? | — | 640 | 2275 | 1635 |
| uVar11 | (register, 0x5020, 4) | ? | — | 2635 | 2652 | 17 |
| fVar10 | (unique, 0x1000033e, 4) | ? | — | 1431 | 2644 | 1213 |
| fVar10 | (unique, 0x10000342, 4) | ? | — | 1431 | 2645 | 1214 |
| fVar10 | (unique, 0x10000346, 4) | ? | — | 1431 | 2646 | 1215 |
| fVar10 | (unique, 0x1000034a, 4) | ? | — | 1432 | 2647 | 1215 |
| fVar10 | (register, 0x5000, 4) | ? | — | 853 | 1431 | 578 |
| fVar10 | (register, 0x5000, 4) | ? | — | 828 | 2645 | 1817 |
| fVar10 | (register, 0x5000, 4) | ? | — | 2644 | 2661 | 17 |
| fVar10 | (register, 0x5000, 4) | ? | — | 828 | 2191 | 1363 |
| fVar10 | (register, 0x5000, 4) | ? | — | 524 | 2183 | 1659 |
| fVar10 | (register, 0x5000, 4) | ? | — | 577 | 1433 | 856 |
| fVar10 | (register, 0x5000, 4) | ? | — | 946 | 1432 | 486 |
| fVar10 | (register, 0x5000, 4) | ? | — | 888 | 1432 | 544 |
| fVar10 | (register, 0x5000, 4) | ? | — | 499 | 520 | 21 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 113 | 2647 | 2534 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1419 | 2601 | 1182 |
| pCVar9 | (unique, 0x23700, 8) | ? | — | 1419 | 2663 | 1244 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 1419 | 2586 | 1167 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 225 | 2646 | 2421 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1418 | 2568 | 1150 |
| pfVar8 | (unique, 0x23700, 8) | ? | — | 1418 | 2585 | 1167 |
| pfVar8 | (register, 0x40b8, 8) | ? | — | 296 | 2585 | 2289 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 300 | 1417 | 1117 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 300 | 1417 | 1117 |
| lVar7 | (register, 0x40a0, 8) | ? | — | 238 | 1417 | 1179 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 129 | 2651 | 2522 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 98 | 2638 | 2540 |
| this | (register, 0x4000, 8) | ? | — | 2555 | 2581 | 26 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 140 | 2599 | 2459 |
| uVar4 | (register, 0x4000, 4) | ? | — | 282 | 288 | 6 |
| uVar4 | (register, 0x4000, 4) | ? | — | 418 | 424 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 548 | 554 | 6 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 856 | 869 | 13 |
| uVar2 | (register, 0x4000, 4) | ? | — | 432 | 433 | 1 |
| uVar2 | (register, 0x40a0, 4) | ? | — | 282 | 1414 | 1132 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 1102 | 2657 | 1555 |
| puVar1 | (unique, 0x1000032e, 8) | ? | — | 1102 | 2642 | 1540 |
| puVar1 | (unique, 0x10000336, 8) | ? | — | 1102 | 2643 | 1541 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar15 | (register, 0x5020, 4) | 0x7802f0 | FLOAT_MULT@0x7802f0 |
| fVar15 | (register, 0x5080, 4) | 0x780248 | FLOAT_DIV@0x780248, FLOAT_DIV@0x78024c |
| fVar10 | (register, 0x5000, 4) | 0x780308 | STORE@0x780308 |
| fVar10 | (register, 0x5000, 4) | 0x7801f8 | FLOAT_LESS@0x7801f8, FLOAT_ADD@0x780298 |
| fVar10 | (register, 0x5000, 4) | 0x7802c8 | FLOAT_MULT@0x7802f0 |
| pCVar9 | (register, 0x40c0, 8) | 0x780310 | PTRSUB@0x7801d4, PTRSUB@0x780200, PTRADD@0x780334 |
| pfVar8 | (register, 0x40b8, 8) | 0x780310 | LOAD@0x7801c8, LOAD@0x7801f4, PTRADD@0x78021c, PTRADD@0x780220, PTRADD@0x780280, PTRADD... |
| lVar7 | (register, 0x40a0, 8) | 0x780310 | SUBPIECE@0x780314, INT_ADD@0x780328 |
| puVar1 | (unique, 0x3b500, 8) | 0x780214 | CAST@0x780218 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 158

## Decompiler AST

Nodes: 533 | Edges: 532

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x780050 | — |
| block_1 | BlockNode | B1 | 0x780310 | — |
| block_2 | BlockNode | B2 | 0x780168 | — |
| block_3 | BlockNode | B3 | 0x7801c8 | — |
| block_4 | BlockNode | B4 | 0x7801d4 | — |
| block_5 | BlockNode | B5 | 0x7801e8 | — |
| block_6 | BlockNode | B6 | 0x7801f4 | — |
| block_7 | BlockNode | B7 | 0x7801f8 | — |
| block_8 | BlockNode | B8 | 0x780200 | — |
| block_9 | BlockNode | B9 | 0x78020c | — |
| block_10 | BlockNode | B10 | 0x780214 | — |
| block_11 | BlockNode | B11 | 0x780214 | — |
| block_12 | BlockNode | B12 | 0x780244 | — |
| block_13 | BlockNode | B13 | 0x780248 | — |
| block_14 | BlockNode | B14 | 0x780268 | — |
| block_15 | BlockNode | B15 | 0x780270 | — |
| block_16 | BlockNode | B16 | 0x780278 | — |
| block_17 | BlockNode | B17 | 0x780280 | — |
| block_18 | BlockNode | B18 | 0x7802a0 | — |
| block_19 | BlockNode | B19 | 0x7802a8 | — |
| block_20 | BlockNode | B20 | 0x7802b4 | — |
| block_21 | BlockNode | B21 | 0x7802c8 | — |
| block_22 | BlockNode | B22 | 0x7802ec | — |
| block_23 | BlockNode | B23 | 0x7802f0 | — |
| block_24 | BlockNode | B24 | 0x780308 | — |
| block_25 | BlockNode | B25 | 0x78017c | — |
| block_26 | BlockNode | B26 | 0x78019c | — |
| block_27 | BlockNode | B27 | 0x780324 | — |
| block_28 | BlockNode | B28 | 0x780328 | — |
| block_29 | BlockNode | B29 | 0x78033c | — |
| stmt_0 | StmtNode | load | 0x7800b0 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7800b0 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7800b0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7800b0 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7800b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000256, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7800b0 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000256, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7800b8 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7800b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7800b8 | 8 |
| expr_17 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7800b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7800b8 | 10 |
| expr_21 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000266, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7800b8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a6, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7800bc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001ea, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7800bc | 13 |
| expr_27 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7800bc | 14 |
| expr_29 | ExprNode | (unique, 0x100000f2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7800bc | 15 |
| expr_31 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7800bc | 16 |
| expr_33 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100000e2, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7800bc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x68, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7800c0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7800c0 | 19 |
| expr_39 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7800c0 | 20 |
| expr_41 | ExprNode | (unique, 0x100002e6, 8) (unique, 0x100002de, 8), (const, 0x68, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7800c0 | 21 |
| expr_43 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7800c0 | 22 |
| expr_45 | ExprNode | (unique, 0x100002f6, 8) (unique, 0x100002ee, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7800c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7800c0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000306, 8) (unique, 0x100002fe, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7800c0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7800c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7800c0 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f6, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7800c0 | 28 |
| expr_57 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000316, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7800c8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff54, 4) (const, 0x3e19999a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7800dc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (const, 0x3ecccccd, 4) | — | — |
| stmt_62 | StmtNode | load | 0x7800e4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7800e4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7800e4 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x7800f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7800f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000326, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7800f4 | 36 |
| expr_73 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_74 | StmtNode | load | 0x7800f4 | 37 |
| expr_75 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_76 | StmtNode | load | 0x7800f8 | 38 |
| expr_77 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7800f8 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7800fc | 40 |
| expr_81 | ExprNode | (unique, 0x10000212, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7800fc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000212, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x780100 | 42 |
| expr_85 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x780100 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8), (const, 0x2c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x780104 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (unique, 0x1000035e, 4), (unique, 0x10000362, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x780104 | 45 |
| expr_91 | ExprNode | (register, 0x5024, 4) (unique, 0x10000366, 4), (unique, 0x1000036a, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x780104 | 46 |
| expr_93 | ExprNode | (unique, 0x1000035e, 4) (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x780104 | 47 |
| expr_95 | ExprNode | (unique, 0x10000362, 4) (register, 0x5060, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x780104 | 48 |
| expr_97 | ExprNode | (unique, 0x10000366, 4) (register, 0x5024, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x780104 | 49 |
| expr_99 | ExprNode | (unique, 0x1000036a, 4) (register, 0x5064, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x780108 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x780108 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x780110 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x780118 | 53 |
| expr_107 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78011c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (const, 0x42200000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x780120 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x51c0, 4), (const, 0xbf333333, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x780124 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x780128 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78012c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x780130 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff58, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x780140 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x62, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x780144 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x780148 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x758, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78014c | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x9f0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x780150 | 64 |
| expr_129 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x940, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x780150 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000132, 8), (const, 0x23, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78015c | 66 |
| expr_133 | ExprNode | (register, 0x51e0, 4) (register, 0x51c0, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x780160 | 67 |
| expr_135 | ExprNode | (register, 0x51a0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x780164 | 68 |
| expr_137 | ExprNode | None (ram, 0x780310, 1) | — | — |
| stmt_138 | StmtNode | call | 0x780170 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_140 | StmtNode | assignment | 0x780170 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x780170 | 71 |
| expr_143 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x1a2, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x780174 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x780178 | 73 |
| expr_147 | ExprNode | None (ram, 0x7801c8, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | call | 0x78017c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78017c | 75 |
| expr_151 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78017c | 76 |
| expr_153 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x1b0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x780180 | 77 |
| expr_155 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x780184 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x780188 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x37800000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78018c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x51a0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x780190 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x780198 | 82 |
| expr_165 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x64, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x780198 | 83 |
| expr_167 | ExprNode | None (ram, 0x780328, 1), (unique, 0x2800, 1) | — | — |
| stmt_168 | StmtNode | load | 0x78019c | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78019c | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7801a0 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7801a0 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7801a4 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7801a8 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7801ac | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3e800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7801b0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7801b4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | store | 0x7801bc | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7801bc | 94 |
| expr_189 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x205, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7801bc | 95 |
| expr_191 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x205, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7801c0 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x7801c0 | 97 |
| expr_195 | ExprNode | None (ram, 0x780324, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | load | 0x7801c8 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7801cc | 99 |
| expr_199 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x7801d0 | 100 |
| expr_201 | ExprNode | None (ram, 0x7801f8, 1), (register, 0x100, 1) | — | — |
| stmt_202 | StmtNode | load | 0x7801d4 | 101 |
| expr_203 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000152, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7801d4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000152, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | call | 0x7801dc | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (ram, 0x319500, 8), (unique, 0x100000ba, 8), (register,... | — | — |
| stmt_208 | StmtNode | assignment | 0x7801dc | 104 |
| expr_209 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7801dc | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x224, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7801dc | 106 |
| expr_213 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x224, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7801dc | 107 |
| expr_215 | ExprNode | (unique, 0x100000ba, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7801e0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7801e4 | 109 |
| expr_219 | ExprNode | None (ram, 0x7801f4, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x7801e8 | 110 |
| expr_221 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7801e8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7801e8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7801e8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7801e8 | 114 |
| expr_229 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028e, 8), (const, 0x32, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7801ec | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1b0, 2) | — | — |
| stmt_232 | StmtNode | branch | 0x7801f0 | 116 |
| expr_233 | ExprNode | None (ram, 0x7802a8, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7801f4 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7801f8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7801f8 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7801f8 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7801f8 | 121 |
| expr_243 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x7801fc | 122 |
| expr_245 | ExprNode | None (ram, 0x780328, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | load | 0x780200 | 123 |
| expr_247 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000016a, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x780200 | 124 |
| expr_249 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x780204 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xb2, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x780208 | 126 |
| expr_253 | ExprNode | None (ram, 0x780328, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x78020c | 127 |
| expr_255 | ExprNode | (unique, 0x59b00, 4) (register, 0x40a0, 4), (const, 0x2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x780210 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x780214 | 129 |
| expr_259 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x780214 | 130 |
| expr_261 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x780214 | 131 |
| expr_263 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x1000036e, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x780214 | 132 |
| expr_265 | ExprNode | (unique, 0x10000336, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x780214 | 133 |
| expr_267 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x780218 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x780218 | 135 |
| expr_271 | ExprNode | (unique, 0x10000376, 8) (unique, 0x3b500, 8) | — | — |
| stmt_272 | StmtNode | load | 0x78021c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78021c | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x15, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | load | 0x780220 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x780220 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78022c | 140 |
| expr_281 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x780234 | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (const, 0x3fc00000, 4), (register, 0x5080, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78023c | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (register, 0x51e0, 4), (register, 0x5080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x780240 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5020, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x780240 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x780244 | 145 |
| expr_291 | ExprNode | (unique, 0x4100, 1) (register, 0x51c0, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x780244 | 146 |
| expr_293 | ExprNode | None (ram, 0x780248, 1), (unique, 0x4100, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x780244 | 147 |
| expr_295 | ExprNode | (unique, 0x1000034e, 4) (register, 0x50a0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x780244 | 148 |
| expr_297 | ExprNode | (unique, 0x10000352, 4) (register, 0x5080, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x780248 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x780248 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78024c | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x780250 | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x780254 | 153 |
| expr_307 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78025c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000037e, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x78025c | 155 |
| expr_311 | ExprNode | (unique, 0x1000037e, 4) (register, 0x5080, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x780260 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x10000382, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x780260 | 157 |
| expr_315 | ExprNode | (unique, 0x10000382, 4) (register, 0x50a0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x780264 | 158 |
| expr_317 | ExprNode | None (ram, 0x780270, 1), (unique, 0x10000090, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x780264 | 159 |
| expr_319 | ExprNode | (unique, 0x10000090, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x780268 | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x78026c | 161 |
| expr_323 | ExprNode | None (ram, 0x780280, 1), (register, 0x100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x780270 | 162 |
| expr_325 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x780274 | 163 |
| expr_327 | ExprNode | None (ram, 0x780328, 1), (register, 0x100, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x78027c | 164 |
| expr_329 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x78027c | 165 |
| expr_331 | ExprNode | None (ram, 0x780328, 1), (unique, 0x2b00, 1) | — | — |
| stmt_332 | StmtNode | load | 0x780280 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x780280 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | load | 0x780284 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x780284 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78028c | 170 |
| expr_341 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x780290 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xbe99999a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x780294 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x780298 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7802a0 | 174 |
| expr_349 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x7802a0 | 175 |
| expr_351 | ExprNode | None (ram, 0x7802a4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x7802a0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000342, 4) (register, 0x5000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7802a0 | 177 |
| expr_355 | ExprNode | (unique, 0x10000346, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_356 | StmtNode | load | 0x7802a8 | 178 |
| expr_357 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7802a8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7802a8 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x4b8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7802b0 | 181 |
| expr_363 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x15, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7802b0 | 182 |
| expr_365 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7802b0 | 183 |
| expr_367 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x7802b0 | 184 |
| expr_369 | ExprNode | None (ram, 0x7802c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7802b0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000034a, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7802b4 | 186 |
| expr_373 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x100000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7802b4 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7802bc | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x7802c4 | 189 |
| expr_379 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7802c4 | 190 |
| expr_381 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x100000aa, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_382 | StmtNode | load | 0x7802c4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000386, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7802c4 | 192 |
| expr_385 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0x861338, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7802c4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000386, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7802c8 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (unique, 0x1000034a, 4), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | load | 0x7802d4 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7802d4 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7802d8 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7802d8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7802e0 | 199 |
| expr_399 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7802e4 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (ram, 0xe21700, 4), (const, 0xbf333333, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7802e4 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7802ec | 202 |
| expr_405 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x7802ec | 203 |
| expr_407 | ExprNode | None (ram, 0x7802f0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x7802ec | 204 |
| expr_409 | ExprNode | (unique, 0x10000356, 4) (register, 0x5020, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7802ec | 205 |
| expr_411 | ExprNode | (unique, 0x1000035a, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7802f0 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7802f0 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (unique, 0x10000356, 4), (unique, 0x1000035a, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7802f4 | 208 |
| expr_417 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7802f8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7802fc | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x780300 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | call | 0x780304 | 212 |
| expr_425 | ExprNode | (unique, 0x1000038e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_426 | StmtNode | assignment | 0x780304 | 213 |
| expr_427 | ExprNode | (unique, 0x1000033e, 4) (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x780304 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (unique, 0x1000038e, 4) | — | — |
| stmt_430 | StmtNode | store | 0x780308 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x780308 | 216 |
| expr_433 | ExprNode | (register, 0x5000, 4) (unique, 0x1000033e, 4), (unique, 0x10000342, 4), (uniq... | — | — |
| stmt_434 | StmtNode | assignment | 0x780308 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x355, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x780308 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x780308 | 219 |
| expr_439 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x355, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x780308 | 220 |
| expr_441 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x78030c | 221 |
| expr_443 | ExprNode | None (ram, 0x780328, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x780310 | 222 |
| expr_445 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x780310 | 223 |
| expr_447 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x780310 | 224 |
| expr_449 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x780310 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x780310 | 226 |
| expr_453 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (ram, 0xe21700, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x780314 | 227 |
| expr_455 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_456 | StmtNode | call | 0x780318 | 228 |
| expr_457 | ExprNode | (register, 0x4000, 4) (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_458 | StmtNode | assignment | 0x780318 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11a, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x780318 | 230 |
| expr_461 | ExprNode | (ram, 0xe21700, 4) (ram, 0xe21700, 4), (const, 0x11a, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x78031c | 231 |
| expr_463 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_464 | StmtNode | branch | 0x780320 | 232 |
| expr_465 | ExprNode | None (ram, 0x780168, 1), (register, 0x108, 1) | — | — |
| stmt_466 | StmtNode | store | 0x780324 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x3f800000, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x780324 | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7800b0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7800b0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7800b0 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7800b0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7800b0 | (unique, 0x10000256, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x10000256, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7800b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000256, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000256, 8), (const, 0x32, 8) | inferred |
| 6 | 0x7800b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7800b8 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7800b8 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7800b8 | (unique, 0x10000266, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7800b8 | (unique, 0x100002a6, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x0, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000266, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7800b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a6, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7800bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001ea, 8) | exact |
| 13 | 0x7800bc | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7800bc | (unique, 0x100000f2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7800bc | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7800bc | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100000e2, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7800bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x68, 8) | inferred |
| 18 | 0x7800c0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7800c0 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7800c0 | (unique, 0x100002e6, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x68, 8)) | (unique, 0x100002e6, 8) | (unique, 0x100002de, 8), (const, 0x68, 8) | inferred |
| 21 | 0x7800c0 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x100002e6, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x0, 8) | inferred |
| 22 | 0x7800c0 | (unique, 0x100002f6, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x4, 8)) | (unique, 0x100002f6, 8) | (unique, 0x100002ee, 8), (const, 0x4, 8) | inferred |
| 23 | 0x7800c0 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7800c0 | (unique, 0x10000306, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x68, 8)) | (unique, 0x10000306, 8) | (unique, 0x100002fe, 8), (const, 0x68, 8) | inferred |
| 25 | 0x7800c0 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7800c0 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x8, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x8, 8) | inferred |
| 27 | 0x7800c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f6, 8) | exact |
| 28 | 0x7800c0 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000316, 8) | exact |
| 29 | 0x7800c8 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x3e19999a, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x3e19999a, 4) | inferred |
| 30 | 0x7800dc | (stack, 0xffffffffffffff50, 4) = copy((const, 0x3ecccccd, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x3ecccccd, 4) | inferred |
| 31 | 0x7800e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7800e4 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 33 | 0x7800e4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b2, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 34 | 0x7800f4 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1000031e, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 35 | 0x7800f4 | (unique, 0x10000326, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0x10000326, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 36 | 0x7800f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 37 | 0x7800f4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 38 | 0x7800f8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x7800f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7800fc | (unique, 0x10000212, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000212, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 41 | 0x7800fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000212, 8), (const, 0x28, 8) | inferred |
| 42 | 0x780100 | (unique, 0x10000222, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 43 | 0x780100 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8), (const, 0x2c, 8) | inferred |
| 44 | 0x780104 | (register, 0x5020, 4) = float_mult((unique, 0x1000035e, 4), (unique, 0x10000362, 4)) | (register, 0x5020, 4) | (unique, 0x1000035e, 4), (unique, 0x10000362, 4) | inferred |
| 45 | 0x780104 | (register, 0x5024, 4) = float_mult((unique, 0x10000366, 4), (unique, 0x1000036a, 4)) | (register, 0x5024, 4) | (unique, 0x10000366, 4), (unique, 0x1000036a, 4) | inferred |
| 46 | 0x780104 | (unique, 0x1000035e, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000035e, 4) | (register, 0x5020, 4) | inferred |
| 47 | 0x780104 | (unique, 0x10000362, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000362, 4) | (register, 0x5060, 4) | inferred |
| 48 | 0x780104 | (unique, 0x10000366, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000366, 4) | (register, 0x5024, 4) | inferred |
| 49 | 0x780104 | (unique, 0x1000036a, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000036a, 4) | (register, 0x5064, 4) | inferred |
| 50 | 0x780108 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x780108 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x780110 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 53 | 0x780118 | (register, 0x51c0, 4) = float_abs((register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x78011c | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (const, 0x42200000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (const, 0x42200000, 4) | inferred |
| 55 | 0x780120 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (const, 0xbf333333, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (const, 0xbf333333, 4) | inferred |
| 56 | 0x780124 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 57 | 0x780128 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x3e99999a, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3e99999a, 4) | inferred |
| 58 | 0x78012c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 59 | 0x780130 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x3e4ccccd, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 60 | 0x780140 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x62, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x62, 4) | exact |
| 61 | 0x780144 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 62 | 0x780148 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 63 | 0x78014c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 64 | 0x780150 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 65 | 0x780150 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x23, 8)) | (unique, 0x23700, 8) | (unique, 0x10000132, 8), (const, 0x23, 8) | inferred |
| 66 | 0x78015c | (register, 0x51e0, 4) = float_div((register, 0x51c0, 4), (const, 0x3e99999a, 4)) | (register, 0x51e0, 4) | (register, 0x51c0, 4), (const, 0x3e99999a, 4) | inferred |
| 67 | 0x780160 | (register, 0x51a0, 4) = int2float((unique, 0x22f00, 4)) | (register, 0x51a0, 4) | (unique, 0x22f00, 4) | inferred |
| 68 | 0x780164 | branch((ram, 0x780310, 1)) |  | (ram, 0x780310, 1) | inferred |
| 69 | 0x780170 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x23700, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a0, 4) | inferred |
| 70 | 0x780170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a2, 4) | inferred |
| 71 | 0x780170 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1a2, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1a2, 4) | inferred |
| 72 | 0x780174 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 73 | 0x780178 | if ((register, 0x108, 1)) goto (ram, 0x7801c8, 1) |  | (ram, 0x7801c8, 1), (register, 0x108, 1) | inferred |
| 74 | 0x78017c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 75 | 0x78017c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b0, 4) | inferred |
| 76 | 0x78017c | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x1b0, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x1b0, 4) | inferred |
| 77 | 0x780180 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 78 | 0x780184 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 79 | 0x780188 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x37800000, 4) | inferred |
| 80 | 0x78018c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x51a0, 4) | inferred |
| 81 | 0x780190 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 82 | 0x780198 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x64, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x64, 4) | inferred |
| 83 | 0x780198 | if ((unique, 0x2800, 1)) goto (ram, 0x780328, 1) |  | (ram, 0x780328, 1), (unique, 0x2800, 1) | inferred |
| 84 | 0x78019c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x78019c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | inferred |
| 86 | 0x7801a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x7801a0 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | inferred |
| 88 | 0x7801a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 89 | 0x7801a8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 90 | 0x7801ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3e800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3e800000, 4) | inferred |
| 91 | 0x7801b0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x7801b4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x7801bc | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 94 | 0x7801bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x205, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x205, 4) | inferred |
| 95 | 0x7801bc | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x205, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x205, 4) | inferred |
| 96 | 0x7801c0 | (unique, 0x2800, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x7801c0 | if ((unique, 0x2800, 1)) goto (ram, 0x780324, 1) |  | (ram, 0x780324, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x7801c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 99 | 0x7801cc | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x7801d0 | if ((register, 0x100, 1)) goto (ram, 0x7801f8, 1) |  | (ram, 0x7801f8, 1), (register, 0x100, 1) | inferred |
| 101 | 0x7801d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000152, 8) | exact |
| 102 | 0x7801d4 | (unique, 0x10000152, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7801dc | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x100000ba, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x100000ba, 8), (register, 0x4008, 4) | inferred |
| 104 | 0x7801dc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 105 | 0x7801dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x224, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x224, 4) | inferred |
| 106 | 0x7801dc | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x224, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x224, 4) | inferred |
| 107 | 0x7801dc | (unique, 0x100000ba, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x100000ba, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 108 | 0x7801e0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 109 | 0x7801e4 | if ((register, 0x108, 1)) goto (ram, 0x7801f4, 1) |  | (ram, 0x7801f4, 1), (register, 0x108, 1) | inferred |
| 110 | 0x7801e8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 111 | 0x7801e8 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7801e8 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7801e8 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7801e8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028e, 8), (const, 0x32, 8) | inferred |
| 115 | 0x7801ec | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1b0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1b0, 2) | inferred |
| 116 | 0x7801f0 | if ((register, 0x108, 1)) goto (ram, 0x7802a8, 1) |  | (ram, 0x7802a8, 1), (register, 0x108, 1) | inferred |
| 117 | 0x7801f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 118 | 0x7801f8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 119 | 0x7801f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 120 | 0x7801f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 121 | 0x7801f8 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 122 | 0x7801fc | if ((register, 0x100, 1)) goto (ram, 0x780328, 1) |  | (ram, 0x780328, 1), (register, 0x100, 1) | inferred |
| 123 | 0x780200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000016a, 8) | exact |
| 124 | 0x780200 | (unique, 0x1000016a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 125 | 0x780204 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xb2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xb2, 1) | inferred |
| 126 | 0x780208 | if ((register, 0x108, 1)) goto (ram, 0x780328, 1) |  | (ram, 0x780328, 1), (register, 0x108, 1) | inferred |
| 127 | 0x78020c | (unique, 0x59b00, 4) = int_or((register, 0x40a0, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x40a0, 4), (const, 0x2, 4) | inferred |
| 128 | 0x780210 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 129 | 0x780214 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 130 | 0x780214 | (unique, 0x3b500, 8) = phi((unique, 0x1000032e, 8), (unique, 0x10000336, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032e, 8), (unique, 0x10000336, 8) | inferred |
| 131 | 0x780214 | (unique, 0x1000032e, 8) = copy((unique, 0x1000036e, 8)) | (unique, 0x1000032e, 8) | (unique, 0x1000036e, 8) | inferred |
| 132 | 0x780214 | (unique, 0x10000336, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000336, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x780214 | (unique, 0x1000036e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000036e, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x780218 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 135 | 0x780218 | (unique, 0x10000376, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x10000376, 8) | (unique, 0x3b500, 8) | inferred |
| 136 | 0x78021c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x78021c | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 138 | 0x780220 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x780220 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x1d, 8), (const, 0x4, 8) | inferred |
| 140 | 0x78022c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 141 | 0x780234 | (register, 0x5080, 4) = float_div((const, 0x3fc00000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3fc00000, 4), (register, 0x5080, 4) | inferred |
| 142 | 0x78023c | (register, 0x50a0, 4) = float_mult((register, 0x51e0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x51e0, 4), (register, 0x5080, 4) | inferred |
| 143 | 0x780240 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5020, 4) | inferred |
| 144 | 0x780240 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x780244 | (unique, 0x4100, 1) = float_lessequal((register, 0x51c0, 4), (const, 0x3e99999a, 4)) | (unique, 0x4100, 1) | (register, 0x51c0, 4), (const, 0x3e99999a, 4) | inferred |
| 146 | 0x780244 | if ((unique, 0x4100, 1)) goto (ram, 0x780248, 1) |  | (ram, 0x780248, 1), (unique, 0x4100, 1) | inferred |
| 147 | 0x780244 | (unique, 0x1000034e, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000034e, 4) | (register, 0x50a0, 4) | inferred |
| 148 | 0x780244 | (unique, 0x10000352, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000352, 4) | (register, 0x5080, 4) | inferred |
| 149 | 0x780248 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 150 | 0x780248 | (register, 0x5080, 4) = phi((unique, 0x1000034e, 4), (unique, 0x10000352, 4)) | (register, 0x5080, 4) | (unique, 0x1000034e, 4), (unique, 0x10000352, 4) | inferred |
| 151 | 0x78024c | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x780250 | (register, 0x5080, 4) = trunc((register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x780254 | (register, 0x50a0, 4) = trunc((register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4) | inferred |
| 154 | 0x78025c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x1000037e, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000037e, 4) | inferred |
| 155 | 0x78025c | (unique, 0x1000037e, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000037e, 4) | (register, 0x5080, 4) | inferred |
| 156 | 0x780260 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000382, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x10000382, 4) | inferred |
| 157 | 0x780260 | (unique, 0x10000382, 4) = cast((register, 0x50a0, 4)) | (unique, 0x10000382, 4) | (register, 0x50a0, 4) | inferred |
| 158 | 0x780264 | if ((unique, 0x10000090, 1)) goto (ram, 0x780270, 1) |  | (ram, 0x780270, 1), (unique, 0x10000090, 1) | inferred |
| 159 | 0x780264 | (unique, 0x10000090, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x10000090, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 160 | 0x780268 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 161 | 0x78026c | if ((register, 0x100, 1)) goto (ram, 0x780280, 1) |  | (ram, 0x780280, 1), (register, 0x100, 1) | inferred |
| 162 | 0x780270 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 163 | 0x780274 | if ((register, 0x100, 1)) goto (ram, 0x780328, 1) |  | (ram, 0x780328, 1), (register, 0x100, 1) | inferred |
| 164 | 0x78027c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 165 | 0x78027c | if ((unique, 0x2b00, 1)) goto (ram, 0x780328, 1) |  | (ram, 0x780328, 1), (unique, 0x2b00, 1) | inferred |
| 166 | 0x780280 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x780280 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | inferred |
| 168 | 0x780284 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x780284 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | inferred |
| 170 | 0x78028c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 171 | 0x780290 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0xbe99999a, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xbe99999a, 4) | inferred |
| 172 | 0x780294 | (register, 0x5020, 4) = float_div((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x780298 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 174 | 0x7802a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 175 | 0x7802a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7802a4, 1) |  | (ram, 0x7802a4, 1), (unique, 0x177b00, 1) | inferred |
| 176 | 0x7802a0 | (unique, 0x10000342, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000342, 4) | (register, 0x5000, 4) | inferred |
| 177 | 0x7802a0 | (unique, 0x10000346, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x10000346, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 178 | 0x7802a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 179 | 0x7802a8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x7802a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x4b8, 8) | inferred |
| 181 | 0x7802b0 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 182 | 0x7802b0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 183 | 0x7802b0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 184 | 0x7802b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7802c8, 1) |  | (ram, 0x7802c8, 1), (unique, 0x30c00, 1) | inferred |
| 185 | 0x7802b0 | (unique, 0x1000034a, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x1000034a, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 186 | 0x7802b4 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x100000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x100000, 4) | inferred |
| 187 | 0x7802b4 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 188 | 0x7802bc | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 189 | 0x7802c4 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 190 | 0x7802c4 | (unique, 0x1a5600, 8) = ptradd((unique, 0x100000aa, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x100000aa, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 191 | 0x7802c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000386, 8) | exact |
| 192 | 0x7802c4 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0x861338, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0x861338, 8) | inferred |
| 193 | 0x7802c4 | (unique, 0x10000386, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000386, 8) | (unique, 0x1a5600, 8) | inferred |
| 194 | 0x7802c8 | (register, 0x5000, 4) = phi((unique, 0x1000034a, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000034a, 4), (register, 0x5000, 4) | inferred |
| 195 | 0x7802d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 196 | 0x7802d4 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2d, 8), (const, 0x4, 8) | inferred |
| 197 | 0x7802d8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x7802d8 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x29, 8), (const, 0x4, 8) | inferred |
| 199 | 0x7802e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 200 | 0x7802e4 | (unique, 0x176400, 4) = float_mult((ram, 0xe21700, 4), (const, 0xbf333333, 4)) | (unique, 0x176400, 4) | (ram, 0xe21700, 4), (const, 0xbf333333, 4) | inferred |
| 201 | 0x7802e4 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x7802ec | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3ecccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3ecccccd, 4) | inferred |
| 203 | 0x7802ec | if ((unique, 0x177b00, 1)) goto (ram, 0x7802f0, 1) |  | (ram, 0x7802f0, 1), (unique, 0x177b00, 1) | inferred |
| 204 | 0x7802ec | (unique, 0x10000356, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000356, 4) | (register, 0x5020, 4) | inferred |
| 205 | 0x7802ec | (unique, 0x1000035a, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x1000035a, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 206 | 0x7802f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x7802f0 | (register, 0x5020, 4) = phi((unique, 0x10000356, 4), (unique, 0x1000035a, 4)) | (register, 0x5020, 4) | (unique, 0x10000356, 4), (unique, 0x1000035a, 4) | inferred |
| 208 | 0x7802f4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x7802f8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 210 | 0x7802fc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x780300 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x780304 | (unique, 0x1000038e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000038e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 213 | 0x780304 | (unique, 0x1000033e, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000033e, 4) | (register, 0x5000, 4) | inferred |
| 214 | 0x780304 | (register, 0x5000, 4) = cast((unique, 0x1000038e, 4)) | (register, 0x5000, 4) | (unique, 0x1000038e, 4) | inferred |
| 215 | 0x780308 | *((register, 0x40b8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4) | exact |
| 216 | 0x780308 | (register, 0x5000, 4) = phi((unique, 0x1000033e, 4), (unique, 0x10000342, 4), (unique, 0x10000346, 4)) | (register, 0x5000, 4) | (unique, 0x1000033e, 4), (unique, 0x10000342, 4), (unique, 0x100003... | inferred |
| 217 | 0x780308 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x355, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x355, 4) | inferred |
| 218 | 0x780308 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 219 | 0x780308 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x355, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x355, 4) | inferred |
| 220 | 0x780308 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 221 | 0x78030c | branch((ram, 0x780328, 1)) |  | (ram, 0x780328, 1) | inferred |
| 222 | 0x780310 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 223 | 0x780310 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 224 | 0x780310 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 225 | 0x780310 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 226 | 0x780310 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 227 | 0x780314 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 228 | 0x780318 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x23700, 8), (register, 0x40a0, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x40a0, 4) | inferred |
| 229 | 0x780318 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11a, 4) | inferred |
| 230 | 0x780318 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x11a, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x11a, 4) | inferred |
| 231 | 0x78031c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 232 | 0x780320 | if ((register, 0x108, 1)) goto (ram, 0x780168, 1) |  | (ram, 0x780168, 1), (register, 0x108, 1) | inferred |
| 233 | 0x780324 | *((register, 0x40b8, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x3f800000, 4) | exact |
| 234 | 0x780324 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 235 | 0x780324 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 236 | 0x780324 | (ram, 0xe21700, 4) = indirect((ram, 0xe21700, 4), (const, 0x128, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (const, 0x128, 4) | inferred |
| 237 | 0x780324 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4) | inferred |
| 238 | 0x780328 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 239 | 0x780328 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 240 | 0x780328 | (ram, 0xe21700, 4) = phi((ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0xe21700, 4), (ram, 0... | inferred |
| 241 | 0x78032c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x780330 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x4, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4, 8) | inferred |
| 243 | 0x780334 | (unique, 0x100001ba, 8) = ptradd((register, 0x40c0, 8), (const, 0xe, 8), (const, 0x3, 8)) | (unique, 0x100001ba, 8) | (register, 0x40c0, 8), (const, 0xe, 8), (const, 0x3, 8) | inferred |
| 244 | 0x780334 | (unique, 0x1000039a, 8) = (unique, 0x10000392, 8) + (const, 0x2, 8) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x2, 8) | exact |
| 245 | 0x780334 | (unique, 0x10000392, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0x10000392, 8) | (unique, 0x100001ba, 8) | inferred |
| 246 | 0x780334 | (unique, 0x23700, 8) = cast((unique, 0x1000039a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000039a, 8) | inferred |
| 247 | 0x780338 | if ((register, 0x108, 1)) goto (ram, 0x780310, 1) |  | (ram, 0x780310, 1), (register, 0x108, 1) | inferred |
| 248 | 0x780368 | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x780368 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 250 | 0x780368 | (ram, 0xe21700, 4) = copy((ram, 0xe21700, 4)) | (ram, 0xe21700, 4) | (ram, 0xe21700, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x780050\n0x780164"]
    BB1["Block 1\n0x780310\n0x780320"]
    BB2["Block 2\n0x780168\n0x780178"]
    BB3["Block 3\n0x7801c8\n0x7801d0"]
    BB4["Block 4\n0x7801d4\n0x7801e4"]
    BB5["Block 5\n0x7801e8\n0x7801f0"]
    BB6["Block 6\n0x7801f4\n0x7801f4"]
    BB7["Block 7\n0x7801f8\n0x7801fc"]
    BB8["Block 8\n0x780200\n0x780208"]
    BB9["Block 9\n0x78020c\n0x780214"]
    BB10["Block 10\n0x780214\n0x780214"]
    BB11["Block 11\n0x780214\n0x780244"]
    BB12["Block 12\n0x780244\n0x780244"]
    BB13["Block 13\n0x780248\n0x780264"]
    BB14["Block 14\n0x780268\n0x78026c"]
    BB15["Block 15\n0x780270\n0x780274"]
    BB16["Block 16\n0x780278\n0x78027c"]
    BB17["Block 17\n0x780280\n0x7802a0"]
    BB18["Block 18\n0x7802a0\n0x7802a0"]
    BB19["Block 19\n0x7802a8\n0x7802b0"]
    BB20["Block 20\n0x7802b4\n0x7802c4"]
    BB21["Block 21\n0x7802c8\n0x7802ec"]
    BB22["Block 22\n0x7802ec\n0x7802ec"]
    BB23["Block 23\n0x7802f0\n0x780304"]
    BB24["Block 24\n0x780308\n0x78030c"]
    BB25["Block 25\n0x78017c\n0x780198"]
    BB26["Block 26\n0x78019c\n0x7801c0"]
    BB27["Block 27\n0x780324\n0x780324"]
    BB28["Block 28\n0x780328\n0x780338"]
    BB29["Block 29\n0x78033c\n0x780368"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB28
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB1
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x780050 | 0x780164 | 0 | 1 |
| 1 | 0x780310 | 0x780320 | 2 | 2 |
| 2 | 0x780168 | 0x780178 | 1 | 2 |
| 3 | 0x7801c8 | 0x7801d0 | 1 | 2 |
| 4 | 0x7801d4 | 0x7801e4 | 1 | 2 |
| 5 | 0x7801e8 | 0x7801f0 | 1 | 2 |
| 6 | 0x7801f4 | 0x7801f4 | 2 | 1 |
| 7 | 0x7801f8 | 0x7801fc | 2 | 2 |
| 8 | 0x780200 | 0x780208 | 1 | 2 |
| 9 | 0x78020c | 0x780214 | 1 | 2 |
| 10 | 0x780214 | 0x780214 | 1 | 1 |
| 11 | 0x780214 | 0x780244 | 2 | 2 |
| 12 | 0x780244 | 0x780244 | 1 | 1 |
| 13 | 0x780248 | 0x780264 | 2 | 2 |
| 14 | 0x780268 | 0x78026c | 1 | 2 |
| 15 | 0x780270 | 0x780274 | 2 | 2 |
| 16 | 0x780278 | 0x78027c | 1 | 2 |
| 17 | 0x780280 | 0x7802a0 | 2 | 2 |
| 18 | 0x7802a0 | 0x7802a0 | 1 | 1 |
| 19 | 0x7802a8 | 0x7802b0 | 1 | 2 |
| 20 | 0x7802b4 | 0x7802c4 | 1 | 1 |
| 21 | 0x7802c8 | 0x7802ec | 2 | 2 |
| 22 | 0x7802ec | 0x7802ec | 1 | 1 |
| 23 | 0x7802f0 | 0x780304 | 2 | 1 |
| 24 | 0x780308 | 0x78030c | 3 | 1 |
| 25 | 0x78017c | 0x780198 | 1 | 2 |
| 26 | 0x78019c | 0x7801c0 | 1 | 2 |
| 27 | 0x780324 | 0x780324 | 2 | 1 |
| 28 | 0x780328 | 0x780338 | 8 | 2 |
| 29 | 0x78033c | 0x780368 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x780050\n0x780167"]
    BB1["Block 1\n0x780168\n0x78017b"]
    BB2["Block 2\n0x78017c\n0x78019b"]
    BB3["Block 3\n0x78019c\n0x7801c3"]
    BB4["Block 4\n0x7801c4\n0x7801c7"]
    BB5["Block 5\n0x7801c8\n0x7801d3"]
    BB6["Block 6\n0x7801d4\n0x7801e7"]
    BB7["Block 7\n0x7801e8\n0x7801f3"]
    BB8["Block 8\n0x7801f4\n0x7801f7"]
    BB9["Block 9\n0x7801f8\n0x7801ff"]
    BB10["Block 10\n0x780200\n0x78020b"]
    BB11["Block 11\n0x78020c\n0x780267"]
    BB12["Block 12\n0x780268\n0x78026f"]
    BB13["Block 13\n0x780270\n0x780277"]
    BB14["Block 14\n0x780278\n0x78027f"]
    BB15["Block 15\n0x780280\n0x7802a7"]
    BB16["Block 16\n0x7802a8\n0x7802b3"]
    BB17["Block 17\n0x7802b4\n0x7802c7"]
    BB18["Block 18\n0x7802c8\n0x780307"]
    BB19["Block 19\n0x780308\n0x78030f"]
    BB20["Block 20\n0x780310\n0x780323"]
    BB21["Block 21\n0x780324\n0x780327"]
    BB22["Block 22\n0x780328\n0x78033b"]
    BB23["Block 23\n0x78033c\n0x78036b"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB20
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB22
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB22
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB22
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x780050 | 0x780167 | 70 |
| 1 | 0x780168 | 0x78017b | 5 |
| 2 | 0x78017c | 0x78019b | 8 |
| 3 | 0x78019c | 0x7801c3 | 10 |
| 4 | 0x7801c4 | 0x7801c7 | 1 |
| 5 | 0x7801c8 | 0x7801d3 | 3 |
| 6 | 0x7801d4 | 0x7801e7 | 5 |
| 7 | 0x7801e8 | 0x7801f3 | 3 |
| 8 | 0x7801f4 | 0x7801f7 | 1 |
| 9 | 0x7801f8 | 0x7801ff | 2 |
| 10 | 0x780200 | 0x78020b | 3 |
| 11 | 0x78020c | 0x780267 | 23 |
| 12 | 0x780268 | 0x78026f | 2 |
| 13 | 0x780270 | 0x780277 | 2 |
| 14 | 0x780278 | 0x78027f | 2 |
| 15 | 0x780280 | 0x7802a7 | 10 |
| 16 | 0x7802a8 | 0x7802b3 | 3 |
| 17 | 0x7802b4 | 0x7802c7 | 5 |
| 18 | 0x7802c8 | 0x780307 | 16 |
| 19 | 0x780308 | 0x78030f | 2 |
| 20 | 0x780310 | 0x780323 | 5 |
| 21 | 0x780324 | 0x780327 | 1 |
| 22 | 0x780328 | 0x78033b | 5 |
| 23 | 0x78033c | 0x78036b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 5 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 2 | 25 |
| 25 | 26 |
| 1 | 27 |
| 28 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoBurstAndSoftGroundRatios["DoBurstAndSoftGroundRatios"]
    GetWheelStatus_callee["GetWheelStatus"]
    DoBurstAndSoftGroundRatios -->|"call"| GetWheelStatus_callee
    rand_callee["rand"]
    DoBurstAndSoftGroundRatios -->|"call"| rand_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    DoBurstAndSoftGroundRatios -->|"call"| GetAdhesionGroup_callee
    None_callee[""]
    DoBurstAndSoftGroundRatios -->|"call"| None_callee
    GetWheelStatus_callee["GetWheelStatus"]
    DoBurstAndSoftGroundRatios -->|"call"| GetWheelStatus_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x780170` | No | Yes | GetWheelStatus |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x78017c` | No | Yes | rand |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x7801dc` | No | Yes | GetAdhesionGroup |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x780304` | No | No |  |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x780318` | No | Yes | GetWheelStatus |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884b90` | — | — | INDIRECTION | No | Yes |
| `0x903530` | — | — | DATA | No | Yes |
| `0x93bcf8` | — | — | DATA | No | Yes |
| `0x93c670` | — | — | DATA | No | Yes |
| `0x93c8c0` | — | — | DATA | No | Yes |
| `0x93cb10` | — | — | DATA | No | Yes |
| `0x93cd60` | — | — | DATA | No | Yes |
| `0x93cfb0` | — | — | DATA | No | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
