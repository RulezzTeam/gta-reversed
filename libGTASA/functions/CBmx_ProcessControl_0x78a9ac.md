# Function: `ProcessControl`

> **Qualified Name:** `CBmx::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78a9ac` |
| **Signature** | `void ProcessControl(CBmx * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBmx` |
| **Class** | `CBmx` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 110 |
| **Body Range** | `0x78a9ac` .. `0x78ab63` |

## Function Metadata

**Comment:**

Bmx.cpp:140
DWARF DIE: 1101177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CBmx * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78a9ac
 * Qualified namespace: CBmx
 * Class / struct (namespace): CBmx
 * Signature: void ProcessControl(CBmx * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessControl @ 0x32af60 | CBike
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: CBmx * | CBmx
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Bmx.cpp:140
   DWARF DIE: 1101177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CBmx * this) */

void __thiscall CBmx::ProcessControl(CBmx *this)

{
  float *pfVar1;
  CAnimBlendAssociation *pCVar2;
  CPed *pCVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  CBike::ProcessControl(&this->super_CBike);
  if ((*(byte *)&(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nFlags >> 6 & 1)
      == 0) {
                    /* Begin: inline float GetTimeStepInSeconds(void) */
    fVar4 = fHackedBunnyHopTimer + CTimer::ms_fTimeStep / -50.0;
    fHackedBunnyHopTimer = 0.0;
    if (0.5 <= fVar4 || 0.0 <= fVar4) {
      fHackedBunnyHopTimer = 0.5;
    }
    if (0.0 <= fVar4 && 0.5 > fVar4) {
      fHackedBunnyHopTimer = fVar4;
    }
    if (((byte)(this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_info < 8) &&
       (pCVar3 = (this->super_CBike).super_CVehicle.pDriver, pCVar3 != (CPed *)0x0)) {
                    /* Begin: lexical_block_2
                       Unresolved local var: CAnimBlendAssociation * pAnimSprint@[???] */
      pCVar2 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pCVar3->super_CPhysical).super_CEntity.m_pRwObject,0xd0);
      if ((pCVar2 == (CAnimBlendAssociation *)0x0) ||
         (fVar4 = pCVar2->m_fBlendAmount, fVar4 <= 0.01)) {
                    /* Begin: lexical_block_2_2
                       Unresolved local var: float fPedalLeanMult@[???] */
        pfVar1 = &MTB_PEDAL_LEANMULT;
        if ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex != 0x1fe)
        {
          pfVar1 = &BMX_PEDAL_LEANMULT;
        }
        fVar4 = *pfVar1;
        pCVar2 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)
                            (((this->super_CBike).super_CVehicle.pDriver)->super_CPhysical).
                            super_CEntity.m_pRwObject,0xcf);
        if ((pCVar2 != (CAnimBlendAssociation *)0x0) &&
           (fVar5 = pCVar2->m_fBlendAmount, 0.01 < fVar5)) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
          fVar6 = sinf(BMX_PEDAL_LEANSTART +
                       (pCVar2->m_fCurrentTime * 6.2831855) /
                       pCVar2->m_pAnimBlendHierarchy->m_fTotalTime);
          (this->super_CBike).RideAnimData.m_fLeanAngle =
               (this->super_CBike).RideAnimData.m_fLeanAngle + fVar6 * fVar4 * fVar5;
        }
        fVar5 = this->m_fSprintLeanAngle * 0.95;
      }
      else {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: float fSprintMult@[???] */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
        pfVar1 = &MTB_SPRINT_LEANMULT;
        if ((this->super_CBike).super_CVehicle.super_CPhysical.super_CEntity.m_nModelIndex != 0x1fe)
        {
          pfVar1 = &BMX_SPRINT_LEANMULT;
        }
        fVar6 = *pfVar1;
        fVar5 = sinf(BMX_SPRINT_LEANSTART +
                     (pCVar2->m_fCurrentTime * 6.2831855) /
                     pCVar2->m_pAnimBlendHierarchy->m_fTotalTime);
        fVar5 = fVar4 * fVar6 * fVar5;
      }
      this->m_fSprintLeanAngle = fVar5;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78a9c0` | **CALL** | `` | `(ram, 0x32af60, 8), (unique, 0x100002f7, 8)` | Direct function call |
| 1 | `0x78a9c0` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x78a9c0` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x78a9c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x78a9c0` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x78a9c0` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x78a9c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002ff, 8)` | Load value from memory address |
| 7 | `0x78a9c4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78a9c4` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78a9c4` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x78a9c4` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78a9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78a9c4` | **CAST** | `(unique, 0x100002ff, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 13 | `0x78a9c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000050, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x78a9c8` | **CBRANCH** | `` | `(ram, 0x78ab54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x78a9c8` | **INT_RIGHT** | `(unique, 0x1000004f, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x78a9c8` | **INT_AND** | `(unique, 0x10000050, 1)` | `(unique, 0x1000004f, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x78a9e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 18 | `0x78a9f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xda26d8, 4), (register, 0x5000, 4)` | Floating-point addition |
| 19 | `0x78a9f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x78aa00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 21 | `0x78aa14` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x78aa14` | **CBRANCH** | `` | `(ram, 0x78aa18, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 23 | `0x78aa14` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 24 | `0x78aa14` | **BOOL_OR** | `(unique, 0x1000005c, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | Boolean OR |
| 25 | `0x78aa18` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x78aa1c` | **CBRANCH** | `` | `(ram, 0x78aa20, 1), (unique, 0x1000005f, 1)` | Conditional branch based on boolean condition |
| 27 | `0x78aa1c` | **BOOL_AND** | `(unique, 0x1000005f, 1)` | `(register, 0x100, 1), (unique, 0x10000061, 1)` | Boolean AND |
| 28 | `0x78aa1c` | **BOOL_NEGATE** | `(unique, 0x10000061, 1)` | `(register, 0x100, 1)` | Boolean NOT (logical negation) |
| 29 | `0x78aa1c` | **COPY** | `(unique, 0x100002ef, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 30 | `0x78aa1c` | **COPY** | `(unique, 0x100002f3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 31 | `0x78aa20` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x78aa24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x78aa24` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x78aa24` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x78aa24` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x78aa24` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(unique, 0x1000020f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78aa24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x78aa2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000307, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 39 | `0x78aa2c` | **CBRANCH** | `` | `(ram, 0x78ab54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x78aa2c` | **CAST** | `(unique, 0x10000307, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x78aa30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x78aa30` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78aa30` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x78aa30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017c, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x78aa34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x78aa34` | **CBRANCH** | `` | `(ram, 0x78ab54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x78aa38` | **LOAD** | `(unique, 0x10000308, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x78aa38` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78aa38` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x78aa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78aa38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000308, 8)` | Type cast without changing bit representation |
| 52 | `0x78aa40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xd0, 4)` | Direct function call |
| 53 | `0x78aa40` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(register, 0x5000, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78aa40` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78aa40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78aa40` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78aa44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 58 | `0x78aa44` | **CBRANCH** | `` | `(ram, 0x78aab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x78aa4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x78aa4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x78aa58` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| 62 | `0x78aa58` | **CBRANCH** | `` | `(ram, 0x78aab8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x78aa60` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98cf60, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78aa64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x78aa64` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78aa64` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78aa64` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78aa64` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x1000022f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78aa64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000028f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78aa74` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x78aa74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78aa78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x78aa78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78aa7c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98cf68, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x78aa80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1fe, 2)` | Integer inequality comparison (!=) |
| 76 | `0x78aa8c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x78aa8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78aa90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x78aa90` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002cf, 8), (unique, 0x100002d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x78aa90` | **COPY** | `(unique, 0x100002cf, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 81 | `0x78aa90` | **COPY** | `(unique, 0x100002d7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 82 | `0x78aa94` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 83 | `0x78aa9c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 84 | `0x78aaa0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point division |
| 85 | `0x78aaa4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 86 | `0x78aaa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98cf5c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 87 | `0x78aaac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 88 | `0x78aaac` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x78aaac` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x78aaac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x78aaac` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x78aab0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x78aab4` | **BRANCH** | `` | `(ram, 0x78ab50, 1)` | Unconditional jump to target address |
| 94 | `0x78aab8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x78aab8` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78aab8` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78aab8` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(unique, 0x100001ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78aab8` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(unique, 0x1000023f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x78aab8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000029f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78aac4` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98cf64, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x78aac8` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x98cf6c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78aacc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x78aacc` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x78aacc` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x78aacc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78aad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1fe, 2)` | Integer inequality comparison (!=) |
| 107 | `0x78aad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x78aad8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002df, 8), (unique, 0x100002e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x78aad8` | **COPY** | `(unique, 0x100002df, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 110 | `0x78aad8` | **COPY** | `(unique, 0x100002e7, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 111 | `0x78aadc` | **LOAD** | `(unique, 0x10000310, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x78aadc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78aadc` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x78aadc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78aadc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000310, 8)` | Type cast without changing bit representation |
| 116 | `0x78aae0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 117 | `0x78aae4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf, 4)` | Direct function call |
| 118 | `0x78aae4` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x78aae4` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x78aae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78aae4` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x78aae8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 123 | `0x78aae8` | **CBRANCH** | `` | `(ram, 0x78ab40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 124 | `0x78aaf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x78aaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x78aafc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 127 | `0x78aafc` | **CBRANCH** | `` | `(ram, 0x78ab40, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x78ab08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x78ab08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x78ab10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x78ab10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x78ab18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x78ab18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x78ab20` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x78ab24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 136 | `0x78ab28` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 137 | `0x78ab2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xda26d4, 4), (register, 0x5000, 4)` | Floating-point addition |
| 138 | `0x78ab30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 139 | `0x78ab30` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x78ab30` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x78ab30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x78ab30` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x78ab34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x78ab34` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78ab34` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000012c, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x78ab34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x78ab38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 148 | `0x78ab38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x78ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x78ab3c` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x78ab3c` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78ab3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x78ab3c` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x78ab3c` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78ab3c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000013c, 8), (const, 0x830, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78ab3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x78ab40` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x78ab40` | **MULTIEQUAL** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x78ab40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x78ab40` | **MULTIEQUAL** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x78ab44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x78ab44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x78ab4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 164 | `0x78ab50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 165 | `0x78ab50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x78ab50` | **INDIRECT** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x78ab50` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (ram, 0xda26d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x78ab50` | **INDIRECT** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x78ab50` | **MULTIEQUAL** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x78ab50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x78ab50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x78ab50` | **INDIRECT** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x78ab50` | **MULTIEQUAL** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (ram, 0xda26d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x78ab50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78ab54` | **MULTIEQUAL** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4), (register, 0x5000, 4), (register, 0x5000, 4), (ra...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x78ab54` | **MULTIEQUAL** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x78ab54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x78ab54` | **MULTIEQUAL** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x78ab60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 180 | `0x78ab60` | **COPY** | `(ram, 0xda26d8, 4)` | `(ram, 0xda26d8, 4)` | Direct copy/assignment of a value |
| 181 | `0x78ab60` | **COPY** | `(ram, 0x98cf5c, 4)` | `(ram, 0x98cf5c, 4)` | Direct copy/assignment of a value |
| 182 | `0x78ab60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 183 | `0x78ab60` | **COPY** | `(ram, 0xda26d4, 4)` | `(ram, 0xda26d4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| BOOL_OR | Boolean OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5000, 4) | ? | — | 61 | 1210 | 1149 |
| fVar4 | (register, 0x5000, 4) | ? | — | 179 | 274 | 95 |
| fVar4 | (register, 0x5100, 4) | ? | — | 339 | 406 | 67 |
| fVar5 | (register, 0x5000, 4) | ? | — | 350 | 406 | 56 |
| fVar5 | (register, 0x5000, 4) | ? | — | 293 | 690 | 397 |
| fVar5 | (register, 0x5000, 4) | ? | — | 286 | 690 | 404 |
| fVar5 | (register, 0x5000, 4) | ? | — | 451 | 690 | 239 |
| fVar5 | (register, 0x5000, 4) | ? | — | 285 | 286 | 1 |
| fVar6 | (register, 0x5000, 4) | ? | — | 427 | 434 | 7 |
| fVar6 | (register, 0x5080, 4) | ? | — | 253 | 274 | 21 |
| this | (register, 0x4000, 8) | ? | — | 1126 | 1211 | 85 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 339 | 514 | 175 |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 253 | 512 | 259 |
| pfVar1 | (unique, 0x100002cf, 8) | ? | — | 512 | 1205 | 693 |
| pfVar1 | (unique, 0x100002d7, 8) | ? | — | 512 | 1206 | 694 |
| pfVar1 | (unique, 0x100002df, 8) | ? | — | 514 | 1207 | 693 |
| pfVar1 | (unique, 0x100002e7, 8) | ? | — | 514 | 1208 | 694 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 174 | 1138 | 964 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 345 | 1148 | 803 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 167 | 1132 | 965 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBmx * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar5 | (register, 0x5000, 4) | 0x78ab50 | STORE@0x78ab50 |
| pfVar1 | (unique, 0x3b500, 8) | 0x78aad8 | LOAD@0x78aae0 |
| pfVar1 | (unique, 0x3b500, 8) | 0x78aa90 | LOAD@0x78aa94 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 60

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78a9ac | — |
| block_1 | BlockNode | B1 | 0x78a9cc | — |
| block_2 | BlockNode | B2 | 0x78aa14 | — |
| block_3 | BlockNode | B3 | 0x78aa18 | — |
| block_4 | BlockNode | B4 | 0x78aa1c | — |
| block_5 | BlockNode | B5 | 0x78aa20 | — |
| block_6 | BlockNode | B6 | 0x78aa30 | — |
| block_7 | BlockNode | B7 | 0x78aa38 | — |
| block_8 | BlockNode | B8 | 0x78aa48 | — |
| block_9 | BlockNode | B9 | 0x78aab8 | — |
| block_10 | BlockNode | B10 | 0x78aad8 | — |
| block_11 | BlockNode | B11 | 0x78aad8 | — |
| block_12 | BlockNode | B12 | 0x78aaec | — |
| block_13 | BlockNode | B13 | 0x78ab00 | — |
| block_14 | BlockNode | B14 | 0x78ab40 | — |
| block_15 | BlockNode | B15 | 0x78aa5c | — |
| block_16 | BlockNode | B16 | 0x78aa90 | — |
| block_17 | BlockNode | B17 | 0x78aa90 | — |
| block_18 | BlockNode | B18 | 0x78ab50 | — |
| block_19 | BlockNode | B19 | 0x78ab54 | — |
| stmt_0 | StmtNode | call | 0x78a9c0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32af60, 8), (unique, 0x100002f7, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78a9c0 | 1 |
| expr_3 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x13, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x78a9c0 | 2 |
| expr_5 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x13, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78a9c0 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78a9c0 | 4 |
| expr_9 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x13, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78a9c0 | 5 |
| expr_11 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | load | 0x78a9c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002ff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78a9c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78a9c4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78a9c4 | 9 |
| expr_19 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78a9c4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78a9c4 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026f, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78a9c4 | 12 |
| expr_25 | ExprNode | (unique, 0x100002ff, 8) (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78a9c8 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000050, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x78a9c8 | 14 |
| expr_29 | ExprNode | None (ram, 0x78ab54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x78a9c8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000004f, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78a9c8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 1) (unique, 0x1000004f, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x78a9e8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78a9f0 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (ram, 0xda26d8, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x78a9f4 | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x78aa00 | 20 |
| expr_41 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x78aa14 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x78aa14 | 22 |
| expr_45 | ExprNode | None (ram, 0x78aa18, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x78aa14 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (const, 0x3f000000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78aa14 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005c, 1) (register, 0x100, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x78aa18 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x78aa1c | 26 |
| expr_53 | ExprNode | None (ram, 0x78aa20, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x78aa1c | 27 |
| expr_55 | ExprNode | (unique, 0x1000005f, 1) (register, 0x100, 1), (unique, 0x10000061, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x78aa1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 1) (register, 0x100, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x78aa1c | 29 |
| expr_59 | ExprNode | (unique, 0x100002ef, 4) (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78aa1c | 30 |
| expr_61 | ExprNode | (unique, 0x100002f3, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x78aa20 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (unique, 0x100002ef, 4), (unique, 0x100002f3, 4) | — | — |
| stmt_64 | StmtNode | load | 0x78aa24 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x78aa24 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x78aa24 | 34 |
| expr_69 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x78aa24 | 35 |
| expr_71 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78aa24 | 36 |
| expr_73 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x1000020f, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78aa24 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000027f, 8), (const, 0x5a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x78aa2c | 38 |
| expr_77 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000307, 1), (const, 0x8, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x78aa2c | 39 |
| expr_79 | ExprNode | None (ram, 0x78ab54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x78aa2c | 40 |
| expr_81 | ExprNode | (unique, 0x10000307, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | load | 0x78aa30 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78aa30 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78aa30 | 43 |
| expr_87 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x78aa30 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017c, 8), (const, 0x5a0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78aa34 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x78aa34 | 46 |
| expr_93 | ExprNode | None (ram, 0x78ab54, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x78aa38 | 47 |
| expr_95 | ExprNode | (unique, 0x10000308, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78aa38 | 48 |
| expr_97 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78aa38 | 49 |
| expr_99 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78aa38 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8), (const, 0x20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78aa38 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x10000308, 8) | — | — |
| stmt_104 | StmtNode | call | 0x78aa40 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xd0... | — | — |
| stmt_106 | StmtNode | assignment | 0x78aa40 | 53 |
| expr_107 | ExprNode | (ram, 0xda26d8, 4) (register, 0x5000, 4), (const, 0xae, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78aa40 | 54 |
| expr_109 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0xae, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78aa40 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xae, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78aa40 | 56 |
| expr_113 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0xae, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78aa44 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x78aa44 | 58 |
| expr_117 | ExprNode | None (ram, 0x78aab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x78aa4c | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78aa4c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78aa58 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x78aa58 | 62 |
| expr_125 | ExprNode | None (ram, 0x78aab8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x78aa60 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98cf60, 8) | — | — |
| stmt_128 | StmtNode | load | 0x78aa64 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78aa64 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78aa64 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78aa64 | 67 |
| expr_135 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78aa64 | 68 |
| expr_137 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x1000022f, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78aa64 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000028f, 8), (const, 0x32, 8) | — | — |
| stmt_140 | StmtNode | load | 0x78aa74 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78aa74 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_144 | StmtNode | load | 0x78aa78 | 72 |
| expr_145 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78aa78 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78aa7c | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98cf68, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78aa80 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1fe, 2) | — | — |
| stmt_152 | StmtNode | load | 0x78aa8c | 76 |
| expr_153 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78aa8c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x78aa90 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x78aa90 | 79 |
| expr_159 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002cf, 8), (unique, 0x100002d7, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78aa90 | 80 |
| expr_161 | ExprNode | (unique, 0x100002cf, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78aa90 | 81 |
| expr_163 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4040, 8) | — | — |
| stmt_164 | StmtNode | load | 0x78aa94 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78aa9c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78aaa0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78aaa4 | 85 |
| expr_171 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x78aaa8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (ram, 0x98cf5c, 4), (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | call | 0x78aaac | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x78aaac | 88 |
| expr_177 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x11d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78aaac | 89 |
| expr_179 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x11d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78aaac | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78aaac | 91 |
| expr_183 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x11d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x78aab0 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x78aab4 | 93 |
| expr_187 | ExprNode | None (ram, 0x78ab50, 1) | — | — |
| stmt_188 | StmtNode | load | 0x78aab8 | 94 |
| expr_189 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78aab8 | 95 |
| expr_191 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78aab8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78aab8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78aab8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x1000023f, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78aab8 | 99 |
| expr_199 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000029f, 8), (const, 0x32, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78aac4 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98cf64, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78aac8 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x98cf6c, 8) | — | — |
| stmt_204 | StmtNode | load | 0x78aacc | 102 |
| expr_205 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78aacc | 103 |
| expr_207 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x78aacc | 104 |
| expr_209 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x78aacc | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8), (const, 0x5a0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78aad0 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x1fe, 2) | — | — |
| stmt_214 | StmtNode | branch | 0x78aad8 | 107 |
| expr_215 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x78aad8 | 108 |
| expr_217 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78aad8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002df, 8) (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x78aad8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | load | 0x78aadc | 111 |
| expr_223 | ExprNode | (unique, 0x10000310, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78aadc | 112 |
| expr_225 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x78aadc | 113 |
| expr_227 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78aadc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x20, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78aadc | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (unique, 0x10000310, 8) | — | — |
| stmt_232 | StmtNode | load | 0x78aae0 | 116 |
| expr_233 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_234 | StmtNode | call | 0x78aae4 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf... | — | — |
| stmt_236 | StmtNode | assignment | 0x78aae4 | 118 |
| expr_237 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x159, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78aae4 | 119 |
| expr_239 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x159, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78aae4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x159, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78aae4 | 121 |
| expr_243 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x159, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78aae8 | 122 |
| expr_245 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x78aae8 | 123 |
| expr_247 | ExprNode | None (ram, 0x78ab40, 1), (unique, 0x31600, 1) | — | — |
| stmt_248 | StmtNode | load | 0x78aaf0 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78aaf0 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x78aafc | 126 |
| expr_253 | ExprNode | (unique, 0x2b00, 1) (const, 0x3c23d70a, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x78aafc | 127 |
| expr_255 | ExprNode | None (ram, 0x78ab40, 1), (unique, 0x2b00, 1) | — | — |
| stmt_256 | StmtNode | load | 0x78ab08 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78ab08 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | load | 0x78ab10 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x78ab10 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_264 | StmtNode | load | 0x78ab18 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x78ab18 | 133 |
| expr_267 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x78ab20 | 134 |
| expr_269 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78ab24 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78ab28 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78ab2c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0xda26d4, 4), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | call | 0x78ab30 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78ab30 | 139 |
| expr_279 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x1ab, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x78ab30 | 140 |
| expr_281 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x1ab, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78ab30 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ab, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78ab30 | 142 |
| expr_285 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x1ab, 4) | — | — |
| stmt_286 | StmtNode | load | 0x78ab34 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78ab34 | 144 |
| expr_289 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78ab34 | 145 |
| expr_291 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000012c, 8), (const, 0x830, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x78ab34 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78ab38 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78ab38 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | store | 0x78ab3c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x78ab3c | 150 |
| expr_301 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x1b5, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78ab3c | 151 |
| expr_303 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x1b5, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78ab3c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b5, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x78ab3c | 153 |
| expr_307 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x1b5, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x78ab3c | 154 |
| expr_309 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78ab3c | 155 |
| expr_311 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000013c, 8), (const, 0x830, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78ab3c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x78ab40 | 157 |
| expr_315 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78ab40 | 158 |
| expr_317 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78ab40 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78ab40 | 160 |
| expr_321 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4) | — | — |
| stmt_322 | StmtNode | load | 0x78ab44 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78ab44 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x78ab4c | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f733333, 4) | — | — |
| stmt_328 | StmtNode | store | 0x78ab50 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78ab50 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x78ab50 | 166 |
| expr_333 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (const, 0x125, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x78ab50 | 167 |
| expr_335 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78ab50 | 168 |
| expr_337 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (const, 0x125, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78ab50 | 169 |
| expr_339 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x78ab50 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x125, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x78ab50 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x78ab50 | 172 |
| expr_345 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (const, 0x125, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78ab50 | 173 |
| expr_347 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (ram, 0xda26d4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78ab50 | 174 |
| expr_349 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78ab54 | 175 |
| expr_351 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4), (register, 0x5000, 4), (register, 0x50... | — | — |
| stmt_352 | StmtNode | assignment | 0x78ab54 | 176 |
| expr_353 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)... | — | — |
| stmt_354 | StmtNode | assignment | 0x78ab54 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_356 | StmtNode | assignment | 0x78ab54 | 178 |
| expr_357 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4)... | — | — |
| stmt_358 | StmtNode | return | 0x78ab60 | 179 |
| expr_359 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x78ab60 | 180 |
| expr_361 | ExprNode | (ram, 0xda26d8, 4) (ram, 0xda26d8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78ab60 | 181 |
| expr_363 | ExprNode | (ram, 0x98cf5c, 4) (ram, 0x98cf5c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78ab60 | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x78ab60 | 183 |
| expr_367 | ExprNode | (ram, 0xda26d4, 4) (ram, 0xda26d4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78a9c0 | (ram, 0x32af60, 8)((unique, 0x100002f7, 8)) |  | (ram, 0x32af60, 8), (unique, 0x100002f7, 8) | inferred |
| 1 | 0x78a9c0 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x13, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x13, 4) | inferred |
| 2 | 0x78a9c0 | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x13, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x13, 4) | inferred |
| 3 | 0x78a9c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13, 4) | inferred |
| 4 | 0x78a9c0 | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x13, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x13, 4) | inferred |
| 5 | 0x78a9c0 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x78a9c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002ff, 8) | exact |
| 7 | 0x78a9c4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x78a9c4 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x78a9c4 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78a9c4 | (unique, 0x1000026f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78a9c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026f, 8), (const, 0x28, 8) | inferred |
| 12 | 0x78a9c4 | (unique, 0x100002ff, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002ff, 8) | (unique, 0xbc00, 8) | inferred |
| 13 | 0x78a9c8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000050, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000050, 1), (const, 0x0, 1) | inferred |
| 14 | 0x78a9c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ab54, 1) |  | (ram, 0x78ab54, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x78a9c8 | (unique, 0x1000004f, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x1000004f, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 16 | 0x78a9c8 | (unique, 0x10000050, 1) = int_and((unique, 0x1000004f, 1), (const, 0x1, 1)) | (unique, 0x10000050, 1) | (unique, 0x1000004f, 1), (const, 0x1, 1) | inferred |
| 17 | 0x78a9e8 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0xc2480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0xc2480000, 4) | inferred |
| 18 | 0x78a9f0 | (register, 0x5000, 4) = float_add((ram, 0xda26d8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xda26d8, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x78a9f4 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x78aa00 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x78aa14 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x78aa14 | if ((unique, 0x1000005c, 1)) goto (ram, 0x78aa18, 1) |  | (ram, 0x78aa18, 1), (unique, 0x1000005c, 1) | inferred |
| 23 | 0x78aa14 | (register, 0x5020, 4) = copy((const, 0x3f000000, 4)) | (register, 0x5020, 4) | (const, 0x3f000000, 4) | inferred |
| 24 | 0x78aa14 | (unique, 0x1000005c, 1) = bool_or((register, 0x100, 1), (register, 0x100, 1)) | (unique, 0x1000005c, 1) | (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 25 | 0x78aa18 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 26 | 0x78aa1c | if ((unique, 0x1000005f, 1)) goto (ram, 0x78aa20, 1) |  | (ram, 0x78aa20, 1), (unique, 0x1000005f, 1) | inferred |
| 27 | 0x78aa1c | (unique, 0x1000005f, 1) = bool_and((register, 0x100, 1), (unique, 0x10000061, 1)) | (unique, 0x1000005f, 1) | (register, 0x100, 1), (unique, 0x10000061, 1) | inferred |
| 28 | 0x78aa1c | (unique, 0x10000061, 1) = bool_negate((register, 0x100, 1)) | (unique, 0x10000061, 1) | (register, 0x100, 1) | inferred |
| 29 | 0x78aa1c | (unique, 0x100002ef, 4) = copy((register, 0x5020, 4)) | (unique, 0x100002ef, 4) | (register, 0x5020, 4) | inferred |
| 30 | 0x78aa1c | (unique, 0x100002f3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100002f3, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x78aa20 | (register, 0x5000, 4) = phi((unique, 0x100002ef, 4), (unique, 0x100002f3, 4)) | (register, 0x5000, 4) | (unique, 0x100002ef, 4), (unique, 0x100002f3, 4) | inferred |
| 32 | 0x78aa24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x78aa24 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x78aa24 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x78aa24 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x78aa24 | (unique, 0x1000027f, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (unique, 0x1000020f, 8), (const, 0x0, 8) | inferred |
| 37 | 0x78aa24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027f, 8), (const, 0x5a, 8) | inferred |
| 38 | 0x78aa2c | (unique, 0x1d00, 1) = int_less((unique, 0x10000307, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000307, 1), (const, 0x8, 1) | inferred |
| 39 | 0x78aa2c | if ((unique, 0x1d00, 1)) goto (ram, 0x78ab54, 1) |  | (ram, 0x78ab54, 1), (unique, 0x1d00, 1) | inferred |
| 40 | 0x78aa2c | (unique, 0x10000307, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000307, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x78aa30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x78aa30 | (unique, 0x1000008c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x78aa30 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x78aa30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017c, 8), (const, 0x5a0, 8) | inferred |
| 45 | 0x78aa34 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x78aa34 | if ((unique, 0x31600, 1)) goto (ram, 0x78ab54, 1) |  | (ram, 0x78ab54, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x78aa38 | (unique, 0x10000308, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000308, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x78aa38 | (unique, 0x1000009c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x78aa38 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x78aa38 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8), (const, 0x20, 8) | inferred |
| 51 | 0x78aa38 | (register, 0x4000, 8) = cast((unique, 0x10000308, 8)) | (register, 0x4000, 8) | (unique, 0x10000308, 8) | inferred |
| 52 | 0x78aa40 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xd0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xd0, 4) | inferred |
| 53 | 0x78aa40 | (ram, 0xda26d8, 4) = indirect((register, 0x5000, 4), (const, 0xae, 4)) | (ram, 0xda26d8, 4) | (register, 0x5000, 4), (const, 0xae, 4) | inferred |
| 54 | 0x78aa40 | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0xae, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0xae, 4) | inferred |
| 55 | 0x78aa40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xae, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xae, 4) | inferred |
| 56 | 0x78aa40 | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0xae, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0xae, 4) | inferred |
| 57 | 0x78aa44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x78aa44 | if ((unique, 0x31600, 1)) goto (ram, 0x78aab8, 1) |  | (ram, 0x78aab8, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x78aa4c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x78aa4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x78aa58 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 62 | 0x78aa58 | if ((unique, 0x2b00, 1)) goto (ram, 0x78aab8, 1) |  | (ram, 0x78aab8, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x78aa60 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98cf60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98cf60, 8) | inferred |
| 64 | 0x78aa64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x78aa64 | (unique, 0x100000b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78aa64 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78aa64 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 68 | 0x78aa64 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x1000022f, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78aa64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000028f, 8), (const, 0x32, 8) | inferred |
| 70 | 0x78aa74 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x78aa74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 72 | 0x78aa78 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x78aa78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 74 | 0x78aa7c | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98cf68, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98cf68, 8) | inferred |
| 75 | 0x78aa80 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1fe, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1fe, 2) | inferred |
| 76 | 0x78aa8c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x78aa8c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 78 | 0x78aa90 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x78aa90 | (unique, 0x3b500, 8) = phi((unique, 0x100002cf, 8), (unique, 0x100002d7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002cf, 8), (unique, 0x100002d7, 8) | inferred |
| 80 | 0x78aa90 | (unique, 0x100002cf, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002cf, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x78aa90 | (unique, 0x100002d7, 8) = copy((register, 0x4040, 8)) | (unique, 0x100002d7, 8) | (register, 0x4040, 8) | inferred |
| 82 | 0x78aa94 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 83 | 0x78aa9c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 84 | 0x78aaa0 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 85 | 0x78aaa4 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x78aaa8 | (register, 0x5000, 4) = float_add((ram, 0x98cf5c, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x98cf5c, 4), (register, 0x5020, 4) | inferred |
| 87 | 0x78aaac | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 88 | 0x78aaac | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x11d, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x11d, 4) | inferred |
| 89 | 0x78aaac | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x11d, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x11d, 4) | inferred |
| 90 | 0x78aaac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 91 | 0x78aaac | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x11d, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x11d, 4) | inferred |
| 92 | 0x78aab0 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x78aab4 | branch((ram, 0x78ab50, 1)) |  | (ram, 0x78ab50, 1) | inferred |
| 94 | 0x78aab8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x78aab8 | (unique, 0x100000dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x78aab8 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 97 | 0x78aab8 | (unique, 0x1000023f, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x0, 8)) | (unique, 0x1000023f, 8) | (unique, 0x100001ac, 8), (const, 0x0, 8) | inferred |
| 98 | 0x78aab8 | (unique, 0x1000029f, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (unique, 0x1000023f, 8), (const, 0x0, 8) | inferred |
| 99 | 0x78aab8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000029f, 8), (const, 0x32, 8) | inferred |
| 100 | 0x78aac4 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98cf64, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98cf64, 8) | inferred |
| 101 | 0x78aac8 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x98cf6c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x98cf6c, 8) | inferred |
| 102 | 0x78aacc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x78aacc | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x78aacc | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 105 | 0x78aacc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8), (const, 0x5a0, 8) | inferred |
| 106 | 0x78aad0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x1fe, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1fe, 2) | inferred |
| 107 | 0x78aad8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 108 | 0x78aad8 | (unique, 0x3b500, 8) = phi((unique, 0x100002df, 8), (unique, 0x100002e7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002df, 8), (unique, 0x100002e7, 8) | inferred |
| 109 | 0x78aad8 | (unique, 0x100002df, 8) = copy((register, 0x4050, 8)) | (unique, 0x100002df, 8) | (register, 0x4050, 8) | inferred |
| 110 | 0x78aad8 | (unique, 0x100002e7, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002e7, 8) | (register, 0x4048, 8) | inferred |
| 111 | 0x78aadc | (unique, 0x10000310, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000310, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x78aadc | (unique, 0x100000fc, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 113 | 0x78aadc | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 114 | 0x78aadc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x20, 8) | inferred |
| 115 | 0x78aadc | (register, 0x4000, 8) = cast((unique, 0x10000310, 8)) | (register, 0x4000, 8) | (unique, 0x10000310, 8) | inferred |
| 116 | 0x78aae0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 117 | 0x78aae4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xcf, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xcf, 4) | inferred |
| 118 | 0x78aae4 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x159, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x159, 4) | inferred |
| 119 | 0x78aae4 | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x159, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x159, 4) | inferred |
| 120 | 0x78aae4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 121 | 0x78aae4 | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x159, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x159, 4) | inferred |
| 122 | 0x78aae8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78aae8 | if ((unique, 0x31600, 1)) goto (ram, 0x78ab40, 1) |  | (ram, 0x78ab40, 1), (unique, 0x31600, 1) | inferred |
| 124 | 0x78aaf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x78aaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 126 | 0x78aafc | (unique, 0x2b00, 1) = float_less((const, 0x3c23d70a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3c23d70a, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x78aafc | if ((unique, 0x2b00, 1)) goto (ram, 0x78ab40, 1) |  | (ram, 0x78ab40, 1), (unique, 0x2b00, 1) | inferred |
| 128 | 0x78ab08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x78ab08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 130 | 0x78ab10 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x78ab10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 132 | 0x78ab18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x78ab18 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 134 | 0x78ab20 | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x78ab24 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 136 | 0x78ab28 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 137 | 0x78ab2c | (register, 0x5000, 4) = float_add((ram, 0xda26d4, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xda26d4, 4), (register, 0x5000, 4) | inferred |
| 138 | 0x78ab30 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 139 | 0x78ab30 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x1ab, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x1ab, 4) | inferred |
| 140 | 0x78ab30 | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x1ab, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x1ab, 4) | inferred |
| 141 | 0x78ab30 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ab, 4) | inferred |
| 142 | 0x78ab30 | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x1ab, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x1ab, 4) | inferred |
| 143 | 0x78ab34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x78ab34 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x78ab34 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x830, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000012c, 8), (const, 0x830, 8) | inferred |
| 146 | 0x78ab34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8), (const, 0x8, 8) | inferred |
| 147 | 0x78ab38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 148 | 0x78ab38 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x78ab3c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 150 | 0x78ab3c | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x1b5, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x1b5, 4) | inferred |
| 151 | 0x78ab3c | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x1b5, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x1b5, 4) | inferred |
| 152 | 0x78ab3c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b5, 4) | inferred |
| 153 | 0x78ab3c | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x1b5, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x1b5, 4) | inferred |
| 154 | 0x78ab3c | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x78ab3c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x830, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000013c, 8), (const, 0x830, 8) | inferred |
| 156 | 0x78ab3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x8, 8) | inferred |
| 157 | 0x78ab40 | (ram, 0xda26d8, 4) = phi((ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | inferred |
| 158 | 0x78ab40 | (ram, 0x98cf5c, 4) = phi((ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4) | inferred |
| 159 | 0x78ab40 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 160 | 0x78ab40 | (ram, 0xda26d4, 4) = phi((ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4) | inferred |
| 161 | 0x78ab44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x78ab44 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa20, 8) | inferred |
| 163 | 0x78ab4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f733333, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f733333, 4) | inferred |
| 164 | 0x78ab50 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 165 | 0x78ab50 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x78ab50 | (ram, 0xda26d8, 4) = indirect((ram, 0xda26d8, 4), (const, 0x125, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (const, 0x125, 4) | inferred |
| 167 | 0x78ab50 | (ram, 0xda26d8, 4) = phi((ram, 0xda26d8, 4), (ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (ram, 0xda26d8, 4) | inferred |
| 168 | 0x78ab50 | (ram, 0x98cf5c, 4) = indirect((ram, 0x98cf5c, 4), (const, 0x125, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (const, 0x125, 4) | inferred |
| 169 | 0x78ab50 | (ram, 0x98cf5c, 4) = phi((ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4) | inferred |
| 170 | 0x78ab50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x125, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x125, 4) | inferred |
| 171 | 0x78ab50 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 172 | 0x78ab50 | (ram, 0xda26d4, 4) = indirect((ram, 0xda26d4, 4), (const, 0x125, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (const, 0x125, 4) | inferred |
| 173 | 0x78ab50 | (ram, 0xda26d4, 4) = phi((ram, 0xda26d4, 4), (ram, 0xda26d4, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (ram, 0xda26d4, 4) | inferred |
| 174 | 0x78ab50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa20, 8) | inferred |
| 175 | 0x78ab54 | (ram, 0xda26d8, 4) = phi((ram, 0xda26d8, 4), (register, 0x5000, 4), (register, 0x5000, 4), (ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4), (register, 0x5000, 4), (register, 0x5000, 4), (... | inferred |
| 176 | 0x78ab54 | (ram, 0x98cf5c, 4) = phi((ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0x98cf5c, 4), (ram, 0... | inferred |
| 177 | 0x78ab54 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 178 | 0x78ab54 | (ram, 0xda26d4, 4) = phi((ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0xda26d4, 4), (ram, 0... | inferred |
| 179 | 0x78ab60 | return  |  | (const, 0x0, 8) | inferred |
| 180 | 0x78ab60 | (ram, 0xda26d8, 4) = copy((ram, 0xda26d8, 4)) | (ram, 0xda26d8, 4) | (ram, 0xda26d8, 4) | inferred |
| 181 | 0x78ab60 | (ram, 0x98cf5c, 4) = copy((ram, 0x98cf5c, 4)) | (ram, 0x98cf5c, 4) | (ram, 0x98cf5c, 4) | inferred |
| 182 | 0x78ab60 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 183 | 0x78ab60 | (ram, 0xda26d4, 4) = copy((ram, 0xda26d4, 4)) | (ram, 0xda26d4, 4) | (ram, 0xda26d4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x78a9ac\n0x78a9c8"]
    BB1["Block 1\n0x78a9cc\n0x78aa14"]
    BB2["Block 2\n0x78aa14\n0x78aa14"]
    BB3["Block 3\n0x78aa18\n0x78aa1c"]
    BB4["Block 4\n0x78aa1c\n0x78aa1c"]
    BB5["Block 5\n0x78aa20\n0x78aa2c"]
    BB6["Block 6\n0x78aa30\n0x78aa34"]
    BB7["Block 7\n0x78aa38\n0x78aa44"]
    BB8["Block 8\n0x78aa48\n0x78aa58"]
    BB9["Block 9\n0x78aab8\n0x78aad8"]
    BB10["Block 10\n0x78aad8\n0x78aad8"]
    BB11["Block 11\n0x78aad8\n0x78aae8"]
    BB12["Block 12\n0x78aaec\n0x78aafc"]
    BB13["Block 13\n0x78ab00\n0x78ab3c"]
    BB14["Block 14\n0x78ab40\n0x78ab4c"]
    BB15["Block 15\n0x78aa5c\n0x78aa90"]
    BB16["Block 16\n0x78aa90\n0x78aa90"]
    BB17["Block 17\n0x78aa90\n0x78aab4"]
    BB18["Block 18\n0x78ab50\n0x78ab50"]
    BB19["Block 19\n0x78ab54\n0x78ab60"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78a9ac | 0x78a9c8 | 0 | 2 |
| 1 | 0x78a9cc | 0x78aa14 | 1 | 2 |
| 2 | 0x78aa14 | 0x78aa14 | 1 | 1 |
| 3 | 0x78aa18 | 0x78aa1c | 2 | 2 |
| 4 | 0x78aa1c | 0x78aa1c | 1 | 1 |
| 5 | 0x78aa20 | 0x78aa2c | 2 | 2 |
| 6 | 0x78aa30 | 0x78aa34 | 1 | 2 |
| 7 | 0x78aa38 | 0x78aa44 | 1 | 2 |
| 8 | 0x78aa48 | 0x78aa58 | 1 | 2 |
| 9 | 0x78aab8 | 0x78aad8 | 2 | 2 |
| 10 | 0x78aad8 | 0x78aad8 | 1 | 1 |
| 11 | 0x78aad8 | 0x78aae8 | 2 | 2 |
| 12 | 0x78aaec | 0x78aafc | 1 | 2 |
| 13 | 0x78ab00 | 0x78ab3c | 1 | 1 |
| 14 | 0x78ab40 | 0x78ab4c | 3 | 1 |
| 15 | 0x78aa5c | 0x78aa90 | 1 | 2 |
| 16 | 0x78aa90 | 0x78aa90 | 1 | 1 |
| 17 | 0x78aa90 | 0x78aab4 | 2 | 1 |
| 18 | 0x78ab50 | 0x78ab50 | 2 | 1 |
| 19 | 0x78ab54 | 0x78ab60 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x78a9ac\n0x78a9cb"]
    BB1["Block 1\n0x78a9cc\n0x78aa2f"]
    BB2["Block 2\n0x78aa30\n0x78aa37"]
    BB3["Block 3\n0x78aa38\n0x78aa47"]
    BB4["Block 4\n0x78aa48\n0x78aa5b"]
    BB5["Block 5\n0x78aa5c\n0x78aab7"]
    BB6["Block 6\n0x78aab8\n0x78aaeb"]
    BB7["Block 7\n0x78aaec\n0x78aaff"]
    BB8["Block 8\n0x78ab00\n0x78ab3f"]
    BB9["Block 9\n0x78ab40\n0x78ab4f"]
    BB10["Block 10\n0x78ab50\n0x78ab53"]
    BB11["Block 11\n0x78ab54\n0x78ab63"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78a9ac | 0x78a9cb | 8 |
| 1 | 0x78a9cc | 0x78aa2f | 25 |
| 2 | 0x78aa30 | 0x78aa37 | 2 |
| 3 | 0x78aa38 | 0x78aa47 | 4 |
| 4 | 0x78aa48 | 0x78aa5b | 5 |
| 5 | 0x78aa5c | 0x78aab7 | 23 |
| 6 | 0x78aab8 | 0x78aaeb | 13 |
| 7 | 0x78aaec | 0x78aaff | 5 |
| 8 | 0x78ab00 | 0x78ab3f | 16 |
| 9 | 0x78ab40 | 0x78ab4f | 4 |
| 10 | 0x78ab50 | 0x78ab53 | 1 |
| 11 | 0x78ab54 | 0x78ab63 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 8 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBmx * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32af60, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessControl -->|"call"| RpAnimBlendClumpGetAssociation_callee
    sinf_callee["sinf"]
    ProcessControl -->|"call"| sinf_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessControl -->|"call"| RpAnimBlendClumpGetAssociation_callee
    sinf_callee["sinf"]
    ProcessControl -->|"call"| sinf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessControl` | `CBike` | `0x32af60` | `0x78a9c0` | No | Yes | ProcessControl |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78aa40` | No | Yes | RpAnimBlendClumpGetAssociation |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78aaac` | No | Yes | sinf |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x78aae4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x78ab30` | No | Yes | sinf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884e38` | — | — | INDIRECTION | No | Yes |
| `0x9040a8` | — | — | DATA | No | Yes |
| `0x93c0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CBmx::ProcessControl | CBmx | WRITE | Yes | Yes |

## Class Context: `CBmx`

```mermaid
classDiagram
    class CBmx {
        CBike super_CBike
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CBmx()
        CBmx()
        virtual ~CBmx()
        virtual ~CBmx()
        virtual ProcessControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c060`
