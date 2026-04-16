# Function: `EndFrame`

> **Qualified Name:** `CLoadMonitor::EndFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7400` |
| **Signature** | `void EndFrame(CLoadMonitor * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadMonitor` |
| **Class** | `CLoadMonitor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 224 |
| **Body Range** | `0x5d7400` .. `0x5d777f` |

## Function Metadata

**Comment:**

LoadMonitor.cpp:148
DWARF DIE: 9e9e1d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void EndFrame(CLoadMonitor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7400
 * Qualified namespace: CLoadMonitor
 * Class / struct (namespace): CLoadMonitor
 * Signature: void EndFrame(CLoadMonitor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetCyclesPerMillisecond @ 0x320030 | CTimer
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: uint32 * | uint32
 * TYPE: ulong | ulong
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: CLoadMonitor * | CLoadMonitor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* LoadMonitor.cpp:148
   DWARF DIE: 9e9e1d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void EndFrame(CLoadMonitor * this) */

void __thiscall CLoadMonitor::EndFrame(CLoadMonitor *this)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint32 uVar4;
  uint32 uVar5;
  uint32 *puVar6;
  uint32 uVar7;
  CPlayerPed *pCVar8;
  uint32 uVar9;
  CPlayerPed *pCVar10;
  ulong uVar11;
  uint32 *puVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  
                    /* Unresolved local var: CPlayerPed * ped@[???]
                       Unresolved local var: float movespeed@[???]
                       Unresolved local var: uint32 mstime@[???]
                       Unresolved local var: uint32 delta@[???]
                       Unresolved local var: int t@[???]
                       Unresolved local var: CVector movevec@[???] */
  pCVar8 = FindPlayerPed(-1);
  if (pCVar8 != (CPlayerPed *)0x0) {
    if ((((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) != 0) &&
       (pCVar10 = (CPlayerPed *)(pCVar8->super_CPed).m_pMyVehicle, pCVar10 != (CPlayerPed *)0x0)) {
      pCVar8 = pCVar10;
    }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar14 = (pCVar8->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x * 50.0;
    fVar20 = (pCVar8->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y * 50.0;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar17 = (pCVar8->super_CPed).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z * 50.0;
    this->m_iCyclesThisFrame[3] = (int)SQRT(fVar14 * fVar14 + fVar20 * fVar20 + fVar17 * fVar17);
  }
  uVar1 = this->m_iCyclesThisFrame[0];
  if (this->m_iMaxCycles[0] < uVar1) {
    this->m_iMaxCycles[0] = uVar1;
  }
  uVar2 = this->m_iCyclesThisFrame[1];
  uVar3 = this->m_iMaxCycles[1];
  fVar14 = this->m_fAveragedCyclesThisSecond[0] + (float)uVar1;
  this->m_fAveragedCyclesThisSecond[0] = fVar14;
  if (uVar3 < uVar2) {
    this->m_iMaxCycles[1] = uVar2;
  }
  uVar1 = this->m_iCyclesThisFrame[2];
  uVar3 = this->m_iMaxCycles[2];
  fVar17 = this->m_fAveragedCyclesThisSecond[1] + (float)uVar2;
  this->m_fAveragedCyclesThisSecond[1] = fVar17;
  if (uVar3 < uVar1) {
    this->m_iMaxCycles[2] = uVar1;
  }
  uVar2 = this->m_iCyclesThisFrame[3];
  uVar3 = this->m_iMaxCycles[3];
  fVar20 = this->m_fAveragedCyclesThisSecond[2] + (float)uVar1;
  this->m_fAveragedCyclesThisSecond[2] = fVar20;
  if (uVar3 < uVar2) {
    this->m_iMaxCycles[3] = uVar2;
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  fVar25 = this->m_fAveragedCyclesThisSecond[3] + (float)uVar2;
  this->m_fAveragedCyclesThisSecond[3] = fVar25;
  uVar7 = CTimer::m_snTimeInMilliseconds;
  uVar1 = CTimer::m_snTimeInMilliseconds - this->m_LastTime;
  if (uVar1 < 0x7d1) {
    uVar9 = this->m_NumFramesThisSec;
    if (uVar1 < 1000) {
      this->m_NumFramesThisSec = uVar9 + 1;
      uVar7 = this->m_bForceProcLevel;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float recip@[???]
                       Unresolved local var: float average@[???]
                       Unresolved local var: float val@[???]
                       Unresolved local var: float normalized@[???] */
      this->m_FPS = uVar9;
      this->m_LastTime = uVar7;
      if (uVar9 == 0) {
        uVar9 = 1;
        this->m_NumFramesThisSec = 1;
      }
                    /* Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: int a@[???] */
      uVar7 = this->m_iCyclesHistory[0][6];
      uVar4 = this->m_iCyclesHistory[0][4];
      fVar29 = 1.0 / (float)uVar9;
      uVar16 = *(undefined8 *)(this->m_iCyclesHistory[0] + 2);
      uVar15 = *(undefined8 *)this->m_iCyclesHistory[0];
      this->m_iCyclesHistory[0][6] = this->m_iCyclesHistory[0][5];
      this->m_iCyclesHistory[0][7] = uVar7;
      uVar5 = this->m_iCyclesHistory[1][6];
      this->m_iCyclesHistory[0][5] = uVar4;
      this->m_iCyclesHistory[0][0] = (int)(fVar29 * fVar14);
      uVar7 = this->m_iCyclesHistory[1][0];
      uVar9 = this->m_iCyclesHistory[1][1];
      uVar19 = *(undefined8 *)(this->m_iCyclesHistory[1] + 4);
      uVar18 = *(undefined8 *)(this->m_iCyclesHistory[1] + 2);
      this->m_iCyclesHistory[1][7] = uVar5;
      this->m_iCyclesHistory[1][1] = uVar7;
      this->m_iCyclesHistory[1][2] = uVar9;
      uVar4 = this->m_iCyclesHistory[2][4];
      uVar7 = this->m_iCyclesHistory[2][5];
      uVar9 = this->m_iCyclesHistory[2][6];
      fVar25 = fVar29 * fVar25;
      this->m_iCyclesHistory[1][0] = (int)(fVar29 * fVar17);
      uVar24 = *(undefined8 *)(this->m_iCyclesHistory[2] + 2);
      uVar23 = *(undefined8 *)this->m_iCyclesHistory[2];
      this->m_iCyclesHistory[2][6] = uVar7;
      this->m_iCyclesHistory[2][7] = uVar9;
      uVar7 = this->m_iCyclesHistory[3][6];
      uVar9 = this->m_iCyclesHistory[3][5];
      this->m_iCyclesHistory[2][5] = uVar4;
      uVar4 = this->m_iCyclesHistory[3][4];
      this->m_fAveragedCyclesThisSecond[3] = fVar25;
      this->m_iCyclesHistory[2][0] = (int)(fVar29 * fVar20);
      uVar28 = *(undefined8 *)(this->m_iCyclesHistory[3] + 2);
      uVar27 = *(undefined8 *)this->m_iCyclesHistory[3];
      uVar11 = 0;
      puVar12 = this->m_iCyclesHistory[0] + 7;
      pfVar13 = this->m_fNormalizedPeakRangeValues;
      this->m_NumFramesThisSec = 0;
      this->m_fAveragedCyclesThisSecond[0] = 0.0;
      this->m_fAveragedCyclesThisSecond[1] = 0.0;
      this->m_fAveragedCyclesThisSecond[2] = 0.0;
      this->m_eProcLevel = eProcLevelOk;
      this->m_iCyclesHistory[3][7] = uVar7;
      this->m_iCyclesHistory[3][6] = uVar9;
      this->m_iCyclesHistory[3][5] = uVar4;
      this->m_iCyclesHistory[3][0] = (int)fVar25;
      this->m_fAveragedCyclesThisSecond[3] = 0.0;
      *(undefined8 *)(this->m_iCyclesHistory[0] + 3) = uVar16;
      *(undefined8 *)(this->m_iCyclesHistory[0] + 1) = uVar15;
      *(undefined8 *)(this->m_iCyclesHistory[1] + 5) = uVar19;
      *(undefined8 *)(this->m_iCyclesHistory[1] + 3) = uVar18;
      *(undefined8 *)(this->m_iCyclesHistory[2] + 3) = uVar24;
      *(undefined8 *)(this->m_iCyclesHistory[2] + 1) = uVar23;
      *(undefined8 *)(this->m_iCyclesHistory[3] + 3) = uVar28;
      *(undefined8 *)(this->m_iCyclesHistory[3] + 1) = uVar27;
      do {
        if (this->m_iMaxCycles[uVar11] == 0) {
          fVar14 = 0.0;
        }
        else {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int a@[???] */
          fVar14 = (float)NEON_ucvtf((*(uint32 (*) [8])(puVar12 + -7))[0]);
          fVar17 = (float)NEON_ucvtf(puVar12[-6]);
          fVar29 = (float)NEON_ucvtf(puVar12[-5]);
          fVar26 = (float)NEON_ucvtf(puVar12[-4]);
          fVar20 = (float)NEON_ucvtf(puVar12[-3]);
          fVar21 = (float)NEON_ucvtf(puVar12[-2]);
          fVar22 = (float)NEON_ucvtf(puVar12[-1]);
          fVar25 = (float)NEON_ucvtf(*puVar12);
          fVar14 = (float)NEON_fminnm((fVar14 + fVar17 + fVar29 + fVar26 + fVar20 + fVar21 + fVar22
                                      + fVar25) * 0.125,(float)this->m_iMaxCycles[uVar11]);
        }
        pfVar13[-8] = fVar14;
        if ((uVar11 & 0xfffffffe) != 2) {
          uVar7 = CTimer::GetCyclesPerMillisecond();
          fVar14 = fVar14 / (float)uVar7;
        }
        fVar14 = fVar14 / pfVar13[-4];
        if ((fVar14 <= 0.66666) || (1 < (int)this->m_eProcLevel)) {
          if ((0.33333 < fVar14) && ((int)this->m_eProcLevel < 1)) {
            this->m_eProcLevel = eProcLevelMed;
          }
        }
        else {
          this->m_eProcLevel = eProcLevelHigh;
        }
        *pfVar13 = fVar14;
        puVar6 = this->m_iMaxCycles + uVar11;
        uVar11 = uVar11 + 1;
        fVar14 = (float)NEON_ucvtf(*puVar6);
        pfVar13[-8] = pfVar13[-8] / fVar14;
        pfVar13 = pfVar13 + 1;
        puVar12 = puVar12 + 8;
      } while (uVar11 != 4);
      uVar7 = this->m_bForceProcLevel;
    }
    if (uVar7 != 0) {
      this->m_eProcLevel = this->m_eProcLevelToForce;
    }
  }
  else {
    this->m_LastTime = CTimer::m_snTimeInMilliseconds;
    this->m_NumFramesThisSec = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7428` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x5d7428` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d742c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5d742c` | **CBRANCH** | `` | `(ram, 0x5d7494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5d7430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5d7430` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d7430` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x100000bf, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5d7430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d7434` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000a6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x5d7434` | **CBRANCH** | `` | `(ram, 0x5d7450, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d7434` | **INT_AND** | `(unique, 0x100000a6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x5d7438` | **LOAD** | `(unique, 0x10000ccb, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5d7438` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d7438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cf, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5d7438` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000ccb, 8)` | Type cast without changing bit representation |
| 15 | `0x5d743c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x5d743c` | **CBRANCH** | `` | `(ram, 0x5d7450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5d7440` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d7440` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5d7440` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100006de, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d7444` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5d7444` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5d7444` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(unique, 0x100006ee, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5d7444` | **PTRSUB** | `(unique, 0x10000c6f, 8)` | `(unique, 0x10000b27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d7444` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10000c6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d7448` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5d7448` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d7448` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(unique, 0x100006fe, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d7448` | **PTRSUB** | `(unique, 0x10000c7f, 8)` | `(unique, 0x10000b37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d7448` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x10000c7f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d744c` | **BRANCH** | `` | `(ram, 0x5d745c, 1)` | Unconditional jump to target address |
| 31 | `0x5d744c` | **COPY** | `(unique, 0x10000cc3, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 32 | `0x5d745c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070e, 8)` | Load value from memory address |
| 33 | `0x5d745c` | **MULTIEQUAL** | `(unique, 0x100000a7, 8)` | `(unique, 0x10000cc3, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d745c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5d745c` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5d7468` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 37 | `0x5d746c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 38 | `0x5d7470` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 39 | `0x5d7474` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 40 | `0x5d7478` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x5d747c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 42 | `0x5d7480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 43 | `0x5d7480` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 44 | `0x5d7484` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 45 | `0x5d7484` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 46 | `0x5d7488` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 47 | `0x5d748c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 48 | `0x5d7490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 49 | `0x5d7490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d7490` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5d7490` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5d7494` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x5d7494` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5d7494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d7498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x5d7498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d74a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x5d74a0` | **CBRANCH** | `` | `(ram, 0x5d74a8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x5d74a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 60 | `0x5d74a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d74a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5d74a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x5d74a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5d74a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5d74ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x5d74ac` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5d74ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5d74b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x5d74b0` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5d74b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x5d74b4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x5d74b4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 73 | `0x5d74b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 74 | `0x5d74bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 75 | `0x5d74bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d74bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5d74c4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x5d74c4` | **CBRANCH** | `` | `(ram, 0x5d74cc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5d74c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 80 | `0x5d74c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d74c8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5d74c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5d74cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x5d74cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5d74cc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5d74cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d74d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x5d74d0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5d74d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5d74d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x5d74d4` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d74d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d74d8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x5d74d8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 95 | `0x5d74dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 96 | `0x5d74e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 97 | `0x5d74e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d74e0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5d74e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x5d74e8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 101 | `0x5d74e8` | **CBRANCH** | `` | `(ram, 0x5d74f0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5d74ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 103 | `0x5d74ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d74ec` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5d74ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5d74f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x5d74f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x5d74f0` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5d74f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001cf, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5d74f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x5d74f4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5d74f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001df, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5d74f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x5d74f8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5d74f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d74fc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 117 | `0x5d74fc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 118 | `0x5d7500` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 119 | `0x5d7504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 120 | `0x5d7504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d7504` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5d7504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5d750c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 124 | `0x5d750c` | **CBRANCH** | `` | `(ram, 0x5d7514, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5d7510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 126 | `0x5d7510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d7510` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5d7510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5d7514` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5d7514` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5d7514` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5d7514` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5d7520` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x5d7520` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 135 | `0x5d7524` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 136 | `0x5d7528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 137 | `0x5d7528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d7528` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5d7528` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5d7528` | **COPY** | `(unique, 0x10000cbf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 141 | `0x5d7530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x5d7530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5d7534` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 144 | `0x5d753c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x79a00, 4), (const, 0x7d1, 4)` | Unsigned integer less-than (<) |
| 145 | `0x5d753c` | **CBRANCH** | `` | `(ram, 0x5d7548, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5d7540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 147 | `0x5d7540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x5d7540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d7540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d7540` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5d7540` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5d7544` | **BRANCH** | `` | `(ram, 0x5d7760, 1)` | Unconditional jump to target address |
| 153 | `0x5d7548` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x5d7548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5d7550` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x3e8, 4)` | Unsigned integer less-than (<) |
| 156 | `0x5d7550` | **CBRANCH** | `` | `(ram, 0x5d7568, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 157 | `0x5d7554` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 158 | `0x5d7558` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 159 | `0x5d7558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5d755c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x5d755c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5d7568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 164 | `0x5d7568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d7568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5d756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000cbf, 4)` | Store value to memory address |
| 167 | `0x5d756c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d756c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5d7570` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 170 | `0x5d7570` | **CBRANCH** | `` | `(ram, 0x5d757c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5d7574` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 172 | `0x5d7578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 173 | `0x5d7578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d7578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5d757c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 176 | `0x5d757c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 177 | `0x5d757c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5d757c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5d7584` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 180 | `0x5d7584` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 181 | `0x5d7584` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5d7584` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5d7584` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5d7584` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(unique, 0x10000297, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5d7584` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000796, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x5d7584` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100007a6, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5d7588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x5d7588` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5d7588` | **PTRSUB** | `(unique, 0x100007b6, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5d7588` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007b6, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5d7590` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 192 | `0x5d759c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 193 | `0x5d75a4` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 194 | `0x5d75a8` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8)` | Load value from memory address |
| 195 | `0x5d75a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cdb, 8)` | Load value from memory address |
| 196 | `0x5d75a8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5d75a8` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5d75a8` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5d75a8` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5d75a8` | **PTRADD** | `(unique, 0x10000012, 8)` | `(unique, 0x100007c6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5d75a8` | **CAST** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 202 | `0x5d75a8` | **CAST** | `(unique, 0x10000cdb, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 203 | `0x5d75ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 204 | `0x5d75ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 205 | `0x5d75ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5d75ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d75ac` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5d75ac` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5d75ac` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5d75ac` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5d75ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100007d6, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5d75ac` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100007e6, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x5d75b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x5d75b0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5d75b0` | **PTRADD** | `(unique, 0x100007f6, 8)` | `(unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5d75b0` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(unique, 0x100007f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d75b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007fe, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5d75b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 219 | `0x5d75b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d75b4` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5d75b4` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5d75b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000080e, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5d75b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x4058, 4)` | Store value to memory address |
| 224 | `0x5d75b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d75b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5d75b8` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5d75bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000337, 8)` | Load value from memory address |
| 228 | `0x5d75bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 229 | `0x5d75bc` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5d75bc` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5d75bc` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5d75bc` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5d75bc` | **PTRADD** | `(unique, 0x10000826, 8)` | `(unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5d75bc` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5d75bc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5d75c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 237 | `0x5d75c4` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 238 | `0x5d75c8` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce3, 8)` | Load value from memory address |
| 239 | `0x5d75c8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8)` | Load value from memory address |
| 240 | `0x5d75c8` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5d75c8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5d75c8` | **PTRADD** | `(unique, 0x1000083e, 8)` | `(unique, 0x1000034f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5d75c8` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5d75c8` | **PTRADD** | `(unique, 0x10000856, 8)` | `(unique, 0x1000035f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5d75c8` | **PTRSUB** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000856, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5d75c8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000846, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5d75c8` | **PTRADD** | `(unique, 0x10000022, 8)` | `(unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x5d75c8` | **CAST** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 249 | `0x5d75c8` | **CAST** | `(unique, 0x10000ceb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 250 | `0x5d75cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 251 | `0x5d75cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d75cc` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5d75cc` | **PTRADD** | `(unique, 0x1000086e, 8)` | `(unique, 0x1000036f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5d75cc` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000086e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5d75cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000876, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5d75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 257 | `0x5d75d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 258 | `0x5d75d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d75d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d75d0` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5d75d0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5d75d0` | **PTRADD** | `(unique, 0x10000886, 8)` | `(unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5d75d0` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5d75d0` | **PTRADD** | `(unique, 0x1000089e, 8)` | `(unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5d75d0` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x1000089e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5d75d0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000088e, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5d75d0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x100008a6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5d75d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x5d75d4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5d75d4` | **PTRADD** | `(unique, 0x100008b6, 8)` | `(unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5d75d4` | **PTRSUB** | `(unique, 0x100008be, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5d75d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008be, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x5d75d8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 274 | `0x5d75d8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 275 | `0x5d75d8` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5d75d8` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5d75d8` | **PTRADD** | `(unique, 0x100008ce, 8)` | `(unique, 0x100003af, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5d75d8` | **PTRSUB** | `(unique, 0x100008d6, 8)` | `(unique, 0x100008ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5d75d8` | **PTRADD** | `(unique, 0x100008e6, 8)` | `(unique, 0x100003bf, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x5d75d8` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5d75d8` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100008d6, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5d75d8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x100008ee, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x5d75dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 284 | `0x5d75e0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 285 | `0x5d75e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (register, 0x4050, 4)` | Store value to memory address |
| 286 | `0x5d75e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d75e4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5d75e4` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d75e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003cf, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x5d75e8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 291 | `0x5d75ec` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf3, 8)` | Load value from memory address |
| 292 | `0x5d75ec` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfb, 8)` | Load value from memory address |
| 293 | `0x5d75ec` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5d75ec` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5d75ec` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5d75ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003e7, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x5d75ec` | **PTRADD** | `(unique, 0x1000090e, 8)` | `(unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5d75ec` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x1000090e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5d75ec` | **PTRADD** | `(unique, 0x10000032, 8)` | `(unique, 0x10000916, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5d75ec` | **CAST** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 301 | `0x5d75ec` | **CAST** | `(unique, 0x10000cfb, 8)` | `(unique, 0x100003f7, 8)` | Type cast without changing bit representation |
| 302 | `0x5d75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 303 | `0x5d75f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 304 | `0x5d75f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d75f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d75f0` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5d75f0` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5d75f0` | **PTRADD** | `(unique, 0x10000926, 8)` | `(unique, 0x1000040f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x5d75f0` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(unique, 0x10000926, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x5d75f0` | **PTRADD** | `(unique, 0x1000093e, 8)` | `(unique, 0x1000041f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x5d75f0` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x1000093e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5d75f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000092e, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5d75f0` | **PTRADD** | `(unique, 0x73e00, 8)` | `(unique, 0x10000946, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5d75f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x5d75f4` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5d75f4` | **PTRADD** | `(unique, 0x10000956, 8)` | `(unique, 0x1000042f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5d75f4` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(unique, 0x10000956, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5d75f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000095e, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5d75f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x5d75f8` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5d75f8` | **PTRADD** | `(unique, 0x1000096e, 8)` | `(unique, 0x1000043f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5d75f8` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5d75f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000976, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 324 | `0x5d75fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 325 | `0x5d75fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d75fc` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5d75fc` | **PTRADD** | `(unique, 0x10000986, 8)` | `(unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x5d75fc` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x10000986, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5d75fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000098e, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5d7600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 331 | `0x5d7600` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5d7600` | **PTRADD** | `(unique, 0x1000099e, 8)` | `(unique, 0x1000045f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5d7600` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5d7600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009a6, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5d7604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 336 | `0x5d7604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d7604` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5d7604` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 339 | `0x5d7608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (register, 0x4050, 4)` | Store value to memory address |
| 340 | `0x5d7608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d7608` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5d7608` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5d7608` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x5d760c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 345 | `0x5d7610` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d03, 8)` | Load value from memory address |
| 346 | `0x5d7610` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d0b, 8)` | Load value from memory address |
| 347 | `0x5d7610` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5d7610` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5d7610` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5d7610` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000497, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x5d7610` | **PTRADD** | `(unique, 0x100009ce, 8)` | `(unique, 0x100004af, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5d7610` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5d7610` | **PTRADD** | `(unique, 0x10000042, 8)` | `(unique, 0x100009d6, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x5d7610` | **CAST** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 355 | `0x5d7610` | **CAST** | `(unique, 0x10000d0b, 8)` | `(unique, 0x100004a7, 8)` | Type cast without changing bit representation |
| 356 | `0x5d7614` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 357 | `0x5d7618` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5d7618` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5d7618` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009e6, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x5d7620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5d7630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 362 | `0x5d7630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d7630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5d7634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 365 | `0x5d7634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d7634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5d7638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca7, 8), (const, 0x0, 4)` | Store value to memory address |
| 368 | `0x5d7638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d7638` | **PTRSUB** | `(unique, 0x10000c9f, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5d7638` | **PTRADD** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x5d7638` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5d7638` | **PTRADD** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000caf, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x5d7638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb7, 8), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x5d763c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 375 | `0x5d763c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d763c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5d7640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 378 | `0x5d7640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d7640` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5d7640` | **PTRADD** | `(unique, 0x100009fe, 8)` | `(unique, 0x1000050f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x5d7640` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5d7640` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a06, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5d7644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 384 | `0x5d7644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d7644` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5d7644` | **PTRADD** | `(unique, 0x10000a16, 8)` | `(unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x5d7644` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x10000a16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5d7644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1e, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5d7648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 390 | `0x5d7648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d7648` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5d7648` | **PTRADD** | `(unique, 0x10000a2e, 8)` | `(unique, 0x1000052f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x5d7648` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5d7648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a36, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x5d764c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8), (register, 0x4050, 4)` | Store value to memory address |
| 396 | `0x5d764c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d764c` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5d764c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5d764c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000053f, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x5d7650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x5d7650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d7650` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5d7650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x5d7654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8), (register, 0x5008, 8)` | Store value to memory address |
| 405 | `0x5d7654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d1b, 8), (register, 0x5000, 8)` | Store value to memory address |
| 406 | `0x5d7654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d7654` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d7654` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5d7654` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5d7654` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5d7654` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0x10000577, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5d7654` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a56, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x5d7654` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(unique, 0x10000a66, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5d7654` | **CAST** | `(unique, 0x10000d13, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 415 | `0x5d7654` | **CAST** | `(unique, 0x10000d1b, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 416 | `0x5d7658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d23, 8), (register, 0x5028, 8)` | Store value to memory address |
| 417 | `0x5d7658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d2b, 8), (register, 0x5020, 8)` | Store value to memory address |
| 418 | `0x5d7658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d7658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d7658` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5d7658` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5d7658` | **PTRADD** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000587, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x5d7658` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5d7658` | **PTRADD** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000597, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x5d7658` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a8e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5d7658` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a7e, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5d7658` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(unique, 0x10000a96, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x5d7658` | **CAST** | `(unique, 0x10000d23, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 429 | `0x5d7658` | **CAST** | `(unique, 0x10000d2b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 430 | `0x5d765c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d33, 8), (register, 0x5048, 8)` | Store value to memory address |
| 431 | `0x5d765c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8), (register, 0x5040, 8)` | Store value to memory address |
| 432 | `0x5d765c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d765c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d765c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5d765c` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5d765c` | **PTRADD** | `(unique, 0x10000aa6, 8)` | `(unique, 0x100005a7, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x5d765c` | **PTRSUB** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000aa6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5d765c` | **PTRADD** | `(unique, 0x10000abe, 8)` | `(unique, 0x100005b7, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x5d765c` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(unique, 0x10000abe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5d765c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000aae, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 441 | `0x5d765c` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x10000ac6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x5d765c` | **CAST** | `(unique, 0x10000d33, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 443 | `0x5d765c` | **CAST** | `(unique, 0x10000d3b, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 444 | `0x5d7660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8), (register, 0x5068, 8)` | Store value to memory address |
| 445 | `0x5d7660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8), (register, 0x5060, 8)` | Store value to memory address |
| 446 | `0x5d7660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d7660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d7660` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5d7660` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5d7660` | **PTRADD** | `(unique, 0x10000ad6, 8)` | `(unique, 0x100005c7, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x5d7660` | **PTRSUB** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000ad6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5d7660` | **PTRADD** | `(unique, 0x10000aee, 8)` | `(unique, 0x100005d7, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5d7660` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(unique, 0x10000aee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5d7660` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000ade, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5d7660` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000af6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x5d7660` | **CAST** | `(unique, 0x10000d43, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 457 | `0x5d7660` | **CAST** | `(unique, 0x10000d4b, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 458 | `0x5d7664` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 459 | `0x5d7664` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x5d7664` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5d7664` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x5d7664` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x5d7664` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5d7664` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x5d7668` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 466 | `0x5d7668` | **CBRANCH** | `` | `(ram, 0x5d76c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 467 | `0x5d766c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 468 | `0x5d766c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 469 | `0x5d766c` | **PTRADD** | `(unique, 0x10000d53, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x5d766c` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5d766c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5d766c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d53, 8)` | Type cast without changing bit representation |
| 473 | `0x5d7670` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 474 | `0x5d7670` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 475 | `0x5d7670` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x5d7670` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x5d7674` | **CALLOTHER** | `(unique, 0x10000d5b, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 478 | `0x5d7674` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d5b, 4)` | Type cast without changing bit representation |
| 479 | `0x5d7678` | **CALLOTHER** | `(unique, 0x10000d5f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 480 | `0x5d7678` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000d5f, 4)` | Type cast without changing bit representation |
| 481 | `0x5d767c` | **CALLOTHER** | `(unique, 0x10000d63, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 482 | `0x5d767c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000d63, 4)` | Type cast without changing bit representation |
| 483 | `0x5d7680` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 484 | `0x5d7684` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 485 | `0x5d7688` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 486 | `0x5d7688` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 487 | `0x5d7688` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x5d7688` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x5d768c` | **CALLOTHER** | `(unique, 0x10000d67, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 490 | `0x5d768c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000d67, 4)` | Type cast without changing bit representation |
| 491 | `0x5d7690` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 492 | `0x5d7694` | **CALLOTHER** | `(unique, 0x10000d6b, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 493 | `0x5d7694` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000d6b, 4)` | Type cast without changing bit representation |
| 494 | `0x5d7698` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 495 | `0x5d769c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 496 | `0x5d769c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 497 | `0x5d769c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x5d76a0` | **CALLOTHER** | `(unique, 0x10000d6f, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 499 | `0x5d76a0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000d6f, 4)` | Type cast without changing bit representation |
| 500 | `0x5d76a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 501 | `0x5d76a8` | **CALLOTHER** | `(unique, 0x10000d73, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 502 | `0x5d76a8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000d73, 4)` | Type cast without changing bit representation |
| 503 | `0x5d76ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 504 | `0x5d76b0` | **CALLOTHER** | `(unique, 0x10000d77, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 505 | `0x5d76b0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000d77, 4)` | Type cast without changing bit representation |
| 506 | `0x5d76b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 507 | `0x5d76b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 508 | `0x5d76bc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 509 | `0x5d76bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 510 | `0x5d76c0` | **CALLOTHER** | `(unique, 0x10000d7b, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 511 | `0x5d76c0` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000d7b, 4)` | Type cast without changing bit representation |
| 512 | `0x5d76c4` | **BRANCH** | `` | `(ram, 0x5d76cc, 1)` | Unconditional jump to target address |
| 513 | `0x5d76c8` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 514 | `0x5d76cc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0xfffffffe, 8)` | Bitwise AND |
| 515 | `0x5d76cc` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5d76d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 517 | `0x5d76d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5160, 4)` | Store value to memory address |
| 518 | `0x5d76d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d76d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x5d76d8` | **CBRANCH** | `` | `(ram, 0x5d76e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x5d76dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 522 | `0x5d76dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d76e0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 524 | `0x5d76e0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 525 | `0x5d76e4` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 526 | `0x5d76e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 527 | `0x5d76e8` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5d76e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5d76e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x5d76ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 531 | `0x5d76f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f2aaa3b, 4)` | Floating-point less-than-or-equal |
| 532 | `0x5d76f4` | **CBRANCH** | `` | `(ram, 0x5d770c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x5d76f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 534 | `0x5d76f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5d7700` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x10000d7f, 4)` | Signed integer less-than (<) |
| 536 | `0x5d7700` | **CBRANCH** | `` | `(ram, 0x5d770c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5d7700` | **CAST** | `(unique, 0x10000d7f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 538 | `0x5d7704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 539 | `0x5d7704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d7704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5d7708` | **BRANCH** | `` | `(ram, 0x5d7724, 1)` | Unconditional jump to target address |
| 542 | `0x5d7710` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3eaaaa3b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 543 | `0x5d7710` | **CBRANCH** | `` | `(ram, 0x5d7724, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 544 | `0x5d7714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x5d7714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5d771c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000d83, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 547 | `0x5d771c` | **CBRANCH** | `` | `(ram, 0x5d7724, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 548 | `0x5d771c` | **CAST** | `(unique, 0x10000d83, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 549 | `0x5d7720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 550 | `0x5d7720` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d7720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5d7724` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 553 | `0x5d7724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d7724` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x5d7728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 556 | `0x5d7728` | **PTRSUB** | `(unique, 0x10000677, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5d7728` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000677, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x5d772c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 559 | `0x5d772c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x5d7730` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 561 | `0x5d7734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 562 | `0x5d7738` | **CALLOTHER** | `(unique, 0x10000d87, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 563 | `0x5d7738` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000d87, 4)` | Type cast without changing bit representation |
| 564 | `0x5d773c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 565 | `0x5d7740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 566 | `0x5d7740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5d7740` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x5d7744` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x5d7748` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x5d774c` | **CBRANCH** | `` | `(ram, 0x5d7664, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x5d7750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 572 | `0x5d7750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5d7754` | **INT_NOTEQUAL** | `(unique, 0x100006bf, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 574 | `0x5d7754` | **CBRANCH** | `` | `(ram, 0x5d7760, 1), (unique, 0x100006bf, 1)` | Conditional branch based on boolean condition |
| 575 | `0x5d7754` | **MULTIEQUAL** | `(unique, 0x100006c0, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x5d7754` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5d7758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 578 | `0x5d7758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5d775c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 580 | `0x5d775c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100006c0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5d775c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5d7760` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x100006c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5d777c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 584 | `0x5d777c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar29 | (register, 0x5040, 4) | ? | — | 669 | 2755 | 2086 |
| fVar29 | (register, 0x5080, 4) | ? | — | 444 | 529 | 85 |
| uVar28 | (register, 0x5068, 8) | ? | — | 959 | 962 | 3 |
| uVar27 | (register, 0x5060, 8) | ? | — | 960 | 963 | 3 |
| fVar26 | (register, 0x5060, 4) | ? | — | 687 | 2756 | 2069 |
| fVar25 | (register, 0x5020, 4) | ? | — | 723 | 2760 | 2037 |
| fVar25 | (register, 0x5060, 4) | ? | — | 529 | 563 | 34 |
| fVar25 | (register, 0x5060, 4) | ? | — | 291 | 529 | 238 |
| uVar24 | (register, 0x5048, 8) | ? | — | 953 | 956 | 3 |
| uVar23 | (register, 0x5040, 8) | ? | — | 954 | 957 | 3 |
| fVar22 | (register, 0x5040, 4) | ? | — | 717 | 2759 | 2042 |
| fVar21 | (register, 0x5040, 4) | ? | — | 711 | 2758 | 2047 |
| fVar20 | (register, 0x5020, 4) | ? | — | 693 | 2757 | 2064 |
| fVar20 | (register, 0x5040, 4) | ? | — | 111 | 126 | 15 |
| fVar20 | (register, 0x5040, 4) | ? | — | 255 | 524 | 269 |
| uVar19 | (register, 0x5028, 8) | ? | — | 947 | 950 | 3 |
| uVar18 | (register, 0x5020, 8) | ? | — | 948 | 951 | 3 |
| fVar17 | (register, 0x5020, 4) | ? | — | 121 | 128 | 7 |
| fVar17 | (register, 0x5020, 4) | ? | — | 216 | 494 | 278 |
| fVar17 | (register, 0x5020, 4) | ? | — | 664 | 2754 | 2090 |
| uVar16 | (register, 0x5008, 8) | ? | — | 941 | 944 | 3 |
| uVar15 | (register, 0x5000, 8) | ? | — | 942 | 945 | 3 |
| fVar14 | (register, 0x5000, 4) | ? | — | 106 | 116 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 177 | 456 | 279 |
| fVar14 | (register, 0x5000, 4) | ? | — | 774 | 888 | 114 |
| fVar14 | (register, 0x5000, 4) | ? | — | 664 | 2753 | 2089 |
| fVar14 | (register, 0x5000, 4) | ? | — | 847 | 2764 | 1917 |
| fVar14 | (register, 0x5160, 4) | ? | — | 774 | 2132 | 1358 |
| fVar14 | (register, 0x5160, 4) | ? | — | 753 | 2137 | 1384 |
| fVar14 | (register, 0x5160, 4) | ? | — | 763 | 2132 | 1369 |
| fVar14 | (register, 0x5160, 4) | ? | — | 2137 | 2761 | 624 |
| fVar14 | (register, 0x5160, 4) | ? | — | 1947 | 2137 | 190 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 1373 | 2475 | 1102 |
| pfVar13 | (unique, 0x23700, 8) | ? | — | 1373 | 2530 | 1157 |
| pfVar13 | (register, 0x40b8, 8) | ? | — | 815 | 2530 | 1715 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1368 | 2710 | 1342 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 1368 | 2531 | 1163 |
| puVar12 | (register, 0x40a8, 8) | ? | — | 705 | 2531 | 1826 |
| uVar11 | (unique, 0x23700, 8) | ? | — | 832 | 1365 | 533 |
| uVar11 | (register, 0x40a0, 8) | ? | — | 741 | 2677 | 1936 |
| uVar11 | (register, 0x40a0, 8) | ? | — | 569 | 1365 | 796 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 57 | 2735 | 2678 |
| uVar9 | (unique, 0x48000, 4) | ? | — | 490 | 512 | 22 |
| uVar9 | (unique, 0x48000, 4) | ? | — | 520 | 547 | 27 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 377 | 2043 | 1666 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 552 | 613 | 61 |
| uVar9 | (register, 0x4048, 4) | ? | — | 421 | 2043 | 1622 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2043 | 2044 | 1 |
| pCVar8 | (unique, 0x100000a7, 8) | ? | — | 2183 | 2351 | 168 |
| pCVar8 | (unique, 0x10000cc3, 8) | ? | — | 2183 | 2734 | 551 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 44 | 2345 | 2301 |
| uVar7 | (unique, 0x47c00, 4) | ? | — | 487 | 510 | 23 |
| uVar7 | (unique, 0x47c00, 4) | ? | — | 517 | 545 | 28 |
| uVar7 | (unique, 0x48000, 4) | ? | — | 436 | 478 | 42 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 549 | 611 | 62 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 873 | 2539 | 1666 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 871 | 2539 | 1668 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 402 | 2539 | 2137 |
| uVar7 | (unique, 0x10000cbf, 4) | ? | — | 415 | 2733 | 2318 |
| uVar7 | (register, 0x4000, 4) | ? | — | 756 | 757 | 1 |
| puVar6 | (unique, 0x1a5b00, 8) | ? | — | 818 | 2677 | 1859 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 480 | 506 | 26 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 441 | 483 | 42 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 514 | 555 | 41 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 557 | 615 | 58 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 169 | 194 | 25 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 208 | 233 | 25 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 247 | 272 | 25 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 166 | 210 | 44 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 244 | 285 | 41 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 140 | 171 | 31 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 205 | 249 | 44 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 304 | 390 | 86 |
| this | (register, 0x4000, 8) | ? | — | 2354 | 2730 | 376 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadMonitor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5160, 4) | 0x5d76e8 | FLOAT_DIV@0x5d76ec |
| fVar14 | (register, 0x5160, 4) | 0x5d76cc | STORE@0x5d76d4, FLOAT_DIV@0x5d76e4, MULTIEQUAL@0x5d76e8 |
| pfVar13 | (register, 0x40b8, 8) | 0x5d7664 | PTRADD@0x5d76d4, PTRADD@0x5d76e8, STORE@0x5d7724, PTRADD@0x5d772c, PTRADD@0x5d7740, PTR... |
| puVar12 | (register, 0x40a8, 8) | 0x5d7664 | PTRADD@0x5d766c, PTRADD@0x5d766c, PTRADD@0x5d7670, PTRADD@0x5d7670, PTRADD@0x5d7688, PT... |
| uVar11 | (register, 0x40a0, 8) | 0x5d7664 | PTRADD@0x5d7664, INT_AND@0x5d76cc, PTRADD@0x5d7728, INT_ADD@0x5d7730 |
| uVar9 | (register, 0x4048, 4) | 0x5d757c | INT_ZEXT@0x5d757c |
| pCVar8 | (unique, 0x100000a7, 8) | 0x5d745c | PTRSUB@0x5d7448, PTRSUB@0x5d7444, PTRSUB@0x5d7440 |
| uVar7 | (unique, 0x48f00, 4) | 0x5d7754 | INT_NOTEQUAL@0x5d7754 |

### SSA Def-Use Graph

Nodes: 74 | Edges: 289

## Decompiler AST

Nodes: 1207 | Edges: 1206

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7400 | — |
| block_1 | BlockNode | B1 | 0x5d7430 | — |
| block_2 | BlockNode | B2 | 0x5d7438 | — |
| block_3 | BlockNode | B3 | 0x5d7440 | — |
| block_4 | BlockNode | B4 | 0x5d745c | — |
| block_5 | BlockNode | B5 | 0x5d7494 | — |
| block_6 | BlockNode | B6 | 0x5d74a4 | — |
| block_7 | BlockNode | B7 | 0x5d74a8 | — |
| block_8 | BlockNode | B8 | 0x5d74c8 | — |
| block_9 | BlockNode | B9 | 0x5d74cc | — |
| block_10 | BlockNode | B10 | 0x5d74ec | — |
| block_11 | BlockNode | B11 | 0x5d74f0 | — |
| block_12 | BlockNode | B12 | 0x5d7510 | — |
| block_13 | BlockNode | B13 | 0x5d7514 | — |
| block_14 | BlockNode | B14 | 0x5d7548 | — |
| block_15 | BlockNode | B15 | 0x5d7568 | — |
| block_16 | BlockNode | B16 | 0x5d7574 | — |
| block_17 | BlockNode | B17 | 0x5d757c | — |
| block_18 | BlockNode | B18 | 0x5d7664 | — |
| block_19 | BlockNode | B19 | 0x5d76c8 | — |
| block_20 | BlockNode | B20 | 0x5d766c | — |
| block_21 | BlockNode | B21 | 0x5d76cc | — |
| block_22 | BlockNode | B22 | 0x5d76dc | — |
| block_23 | BlockNode | B23 | 0x5d76e8 | — |
| block_24 | BlockNode | B24 | 0x5d76f8 | — |
| block_25 | BlockNode | B25 | 0x5d770c | — |
| block_26 | BlockNode | B26 | 0x5d7714 | — |
| block_27 | BlockNode | B27 | 0x5d7720 | — |
| block_28 | BlockNode | B28 | 0x5d7704 | — |
| block_29 | BlockNode | B29 | 0x5d7724 | — |
| block_30 | BlockNode | B30 | 0x5d7750 | — |
| block_31 | BlockNode | B31 | 0x5d7554 | — |
| block_32 | BlockNode | B32 | 0x5d7754 | — |
| block_33 | BlockNode | B33 | 0x5d7758 | — |
| block_34 | BlockNode | B34 | 0x5d7540 | — |
| block_35 | BlockNode | B35 | 0x5d7760 | — |
| stmt_0 | StmtNode | call | 0x5d7428 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7428 | 1 |
| expr_3 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d742c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5d742c | 3 |
| expr_7 | ExprNode | None (ram, 0x5d7494, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5d7430 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7430 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7430 | 6 |
| expr_13 | ExprNode | (unique, 0x100006c6, 8) (unique, 0x100000bf, 8), (const, 0x584, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d7430 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006c6, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d7434 | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000a6, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x5d7434 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d7450, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d7434 | 10 |
| expr_21 | ExprNode | (unique, 0x100000a6, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_22 | StmtNode | load | 0x5d7438 | 11 |
| expr_23 | ExprNode | (unique, 0x10000ccb, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d7438 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d7438 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cf, 8), (const, 0x708, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d7438 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (unique, 0x10000ccb, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d743c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x5d743c | 16 |
| expr_33 | ExprNode | None (ram, 0x5d7450, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d7440 | 17 |
| expr_35 | ExprNode | (unique, 0x100000df, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d7440 | 18 |
| expr_37 | ExprNode | (unique, 0x100006de, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d7440 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x100006de, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d7444 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d7444 | 21 |
| expr_43 | ExprNode | (unique, 0x100006ee, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d7444 | 22 |
| expr_45 | ExprNode | (unique, 0x10000b27, 8) (unique, 0x100006ee, 8), (const, 0x68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d7444 | 23 |
| expr_47 | ExprNode | (unique, 0x10000c6f, 8) (unique, 0x10000b27, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d7444 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x10000c6f, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d7448 | 25 |
| expr_51 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000a7, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d7448 | 26 |
| expr_53 | ExprNode | (unique, 0x100006fe, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d7448 | 27 |
| expr_55 | ExprNode | (unique, 0x10000b37, 8) (unique, 0x100006fe, 8), (const, 0x68, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d7448 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x10000b37, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d7448 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 8) (unique, 0x10000c7f, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5d744c | 30 |
| expr_61 | ExprNode | None (ram, 0x5d745c, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d744c | 31 |
| expr_63 | ExprNode | (unique, 0x10000cc3, 8) (register, 0x4050, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5d745c | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000070e, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d745c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x10000cc3, 8), (register, 0x4000, 8), (regi... | — | — |
| stmt_68 | StmtNode | assignment | 0x5d745c | 34 |
| expr_69 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d745c | 35 |
| expr_71 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5d7468 | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5d746c | 37 |
| expr_75 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d7470 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42480000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d7474 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d7478 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d747c | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (const, 0x42480000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d7480 | 42 |
| expr_85 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d7480 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d7484 | 44 |
| expr_89 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d7484 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d7488 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d748c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5d7490 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d7490 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d7490 | 50 |
| expr_101 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d7490 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | load | 0x5d7494 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d7494 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d7494 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_110 | StmtNode | load | 0x5d7498 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d7498 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d74a0 | 57 |
| expr_115 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x5d74a0 | 58 |
| expr_117 | ExprNode | None (ram, 0x5d74a8, 1), (unique, 0x2000, 1) | — | — |
| stmt_118 | StmtNode | store | 0x5d74a4 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d74a4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d74a4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5d74a8 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d74a8 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d74a8 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_130 | StmtNode | load | 0x5d74ac | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d74ac | 66 |
| expr_133 | ExprNode | (unique, 0x10000147, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d74ac | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x5d74b0 | 68 |
| expr_137 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d74b0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d74b0 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d74b4 | 71 |
| expr_143 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d74b4 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d74b8 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | store | 0x5d74bc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d74bc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb7, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d74bc | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d74c4 | 77 |
| expr_155 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5d74c4 | 78 |
| expr_157 | ExprNode | None (ram, 0x5d74cc, 1), (unique, 0x2000, 1) | — | — |
| stmt_158 | StmtNode | store | 0x5d74c8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d74c8 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d74c8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d74c8 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x5d74cc | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d74cc | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d74cc | 85 |
| expr_171 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d74cc | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | load | 0x5d74d0 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d74d0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d74d0 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_180 | StmtNode | load | 0x5d74d4 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d74d4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d74d4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d74d8 | 93 |
| expr_187 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d74d8 | 94 |
| expr_189 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d74dc | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | store | 0x5d74e0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d74e0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d74e0 | 98 |
| expr_197 | ExprNode | (unique, 0x100001af, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d74e0 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d74e8 | 100 |
| expr_201 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5d74e8 | 101 |
| expr_203 | ExprNode | None (ram, 0x5d74f0, 1), (unique, 0x2000, 1) | — | — |
| stmt_204 | StmtNode | store | 0x5d74ec | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d74ec | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d74ec | 104 |
| expr_209 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d74ec | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x5d74f0 | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d74f0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d74f0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d74f0 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cf, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | load | 0x5d74f4 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d74f4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d74f4 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001df, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x5d74f8 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d74f8 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d74f8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d74fc | 116 |
| expr_233 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d74fc | 117 |
| expr_235 | ExprNode | (register, 0x5060, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d7500 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | store | 0x5d7504 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d7504 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x105, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d7504 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d7504 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d750c | 123 |
| expr_247 | ExprNode | (unique, 0x2000, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x5d750c | 124 |
| expr_249 | ExprNode | None (ram, 0x5d7514, 1), (unique, 0x2000, 1) | — | — |
| stmt_250 | StmtNode | store | 0x5d7510 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d7510 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x113, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d7510 | 127 |
| expr_255 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d7510 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x5d7514 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d7514 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d7514 | 131 |
| expr_263 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d7514 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d7520 | 133 |
| expr_267 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d7520 | 134 |
| expr_269 | ExprNode | (register, 0x5080, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d7524 | 135 |
| expr_271 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_272 | StmtNode | store | 0x5d7528 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d7528 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d7528 | 138 |
| expr_277 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d7528 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d7528 | 140 |
| expr_281 | ExprNode | (unique, 0x10000cbf, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | load | 0x5d7530 | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d7530 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d7534 | 143 |
| expr_287 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d753c | 144 |
| expr_289 | ExprNode | (unique, 0x2000, 1) (unique, 0x79a00, 4), (const, 0x7d1, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5d753c | 145 |
| expr_291 | ExprNode | None (ram, 0x5d7548, 1), (unique, 0x2000, 1) | — | — |
| stmt_292 | StmtNode | store | 0x5d7540 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_294 | StmtNode | store | 0x5d7540 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d7540 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x143, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d7540 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d7540 | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d7540 | 151 |
| expr_303 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x5d7544 | 152 |
| expr_305 | ExprNode | None (ram, 0x5d7760, 1) | — | — |
| stmt_306 | StmtNode | load | 0x5d7548 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d7548 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d7550 | 155 |
| expr_311 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (const, 0x3e8, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x5d7550 | 156 |
| expr_313 | ExprNode | None (ram, 0x5d7568, 1), (unique, 0x1d00, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d7554 | 157 |
| expr_315 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | store | 0x5d7558 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d7558 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x190, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d7558 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | load | 0x5d755c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d755c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | store | 0x5d7568 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d7568 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19d, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d7568 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | store | 0x5d756c | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000cbf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d756c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d756c | 168 |
| expr_337 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d7570 | 169 |
| expr_339 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x5d7570 | 170 |
| expr_341 | ExprNode | None (ram, 0x5d757c, 1), (unique, 0x31300, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d7574 | 171 |
| expr_343 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_344 | StmtNode | store | 0x5d7578 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d7578 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d7578 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d757c | 175 |
| expr_351 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4048, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d757c | 176 |
| expr_353 | ExprNode | (register, 0x5080, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d757c | 177 |
| expr_355 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d757c | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_358 | StmtNode | load | 0x5d7584 | 179 |
| expr_359 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5d7584 | 180 |
| expr_361 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d7584 | 181 |
| expr_363 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d7584 | 182 |
| expr_365 | ExprNode | (unique, 0x10000297, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d7584 | 183 |
| expr_367 | ExprNode | (unique, 0x10000796, 8) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d7584 | 184 |
| expr_369 | ExprNode | (unique, 0x100007a6, 8) (unique, 0x10000297, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d7584 | 185 |
| expr_371 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000796, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d7584 | 186 |
| expr_373 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100007a6, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x5d7588 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d7588 | 188 |
| expr_377 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d7588 | 189 |
| expr_379 | ExprNode | (unique, 0x100007b6, 8) (unique, 0x100002a7, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d7588 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007b6, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d7590 | 191 |
| expr_383 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d759c | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d75a4 | 193 |
| expr_387 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | load | 0x5d75a8 | 194 |
| expr_389 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000cd3, 8) | — | — |
| stmt_390 | StmtNode | load | 0x5d75a8 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d75a8 | 196 |
| expr_393 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d75a8 | 197 |
| expr_395 | ExprNode | (unique, 0x100002bf, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d75a8 | 198 |
| expr_397 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d75a8 | 199 |
| expr_399 | ExprNode | (unique, 0x100007c6, 8) (unique, 0x100002c7, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d75a8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000012, 8) (unique, 0x100007c6, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_402 | StmtNode | assignment | 0x5d75a8 | 201 |
| expr_403 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0x10000012, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d75a8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000cdb, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_406 | StmtNode | store | 0x5d75ac | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_408 | StmtNode | store | 0x5d75ac | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d75ac | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1dc, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d75ac | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1de, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d75ac | 207 |
| expr_415 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d75ac | 208 |
| expr_417 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d75ac | 209 |
| expr_419 | ExprNode | (unique, 0x100007d6, 8) (unique, 0x100002d7, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d75ac | 210 |
| expr_421 | ExprNode | (unique, 0x100007e6, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d75ac | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x100007d6, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d75ac | 212 |
| expr_425 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100007e6, 8), (const, 0x7, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | load | 0x5d75b0 | 213 |
| expr_427 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d75b0 | 214 |
| expr_429 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d75b0 | 215 |
| expr_431 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_432 | StmtNode | assignment | 0x5d75b0 | 216 |
| expr_433 | ExprNode | (unique, 0x100007fe, 8) (unique, 0x100007f6, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d75b0 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007fe, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_436 | StmtNode | store | 0x5d75b4 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d75b4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d75b4 | 220 |
| expr_441 | ExprNode | (unique, 0x10000307, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d75b4 | 221 |
| expr_443 | ExprNode | (unique, 0x1000080e, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d75b4 | 222 |
| expr_445 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000080e, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_446 | StmtNode | store | 0x5d75b8 | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x4058, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d75b8 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1e5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d75b8 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d75b8 | 226 |
| expr_453 | ExprNode | (unique, 0x1000031f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | load | 0x5d75bc | 227 |
| expr_455 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000337, 8) | — | — |
| stmt_456 | StmtNode | load | 0x5d75bc | 228 |
| expr_457 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d75bc | 229 |
| expr_459 | ExprNode | (unique, 0x10000327, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d75bc | 230 |
| expr_461 | ExprNode | (unique, 0x10000337, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d75bc | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7428 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 1 | 0x5d7428 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 2 | 0x5d742c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5d742c | if ((unique, 0x31600, 1)) goto (ram, 0x5d7494, 1) |  | (ram, 0x5d7494, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5d7430 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5d7430 | (unique, 0x100000bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5d7430 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x584, 8)) | (unique, 0x100006c6, 8) | (unique, 0x100000bf, 8), (const, 0x584, 8) | inferred |
| 7 | 0x5d7430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c6, 8), (const, 0x1, 8) | inferred |
| 8 | 0x5d7434 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000a6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000a6, 1), (const, 0x0, 1) | inferred |
| 9 | 0x5d7434 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d7450, 1) |  | (ram, 0x5d7450, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x5d7434 | (unique, 0x100000a6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000a6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 11 | 0x5d7438 | (unique, 0x10000ccb, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ccb, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5d7438 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d7438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cf, 8), (const, 0x708, 8) | inferred |
| 14 | 0x5d7438 | (register, 0x4050, 8) = cast((unique, 0x10000ccb, 8)) | (register, 0x4050, 8) | (unique, 0x10000ccb, 8) | inferred |
| 15 | 0x5d743c | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5d743c | if ((unique, 0x31600, 1)) goto (ram, 0x5d7450, 1) |  | (ram, 0x5d7450, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x5d7440 | (unique, 0x100000df, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5d7440 | (unique, 0x100006de, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5d7440 | (register, 0x4040, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x100006de, 8), (const, 0x68, 8) | inferred |
| 20 | 0x5d7444 | (unique, 0x100000ef, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5d7444 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5d7444 | (unique, 0x10000b27, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x68, 8)) | (unique, 0x10000b27, 8) | (unique, 0x100006ee, 8), (const, 0x68, 8) | inferred |
| 23 | 0x5d7444 | (unique, 0x10000c6f, 8) = ptrsub((unique, 0x10000b27, 8), (const, 0x0, 8)) | (unique, 0x10000c6f, 8) | (unique, 0x10000b27, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5d7444 | (register, 0x4048, 8) = ptrsub((unique, 0x10000c6f, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x10000c6f, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5d7448 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000a7, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5d7448 | (unique, 0x100006fe, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100006fe, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d7448 | (unique, 0x10000b37, 8) = ptrsub((unique, 0x100006fe, 8), (const, 0x68, 8)) | (unique, 0x10000b37, 8) | (unique, 0x100006fe, 8), (const, 0x68, 8) | inferred |
| 28 | 0x5d7448 | (unique, 0x10000c7f, 8) = ptrsub((unique, 0x10000b37, 8), (const, 0x0, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x10000b37, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d7448 | (register, 0x4050, 8) = ptrsub((unique, 0x10000c7f, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x10000c7f, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5d744c | branch((ram, 0x5d745c, 1)) |  | (ram, 0x5d745c, 1) | inferred |
| 31 | 0x5d744c | (unique, 0x10000cc3, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000cc3, 8) | (register, 0x4050, 8) | inferred |
| 32 | 0x5d745c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000070e, 8) | exact |
| 33 | 0x5d745c | (unique, 0x100000a7, 8) = phi((unique, 0x10000cc3, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000a7, 8) | (unique, 0x10000cc3, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 34 | 0x5d745c | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5d745c | (unique, 0x1000070e, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d7468 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 37 | 0x5d746c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 38 | 0x5d7470 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 39 | 0x5d7474 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 40 | 0x5d7478 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5d747c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (const, 0x42480000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (const, 0x42480000, 4) | inferred |
| 42 | 0x5d7480 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x5d7480 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 44 | 0x5d7484 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 45 | 0x5d7484 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 46 | 0x5d7488 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 47 | 0x5d748c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 48 | 0x5d7490 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 49 | 0x5d7490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 50 | 0x5d7490 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 51 | 0x5d7490 | (unique, 0xc000, 8) = ptradd((unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000117, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 52 | 0x5d7494 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x5d7494 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 54 | 0x5d7494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 55 | 0x5d7498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x5d7498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 57 | 0x5d74a0 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 58 | 0x5d74a0 | if ((unique, 0x2000, 1)) goto (ram, 0x5d74a8, 1) |  | (ram, 0x5d74a8, 1), (unique, 0x2000, 1) | inferred |
| 59 | 0x5d74a4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 60 | 0x5d74a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 61 | 0x5d74a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 62 | 0x5d74a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x5d74a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 64 | 0x5d74a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 65 | 0x5d74ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x5d74ac | (unique, 0x10000147, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000147, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 67 | 0x5d74ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000147, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5d74b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x5d74b0 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 70 | 0x5d74b0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 71 | 0x5d74b4 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 72 | 0x5d74b4 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 73 | 0x5d74b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x5d74bc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 75 | 0x5d74bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb7, 4) | inferred |
| 76 | 0x5d74bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 77 | 0x5d74c4 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 78 | 0x5d74c4 | if ((unique, 0x2000, 1)) goto (ram, 0x5d74cc, 1) |  | (ram, 0x5d74cc, 1), (unique, 0x2000, 1) | inferred |
| 79 | 0x5d74c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 80 | 0x5d74c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 81 | 0x5d74c8 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 82 | 0x5d74c8 | (unique, 0xc000, 8) = ptradd((unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 83 | 0x5d74cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x5d74cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 85 | 0x5d74cc | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 86 | 0x5d74cc | (unique, 0xc000, 8) = ptradd((unique, 0x1000017f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 87 | 0x5d74d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x5d74d0 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 89 | 0x5d74d0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000018f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 90 | 0x5d74d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x5d74d4 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 92 | 0x5d74d4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000019f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 93 | 0x5d74d8 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x5d74d8 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 95 | 0x5d74dc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x5d74e0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 97 | 0x5d74e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 98 | 0x5d74e0 | (unique, 0x100001af, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001af, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 99 | 0x5d74e0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x5d74e8 | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 101 | 0x5d74e8 | if ((unique, 0x2000, 1)) goto (ram, 0x5d74f0, 1) |  | (ram, 0x5d74f0, 1), (unique, 0x2000, 1) | inferred |
| 102 | 0x5d74ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 103 | 0x5d74ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 104 | 0x5d74ec | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 105 | 0x5d74ec | (unique, 0xc000, 8) = ptradd((unique, 0x100001bf, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 106 | 0x5d74f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x5d74f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x5d74f0 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 109 | 0x5d74f0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001cf, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cf, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 110 | 0x5d74f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x5d74f4 | (unique, 0x100001df, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 112 | 0x5d74f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001df, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001df, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 113 | 0x5d74f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x5d74f8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 115 | 0x5d74f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ef, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5d74fc | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x5d74fc | (register, 0x5060, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5060, 4) | (unique, 0x2b9700, 8) | inferred |
| 118 | 0x5d7500 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x5d7504 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 120 | 0x5d7504 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 121 | 0x5d7504 | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 122 | 0x5d7504 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ff, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 123 | 0x5d750c | (unique, 0x2000, 1) = int_less((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2000, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 124 | 0x5d750c | if ((unique, 0x2000, 1)) goto (ram, 0x5d7514, 1) |  | (ram, 0x5d7514, 1), (unique, 0x2000, 1) | inferred |
| 125 | 0x5d7510 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 126 | 0x5d7510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x113, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x113, 4) | inferred |
| 127 | 0x5d7510 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 128 | 0x5d7510 | (unique, 0xc000, 8) = ptradd((unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 129 | 0x5d7514 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5d7514 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x5d7514 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 132 | 0x5d7514 | (unique, 0xc000, 8) = ptradd((unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5d7520 | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x5d7520 | (register, 0x5080, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5080, 4) | (unique, 0x2b9700, 8) | inferred |
| 135 | 0x5d7524 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 136 | 0x5d7528 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 137 | 0x5d7528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 138 | 0x5d7528 | (unique, 0x1000022f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 139 | 0x5d7528 | (unique, 0xc000, 8) = ptradd((unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 140 | 0x5d7528 | (unique, 0x10000cbf, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000cbf, 4) | (ram, 0xcdc558, 4) | inferred |
| 141 | 0x5d7530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x5d7530 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x5d7534 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 144 | 0x5d753c | (unique, 0x2000, 1) = int_less((unique, 0x79a00, 4), (const, 0x7d1, 4)) | (unique, 0x2000, 1) | (unique, 0x79a00, 4), (const, 0x7d1, 4) | inferred |
| 145 | 0x5d753c | if ((unique, 0x2000, 1)) goto (ram, 0x5d7548, 1) |  | (ram, 0x5d7548, 1), (unique, 0x2000, 1) | inferred |
| 146 | 0x5d7540 | *((unique, 0xef00, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xcdc558, 4) | exact |
| 147 | 0x5d7540 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 148 | 0x5d7540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x143, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x143, 4) | inferred |
| 149 | 0x5d7540 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 150 | 0x5d7540 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 151 | 0x5d7540 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 152 | 0x5d7544 | branch((ram, 0x5d7760, 1)) |  | (ram, 0x5d7760, 1) | inferred |
| 153 | 0x5d7548 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x5d7548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 155 | 0x5d7550 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x3e8, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x3e8, 4) | inferred |
| 156 | 0x5d7550 | if ((unique, 0x1d00, 1)) goto (ram, 0x5d7568, 1) |  | (ram, 0x5d7568, 1), (unique, 0x1d00, 1) | inferred |
| 157 | 0x5d7554 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 158 | 0x5d7558 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 159 | 0x5d7558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x190, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x190, 4) | inferred |
| 160 | 0x5d7558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 161 | 0x5d755c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x5d755c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 163 | 0x5d7568 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 164 | 0x5d7568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19d, 4) | inferred |
| 165 | 0x5d7568 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 166 | 0x5d756c | *((unique, 0xc000, 8)) = (unique, 0x10000cbf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000cbf, 4) | exact |
| 167 | 0x5d756c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 168 | 0x5d756c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 169 | 0x5d7570 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 170 | 0x5d7570 | if ((unique, 0x31300, 1)) goto (ram, 0x5d757c, 1) |  | (ram, 0x5d757c, 1), (unique, 0x31300, 1) | inferred |
| 171 | 0x5d7574 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 172 | 0x5d7578 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 173 | 0x5d7578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a4, 4) | inferred |
| 174 | 0x5d7578 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 175 | 0x5d757c | (unique, 0x2b9700, 8) = int_zext((register, 0x4048, 4)) | (unique, 0x2b9700, 8) | (register, 0x4048, 4) | inferred |
| 176 | 0x5d757c | (register, 0x5080, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5080, 4) | (unique, 0x2b9700, 8) | inferred |
| 177 | 0x5d757c | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | inferred |
| 178 | 0x5d757c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 179 | 0x5d7584 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 180 | 0x5d7584 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 181 | 0x5d7584 | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 182 | 0x5d7584 | (unique, 0x10000297, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000297, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 183 | 0x5d7584 | (unique, 0x10000796, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5d7584 | (unique, 0x100007a6, 8) = ptrsub((unique, 0x10000297, 8), (const, 0x0, 8)) | (unique, 0x100007a6, 8) | (unique, 0x10000297, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5d7584 | (unique, 0xef00, 8) = ptradd((unique, 0x10000796, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000796, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 186 | 0x5d7584 | (unique, 0x47f00, 8) = ptradd((unique, 0x100007a6, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100007a6, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 187 | 0x5d7588 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x5d7588 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 189 | 0x5d7588 | (unique, 0x100007b6, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100007b6, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x5d7588 | (unique, 0xc000, 8) = ptradd((unique, 0x100007b6, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b6, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 191 | 0x5d7590 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 192 | 0x5d759c | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x5d75a4 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 194 | 0x5d75a8 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000cd3, 8) | exact |
| 195 | 0x5d75a8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000cdb, 8) | exact |
| 196 | 0x5d75a8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 197 | 0x5d75a8 | (unique, 0x100002bf, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5d75a8 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 199 | 0x5d75a8 | (unique, 0x100007c6, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x100007c6, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5d75a8 | (unique, 0x10000012, 8) = ptradd((unique, 0x100007c6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000012, 8) | (unique, 0x100007c6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 201 | 0x5d75a8 | (unique, 0x10000cd3, 8) = cast((unique, 0x10000012, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000012, 8) | inferred |
| 202 | 0x5d75a8 | (unique, 0x10000cdb, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0x10000cdb, 8) | (unique, 0x100002bf, 8) | inferred |
| 203 | 0x5d75ac | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 204 | 0x5d75ac | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 205 | 0x5d75ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 206 | 0x5d75ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 207 | 0x5d75ac | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 208 | 0x5d75ac | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 209 | 0x5d75ac | (unique, 0x100007d6, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x100007d6, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5d75ac | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5d75ac | (unique, 0xef00, 8) = ptradd((unique, 0x100007d6, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100007d6, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 212 | 0x5d75ac | (unique, 0x73e00, 8) = ptradd((unique, 0x100007e6, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100007e6, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 213 | 0x5d75b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x5d75b0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 215 | 0x5d75b0 | (unique, 0x100007f6, 8) = ptradd((unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100007f6, 8) | (unique, 0x100002f7, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 216 | 0x5d75b0 | (unique, 0x100007fe, 8) = ptrsub((unique, 0x100007f6, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (unique, 0x100007f6, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5d75b0 | (unique, 0xc000, 8) = ptradd((unique, 0x100007fe, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fe, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 218 | 0x5d75b4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 219 | 0x5d75b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e3, 4) | inferred |
| 220 | 0x5d75b4 | (unique, 0x10000307, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000307, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 221 | 0x5d75b4 | (unique, 0x1000080e, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5d75b4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000080e, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000080e, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 223 | 0x5d75b8 | *((unique, 0x1000031f, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (register, 0x4058, 4) | exact |
| 224 | 0x5d75b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e5, 4) | inferred |
| 225 | 0x5d75b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 226 | 0x5d75b8 | (unique, 0x1000031f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5d75bc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000337, 8) | exact |
| 228 | 0x5d75bc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 229 | 0x5d75bc | (unique, 0x10000327, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 230 | 0x5d75bc | (unique, 0x10000337, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5d75bc | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 232 | 0x5d75bc | (unique, 0xef00, 8) = ptradd((unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x10000327, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 233 | 0x5d75bc | (unique, 0x10000826, 8) = ptradd((unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000826, 8) | (unique, 0x1000033f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 234 | 0x5d75bc | (unique, 0x1000082e, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000826, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5d75bc | (unique, 0x47f00, 8) = ptradd((unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000082e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x5d75c0 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 237 | 0x5d75c4 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 238 | 0x5d75c8 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000ce3, 8) | exact |
| 239 | 0x5d75c8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000ceb, 8) | exact |
| 240 | 0x5d75c8 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 241 | 0x5d75c8 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 242 | 0x5d75c8 | (unique, 0x1000083e, 8) = ptradd((unique, 0x1000034f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000083e, 8) | (unique, 0x1000034f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 243 | 0x5d75c8 | (unique, 0x10000846, 8) = ptrsub((unique, 0x1000083e, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x1000083e, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5d75c8 | (unique, 0x10000856, 8) = ptradd((unique, 0x1000035f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000856, 8) | (unique, 0x1000035f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 245 | 0x5d75c8 | (unique, 0x1000085e, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x0, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000856, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5d75c8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000846, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000846, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 247 | 0x5d75c8 | (unique, 0x10000022, 8) = ptradd((unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000085e, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 248 | 0x5d75c8 | (unique, 0x10000ce3, 8) = cast((unique, 0x10000022, 8)) | (unique, 0x10000ce3, 8) | (unique, 0x10000022, 8) | inferred |
| 249 | 0x5d75c8 | (unique, 0x10000ceb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000ceb, 8) | (unique, 0xcb00, 8) | inferred |
| 250 | 0x5d75cc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 251 | 0x5d75cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 252 | 0x5d75cc | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 253 | 0x5d75cc | (unique, 0x1000086e, 8) = ptradd((unique, 0x1000036f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000086e, 8) | (unique, 0x1000036f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 254 | 0x5d75cc | (unique, 0x10000876, 8) = ptrsub((unique, 0x1000086e, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000086e, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5d75cc | (unique, 0xc000, 8) = ptradd((unique, 0x10000876, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000876, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 256 | 0x5d75d0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 257 | 0x5d75d0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 258 | 0x5d75d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fe, 4) | inferred |
| 259 | 0x5d75d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 260 | 0x5d75d0 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 261 | 0x5d75d0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 262 | 0x5d75d0 | (unique, 0x10000886, 8) = ptradd((unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000886, 8) | (unique, 0x1000037f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 263 | 0x5d75d0 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x10000886, 8), (const, 0x0, 8) | inferred |
| 264 | 0x5d75d0 | (unique, 0x1000089e, 8) = ptradd((unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x1000089e, 8) | (unique, 0x1000038f, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 265 | 0x5d75d0 | (unique, 0x100008a6, 8) = ptrsub((unique, 0x1000089e, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x1000089e, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5d75d0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000088e, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000088e, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x5d75d0 | (unique, 0x73e00, 8) = ptradd((unique, 0x100008a6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100008a6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 268 | 0x5d75d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x5d75d4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 270 | 0x5d75d4 | (unique, 0x100008b6, 8) = ptradd((unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100008b6, 8) | (unique, 0x1000039f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 271 | 0x5d75d4 | (unique, 0x100008be, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100008be, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5d75d4 | (unique, 0xc000, 8) = ptradd((unique, 0x100008be, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008be, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 273 | 0x5d75d8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 274 | 0x5d75d8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 275 | 0x5d75d8 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 276 | 0x5d75d8 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 277 | 0x5d75d8 | (unique, 0x100008ce, 8) = ptradd((unique, 0x100003af, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100008ce, 8) | (unique, 0x100003af, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 278 | 0x5d75d8 | (unique, 0x100008d6, 8) = ptrsub((unique, 0x100008ce, 8), (const, 0x0, 8)) | (unique, 0x100008d6, 8) | (unique, 0x100008ce, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5d75d8 | (unique, 0x100008e6, 8) = ptradd((unique, 0x100003bf, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100008e6, 8) | (unique, 0x100003bf, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 280 | 0x5d75d8 | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100008e6, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100008e6, 8), (const, 0x0, 8) | inferred |
| 281 | 0x5d75d8 | (unique, 0xef00, 8) = ptradd((unique, 0x100008d6, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100008d6, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 282 | 0x5d75d8 | (unique, 0x47f00, 8) = ptradd((unique, 0x100008ee, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100008ee, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 283 | 0x5d75dc | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 284 | 0x5d75e0 | (register, 0x5060, 4) = float_mult((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 285 | 0x5d75e4 | *((unique, 0x100003df, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (register, 0x4050, 4) | exact |
| 286 | 0x5d75e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x217, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x217, 4) | inferred |
| 287 | 0x5d75e4 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 288 | 0x5d75e4 | (unique, 0x100003df, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5d75e4 | (unique, 0xc000, 8) = ptradd((unique, 0x100003cf, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100003cf, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 290 | 0x5d75e8 | (register, 0x4050, 4) = trunc((register, 0x5040, 4)) | (register, 0x4050, 4) | (register, 0x5040, 4) | inferred |
| 291 | 0x5d75ec | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x10000cf3, 8) | exact |
| 292 | 0x5d75ec | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000cfb, 8) | exact |
| 293 | 0x5d75ec | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 294 | 0x5d75ec | (unique, 0x100003f7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 295 | 0x5d75ec | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 296 | 0x5d75ec | (unique, 0xcb00, 8) = ptradd((unique, 0x100003e7, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003e7, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 297 | 0x5d75ec | (unique, 0x1000090e, 8) = ptradd((unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000090e, 8) | (unique, 0x100003ff, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 298 | 0x5d75ec | (unique, 0x10000916, 8) = ptrsub((unique, 0x1000090e, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x1000090e, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5d75ec | (unique, 0x10000032, 8) = ptradd((unique, 0x10000916, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000032, 8) | (unique, 0x10000916, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 300 | 0x5d75ec | (unique, 0x10000cf3, 8) = cast((unique, 0x10000032, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x10000032, 8) | inferred |
| 301 | 0x5d75ec | (unique, 0x10000cfb, 8) = cast((unique, 0x100003f7, 8)) | (unique, 0x10000cfb, 8) | (unique, 0x100003f7, 8) | inferred |
| 302 | 0x5d75f0 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 303 | 0x5d75f0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 304 | 0x5d75f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x221, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x221, 4) | inferred |
| 305 | 0x5d75f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 306 | 0x5d75f0 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 307 | 0x5d75f0 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000041f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 308 | 0x5d75f0 | (unique, 0x10000926, 8) = ptradd((unique, 0x1000040f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000926, 8) | (unique, 0x1000040f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 309 | 0x5d75f0 | (unique, 0x1000092e, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x0, 8)) | (unique, 0x1000092e, 8) | (unique, 0x10000926, 8), (const, 0x0, 8) | inferred |
| 310 | 0x5d75f0 | (unique, 0x1000093e, 8) = ptradd((unique, 0x1000041f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000093e, 8) | (unique, 0x1000041f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 311 | 0x5d75f0 | (unique, 0x10000946, 8) = ptrsub((unique, 0x1000093e, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x1000093e, 8), (const, 0x0, 8) | inferred |
| 312 | 0x5d75f0 | (unique, 0xef00, 8) = ptradd((unique, 0x1000092e, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000092e, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 313 | 0x5d75f0 | (unique, 0x73e00, 8) = ptradd((unique, 0x10000946, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000946, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 314 | 0x5d75f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x5d75f4 | (unique, 0x1000042f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000042f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 316 | 0x5d75f4 | (unique, 0x10000956, 8) = ptradd((unique, 0x1000042f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000956, 8) | (unique, 0x1000042f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 317 | 0x5d75f4 | (unique, 0x1000095e, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x0, 8)) | (unique, 0x1000095e, 8) | (unique, 0x10000956, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5d75f4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000095e, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000095e, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 319 | 0x5d75f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x5d75f8 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000043f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 321 | 0x5d75f8 | (unique, 0x1000096e, 8) = ptradd((unique, 0x1000043f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000096e, 8) | (unique, 0x1000043f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 322 | 0x5d75f8 | (unique, 0x10000976, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x1000096e, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5d75f8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000976, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000976, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 324 | 0x5d75fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 325 | 0x5d75fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22b, 4) | inferred |
| 326 | 0x5d75fc | (unique, 0x1000044f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000044f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 327 | 0x5d75fc | (unique, 0x10000986, 8) = ptradd((unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000986, 8) | (unique, 0x1000044f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 328 | 0x5d75fc | (unique, 0x1000098e, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x0, 8)) | (unique, 0x1000098e, 8) | (unique, 0x10000986, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5d75fc | (unique, 0xc000, 8) = ptradd((unique, 0x1000098e, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098e, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 330 | 0x5d7600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 331 | 0x5d7600 | (unique, 0x1000045f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000045f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 332 | 0x5d7600 | (unique, 0x1000099e, 8) = ptradd((unique, 0x1000045f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000099e, 8) | (unique, 0x1000045f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 333 | 0x5d7600 | (unique, 0x100009a6, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (unique, 0x1000099e, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5d7600 | (unique, 0xc000, 8) = ptradd((unique, 0x100009a6, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a6, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 335 | 0x5d7604 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 336 | 0x5d7604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x230, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x230, 4) | inferred |
| 337 | 0x5d7604 | (unique, 0x1000046f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 338 | 0x5d7604 | (unique, 0xc000, 8) = ptradd((unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046f, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 339 | 0x5d7608 | *((unique, 0x1000048f, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (register, 0x4050, 4) | exact |
| 340 | 0x5d7608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 341 | 0x5d7608 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000047f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 342 | 0x5d7608 | (unique, 0x1000048f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5d7608 | (unique, 0xc000, 8) = ptradd((unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047f, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 344 | 0x5d760c | (register, 0x4050, 4) = trunc((register, 0x5060, 4)) | (register, 0x4050, 4) | (register, 0x5060, 4) | inferred |
| 345 | 0x5d7610 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x10000d03, 8) | exact |
| 346 | 0x5d7610 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000d0b, 8) | exact |
| 347 | 0x5d7610 | (unique, 0x10000497, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000497, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 348 | 0x5d7610 | (unique, 0x100004a7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5d7610 | (unique, 0x100004af, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 350 | 0x5d7610 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000497, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000497, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 351 | 0x5d7610 | (unique, 0x100009ce, 8) = ptradd((unique, 0x100004af, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100009ce, 8) | (unique, 0x100004af, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 352 | 0x5d7610 | (unique, 0x100009d6, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x0, 8)) | (unique, 0x100009d6, 8) | (unique, 0x100009ce, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5d7610 | (unique, 0x10000042, 8) = ptradd((unique, 0x100009d6, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000042, 8) | (unique, 0x100009d6, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 354 | 0x5d7610 | (unique, 0x10000d03, 8) = cast((unique, 0x10000042, 8)) | (unique, 0x10000d03, 8) | (unique, 0x10000042, 8) | inferred |
| 355 | 0x5d7610 | (unique, 0x10000d0b, 8) = cast((unique, 0x100004a7, 8)) | (unique, 0x10000d0b, 8) | (unique, 0x100004a7, 8) | inferred |
| 356 | 0x5d7614 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 357 | 0x5d7618 | (unique, 0x100004bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 358 | 0x5d7618 | (unique, 0x100009e6, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5d7618 | (unique, 0x23700, 8) = ptradd((unique, 0x100009e6, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009e6, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 360 | 0x5d7620 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 361 | 0x5d7630 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 362 | 0x5d7630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 363 | 0x5d7630 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 364 | 0x5d7634 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 365 | 0x5d7634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25b, 4) | inferred |
| 366 | 0x5d7634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 367 | 0x5d7638 | *((unique, 0x10000ca7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ca7, 8), (const, 0x0, 4) | exact |
| 368 | 0x5d7638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 369 | 0x5d7638 | (unique, 0x10000c9f, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000c9f, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 370 | 0x5d7638 | (unique, 0x10000ca7, 8) = ptradd((unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000c9f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 371 | 0x5d7638 | (unique, 0x10000caf, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000caf, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 372 | 0x5d7638 | (unique, 0x10000cb7, 8) = ptradd((unique, 0x10000caf, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000cb7, 8) | (unique, 0x10000caf, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 373 | 0x5d7638 | *((unique, 0x10000cb7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb7, 8), (const, 0x0, 4) | exact |
| 374 | 0x5d763c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 375 | 0x5d763c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 376 | 0x5d763c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 377 | 0x5d7640 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 378 | 0x5d7640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x263, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x263, 4) | inferred |
| 379 | 0x5d7640 | (unique, 0x1000050f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 380 | 0x5d7640 | (unique, 0x100009fe, 8) = ptradd((unique, 0x1000050f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100009fe, 8) | (unique, 0x1000050f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 381 | 0x5d7640 | (unique, 0x10000a06, 8) = ptrsub((unique, 0x100009fe, 8), (const, 0x0, 8)) | (unique, 0x10000a06, 8) | (unique, 0x100009fe, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5d7640 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a06, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a06, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 383 | 0x5d7644 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 384 | 0x5d7644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x265, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x265, 4) | inferred |
| 385 | 0x5d7644 | (unique, 0x1000051f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000051f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 386 | 0x5d7644 | (unique, 0x10000a16, 8) = ptradd((unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a16, 8) | (unique, 0x1000051f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 387 | 0x5d7644 | (unique, 0x10000a1e, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0x0, 8)) | (unique, 0x10000a1e, 8) | (unique, 0x10000a16, 8), (const, 0x0, 8) | inferred |
| 388 | 0x5d7644 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a1e, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1e, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 389 | 0x5d7648 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 390 | 0x5d7648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x267, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x267, 4) | inferred |
| 391 | 0x5d7648 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 392 | 0x5d7648 | (unique, 0x10000a2e, 8) = ptradd((unique, 0x1000052f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x1000052f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 393 | 0x5d7648 | (unique, 0x10000a36, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x0, 8)) | (unique, 0x10000a36, 8) | (unique, 0x10000a2e, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5d7648 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a36, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a36, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 395 | 0x5d764c | *((unique, 0x1000054f, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054f, 8), (register, 0x4050, 4) | exact |
| 396 | 0x5d764c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x269, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x269, 4) | inferred |
| 397 | 0x5d764c | (unique, 0x1000053f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x1000053f, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 398 | 0x5d764c | (unique, 0x1000054f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5d764c | (unique, 0xc000, 8) = ptradd((unique, 0x1000053f, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000053f, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 400 | 0x5d7650 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 401 | 0x5d7650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26c, 4) | inferred |
| 402 | 0x5d7650 | (unique, 0x10000557, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x10000557, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 403 | 0x5d7650 | (unique, 0xc000, 8) = ptradd((unique, 0x10000557, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000557, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 404 | 0x5d7654 | *((unique, 0x10000d13, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d13, 8), (register, 0x5008, 8) | exact |
| 405 | 0x5d7654 | *((unique, 0x10000d1b, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d1b, 8), (register, 0x5000, 8) | exact |
| 406 | 0x5d7654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b0, 4) | inferred |
| 407 | 0x5d7654 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b1, 4) | inferred |
| 408 | 0x5d7654 | (unique, 0x10000567, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000567, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 409 | 0x5d7654 | (unique, 0x10000577, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000577, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 410 | 0x5d7654 | (unique, 0x10000a56, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5d7654 | (unique, 0x10000a66, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x0, 8)) | (unique, 0x10000a66, 8) | (unique, 0x10000577, 8), (const, 0x0, 8) | inferred |
| 412 | 0x5d7654 | (unique, 0xc400, 8) = ptradd((unique, 0x10000a56, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a56, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 413 | 0x5d7654 | (unique, 0x1000001a, 8) = ptradd((unique, 0x10000a66, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000001a, 8) | (unique, 0x10000a66, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 414 | 0x5d7654 | (unique, 0x10000d13, 8) = cast((unique, 0x1000001a, 8)) | (unique, 0x10000d13, 8) | (unique, 0x1000001a, 8) | inferred |
| 415 | 0x5d7654 | (unique, 0x10000d1b, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000d1b, 8) | (unique, 0xc400, 8) | inferred |
| 416 | 0x5d7658 | *((unique, 0x10000d23, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d23, 8), (register, 0x5028, 8) | exact |
| 417 | 0x5d7658 | *((unique, 0x10000d2b, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d2b, 8), (register, 0x5020, 8) | exact |
| 418 | 0x5d7658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b6, 4) | inferred |
| 419 | 0x5d7658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b7, 4) | inferred |
| 420 | 0x5d7658 | (unique, 0x10000587, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000587, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 421 | 0x5d7658 | (unique, 0x10000597, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x10000597, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 422 | 0x5d7658 | (unique, 0x10000a76, 8) = ptradd((unique, 0x10000587, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000a76, 8) | (unique, 0x10000587, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 423 | 0x5d7658 | (unique, 0x10000a7e, 8) = ptrsub((unique, 0x10000a76, 8), (const, 0x0, 8)) | (unique, 0x10000a7e, 8) | (unique, 0x10000a76, 8), (const, 0x0, 8) | inferred |
| 424 | 0x5d7658 | (unique, 0x10000a8e, 8) = ptradd((unique, 0x10000597, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000a8e, 8) | (unique, 0x10000597, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 425 | 0x5d7658 | (unique, 0x10000a96, 8) = ptrsub((unique, 0x10000a8e, 8), (const, 0x0, 8)) | (unique, 0x10000a96, 8) | (unique, 0x10000a8e, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5d7658 | (unique, 0xcb00, 8) = ptradd((unique, 0x10000a7e, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a7e, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 427 | 0x5d7658 | (unique, 0x1000002a, 8) = ptradd((unique, 0x10000a96, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000002a, 8) | (unique, 0x10000a96, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 428 | 0x5d7658 | (unique, 0x10000d23, 8) = cast((unique, 0x1000002a, 8)) | (unique, 0x10000d23, 8) | (unique, 0x1000002a, 8) | inferred |
| 429 | 0x5d7658 | (unique, 0x10000d2b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000d2b, 8) | (unique, 0xcb00, 8) | inferred |
| 430 | 0x5d765c | *((unique, 0x10000d33, 8)) = (register, 0x5048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d33, 8), (register, 0x5048, 8) | exact |
| 431 | 0x5d765c | *((unique, 0x10000d3b, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d3b, 8), (register, 0x5040, 8) | exact |
| 432 | 0x5d765c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bc, 4) | inferred |
| 433 | 0x5d765c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bd, 4) | inferred |
| 434 | 0x5d765c | (unique, 0x100005a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100005a7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 435 | 0x5d765c | (unique, 0x100005b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100005b7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 436 | 0x5d765c | (unique, 0x10000aa6, 8) = ptradd((unique, 0x100005a7, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000aa6, 8) | (unique, 0x100005a7, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 437 | 0x5d765c | (unique, 0x10000aae, 8) = ptrsub((unique, 0x10000aa6, 8), (const, 0x0, 8)) | (unique, 0x10000aae, 8) | (unique, 0x10000aa6, 8), (const, 0x0, 8) | inferred |
| 438 | 0x5d765c | (unique, 0x10000abe, 8) = ptradd((unique, 0x100005b7, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000abe, 8) | (unique, 0x100005b7, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 439 | 0x5d765c | (unique, 0x10000ac6, 8) = ptrsub((unique, 0x10000abe, 8), (const, 0x0, 8)) | (unique, 0x10000ac6, 8) | (unique, 0x10000abe, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5d765c | (unique, 0xc400, 8) = ptradd((unique, 0x10000aae, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x10000aae, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 441 | 0x5d765c | (unique, 0x1000003a, 8) = ptradd((unique, 0x10000ac6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000003a, 8) | (unique, 0x10000ac6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 442 | 0x5d765c | (unique, 0x10000d33, 8) = cast((unique, 0x1000003a, 8)) | (unique, 0x10000d33, 8) | (unique, 0x1000003a, 8) | inferred |
| 443 | 0x5d765c | (unique, 0x10000d3b, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000d3b, 8) | (unique, 0xc400, 8) | inferred |
| 444 | 0x5d7660 | *((unique, 0x10000d43, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d43, 8), (register, 0x5068, 8) | exact |
| 445 | 0x5d7660 | *((unique, 0x10000d4b, 8)) = (register, 0x5060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d4b, 8), (register, 0x5060, 8) | exact |
| 446 | 0x5d7660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c2, 4) | inferred |
| 447 | 0x5d7660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3c3, 4) | inferred |
| 448 | 0x5d7660 | (unique, 0x100005c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100005c7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 449 | 0x5d7660 | (unique, 0x100005d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0x100005d7, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 450 | 0x5d7660 | (unique, 0x10000ad6, 8) = ptradd((unique, 0x100005c7, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000ad6, 8) | (unique, 0x100005c7, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 451 | 0x5d7660 | (unique, 0x10000ade, 8) = ptrsub((unique, 0x10000ad6, 8), (const, 0x0, 8)) | (unique, 0x10000ade, 8) | (unique, 0x10000ad6, 8), (const, 0x0, 8) | inferred |
| 452 | 0x5d7660 | (unique, 0x10000aee, 8) = ptradd((unique, 0x100005d7, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000aee, 8) | (unique, 0x100005d7, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 453 | 0x5d7660 | (unique, 0x10000af6, 8) = ptrsub((unique, 0x10000aee, 8), (const, 0x0, 8)) | (unique, 0x10000af6, 8) | (unique, 0x10000aee, 8), (const, 0x0, 8) | inferred |
| 454 | 0x5d7660 | (unique, 0xc400, 8) = ptradd((unique, 0x10000ade, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc400, 8) | (unique, 0x10000ade, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 455 | 0x5d7660 | (unique, 0x1000004a, 8) = ptradd((unique, 0x10000af6, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000af6, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 456 | 0x5d7660 | (unique, 0x10000d43, 8) = cast((unique, 0x1000004a, 8)) | (unique, 0x10000d43, 8) | (unique, 0x1000004a, 8) | inferred |
| 457 | 0x5d7660 | (unique, 0x10000d4b, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000d4b, 8) | (unique, 0xc400, 8) | inferred |
| 458 | 0x5d7664 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 459 | 0x5d7664 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 460 | 0x5d7664 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 461 | 0x5d7664 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x5d7664 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 463 | 0x5d7664 | (unique, 0x100005ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x100005ef, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 464 | 0x5d7664 | (unique, 0xe300, 8) = ptradd((unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005ef, 8), (register, 0x40a0, 8), (const, 0x4, 8) | inferred |
| 465 | 0x5d7668 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 466 | 0x5d7668 | if ((unique, 0x31500, 1)) goto (ram, 0x5d76c8, 1) |  | (ram, 0x5d76c8, 1), (unique, 0x31500, 1) | inferred |
| 467 | 0x5d766c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000607, 8) | exact |
| 468 | 0x5d766c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 469 | 0x5d766c | (unique, 0x10000d53, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8)) | (unique, 0x10000d53, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff9, 8), (const, 0x4, 8) | inferred |
| 470 | 0x5d766c | (unique, 0x10000607, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000607, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5d766c | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffa, 8), (const, 0x4, 8) | inferred |
| 472 | 0x5d766c | (unique, 0xef00, 8) = cast((unique, 0x10000d53, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d53, 8) | inferred |
| 473 | 0x5d7670 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 474 | 0x5d7670 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 475 | 0x5d7670 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 476 | 0x5d7670 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 477 | 0x5d7674 | (unique, 0x10000d5b, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000d5b, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 478 | 0x5d7674 | (register, 0x5000, 4) = cast((unique, 0x10000d5b, 4)) | (register, 0x5000, 4) | (unique, 0x10000d5b, 4) | inferred |
| 479 | 0x5d7678 | (unique, 0x10000d5f, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000d5f, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 480 | 0x5d7678 | (register, 0x5020, 4) = cast((unique, 0x10000d5f, 4)) | (register, 0x5020, 4) | (unique, 0x10000d5f, 4) | inferred |
| 481 | 0x5d767c | (unique, 0x10000d63, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000d63, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 482 | 0x5d767c | (register, 0x5040, 4) = cast((unique, 0x10000d63, 4)) | (register, 0x5040, 4) | (unique, 0x10000d63, 4) | inferred |
| 483 | 0x5d7680 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 484 | 0x5d7684 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 485 | 0x5d7688 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 486 | 0x5d7688 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 487 | 0x5d7688 | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 488 | 0x5d7688 | (unique, 0x1a2300, 8) = ptradd((register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 489 | 0x5d768c | (unique, 0x10000d67, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x10000d67, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 490 | 0x5d768c | (register, 0x5060, 4) = cast((unique, 0x10000d67, 4)) | (register, 0x5060, 4) | (unique, 0x10000d67, 4) | inferred |
| 491 | 0x5d7690 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 492 | 0x5d7694 | (unique, 0x10000d6b, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000d6b, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 493 | 0x5d7694 | (register, 0x5020, 4) = cast((unique, 0x10000d6b, 4)) | (register, 0x5020, 4) | (unique, 0x10000d6b, 4) | inferred |
| 494 | 0x5d7698 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 495 | 0x5d769c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 496 | 0x5d769c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 497 | 0x5d769c | (unique, 0xef00, 8) = ptradd((register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 498 | 0x5d76a0 | (unique, 0x10000d6f, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000d6f, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 499 | 0x5d76a0 | (register, 0x5040, 4) = cast((unique, 0x10000d6f, 4)) | (register, 0x5040, 4) | (unique, 0x10000d6f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7400\n0x5d742c"]
    BB1["Block 1\n0x5d7430\n0x5d7434"]
    BB2["Block 2\n0x5d7438\n0x5d743c"]
    BB3["Block 3\n0x5d7440\n0x5d744c"]
    BB4["Block 4\n0x5d745c\n0x5d7490"]
    BB5["Block 5\n0x5d7494\n0x5d74a0"]
    BB6["Block 6\n0x5d74a4\n0x5d74a4"]
    BB7["Block 7\n0x5d74a8\n0x5d74c4"]
    BB8["Block 8\n0x5d74c8\n0x5d74c8"]
    BB9["Block 9\n0x5d74cc\n0x5d74e8"]
    BB10["Block 10\n0x5d74ec\n0x5d74ec"]
    BB11["Block 11\n0x5d74f0\n0x5d750c"]
    BB12["Block 12\n0x5d7510\n0x5d7510"]
    BB13["Block 13\n0x5d7514\n0x5d753c"]
    BB14["Block 14\n0x5d7548\n0x5d7550"]
    BB15["Block 15\n0x5d7568\n0x5d7570"]
    BB16["Block 16\n0x5d7574\n0x5d7578"]
    BB17["Block 17\n0x5d757c\n0x5d7660"]
    BB18["Block 18\n0x5d7664\n0x5d7668"]
    BB19["Block 19\n0x5d76c8\n0x5d76c8"]
    BB20["Block 20\n0x5d766c\n0x5d76c4"]
    BB21["Block 21\n0x5d76cc\n0x5d76d8"]
    BB22["Block 22\n0x5d76dc\n0x5d76e4"]
    BB23["Block 23\n0x5d76e8\n0x5d76f4"]
    BB24["Block 24\n0x5d76f8\n0x5d7700"]
    BB25["Block 25\n0x5d770c\n0x5d7710"]
    BB26["Block 26\n0x5d7714\n0x5d771c"]
    BB27["Block 27\n0x5d7720\n0x5d7720"]
    BB28["Block 28\n0x5d7704\n0x5d7708"]
    BB29["Block 29\n0x5d7724\n0x5d774c"]
    BB30["Block 30\n0x5d7750\n0x5d7754"]
    BB31["Block 31\n0x5d7554\n0x5d7560"]
    BB32["Block 32\n0x5d7754\n0x5d7754"]
    BB33["Block 33\n0x5d7758\n0x5d775c"]
    BB34["Block 34\n0x5d7540\n0x5d7544"]
    BB35["Block 35\n0x5d7760\n0x5d777c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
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
    BB13 -->|"branch false"| BB34
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB31
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB18
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7400 | 0x5d742c | 0 | 2 |
| 1 | 0x5d7430 | 0x5d7434 | 1 | 2 |
| 2 | 0x5d7438 | 0x5d743c | 1 | 2 |
| 3 | 0x5d7440 | 0x5d744c | 1 | 1 |
| 4 | 0x5d745c | 0x5d7490 | 3 | 1 |
| 5 | 0x5d7494 | 0x5d74a0 | 2 | 2 |
| 6 | 0x5d74a4 | 0x5d74a4 | 1 | 1 |
| 7 | 0x5d74a8 | 0x5d74c4 | 2 | 2 |
| 8 | 0x5d74c8 | 0x5d74c8 | 1 | 1 |
| 9 | 0x5d74cc | 0x5d74e8 | 2 | 2 |
| 10 | 0x5d74ec | 0x5d74ec | 1 | 1 |
| 11 | 0x5d74f0 | 0x5d750c | 2 | 2 |
| 12 | 0x5d7510 | 0x5d7510 | 1 | 1 |
| 13 | 0x5d7514 | 0x5d753c | 2 | 2 |
| 14 | 0x5d7548 | 0x5d7550 | 1 | 2 |
| 15 | 0x5d7568 | 0x5d7570 | 1 | 2 |
| 16 | 0x5d7574 | 0x5d7578 | 1 | 1 |
| 17 | 0x5d757c | 0x5d7660 | 2 | 1 |
| 18 | 0x5d7664 | 0x5d7668 | 2 | 2 |
| 19 | 0x5d76c8 | 0x5d76c8 | 1 | 1 |
| 20 | 0x5d766c | 0x5d76c4 | 1 | 1 |
| 21 | 0x5d76cc | 0x5d76d8 | 2 | 2 |
| 22 | 0x5d76dc | 0x5d76e4 | 1 | 1 |
| 23 | 0x5d76e8 | 0x5d76f4 | 2 | 2 |
| 24 | 0x5d76f8 | 0x5d7700 | 1 | 2 |
| 25 | 0x5d770c | 0x5d7710 | 2 | 2 |
| 26 | 0x5d7714 | 0x5d771c | 1 | 2 |
| 27 | 0x5d7720 | 0x5d7720 | 1 | 1 |
| 28 | 0x5d7704 | 0x5d7708 | 1 | 1 |
| 29 | 0x5d7724 | 0x5d774c | 4 | 2 |
| 30 | 0x5d7750 | 0x5d7754 | 1 | 1 |
| 31 | 0x5d7554 | 0x5d7560 | 1 | 1 |
| 32 | 0x5d7754 | 0x5d7754 | 2 | 2 |
| 33 | 0x5d7758 | 0x5d775c | 1 | 1 |
| 34 | 0x5d7540 | 0x5d7544 | 1 | 1 |
| 35 | 0x5d7760 | 0x5d777c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7400\n0x5d742f"]
    BB1["Block 1\n0x5d7430\n0x5d7437"]
    BB2["Block 2\n0x5d7438\n0x5d743f"]
    BB3["Block 3\n0x5d7440\n0x5d744f"]
    BB4["Block 4\n0x5d7450\n0x5d745b"]
    BB5["Block 5\n0x5d745c\n0x5d7493"]
    BB6["Block 6\n0x5d7494\n0x5d74a3"]
    BB7["Block 7\n0x5d74a4\n0x5d74a7"]
    BB8["Block 8\n0x5d74a8\n0x5d74c7"]
    BB9["Block 9\n0x5d74c8\n0x5d74cb"]
    BB10["Block 10\n0x5d74cc\n0x5d74eb"]
    BB11["Block 11\n0x5d74ec\n0x5d74ef"]
    BB12["Block 12\n0x5d74f0\n0x5d750f"]
    BB13["Block 13\n0x5d7510\n0x5d7513"]
    BB14["Block 14\n0x5d7514\n0x5d753f"]
    BB15["Block 15\n0x5d7540\n0x5d7547"]
    BB16["Block 16\n0x5d7548\n0x5d7553"]
    BB17["Block 17\n0x5d7554\n0x5d7563"]
    BB18["Block 18\n0x5d7564\n0x5d7567"]
    BB19["Block 19\n0x5d7568\n0x5d7573"]
    BB20["Block 20\n0x5d7574\n0x5d757b"]
    BB21["Block 21\n0x5d757c\n0x5d7663"]
    BB22["Block 22\n0x5d7664\n0x5d766b"]
    BB23["Block 23\n0x5d766c\n0x5d76c7"]
    BB24["Block 24\n0x5d76c8\n0x5d76cb"]
    BB25["Block 25\n0x5d76cc\n0x5d76db"]
    BB26["Block 26\n0x5d76dc\n0x5d76e7"]
    BB27["Block 27\n0x5d76e8\n0x5d76f7"]
    BB28["Block 28\n0x5d76f8\n0x5d7703"]
    BB29["Block 29\n0x5d7704\n0x5d770b"]
    BB30["Block 30\n0x5d770c\n0x5d7713"]
    BB31["Block 31\n0x5d7714\n0x5d771f"]
    BB32["Block 32\n0x5d7720\n0x5d7723"]
    BB33["Block 33\n0x5d7724\n0x5d774f"]
    BB34["Block 34\n0x5d7750\n0x5d7757"]
    BB35["Block 35\n0x5d7758\n0x5d775f"]
    BB36["Block 36\n0x5d7760\n0x5d777f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB36
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB35
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB36
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB22
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7400 | 0x5d742f | 12 |
| 1 | 0x5d7430 | 0x5d7437 | 2 |
| 2 | 0x5d7438 | 0x5d743f | 2 |
| 3 | 0x5d7440 | 0x5d744f | 4 |
| 4 | 0x5d7450 | 0x5d745b | 3 |
| 5 | 0x5d745c | 0x5d7493 | 14 |
| 6 | 0x5d7494 | 0x5d74a3 | 4 |
| 7 | 0x5d74a4 | 0x5d74a7 | 1 |
| 8 | 0x5d74a8 | 0x5d74c7 | 8 |
| 9 | 0x5d74c8 | 0x5d74cb | 1 |
| 10 | 0x5d74cc | 0x5d74eb | 8 |
| 11 | 0x5d74ec | 0x5d74ef | 1 |
| 12 | 0x5d74f0 | 0x5d750f | 8 |
| 13 | 0x5d7510 | 0x5d7513 | 1 |
| 14 | 0x5d7514 | 0x5d753f | 11 |
| 15 | 0x5d7540 | 0x5d7547 | 2 |
| 16 | 0x5d7548 | 0x5d7553 | 3 |
| 17 | 0x5d7554 | 0x5d7563 | 4 |
| 18 | 0x5d7564 | 0x5d7567 | 1 |
| 19 | 0x5d7568 | 0x5d7573 | 3 |
| 20 | 0x5d7574 | 0x5d757b | 2 |
| 21 | 0x5d757c | 0x5d7663 | 58 |
| 22 | 0x5d7664 | 0x5d766b | 2 |
| 23 | 0x5d766c | 0x5d76c7 | 23 |
| 24 | 0x5d76c8 | 0x5d76cb | 1 |
| 25 | 0x5d76cc | 0x5d76db | 4 |
| 26 | 0x5d76dc | 0x5d76e7 | 3 |
| 27 | 0x5d76e8 | 0x5d76f7 | 4 |
| 28 | 0x5d76f8 | 0x5d7703 | 3 |
| 29 | 0x5d7704 | 0x5d770b | 2 |
| 30 | 0x5d770c | 0x5d7713 | 2 |
| 31 | 0x5d7714 | 0x5d771f | 3 |
| 32 | 0x5d7720 | 0x5d7723 | 1 |
| 33 | 0x5d7724 | 0x5d774f | 11 |
| 34 | 0x5d7750 | 0x5d7757 | 2 |
| 35 | 0x5d7758 | 0x5d775f | 2 |
| 36 | 0x5d7760 | 0x5d777f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 24 | 28 |
| 23 | 29 |
| 29 | 30 |
| 14 | 31 |
| 14 | 32 |
| 32 | 33 |
| 13 | 34 |
| 13 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadMonitor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    EndFrame["EndFrame"]
    EndFrame_caller["EndFrame"]
    EndFrame_caller --> EndFrame
    FindPlayerPed_callee["FindPlayerPed"]
    EndFrame -->|"call"| FindPlayerPed_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    EndFrame -->|"call"| GetCyclesPerMillisecond_callee
    None_callee[""]
    EndFrame -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EndFrame` | `CLoadMonitor` | `0x32d4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5d7428` | No | Yes | FindPlayerPed |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d7674` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d7678` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d767c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d768c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d7694` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d76a0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d76a8` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d76b0` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x5d76c0` | No | No |  |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x5d76dc` | No | Yes | GetCyclesPerMillisecond |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x5d7738` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b20` | — | — | DATA | No | Yes |
| `0x32d4ec` | CLoadMonitor::EndFrame | CLoadMonitor | COMPUTED_CALL | Yes | Yes |
| `0x8787d0` | — | — | INDIRECTION | No | Yes |
| `0x8d0078` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CLoadMonitor::EndFrame | CLoadMonitor | WRITE | Yes | Yes |

## Class Context: `CLoadMonitor`

```mermaid
classDiagram
    class CLoadMonitor {
        uint32 m_bInFrame
        uint32 m_bUseLoadMonitor
        uint32 m_bForceProcLevel
        ELoadMonitorDisplay m_DisplayType
        UInt32 m_VarConsoleDisplayType
        EndTimer()
        StartTimer()
        BeginFrame()
        EndFrame()
        CLoadMonitor()
    }
    note "No inheritance relations found"
```

