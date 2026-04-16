# Function: `LateReverb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416990` |
| **Signature** | `ALvoid LateReverb(ALverbState * State, ALfloat * in, ALfloat * out)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 159 |
| **Body Range** | `0x416990` .. `0x416c0b` |

## Function Metadata

**Comment:**

alcReverb.c:377
DWARF DIE: 22647c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x416990
 * Signature: ALvoid LateReverb(ALverbState * State, ALfloat * in, ALfloat * out)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALfloat * | ALfloat
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALverbState * | ALverbState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:377
   DWARF DIE: 22647c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid LateReverb(ALverbState *State,ALfloat *in,ALfloat *out)

{
  uint uVar1;
  ALuint AVar2;
  uint uVar3;
  ALuint AVar4;
  uint uVar5;
  ALfloat *pAVar6;
  ALfloat *pAVar7;
  float fVar8;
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
  
                    /* Unresolved local var: ALfloat[4] d@[???]
                       Unresolved local var: ALfloat[4] f@[???]
                       Begin: inline ALfloat LateDelayLineOut(ALverbState * State, ALuint index) */
  uVar1 = State->Offset;
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat LateLowPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat LateDelayLineOut(ALverbState * State, ALuint index) */
  AVar2 = (State->Late).Offset[0];
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
  uVar3 = (State->Late).Delay[0].Mask;
  fVar8 = in[2] + (State->Late).Delay[2].Line
                  [(State->Late).Delay[2].Mask & uVar1 - (State->Late).Offset[2]] *
                  (State->Late).Coeff[2];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
  fVar8 = fVar8 + ((State->Late).LpSample[2] - fVar8) * (State->Late).LpCoeff[2];
  (State->Late).LpSample[2] = fVar8;
                    /* Begin: inline ALfloat LateLowPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat LateDelayLineOut(ALverbState * State, ALuint index) */
  AVar4 = (State->Late).Offset[3];
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
  uVar5 = (State->Late).Delay[3].Mask;
  pAVar6 = (State->Late).Delay[3].Line;
  fVar9 = *in + (State->Late).Delay[0].Line[uVar3 & uVar1 - AVar2] * (State->Late).Coeff[0];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
  fVar9 = fVar9 + ((State->Late).LpSample[0] - fVar9) * (State->Late).LpCoeff[0];
  (State->Late).LpSample[0] = fVar9;
                    /* Begin: inline ALfloat LateLowPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat LateDelayLineOut(ALverbState * State, ALuint index) */
  AVar2 = (State->Late).Offset[1];
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
  uVar3 = (State->Late).Delay[1].Mask;
  pAVar7 = (State->Late).Delay[1].Line;
  fVar10 = in[3] + pAVar6[uVar5 & uVar1 - AVar4] * (State->Late).Coeff[3];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
  fVar10 = fVar10 + ((State->Late).LpSample[3] - fVar10) * (State->Late).LpCoeff[3];
  (State->Late).LpSample[3] = fVar10;
                    /* Begin: inline ALfloat LateLowPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat LateAllPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
  AVar4 = (State->Late).ApOffset[0];
                    /* Begin: inline ALfloat AllpassInOut(DelayLine * Delay, ALuint outOffset,
                       ALuint inOffset, ALfloat in, ALfloat feedCoeff, ALfloat coeff)
                       Unresolved local var: ALfloat out@[???]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
  uVar5 = (State->Late).ApDelay[0].Mask;
  pAVar6 = (State->Late).ApDelay[0].Line;
  fVar11 = in[1] + pAVar7[uVar3 & uVar1 - AVar2] * (State->Late).Coeff[1];
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
  fVar11 = fVar11 + ((State->Late).LpSample[1] - fVar11) * (State->Late).LpCoeff[1];
  fVar19 = (State->Late).ApFeedCoeff;
  (State->Late).LpSample[1] = fVar11;
  fVar12 = pAVar6[uVar5 & uVar1 - AVar4];
  fVar15 = fVar8 * fVar19;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  fVar13 = (State->Late).ApCoeff[0] * fVar12 - fVar15;
  pAVar6[uVar5 & uVar1] = fVar8 + (fVar12 - fVar15) * fVar19;
                    /* Begin: inline ALfloat LateAllPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat AllpassInOut(DelayLine * Delay, ALuint outOffset,
                       ALuint inOffset, ALfloat in, ALfloat feedCoeff, ALfloat coeff)
                       Unresolved local var: ALfloat out@[???]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
  uVar1 = (State->Late).ApDelay[1].Mask;
  pAVar6 = (State->Late).ApDelay[1].Line;
  fVar19 = (State->Late).ApFeedCoeff;
  fVar16 = pAVar6[uVar1 & State->Offset - (State->Late).ApOffset[1]];
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  fVar14 = (State->Late).ApCoeff[1];
  pAVar6[uVar1 & State->Offset] = fVar9 + (fVar16 - fVar9 * fVar19) * fVar19;
                    /* Begin: inline ALfloat LateAllPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat AllpassInOut(DelayLine * Delay, ALuint outOffset,
                       ALuint inOffset, ALfloat in, ALfloat feedCoeff, ALfloat coeff)
                       Unresolved local var: ALfloat out@[???]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
  uVar1 = (State->Late).ApDelay[2].Mask;
  pAVar6 = (State->Late).ApDelay[2].Line;
  fVar8 = (State->Late).ApFeedCoeff;
  fVar15 = fVar14 * fVar16 - fVar9 * fVar19;
  fVar12 = pAVar6[uVar1 & State->Offset - (State->Late).ApOffset[2]];
  fVar18 = fVar10 * fVar8;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  fVar17 = (State->Late).ApCoeff[2];
  pAVar6[uVar1 & State->Offset] = fVar10 + (fVar12 - fVar18) * fVar8;
                    /* Begin: inline ALfloat LateAllPassInOut(ALverbState * State, ALuint index,
                       ALfloat in) */
                    /* Begin: inline ALfloat AllpassInOut(DelayLine * Delay, ALuint outOffset,
                       ALuint inOffset, ALfloat in, ALfloat feedCoeff, ALfloat coeff)
                       Unresolved local var: ALfloat out@[???]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
  uVar1 = (State->Late).ApDelay[3].Mask;
  pAVar6 = (State->Late).ApDelay[3].Line;
  fVar8 = (State->Late).ApFeedCoeff;
  fVar18 = fVar17 * fVar12 - fVar18;
  fVar12 = pAVar6[uVar1 & State->Offset - (State->Late).ApOffset[3]];
  fVar17 = fVar11 * fVar8;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  fVar10 = (State->Late).ApCoeff[3] * fVar12 - fVar17;
  pAVar6[uVar1 & State->Offset] = fVar11 + (fVar12 - fVar17) * fVar8;
  fVar8 = (State->Late).MixCoeff;
  fVar17 = (State->Late).Gain;
  fVar11 = fVar13 + ((fVar15 - fVar18) + fVar10) * fVar8;
  fVar12 = fVar15 + ((fVar18 - fVar13) + fVar10) * fVar8;
  fVar15 = fVar18 + ((fVar13 - fVar15) + fVar10) * fVar8;
  fVar10 = fVar10 + fVar8 * (((-(fVar14 * fVar16) - -(fVar9 * fVar19)) - fVar13) - fVar18);
  *out = fVar17 * fVar11;
  out[1] = fVar17 * fVar12;
  out[2] = fVar17 * fVar15;
  out[3] = fVar10 * fVar17;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  (State->Late).Delay[0].Line[(State->Late).Delay[0].Mask & State->Offset] = fVar11;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  (State->Late).Delay[1].Line[(State->Late).Delay[1].Mask & State->Offset] = fVar12;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  (State->Late).Delay[2].Line[(State->Late).Delay[2].Mask & State->Offset] = fVar15;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
  (State->Late).Delay[3].Line[(State->Late).Delay[3].Mask & State->Offset] = fVar10;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x416990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x416990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x416994` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x416994` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x416994` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x10000028, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x416994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x416998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000048, 8)` | Load value from memory address |
| 7 | `0x416998` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x416998` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x416998` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(unique, 0x10000038, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x416998` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000520, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x41699c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x41699c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x41699c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000050, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x41699c` | **PTRADD** | `(unique, 0x10000838, 8)` | `(unique, 0x10000530, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x41699c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000838, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4169a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x4169a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4169a4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 19 | `0x4169a8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 20 | `0x4169ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x4169ac` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4169ac` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000068, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4169ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4169b0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4169b0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 26 | `0x4169b0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4169b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x4169b4` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4169b4` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(unique, 0x10000080, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4169b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4169b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x4169b8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4169b8` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0x10000090, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4169b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4169bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4169bc` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4169bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a0, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4169c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 39 | `0x4169c0` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4169c0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4169c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4169c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4169c4` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4169c4` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(unique, 0x100000c8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4169c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000580, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4169c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 47 | `0x4169c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 48 | `0x4169cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x4169d0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 50 | `0x4169d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 51 | `0x4169d4` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 52 | `0x4169d8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 53 | `0x4169dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 54 | `0x4169dc` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4169dc` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(unique, 0x100000d8, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4169dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4169e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x4169e0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4169e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4169e4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4169e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 62 | `0x4169e4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4169e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 64 | `0x4169ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x4169ec` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4169ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4169f0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4169f0` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4169f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000110, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4169f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x4169f4` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4169f4` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0x10000120, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4169f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005b8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4169f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 75 | `0x4169f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4169f8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4169f8` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x10000130, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4169f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4169fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x4169fc` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4169fc` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x10000148, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4169fc` | **PTRADD** | `(unique, 0x10000880, 8)` | `(unique, 0x100005d8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4169fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000880, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x416a00` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 85 | `0x416a00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 86 | `0x416a04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 87 | `0x416a08` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 88 | `0x416a0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 89 | `0x416a0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x416a10` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 91 | `0x416a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 92 | `0x416a14` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x416a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000158, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x416a18` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x416a18` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x416a18` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000168, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x416a18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005f0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x416a1c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x416a1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 100 | `0x416a1c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x416a20` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x416a20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x416a24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x416a24` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x416a24` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(unique, 0x10000188, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x416a24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000600, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x416a28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x416a28` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x416a28` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000198, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x416a28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x416a2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x416a2c` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x416a2c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(unique, 0x100001a8, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x416a2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x416a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 116 | `0x416a30` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x416a30` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x416a30` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0x100001b8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x416a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x416a34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x416a34` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x416a34` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(unique, 0x100001d0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x416a34` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x416a34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x416a38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 126 | `0x416a38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x416a3c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 128 | `0x416a40` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 129 | `0x416a44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 130 | `0x416a44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x416a48` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 132 | `0x416a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 133 | `0x416a4c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x416a4c` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x100001e0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x416a4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000650, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x416a50` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x416a50` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x416a50` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x100001f0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x416a50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x416a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x416a54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x416a58` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 143 | `0x416a58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 144 | `0x416a58` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x416a5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x416a5c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x416a5c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0x10000210, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x416a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x416a60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x416a60` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x416a60` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(unique, 0x10000220, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x416a60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000680, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x416a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x416a64` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x416a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x416a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 157 | `0x416a68` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x416a68` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x416a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x416a6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x416a6c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x416a6c` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0x10000258, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x416a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x416a70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 165 | `0x416a70` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x416a74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 167 | `0x416a78` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 168 | `0x416a7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 169 | `0x416a7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x416a80` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x416a80` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x416a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x416a84` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 174 | `0x416a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 175 | `0x416a88` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x416a88` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(unique, 0x10000278, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x416a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x416a8c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x416a8c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 180 | `0x416a8c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x416a90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x416a90` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x416a90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x416a94` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 185 | `0x416a98` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 186 | `0x416a9c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 187 | `0x416aa0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 188 | `0x416aa0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 189 | `0x416aa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 190 | `0x416aa4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x416aa8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 192 | `0x416aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5080, 4)` | Store value to memory address |
| 193 | `0x416aa8` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x416aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x416aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x416ab0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 197 | `0x416ab0` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x416ab0` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100002b0, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x416ab0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x416ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8)` | Load value from memory address |
| 201 | `0x416ab4` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x416ab4` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x416ab4` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100002c0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x416ab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x416ab8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x416ab8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x416ab8` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x100002d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x416ab8` | **PTRADD** | `(unique, 0x10000908, 8)` | `(unique, 0x100006f0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x416ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000908, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x416abc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x416abc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x416abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x416ac0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 214 | `0x416ac4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 215 | `0x416ac8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 216 | `0x416ac8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 217 | `0x416ac8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x416acc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 219 | `0x416ad0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 220 | `0x416ad4` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 221 | `0x416ad4` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 222 | `0x416ad8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 223 | `0x416adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 224 | `0x416adc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 225 | `0x416ae0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x416ae0` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x416ae0` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(unique, 0x10000300, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x416ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x416ae4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x416ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 231 | `0x416ae4` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x416ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x416ae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x416aec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x416aec` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x416aec` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000320, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x416aec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000718, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x416af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 239 | `0x416af0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x416af0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x416af0` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000330, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x416af0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000728, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x416af4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x416af4` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x416af4` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000348, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x416af4` | **PTRADD** | `(unique, 0x10000930, 8)` | `(unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x416af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x416af8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 249 | `0x416af8` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x416af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x416afc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 252 | `0x416b00` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 253 | `0x416b04` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 254 | `0x416b04` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 255 | `0x416b08` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 256 | `0x416b08` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 257 | `0x416b08` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x199500, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 258 | `0x416b0c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 259 | `0x416b0c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 260 | `0x416b0c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x416b10` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 262 | `0x416b14` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 263 | `0x416b18` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x416b18` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x416b18` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(unique, 0x10000370, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x416b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000750, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x416b1c` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 268 | `0x416b20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 269 | `0x416b20` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x416b24` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 271 | `0x416b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 272 | `0x416b24` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x416b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x416b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x416b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x416b2c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x416b2c` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000390, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x416b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000760, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x416b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 280 | `0x416b30` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x416b30` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x416b30` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x100003a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x416b30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000770, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x416b34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x416b34` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x416b34` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x100003b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x416b34` | **PTRADD** | `(unique, 0x10000958, 8)` | `(unique, 0x10000780, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x416b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000958, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x416b38` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 290 | `0x416b38` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x416b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x416b3c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 293 | `0x416b40` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 294 | `0x416b44` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 295 | `0x416b44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 296 | `0x416b48` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 297 | `0x416b48` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x416b48` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x100003d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x416b48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000798, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x416b4c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 301 | `0x416b4c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 302 | `0x416b4c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x416b50` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 304 | `0x416b54` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 305 | `0x416b58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 306 | `0x416b5c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 307 | `0x416b5c` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(unique, 0x199c00, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 308 | `0x416b60` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 309 | `0x416b64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 310 | `0x416b64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x416b68` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 312 | `0x416b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 313 | `0x416b68` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x416b6c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 315 | `0x416b70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x416b70` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x416b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x416b74` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point addition |
| 319 | `0x416b78` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point addition |
| 320 | `0x416b7c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000410, 8)` | Load value from memory address |
| 321 | `0x416b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x416b7c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x416b80` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 324 | `0x416b84` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 325 | `0x416b88` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 326 | `0x416b8c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point addition |
| 327 | `0x416b90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 328 | `0x416b90` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 329 | `0x416b94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 330 | `0x416b94` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 331 | `0x416b98` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 332 | `0x416b98` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 333 | `0x416b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 334 | `0x416b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 335 | `0x416ba0` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 336 | `0x416ba4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 337 | `0x416ba8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 338 | `0x416bac` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 339 | `0x416bb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4)` | Store value to memory address |
| 340 | `0x416bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 341 | `0x416bb0` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x416bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 343 | `0x416bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 344 | `0x416bb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x416bb4` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x416bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 347 | `0x416bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x416bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000448, 8)` | Load value from memory address |
| 349 | `0x416bbc` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x416bbc` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x416bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000438, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x416bc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x416bc0` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x416bc0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x10000450, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x416bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x416bc4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 357 | `0x416bc8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x416bc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 359 | `0x416bc8` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x416bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x416bcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x416bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 363 | `0x416bd0` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x416bd0` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x416bd0` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000470, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x416bd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x416bd4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x416bd4` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x416bd4` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000488, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x416bd4` | **PTRADD** | `(unique, 0x10000980, 8)` | `(unique, 0x100007d8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x416bd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000980, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x416bd8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 373 | `0x416bdc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 374 | `0x416bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 375 | `0x416bdc` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x416be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x416be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x416be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8)` | Load value from memory address |
| 379 | `0x416be4` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x416be4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x416be4` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0x100004a8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x416be4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007e8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x416be8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x416be8` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x416be8` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100004c0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x416be8` | **PTRADD** | `(unique, 0x10000998, 8)` | `(unique, 0x100007f8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x416be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000998, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x416bec` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 389 | `0x416bf0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 390 | `0x416bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 391 | `0x416bf0` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x416bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 393 | `0x416bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x416bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 395 | `0x416bf8` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x416bf8` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x416bf8` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x100004e0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x416bf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000808, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x416bfc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x416bfc` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x416bfc` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0x100004f8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x416bfc` | **PTRADD** | `(unique, 0x100009b0, 8)` | `(unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x416bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x416c00` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 405 | `0x416c04` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 406 | `0x416c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 407 | `0x416c04` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x416c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar6 | (register, 0x4048, 8) | ? | — | 109 | 782 | 673 |
| pAVar6 | (register, 0x4048, 8) | ? | — | 219 | 819 | 600 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 289 | 833 | 544 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 348 | 847 | 499 |
| pAVar6 | (register, 0x4058, 8) | ? | — | 414 | 861 | 447 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 106 | 121 | 15 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 216 | 260 | 44 |
| fVar8 | (register, 0x5000, 4) | ? | — | 56 | 65 | 9 |
| fVar8 | (register, 0x5000, 4) | ? | — | 480 | 527 | 47 |
| fVar8 | (register, 0x5020, 4) | ? | — | 350 | 398 | 48 |
| fVar8 | (register, 0x5020, 4) | ? | — | 416 | 468 | 52 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 65 | 274 | 209 |
| pAVar7 | (register, 0x4048, 8) | ? | — | 164 | 800 | 636 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 48 | 62 | 14 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 158 | 172 | 14 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 1 | 260 | 259 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 286 | 313 | 27 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 345 | 385 | 40 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 411 | 450 | 39 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 103 | 117 | 14 |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 213 | 227 | 14 |
| State | (register, 0x4000, 8) | ? | — | 739 | 894 | 155 |
| in | (register, 0x4008, 8) | ? | — | 85 | 799 | 714 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 51 | 66 | 15 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 161 | 176 | 15 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 329 | 365 | 36 |
| out | (register, 0x4010, 8) | ? | — | 550 | 868 | 318 |
| fVar13 | (register, 0x5040, 4) | ? | — | 268 | 522 | 254 |
| fVar16 | (register, 0x50c0, 4) | ? | — | 303 | 365 | 62 |
| fVar15 | (register, 0x5060, 4) | ? | — | 526 | 598 | 72 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 255 | 268 | 13 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 360 | 524 | 164 |
| fVar10 | (register, 0x5000, 4) | ? | — | 166 | 175 | 9 |
| fVar10 | (register, 0x5000, 4) | ? | — | 528 | 612 | 84 |
| fVar10 | (register, 0x5060, 4) | ? | — | 175 | 399 | 224 |
| fVar10 | (register, 0x5220, 4) | ? | — | 458 | 528 | 70 |
| fVar9 | (register, 0x5000, 4) | ? | — | 111 | 120 | 9 |
| fVar9 | (register, 0x5020, 4) | ? | — | 120 | 327 | 207 |
| fVar12 | (register, 0x5040, 4) | ? | — | 244 | 267 | 23 |
| fVar12 | (register, 0x5040, 4) | ? | — | 524 | 584 | 60 |
| fVar12 | (register, 0x50c0, 4) | ? | — | 375 | 425 | 50 |
| fVar12 | (register, 0x5240, 4) | ? | — | 440 | 463 | 23 |
| fVar11 | (register, 0x5000, 4) | ? | — | 230 | 469 | 239 |
| fVar11 | (register, 0x5000, 4) | ? | — | 221 | 230 | 9 |
| fVar11 | (register, 0x5020, 4) | ? | — | 522 | 570 | 48 |
| fVar18 | (register, 0x50c0, 4) | ? | — | 426 | 526 | 100 |
| fVar18 | (register, 0x5220, 4) | ? | — | 380 | 426 | 46 |
| fVar17 | (register, 0x5200, 4) | ? | — | 388 | 425 | 37 |
| fVar17 | (register, 0x5200, 4) | ? | — | 496 | 544 | 48 |
| fVar17 | (register, 0x5260, 4) | ? | — | 445 | 463 | 18 |
| fVar19 | (register, 0x5080, 4) | ? | — | 291 | 326 | 35 |
| fVar19 | (register, 0x5240, 4) | ? | — | 232 | 273 | 41 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| State | ALverbState * | 1 |
| in | ALfloat * | 1 |
| out | ALfloat * | 1 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 233

## Decompiler AST

Nodes: 820 | Edges: 819

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x416990 | — |
| stmt_0 | StmtNode | load | 0x416990 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x416990 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_4 | StmtNode | load | 0x416994 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x416994 | 3 |
| expr_7 | ExprNode | (unique, 0x10000028, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x416994 | 4 |
| expr_9 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000028, 8), (const, 0xc0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x416994 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | load | 0x416998 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x416998 | 7 |
| expr_15 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x416998 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x416998 | 9 |
| expr_19 | ExprNode | (unique, 0x10000520, 8) (unique, 0x10000038, 8), (const, 0x80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x416998 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000520, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | load | 0x41699c | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41699c | 12 |
| expr_25 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41699c | 13 |
| expr_27 | ExprNode | (unique, 0x10000530, 8) (unique, 0x10000050, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41699c | 14 |
| expr_29 | ExprNode | (unique, 0x10000838, 8) (unique, 0x10000530, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | assignment | 0x41699c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000838, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4169a0 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4169a0 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4169a4 | 18 |
| expr_37 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4169a8 | 19 |
| expr_39 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4169ac | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4169ac | 21 |
| expr_43 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4169ac | 22 |
| expr_45 | ExprNode | (unique, 0x10000540, 8) (unique, 0x10000068, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4169ac | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4169b0 | 24 |
| expr_49 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_50 | StmtNode | load | 0x4169b0 | 25 |
| expr_51 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4169b0 | 26 |
| expr_53 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | load | 0x4169b4 | 27 |
| expr_55 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4169b4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000080, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4169b4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000550, 8) (unique, 0x10000080, 8), (const, 0xe0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4169b4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4169b8 | 31 |
| expr_63 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4169b8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4169b8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000090, 8), (const, 0xd0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4169b8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4169bc | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4169bc | 36 |
| expr_73 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4169bc | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a0, 8), (const, 0xc0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4169c0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4169c0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4169c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4169c0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b0, 8), (const, 0x80, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4169c4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4169c4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4169c4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000580, 8) (unique, 0x100000c8, 8), (const, 0x80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4169c4 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000580, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4169c8 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4169c8 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4169cc | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4169d0 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4169d4 | 50 |
| expr_101 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4169d4 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4169d8 | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_106 | StmtNode | store | 0x4169dc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4169dc | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4169dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000590, 8) (unique, 0x100000d8, 8), (const, 0xe0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4169dc | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4169e0 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4169e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4169e0 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8), (const, 0x70, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4169e4 | 60 |
| expr_121 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4169e4 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4169e4 | 62 |
| expr_125 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_126 | StmtNode | load | 0x4169e8 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4169ec | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4169ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4169ec | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0xe0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4169f0 | 67 |
| expr_135 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4169f0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4169f0 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000110, 8), (const, 0xd0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4169f4 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4169f4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4169f4 | 72 |
| expr_145 | ExprNode | (unique, 0x100005b8, 8) (unique, 0x10000120, 8), (const, 0xc0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4169f4 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4169f8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4169f8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4169f8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000140, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4169f8 | 77 |
| expr_155 | ExprNode | (unique, 0x100005c8, 8) (unique, 0x10000130, 8), (const, 0x80, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4169f8 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4169fc | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4169fc | 80 |
| expr_161 | ExprNode | (unique, 0x10000148, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4169fc | 81 |
| expr_163 | ExprNode | (unique, 0x100005d8, 8) (unique, 0x10000148, 8), (const, 0x80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4169fc | 82 |
| expr_165 | ExprNode | (unique, 0x10000880, 8) (unique, 0x100005d8, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x4169fc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000880, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x416a00 | 84 |
| expr_169 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x416a00 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x416a04 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x416a08 | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x416a0c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x416a0c | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x416a10 | 90 |
| expr_181 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_182 | StmtNode | store | 0x416a14 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x416a14 | 92 |
| expr_185 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x416a14 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000158, 8), (const, 0xe0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x416a18 | 94 |
| expr_189 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x416a18 | 95 |
| expr_191 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x416a18 | 96 |
| expr_193 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x10000168, 8), (const, 0x70, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x416a18 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005f0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x416a1c | 98 |
| expr_197 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_198 | StmtNode | load | 0x416a1c | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x416a1c | 100 |
| expr_201 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_202 | StmtNode | load | 0x416a20 | 101 |
| expr_203 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x416a20 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_206 | StmtNode | load | 0x416a24 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x416a24 | 104 |
| expr_209 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x416a24 | 105 |
| expr_211 | ExprNode | (unique, 0x10000600, 8) (unique, 0x10000188, 8), (const, 0xe0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x416a24 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000600, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | load | 0x416a28 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x416a28 | 108 |
| expr_217 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x416a28 | 109 |
| expr_219 | ExprNode | (unique, 0x10000610, 8) (unique, 0x10000198, 8), (const, 0xd0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x416a28 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | load | 0x416a2c | 111 |
| expr_223 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x416a2c | 112 |
| expr_225 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x416a2c | 113 |
| expr_227 | ExprNode | (unique, 0x10000620, 8) (unique, 0x100001a8, 8), (const, 0xc0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x416a2c | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | load | 0x416a30 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x416a30 | 116 |
| expr_233 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x416a30 | 117 |
| expr_235 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x416a30 | 118 |
| expr_237 | ExprNode | (unique, 0x10000630, 8) (unique, 0x100001b8, 8), (const, 0x80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x416a30 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | load | 0x416a34 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x416a34 | 121 |
| expr_243 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x416a34 | 122 |
| expr_245 | ExprNode | (unique, 0x10000640, 8) (unique, 0x100001d0, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x416a34 | 123 |
| expr_247 | ExprNode | (unique, 0x100008b8, 8) (unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x416a34 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100008b8, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x416a38 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x416a38 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x416a3c | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x416a40 | 128 |
| expr_257 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x416a44 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x416a44 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x416a48 | 131 |
| expr_263 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_264 | StmtNode | store | 0x416a4c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x416a4c | 133 |
| expr_267 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x416a4c | 134 |
| expr_269 | ExprNode | (unique, 0x10000650, 8) (unique, 0x100001e0, 8), (const, 0xe0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x416a4c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000650, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | load | 0x416a50 | 136 |
| expr_273 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x416a50 | 137 |
| expr_275 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x416a50 | 138 |
| expr_277 | ExprNode | (unique, 0x10000660, 8) (unique, 0x100001f0, 8), (const, 0x70, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x416a50 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x416a54 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x416a54 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x416a58 | 142 |
| expr_285 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_286 | StmtNode | load | 0x416a58 | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x416a58 | 144 |
| expr_289 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_290 | StmtNode | load | 0x416a5c | 145 |
| expr_291 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x416a5c | 146 |
| expr_293 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x416a5c | 147 |
| expr_295 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000210, 8), (const, 0xe0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x416a5c | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | load | 0x416a60 | 149 |
| expr_299 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x416a60 | 150 |
| expr_301 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x416a60 | 151 |
| expr_303 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000220, 8), (const, 0xd0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x416a60 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000680, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x416a64 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x416a64 | 154 |
| expr_309 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x416a64 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x60, 8) | — | — |
| stmt_312 | StmtNode | load | 0x416a68 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x416a68 | 157 |
| expr_315 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x416a68 | 158 |
| expr_317 | ExprNode | (unique, 0x10000250, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x416a68 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | load | 0x416a6c | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x416a6c | 161 |
| expr_323 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x416a6c | 162 |
| expr_325 | ExprNode | (unique, 0x100006a0, 8) (unique, 0x10000258, 8), (const, 0x20, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x416a6c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a0, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x416a70 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5220, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x416a70 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x416a74 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x416a78 | 167 |
| expr_335 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x416a7c | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x416a7c | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | load | 0x416a80 | 170 |
| expr_341 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x416a80 | 171 |
| expr_343 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x416a80 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x416a84 | 173 |
| expr_347 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_348 | StmtNode | store | 0x416a88 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x416a88 | 175 |
| expr_351 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x416a88 | 176 |
| expr_353 | ExprNode | (unique, 0x100006b8, 8) (unique, 0x10000278, 8), (const, 0xe0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x416a88 | 177 |
| expr_355 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x416a8c | 178 |
| expr_357 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_358 | StmtNode | load | 0x416a8c | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x416a8c | 180 |
| expr_361 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_362 | StmtNode | load | 0x416a90 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x416a90 | 182 |
| expr_365 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x416a90 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x416a94 | 184 |
| expr_369 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4), (register, 0x5240, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x416a98 | 185 |
| expr_371 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x416a9c | 186 |
| expr_373 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x50c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x416aa0 | 187 |
| expr_375 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x416aa0 | 188 |
| expr_377 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x416aa4 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5240, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x416aa4 | 190 |
| expr_381 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x416aa8 | 191 |
| expr_383 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_384 | StmtNode | store | 0x416aa8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x416aa8 | 193 |
| expr_387 | ExprNode | (unique, 0x283f00, 8) (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | load | 0x416aac | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x416aac | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_392 | StmtNode | load | 0x416ab0 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x416ab0 | 197 |
| expr_395 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x416ab0 | 198 |
| expr_397 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100002b0, 8), (const, 0x60, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x416ab0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | load | 0x416ab4 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002d0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x416ab4 | 201 |
| expr_403 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x416ab4 | 202 |
| expr_405 | ExprNode | (unique, 0x100002d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x416ab4 | 203 |
| expr_407 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x100002c0, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x416ab4 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006e0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | load | 0x416ab8 | 205 |
| expr_411 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x416ab8 | 206 |
| expr_413 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x416ab8 | 207 |
| expr_415 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x100002d8, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x416ab8 | 208 |
| expr_417 | ExprNode | (unique, 0x10000908, 8) (unique, 0x100006f0, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_418 | StmtNode | assignment | 0x416ab8 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000908, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x416abc | 210 |
| expr_421 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x416abc | 211 |
| expr_423 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x416abc | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x416ac0 | 213 |
| expr_427 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x416ac4 | 214 |
| expr_429 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x416ac8 | 215 |
| expr_431 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_432 | StmtNode | load | 0x416ac8 | 216 |
| expr_433 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x416ac8 | 217 |
| expr_435 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_436 | StmtNode | assignment | 0x416acc | 218 |
| expr_437 | ExprNode | (register, 0x50e0, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x416ad0 | 219 |
| expr_439 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x416ad4 | 220 |
| expr_441 | ExprNode | (unique, 0x19a400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x416ad4 | 221 |
| expr_443 | ExprNode | (register, 0x5200, 4) (unique, 0x19a400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x416ad8 | 222 |
| expr_445 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x416adc | 223 |
| expr_447 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5080, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x416adc | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_450 | StmtNode | load | 0x416ae0 | 225 |
| expr_451 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x416ae0 | 226 |
| expr_453 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x416ae0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000708, 8) (unique, 0x10000300, 8), (const, 0x10, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x416ae0 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x416ae4 | 229 |
| expr_459 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_460 | StmtNode | store | 0x416ae4 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x416ae4 | 231 |
| expr_463 | ExprNode | (unique, 0x283f00, 8) (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_464 | StmtNode | load | 0x416ae8 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x416ae8 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x290, 8) | — | — |
| stmt_468 | StmtNode | load | 0x416aec | 234 |
| expr_469 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x416aec | 235 |
| expr_471 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x416aec | 236 |
| expr_473 | ExprNode | (unique, 0x10000718, 8) (unique, 0x10000320, 8), (const, 0x60, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x416aec | 237 |
| expr_475 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000718, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | load | 0x416af0 | 238 |
| expr_477 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x416af0 | 239 |
| expr_479 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x416af0 | 240 |
| expr_481 | ExprNode | (unique, 0x10000340, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x416af0 | 241 |
| expr_483 | ExprNode | (unique, 0x10000728, 8) (unique, 0x10000330, 8), (const, 0x20, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x416af0 | 242 |
| expr_485 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000728, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_486 | StmtNode | load | 0x416af4 | 243 |
| expr_487 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x416af4 | 244 |
| expr_489 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x416af4 | 245 |
| expr_491 | ExprNode | (unique, 0x10000738, 8) (unique, 0x10000348, 8), (const, 0x20, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x416af4 | 246 |
| expr_493 | ExprNode | (unique, 0x10000930, 8) (unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_494 | StmtNode | assignment | 0x416af4 | 247 |
| expr_495 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000930, 8), (const, 0x8, 8) | — | — |
| stmt_496 | StmtNode | load | 0x416af8 | 248 |
| expr_497 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x416990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x416990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 2 | 0x416994 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x416994 | (unique, 0x10000028, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000028, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 4 | 0x416994 | (unique, 0x10000510, 8) = ptrsub((unique, 0x10000028, 8), (const, 0xc0, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000028, 8), (const, 0xc0, 8) | inferred |
| 5 | 0x416994 | (unique, 0xc000, 8) = ptradd((unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000510, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 6 | 0x416998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000048, 8) | exact |
| 7 | 0x416998 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 8 | 0x416998 | (unique, 0x10000048, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000048, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x416998 | (unique, 0x10000520, 8) = ptrsub((unique, 0x10000038, 8), (const, 0x80, 8)) | (unique, 0x10000520, 8) | (unique, 0x10000038, 8), (const, 0x80, 8) | inferred |
| 10 | 0x416998 | (unique, 0xc000, 8) = ptradd((unique, 0x10000520, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000520, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 11 | 0x41699c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x41699c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 13 | 0x41699c | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x80, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000050, 8), (const, 0x80, 8) | inferred |
| 14 | 0x41699c | (unique, 0x10000838, 8) = ptradd((unique, 0x10000530, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000838, 8) | (unique, 0x10000530, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 15 | 0x41699c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000838, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000838, 8), (const, 0x8, 8) | inferred |
| 16 | 0x4169a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x4169a0 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4169a4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 19 | 0x4169a8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 20 | 0x4169ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x4169ac | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 22 | 0x4169ac | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x70, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000068, 8), (const, 0x70, 8) | inferred |
| 23 | 0x4169ac | (unique, 0xc000, 8) = ptradd((unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000540, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 24 | 0x4169b0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 25 | 0x4169b0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 26 | 0x4169b0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4169b4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x4169b4 | (unique, 0x10000080, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000080, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 29 | 0x4169b4 | (unique, 0x10000550, 8) = ptrsub((unique, 0x10000080, 8), (const, 0xe0, 8)) | (unique, 0x10000550, 8) | (unique, 0x10000080, 8), (const, 0xe0, 8) | inferred |
| 30 | 0x4169b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000550, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 31 | 0x4169b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x4169b8 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 33 | 0x4169b8 | (unique, 0x10000560, 8) = ptrsub((unique, 0x10000090, 8), (const, 0xd0, 8)) | (unique, 0x10000560, 8) | (unique, 0x10000090, 8), (const, 0xd0, 8) | inferred |
| 34 | 0x4169b8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000560, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4169bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4169bc | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 37 | 0x4169bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a0, 8), (const, 0xc0, 8) | inferred |
| 38 | 0x4169c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 39 | 0x4169c0 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 40 | 0x4169c0 | (unique, 0x100000c0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4169c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b0, 8), (const, 0x80, 8) | inferred |
| 42 | 0x4169c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4169c4 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 44 | 0x4169c4 | (unique, 0x10000580, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x80, 8)) | (unique, 0x10000580, 8) | (unique, 0x100000c8, 8), (const, 0x80, 8) | inferred |
| 45 | 0x4169c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000580, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000580, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4169c8 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x4169c8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 48 | 0x4169cc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x4169d0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 50 | 0x4169d4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 51 | 0x4169d4 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 52 | 0x4169d8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 53 | 0x4169dc | *((unique, 0xc000, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4) | exact |
| 54 | 0x4169dc | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 55 | 0x4169dc | (unique, 0x10000590, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xe0, 8)) | (unique, 0x10000590, 8) | (unique, 0x100000d8, 8), (const, 0xe0, 8) | inferred |
| 56 | 0x4169dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000590, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 57 | 0x4169e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x4169e0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 59 | 0x4169e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8), (const, 0x70, 8) | inferred |
| 60 | 0x4169e4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 61 | 0x4169e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 62 | 0x4169e4 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 63 | 0x4169e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 64 | 0x4169ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x4169ec | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 66 | 0x4169ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0xe0, 8) | inferred |
| 67 | 0x4169f0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4169f0 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 69 | 0x4169f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000110, 8), (const, 0xd0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000110, 8), (const, 0xd0, 8) | inferred |
| 70 | 0x4169f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x4169f4 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 72 | 0x4169f4 | (unique, 0x100005b8, 8) = ptrsub((unique, 0x10000120, 8), (const, 0xc0, 8)) | (unique, 0x100005b8, 8) | (unique, 0x10000120, 8), (const, 0xc0, 8) | inferred |
| 73 | 0x4169f4 | (unique, 0xc000, 8) = ptradd((unique, 0x100005b8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4169f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 75 | 0x4169f8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 76 | 0x4169f8 | (unique, 0x10000140, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4169f8 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x80, 8)) | (unique, 0x100005c8, 8) | (unique, 0x10000130, 8), (const, 0x80, 8) | inferred |
| 78 | 0x4169f8 | (unique, 0xc000, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 79 | 0x4169fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x4169fc | (unique, 0x10000148, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000148, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 81 | 0x4169fc | (unique, 0x100005d8, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x80, 8)) | (unique, 0x100005d8, 8) | (unique, 0x10000148, 8), (const, 0x80, 8) | inferred |
| 82 | 0x4169fc | (unique, 0x10000880, 8) = ptradd((unique, 0x100005d8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000880, 8) | (unique, 0x100005d8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 83 | 0x4169fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000880, 8), (const, 0x8, 8) | inferred |
| 84 | 0x416a00 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 85 | 0x416a00 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 86 | 0x416a04 | (register, 0x5020, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x416a08 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 88 | 0x416a0c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 89 | 0x416a0c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x416a10 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 91 | 0x416a14 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 92 | 0x416a14 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 93 | 0x416a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000158, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000158, 8), (const, 0xe0, 8) | inferred |
| 94 | 0x416a18 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x416a18 | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 96 | 0x416a18 | (unique, 0x100005f0, 8) = ptrsub((unique, 0x10000168, 8), (const, 0x70, 8)) | (unique, 0x100005f0, 8) | (unique, 0x10000168, 8), (const, 0x70, 8) | inferred |
| 97 | 0x416a18 | (unique, 0xc000, 8) = ptradd((unique, 0x100005f0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 98 | 0x416a1c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 99 | 0x416a1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 100 | 0x416a1c | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 101 | 0x416a20 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x416a20 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 103 | 0x416a24 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x416a24 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 105 | 0x416a24 | (unique, 0x10000600, 8) = ptrsub((unique, 0x10000188, 8), (const, 0xe0, 8)) | (unique, 0x10000600, 8) | (unique, 0x10000188, 8), (const, 0xe0, 8) | inferred |
| 106 | 0x416a24 | (unique, 0xc000, 8) = ptradd((unique, 0x10000600, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000600, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 107 | 0x416a28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x416a28 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 109 | 0x416a28 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000198, 8), (const, 0xd0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000198, 8), (const, 0xd0, 8) | inferred |
| 110 | 0x416a28 | (unique, 0xc000, 8) = ptradd((unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000610, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 111 | 0x416a2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x416a2c | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 113 | 0x416a2c | (unique, 0x10000620, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0xc0, 8)) | (unique, 0x10000620, 8) | (unique, 0x100001a8, 8), (const, 0xc0, 8) | inferred |
| 114 | 0x416a2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000620, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 115 | 0x416a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 116 | 0x416a30 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 117 | 0x416a30 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x416a30 | (unique, 0x10000630, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x80, 8)) | (unique, 0x10000630, 8) | (unique, 0x100001b8, 8), (const, 0x80, 8) | inferred |
| 119 | 0x416a30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000630, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 120 | 0x416a34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x416a34 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 122 | 0x416a34 | (unique, 0x10000640, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x80, 8)) | (unique, 0x10000640, 8) | (unique, 0x100001d0, 8), (const, 0x80, 8) | inferred |
| 123 | 0x416a34 | (unique, 0x100008b8, 8) = ptradd((unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100008b8, 8) | (unique, 0x10000640, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 124 | 0x416a34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100008b8, 8), (const, 0x8, 8) | inferred |
| 125 | 0x416a38 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 126 | 0x416a38 | (register, 0x5000, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x416a3c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 128 | 0x416a40 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 129 | 0x416a44 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 130 | 0x416a44 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x416a48 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 132 | 0x416a4c | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 133 | 0x416a4c | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 134 | 0x416a4c | (unique, 0x10000650, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0xe0, 8)) | (unique, 0x10000650, 8) | (unique, 0x100001e0, 8), (const, 0xe0, 8) | inferred |
| 135 | 0x416a4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000650, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000650, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 136 | 0x416a50 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x416a50 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 138 | 0x416a50 | (unique, 0x10000660, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x70, 8)) | (unique, 0x10000660, 8) | (unique, 0x100001f0, 8), (const, 0x70, 8) | inferred |
| 139 | 0x416a50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000660, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 140 | 0x416a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x416a54 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 142 | 0x416a58 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 143 | 0x416a58 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 144 | 0x416a58 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 145 | 0x416a5c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x416a5c | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 147 | 0x416a5c | (unique, 0x10000670, 8) = ptrsub((unique, 0x10000210, 8), (const, 0xe0, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000210, 8), (const, 0xe0, 8) | inferred |
| 148 | 0x416a5c | (unique, 0xc000, 8) = ptradd((unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000670, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 149 | 0x416a60 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x416a60 | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 151 | 0x416a60 | (unique, 0x10000680, 8) = ptrsub((unique, 0x10000220, 8), (const, 0xd0, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000220, 8), (const, 0xd0, 8) | inferred |
| 152 | 0x416a60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000680, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000680, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 153 | 0x416a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x416a64 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 155 | 0x416a64 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x60, 8) | inferred |
| 156 | 0x416a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 157 | 0x416a68 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 158 | 0x416a68 | (unique, 0x10000250, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x416a68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x20, 8) | inferred |
| 160 | 0x416a6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x416a6c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 162 | 0x416a6c | (unique, 0x100006a0, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x20, 8)) | (unique, 0x100006a0, 8) | (unique, 0x10000258, 8), (const, 0x20, 8) | inferred |
| 163 | 0x416a6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x416a70 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5220, 4) | inferred |
| 165 | 0x416a70 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x416a74 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x416a78 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 168 | 0x416a7c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 169 | 0x416a7c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x416a80 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x416a80 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 172 | 0x416a80 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 173 | 0x416a84 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 174 | 0x416a88 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 175 | 0x416a88 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 176 | 0x416a88 | (unique, 0x100006b8, 8) = ptrsub((unique, 0x10000278, 8), (const, 0xe0, 8)) | (unique, 0x100006b8, 8) | (unique, 0x10000278, 8), (const, 0xe0, 8) | inferred |
| 177 | 0x416a88 | (unique, 0xc000, 8) = ptradd((unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 178 | 0x416a8c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 179 | 0x416a8c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 180 | 0x416a8c | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 181 | 0x416a90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x416a90 | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 183 | 0x416a90 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x10, 8) | inferred |
| 184 | 0x416a94 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x5240, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x5240, 4) | inferred |
| 185 | 0x416a98 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 186 | 0x416a9c | (register, 0x50e0, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 187 | 0x416aa0 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 188 | 0x416aa0 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 189 | 0x416aa4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5240, 4) | inferred |
| 190 | 0x416aa4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x416aa8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 192 | 0x416aa8 | *((unique, 0x283f00, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5080, 4) | exact |
| 193 | 0x416aa8 | (unique, 0x283f00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 194 | 0x416aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x416aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 196 | 0x416ab0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 197 | 0x416ab0 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 198 | 0x416ab0 | (unique, 0x100006d0, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x60, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100002b0, 8), (const, 0x60, 8) | inferred |
| 199 | 0x416ab0 | (unique, 0xc000, 8) = ptradd((unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 200 | 0x416ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002d0, 8) | exact |
| 201 | 0x416ab4 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 202 | 0x416ab4 | (unique, 0x100002d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x416ab4 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x20, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100002c0, 8), (const, 0x20, 8) | inferred |
| 204 | 0x416ab4 | (unique, 0xc000, 8) = ptradd((unique, 0x100006e0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 205 | 0x416ab8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x416ab8 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 207 | 0x416ab8 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x20, 8)) | (unique, 0x100006f0, 8) | (unique, 0x100002d8, 8), (const, 0x20, 8) | inferred |
| 208 | 0x416ab8 | (unique, 0x10000908, 8) = ptradd((unique, 0x100006f0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000908, 8) | (unique, 0x100006f0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 209 | 0x416ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000908, 8), (const, 0x8, 8) | inferred |
| 210 | 0x416abc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x416abc | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 212 | 0x416abc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 213 | 0x416ac0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 214 | 0x416ac4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 215 | 0x416ac8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 216 | 0x416ac8 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 217 | 0x416ac8 | (unique, 0x1a5600, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 218 | 0x416acc | (register, 0x50e0, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 219 | 0x416ad0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 220 | 0x416ad4 | (unique, 0x19a400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x19a400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x416ad4 | (register, 0x5200, 4) = float_neg((unique, 0x19a400, 4)) | (register, 0x5200, 4) | (unique, 0x19a400, 4) | inferred |
| 222 | 0x416ad8 | (register, 0x5220, 4) = float_sub((register, 0x50c0, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x50e0, 4) | inferred |
| 223 | 0x416adc | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 224 | 0x416adc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 225 | 0x416ae0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x416ae0 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 227 | 0x416ae0 | (unique, 0x10000708, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x10, 8)) | (unique, 0x10000708, 8) | (unique, 0x10000300, 8), (const, 0x10, 8) | inferred |
| 228 | 0x416ae0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000708, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 229 | 0x416ae4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 230 | 0x416ae4 | *((unique, 0x283f00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4) | exact |
| 231 | 0x416ae4 | (unique, 0x283f00, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 232 | 0x416ae8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x416ae8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 234 | 0x416aec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x416aec | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 236 | 0x416aec | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x60, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000320, 8), (const, 0x60, 8) | inferred |
| 237 | 0x416aec | (unique, 0xc000, 8) = ptradd((unique, 0x10000718, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000718, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 238 | 0x416af0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 239 | 0x416af0 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 240 | 0x416af0 | (unique, 0x10000340, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x416af0 | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x20, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000330, 8), (const, 0x20, 8) | inferred |
| 242 | 0x416af0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000728, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000728, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 243 | 0x416af4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x416af4 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 245 | 0x416af4 | (unique, 0x10000738, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x20, 8)) | (unique, 0x10000738, 8) | (unique, 0x10000348, 8), (const, 0x20, 8) | inferred |
| 246 | 0x416af4 | (unique, 0x10000930, 8) = ptradd((unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000930, 8) | (unique, 0x10000738, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 247 | 0x416af4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000930, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000930, 8), (const, 0x8, 8) | inferred |
| 248 | 0x416af8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 249 | 0x416af8 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 250 | 0x416af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x8, 8) | inferred |
| 251 | 0x416afc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 252 | 0x416b00 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 253 | 0x416b04 | (unique, 0x199c00, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 254 | 0x416b04 | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 255 | 0x416b08 | (unique, 0x199400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50c0, 4)) | (unique, 0x199400, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 256 | 0x416b08 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 257 | 0x416b08 | (register, 0x50a0, 4) = float_sub((unique, 0x199500, 4), (register, 0x5200, 4)) | (register, 0x50a0, 4) | (unique, 0x199500, 4), (register, 0x5200, 4) | inferred |
| 258 | 0x416b0c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 259 | 0x416b0c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 260 | 0x416b0c | (unique, 0x1a5600, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 261 | 0x416b10 | (register, 0x5220, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5220, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 262 | 0x416b14 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 263 | 0x416b18 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x416b18 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 265 | 0x416b18 | (unique, 0x10000750, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x10, 8)) | (unique, 0x10000750, 8) | (unique, 0x10000370, 8), (const, 0x10, 8) | inferred |
| 266 | 0x416b18 | (unique, 0xc000, 8) = ptradd((unique, 0x10000750, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000750, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 267 | 0x416b1c | (register, 0x5240, 4) = float_sub((register, 0x50c0, 4), (register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 268 | 0x416b20 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 269 | 0x416b20 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x416b24 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 271 | 0x416b24 | *((unique, 0x283f00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4) | exact |
| 272 | 0x416b24 | (unique, 0x283f00, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 273 | 0x416b28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x416b28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 275 | 0x416b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x416b2c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 277 | 0x416b2c | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x60, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000390, 8), (const, 0x60, 8) | inferred |
| 278 | 0x416b2c | (unique, 0xc000, 8) = ptradd((unique, 0x10000760, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000760, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 279 | 0x416b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003b0, 8) | exact |
| 280 | 0x416b30 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 281 | 0x416b30 | (unique, 0x100003b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x416b30 | (unique, 0x10000770, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x20, 8)) | (unique, 0x10000770, 8) | (unique, 0x100003a0, 8), (const, 0x20, 8) | inferred |
| 283 | 0x416b30 | (unique, 0xc000, 8) = ptradd((unique, 0x10000770, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000770, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 284 | 0x416b34 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x416b34 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 286 | 0x416b34 | (unique, 0x10000780, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x20, 8)) | (unique, 0x10000780, 8) | (unique, 0x100003b8, 8), (const, 0x20, 8) | inferred |
| 287 | 0x416b34 | (unique, 0x10000958, 8) = ptradd((unique, 0x10000780, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000958, 8) | (unique, 0x10000780, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 288 | 0x416b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000958, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000958, 8), (const, 0x8, 8) | inferred |
| 289 | 0x416b38 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 290 | 0x416b38 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 291 | 0x416b38 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003c8, 8), (const, 0x8, 8) | inferred |
| 292 | 0x416b3c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 293 | 0x416b40 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 294 | 0x416b44 | (unique, 0x199c00, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (unique, 0x199c00, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 295 | 0x416b44 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5220, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x5220, 4) | inferred |
| 296 | 0x416b48 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 297 | 0x416b48 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 298 | 0x416b48 | (unique, 0x10000798, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x10, 8)) | (unique, 0x10000798, 8) | (unique, 0x100003d8, 8), (const, 0x10, 8) | inferred |
| 299 | 0x416b48 | (unique, 0xc000, 8) = ptradd((unique, 0x10000798, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000798, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 300 | 0x416b4c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 301 | 0x416b4c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 302 | 0x416b4c | (unique, 0x1a5600, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 303 | 0x416b50 | (register, 0x5260, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5260, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 304 | 0x416b54 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 305 | 0x416b58 | (register, 0x5060, 4) = float_sub((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 306 | 0x416b5c | (unique, 0x199c00, 4) = float_mult((register, 0x5220, 4), (register, 0x5240, 4)) | (unique, 0x199c00, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 307 | 0x416b5c | (register, 0x5220, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5260, 4)) | (register, 0x5220, 4) | (unique, 0x199c00, 4), (register, 0x5260, 4) | inferred |
| 308 | 0x416b60 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5260, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5260, 4) | inferred |
| 309 | 0x416b64 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5020, 4) | inferred |
| 310 | 0x416b64 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x416b68 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 312 | 0x416b68 | *((unique, 0x283f00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5000, 4) | exact |
| 313 | 0x416b68 | (unique, 0x283f00, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4058, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 314 | 0x416b6c | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 315 | 0x416b70 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x416b70 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 317 | 0x416b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f8, 8), (const, 0xc, 8) | inferred |
| 318 | 0x416b74 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5220, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 319 | 0x416b78 | (register, 0x5060, 4) = float_add((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 320 | 0x416b7c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x10000410, 8) | exact |
| 321 | 0x416b7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 322 | 0x416b7c | (unique, 0x10000410, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x416b80 | (register, 0x5080, 4) = float_sub((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 324 | 0x416b84 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x416b88 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 326 | 0x416b8c | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x5220, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5220, 4) | inferred |
| 327 | 0x416b90 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x416b90 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 329 | 0x416b94 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 330 | 0x416b94 | (register, 0x5040, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 331 | 0x416b98 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x416b98 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 333 | 0x416b9c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 334 | 0x416b9c | (register, 0x5000, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 335 | 0x416ba0 | (register, 0x5080, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 336 | 0x416ba4 | (register, 0x50a0, 4) = float_mult((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 337 | 0x416ba8 | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 338 | 0x416bac | (register, 0x50e0, 4) = float_mult((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 339 | 0x416bb0 | *((register, 0x4010, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5080, 4) | exact |
| 340 | 0x416bb0 | *((unique, 0x282500, 8)) = (register, 0x50a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50a0, 4) | exact |
| 341 | 0x416bb0 | (unique, 0x282500, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 342 | 0x416bb4 | *((unique, 0xef00, 8)) = (register, 0x50c0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50c0, 4) | exact |
| 343 | 0x416bb4 | *((unique, 0x282500, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x50e0, 4) | exact |
| 344 | 0x416bb4 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 345 | 0x416bb4 | (unique, 0x282500, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 346 | 0x416bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 347 | 0x416bb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 348 | 0x416bbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000448, 8) | exact |
| 349 | 0x416bbc | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 350 | 0x416bbc | (unique, 0x10000448, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x416bbc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000438, 8), (const, 0x80, 8) | inferred |
| 352 | 0x416bc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x416bc0 | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 354 | 0x416bc0 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x80, 8)) | (unique, 0x100007b8, 8) | (unique, 0x10000450, 8), (const, 0x80, 8) | inferred |
| 355 | 0x416bc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007b8, 8), (const, 0x8, 8) | inferred |
| 356 | 0x416bc4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 357 | 0x416bc8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 358 | 0x416bc8 | *((unique, 0x283f00, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5020, 4) | exact |
| 359 | 0x416bc8 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 360 | 0x416bcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x416bcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 362 | 0x416bd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 363 | 0x416bd0 | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 364 | 0x416bd0 | (unique, 0x10000480, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x416bd0 | (unique, 0x100007c8, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x80, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000470, 8), (const, 0x80, 8) | inferred |
| 366 | 0x416bd0 | (unique, 0xc000, 8) = ptradd((unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 367 | 0x416bd4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x416bd4 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 369 | 0x416bd4 | (unique, 0x100007d8, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x80, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000488, 8), (const, 0x80, 8) | inferred |
| 370 | 0x416bd4 | (unique, 0x10000980, 8) = ptradd((unique, 0x100007d8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000980, 8) | (unique, 0x100007d8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 371 | 0x416bd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000980, 8), (const, 0x8, 8) | inferred |
| 372 | 0x416bd8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 373 | 0x416bdc | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 374 | 0x416bdc | *((unique, 0x283f00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5040, 4) | exact |
| 375 | 0x416bdc | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 376 | 0x416be0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x416be0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 378 | 0x416be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004b8, 8) | exact |
| 379 | 0x416be4 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 380 | 0x416be4 | (unique, 0x100004b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x416be4 | (unique, 0x100007e8, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x80, 8)) | (unique, 0x100007e8, 8) | (unique, 0x100004a8, 8), (const, 0x80, 8) | inferred |
| 382 | 0x416be4 | (unique, 0xc000, 8) = ptradd((unique, 0x100007e8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 383 | 0x416be8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x416be8 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 385 | 0x416be8 | (unique, 0x100007f8, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x80, 8)) | (unique, 0x100007f8, 8) | (unique, 0x100004c0, 8), (const, 0x80, 8) | inferred |
| 386 | 0x416be8 | (unique, 0x10000998, 8) = ptradd((unique, 0x100007f8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000998, 8) | (unique, 0x100007f8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 387 | 0x416be8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000998, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000998, 8), (const, 0x8, 8) | inferred |
| 388 | 0x416bec | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 389 | 0x416bf0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 390 | 0x416bf0 | *((unique, 0x283f00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5060, 4) | exact |
| 391 | 0x416bf0 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 392 | 0x416bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 393 | 0x416bf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x290, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x290, 8) | inferred |
| 394 | 0x416bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 395 | 0x416bf8 | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 396 | 0x416bf8 | (unique, 0x100004f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x416bf8 | (unique, 0x10000808, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x80, 8)) | (unique, 0x10000808, 8) | (unique, 0x100004e0, 8), (const, 0x80, 8) | inferred |
| 398 | 0x416bf8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000808, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000808, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 399 | 0x416bfc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x416bfc | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 401 | 0x416bfc | (unique, 0x10000818, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x80, 8)) | (unique, 0x10000818, 8) | (unique, 0x100004f8, 8), (const, 0x80, 8) | inferred |
| 402 | 0x416bfc | (unique, 0x100009b0, 8) = ptradd((unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100009b0, 8) | (unique, 0x10000818, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 403 | 0x416bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x100009b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100009b0, 8), (const, 0x8, 8) | inferred |
| 404 | 0x416c00 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 405 | 0x416c04 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 406 | 0x416c04 | *((unique, 0x283f00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x283f00, 8), (register, 0x5000, 4) | exact |
| 407 | 0x416c04 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 408 | 0x416c08 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x416990\n0x416c08"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416990 | 0x416c08 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x416990\n0x416c0b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x416990 | 0x416c0b | 159 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | State | ALverbState * |
| parameter | in | ALfloat * |
| parameter | out | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| global_write | addr: (unique, 0x283f00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LateReverb["LateReverb"]
    EAXVerbProcess_caller["EAXVerbProcess"]
    EAXVerbProcess_caller --> LateReverb
    VerbProcess_caller["VerbProcess"]
    VerbProcess_caller --> LateReverb
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EAXVerbProcess` | `—` | `0x416434` |
| `VerbProcess` | `—` | `0x404b2c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb60` | — | — | INDIRECTION | No | Yes |
| `0x89fd68` | — | — | DATA | No | Yes |
| `0x404d28` | VerbProcess | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416704` | EAXVerbProcess | — | UNCONDITIONAL_CALL | Yes | Yes |
