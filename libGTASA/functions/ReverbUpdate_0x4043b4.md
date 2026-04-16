# Function: `ReverbUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4043b4` |
| **Signature** | `ALvoid ReverbUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 478 |
| **Body Range** | `0x4043b4` .. `0x404b2b` |

## Function Metadata

**Comment:**

alcReverb.c:1082
DWARF DIE: 218221
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4043b4
 * Signature: ALvoid ReverbUpdate(ALeffectState * effect, ALCdevice * Device, ALeffectslot * Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ComputeAngleGains @ 0x411b3c | (global)
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: bool | bool
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:1082
   DWARF DIE: 218221
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid ReverbUpdate(ALeffectState *effect,ALCdevice *Device,ALeffectslot *Slot)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  bool bVar5;
  ALfloat AVar6;
  uint uVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ALuint AVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
                    /* Unresolved local var: ALboolean isEAX@[???]
                       Unresolved local var: ALuint frequency@[???]
                       Unresolved local var: ALfloat cw@[???]
                       Unresolved local var: ALfloat x@[???]
                       Unresolved local var: ALfloat y@[???]
                       Unresolved local var: ALfloat hfRatio@[???]
                       Unresolved local var: ALverbState * State@[???] */
  uVar7 = Device->Frequency;
  iVar4 = (Slot->effect).type;
  if ((iVar4 == 0x8000) && (EmulateEAXReverb == '\0')) {
    effect->Process = EAXVerbProcess;
    bVar5 = true;
    fVar9 = (Slot->effect).Reverb.HFReference * 6.2831855;
  }
  else {
    fVar9 = 31415.928;
    if ((iVar4 == 1) || (EmulateEAXReverb != '\0')) {
      bVar5 = false;
      effect->Process = VerbProcess;
    }
    else {
      bVar5 = false;
    }
  }
                    /* Begin: inline ALfloat CalcI3DL2HFreq(ALfloat hfRef, ALuint frequency) */
  fVar14 = (float)uVar7;
  fVar10 = cosf(fVar9 / fVar14);
  fVar9 = (Slot->effect).Reverb.GainHF;
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
  fVar15 = 0.0;
  if (fVar9 < 0.9999) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    if (fVar9 <= 0.001) {
      fVar9 = 0.001;
    }
    fVar15 = ((1.0 - fVar9 * fVar10) -
             SQRT((1.0 - fVar10) * (fVar9 + fVar9) -
                  (fVar9 * fVar9 - fVar9 * fVar9 * fVar10 * fVar10))) / (1.0 - fVar9);
  }
  *(float *)((long)&effect[1].DeviceUpdate + 4) = fVar15;
  if (bVar5) {
    fVar9 = (Slot->effect).Reverb.ModulationTime;
    fVar15 = (Slot->effect).Reverb.ModulationDepth;
                    /* Begin: inline ALvoid UpdateModulator(ALfloat modTime, ALfloat modDepth,
                       ALuint frequency, ALverbState * State)
                       Unresolved local var: ALuint range@[???] */
    uVar2 = *(uint *)&effect[2].DeviceUpdate;
    uVar3 = (ulong)*(uint *)((long)&effect[2].DeviceUpdate + 4);
    uVar7 = (uint)(fVar9 * fVar14);
                    /* Begin: inline ALuint maxu(ALuint a, ALuint b) */
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    *(uint *)((long)&effect[2].DeviceUpdate + 4) = uVar7;
    uVar13 = 0;
    if (uVar3 != 0) {
      uVar13 = (undefined4)(((ulong)uVar7 * (ulong)uVar2) / uVar3);
    }
    *(undefined4 *)&effect[2].DeviceUpdate = uVar13;
    *(float *)&effect[2].Update = fVar9 * fVar15 * 0.1 * 0.5 * 0.5 * fVar14;
  }
  fVar9 = (Slot->effect).Reverb.ReflectionsDelay;
  fVar15 = (Slot->effect).Reverb.LateReverbDelay;
                    /* Begin: inline ALvoid UpdateEarlyLines(ALfloat reverbGain, ALfloat earlyGain,
                       ALfloat lateDelay, ALverbState * State) */
                    /* Begin: inline ALvoid UpdateDelayLine(ALfloat earlyDelay, ALfloat lateDelay,
                       ALuint frequency, ALverbState * State) */
  *(int *)&effect[3].Update = (int)(fVar9 * fVar14);
  *(int *)((long)&effect[3].Update + 4) = (int)((fVar9 + fVar15) * fVar14);
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
  fVar15 = (Slot->effect).Reverb.LateReverbDelay;
  *(float *)&effect[3].Process =
       (Slot->effect).Reverb.Gain * 0.5 * (Slot->effect).Reverb.ReflectionsGain;
  fVar9 = powf(0.001,0.0015 / fVar15);
  *(float *)((long)&effect[3].Process + 4) = fVar9;
  fVar9 = powf(0.001,0.0045 / fVar15);
  *(float *)&effect[4].Destroy = fVar9;
  fVar9 = powf(0.001,0.0135 / fVar15);
  *(float *)((long)&effect[4].Destroy + 4) = fVar9;
  fVar9 = powf(0.001,0.0405 / fVar15);
  *(float *)&effect[4].DeviceUpdate = fVar9;
                    /* Begin: inline ALvoid UpdateDecorrelator(ALfloat density, ALuint frequency,
                       ALverbState * State)
                       Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALfloat length@[???] */
  fVar9 = (Slot->effect).Reverb.Density * 4.0 + 1.0;
                    /* Begin: inline ALuint fastf2u(ALfloat f)
                       Begin: inline ALint fastf2i(ALfloat f) */
  *(int *)&effect[8].Process = (int)(fVar9 * 0.0031650001 * fVar14);
  *(int *)((long)&effect[8].Process + 4) = (int)(fVar9 * 0.0063300002 * fVar14);
  *(int *)&effect[9].Destroy = (int)(fVar9 * 0.0126600005 * fVar14);
                    /* Begin: inline ALvoid CalcMatrixCoeffs(ALfloat diffusion, ALfloat * x, ALfloat
                       * y)
                       Unresolved local var: ALfloat n@[???]
                       Unresolved local var: ALfloat t@[???] */
  fVar15 = (Slot->effect).Reverb.Diffusion * 1.0471976;
  fVar9 = cosf(fVar15);
  fVar15 = sinf(fVar15);
  *(float *)((long)&effect[9].Update + 4) = (fVar15 / 1.7320508) / fVar9;
  fVar15 = (Slot->effect).Reverb.DecayHFRatio;
  if (((Slot->effect).Reverb.DecayHFLimit != '\0') &&
     (fVar11 = (Slot->effect).Reverb.AirAbsorptionGainHF, fVar11 < 1.0)) {
    fVar18 = (Slot->effect).Reverb.DecayTime;
                    /* Begin: inline ALfloat CalcLimitedHfRatio(ALfloat hfRatio, ALfloat
                       airAbsorptionGainHF, ALfloat decayTime)
                       Unresolved local var: ALfloat limitRatio@[???]
                       Begin: inline ALfloat CalcDecayLength(ALfloat coeff, ALfloat decayTime) */
    fVar11 = log10f(fVar11);
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max)
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    fVar11 = 1.0 / (((fVar18 * fVar11) / -3.0) * 343.3);
    if (fVar11 <= 0.1) {
      fVar11 = 0.1;
    }
    fVar15 = (float)NEON_fminnm(fVar11,fVar15);
  }
  fVar18 = (Slot->effect).Reverb.Diffusion;
                    /* Begin: inline ALvoid UpdateLateLines(ALfloat reverbGain, ALfloat lateGain,
                       ALfloat xMix, ALfloat density, ALfloat decayTime, ALfloat diffusion, ALfloat
                       hfRatio, ALfloat cw, ALuint frequency, ALverbState * State)
                       Unresolved local var: ALfloat length@[???]
                       Unresolved local var: ALuint index@[???] */
  fVar19 = (Slot->effect).Reverb.DecayTime;
  fVar20 = (Slot->effect).Reverb.Density * 4.0 + 1.0;
  *(float *)&effect[9].DeviceUpdate =
       fVar9 * (Slot->effect).Reverb.Gain * (Slot->effect).Reverb.LateReverbGain;
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
  fVar11 = powf(0.001,(fVar20 * 0.041575) / fVar19);
                    /* Begin: inline ALfloat CalcDensityGain(ALfloat a) */
  *(float *)((long)&effect[9].DeviceUpdate + 4) = SQRT(1.0 - fVar11 * fVar11);
  fVar11 = 1.0 - fVar10 * fVar10;
  *(float *)&effect[9].Update = fVar18 * fVar18 * 0.5;
  lVar8 = 0;
  do {
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
    fVar18 = powf(0.001,*(float *)((long)ALLPASS_LINE_LENGTH + lVar8) / fVar19);
    fVar16 = *(float *)((long)LATE_LINE_LENGTH + lVar8);
    *(float *)((long)&effect[9].Process + lVar8) = fVar18;
    fVar16 = fVar20 * fVar16;
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
    *(int *)((long)&effect[0xf].DeviceUpdate + lVar8) = (int)(fVar16 * fVar14);
    fVar18 = powf(0.001,fVar16 / fVar19);
                    /* Begin: inline ALfloat CalcDampingCoeff(ALfloat hfRatio, ALfloat length,
                       ALfloat decayTime, ALfloat decayCoeff, ALfloat cw)
                       Unresolved local var: ALfloat coeff@[???]
                       Unresolved local var: ALfloat g@[???] */
    uVar13 = 0;
    *(float *)((long)&effect[0xc].Process + lVar8) = fVar18;
    if (fVar15 < 1.0) {
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
      fVar16 = powf(0.001,fVar16 / (fVar15 * fVar19));
      fVar16 = (fVar16 / fVar18) * (fVar16 / fVar18);
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
      fVar12 = 0.0;
      if (fVar16 < 0.9999) {
        if (fVar16 <= 0.001) {
          fVar16 = 0.001;
        }
        fVar12 = ((1.0 - fVar16 * fVar10) -
                 SQRT((1.0 - fVar10) * (fVar16 + fVar16) - fVar11 * fVar16 * fVar16)) /
                 (1.0 - fVar16);
      }
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
      uVar13 = NEON_fminnm(fVar12,0x3f7ae148);
    }
    lVar1 = lVar8 + 4;
    *(undefined4 *)((long)&effect[0xf].Process + lVar8) = uVar13;
    *(float *)((long)&effect[0xc].Process + lVar8) = fVar9 * fVar18;
    AVar6 = ReverbBoost;
    lVar8 = lVar1;
  } while (lVar1 != 0x10);
  if (bVar5) {
    fVar20 = (Slot->effect).Reverb.Diffusion;
    fVar9 = (Slot->effect).Reverb.Gain;
    fVar18 = (Slot->effect).Reverb.LateReverbGain;
    fVar16 = (Slot->effect).Reverb.EchoTime;
                    /* Begin: inline ALvoid UpdateEchoLine(ALfloat reverbGain, ALfloat lateGain,
                       ALfloat echoTime, ALfloat decayTime, ALfloat diffusion, ALfloat echoDepth,
                       ALfloat hfRatio, ALfloat cw, ALuint frequency, ALverbState * State) */
    fVar12 = (Slot->effect).Reverb.DecayTime;
    fVar21 = (Slot->effect).Reverb.EchoDepth;
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
    *(int *)((long)&effect[0x13].Update + 4) = (int)(fVar16 * fVar14);
    fVar14 = powf(0.001,fVar16 / fVar12);
                    /* Begin: inline ALfloat CalcDensityGain(ALfloat a) */
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
    *(float *)&effect[0x12].Destroy = SQRT(1.0 - fVar14 * fVar14);
    *(float *)((long)&effect[0x13].DeviceUpdate + 4) = fVar20 * fVar20 * 0.5;
    *(float *)&effect[0x13].DeviceUpdate = fVar14;
    fVar19 = powf(0.001,0.0133 / fVar12);
    *(float *)&effect[0x13].Update = fVar19;
                    /* Begin: inline ALfloat CalcDampingCoeff(ALfloat hfRatio, ALfloat length,
                       ALfloat decayTime, ALfloat decayCoeff, ALfloat cw)
                       Unresolved local var: ALfloat coeff@[???]
                       Unresolved local var: ALfloat g@[???] */
    uVar13 = 0;
    if (fVar15 < 1.0) {
                    /* Begin: inline ALfloat CalcDecayCoeff(ALfloat length, ALfloat decayTime) */
      fVar15 = powf(0.001,fVar16 / (fVar15 * fVar12));
      fVar14 = (fVar15 / fVar14) * (fVar15 / fVar14);
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
      fVar15 = 0.0;
      if (fVar14 < 0.9999) {
        if (fVar14 <= 0.001) {
          fVar14 = 0.001;
        }
        fVar15 = ((1.0 - fVar14 * fVar10) -
                 SQRT((1.0 - fVar10) * (fVar14 + fVar14) - fVar11 * fVar14 * fVar14)) /
                 (1.0 - fVar14);
      }
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
      uVar13 = NEON_fminnm(fVar15,0x3f7ae148);
    }
    *(undefined4 *)((long)&effect[0x13].Process + 4) = uVar13;
    *(float *)((long)&effect[0x14].Destroy + 4) = fVar9 * fVar18 * fVar21;
    *(float *)&effect[0x14].DeviceUpdate = fVar21 * -0.5 * (1.0 - fVar20) + 1.0;
                    /* Begin: inline ALvoid Update3DPanning(ALCdevice * Device, ALfloat *
                       ReflectionsPan, ALfloat * LateReverbPan, ALfloat Gain, ALverbState * State)
                       Unresolved local var: ALfloat[3] earlyPan@[???]
                       Unresolved local var: ALfloat[3] latePan@[???]
                       Unresolved local var: ALfloat length@[???]
                       Unresolved local var: ALfloat ambientGain@[???]
                       Unresolved local var: ALuint index@[???] */
    fVar9 = (Slot->effect).Reverb.ReflectionsPan[0];
    fVar15 = (Slot->effect).Reverb.ReflectionsPan[1];
    fVar10 = (Slot->effect).Reverb.ReflectionsPan[2];
    fVar19 = (Slot->effect).Reverb.LateReverbPan[0];
    fVar14 = (Slot->effect).Reverb.LateReverbPan[1];
    fVar18 = (Slot->effect).Reverb.LateReverbPan[2];
    fVar11 = (float)NEON_ucvtf(Device->NumChan);
    fVar15 = fVar15 * fVar15 + fVar9 * fVar9 + fVar10 * fVar10;
    if (1.0 < fVar15) {
      fVar15 = 1.0 / SQRT(fVar15);
      fVar9 = fVar9 * fVar15;
      fVar10 = fVar10 * fVar15;
    }
    fVar15 = Slot->Gain * ReverbBoost;
    fVar14 = fVar14 * fVar14 + fVar19 * fVar19 + fVar18 * fVar18;
    fVar11 = (float)NEON_fminnm(SQRT(2.0 / fVar11),0x3f800000);
    if (1.0 < fVar14) {
      fVar14 = 1.0 / SQRT(fVar14);
      fVar19 = fVar19 * fVar14;
      fVar18 = fVar18 * fVar14;
    }
    effect[7].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    effect[7].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    *(undefined4 *)&effect[8].Destroy = 0;
    effect[7].Process = (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    effect[7].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    fVar14 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
    fVar9 = atan2f(fVar9,fVar10);
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    ComputeAngleGains(Device,fVar9,3.1415927 - fVar14 * 3.1415927,
                      fVar15 * (fVar11 + fVar14 * (1.0 - fVar11)),(ALfloat *)(effect + 7));
    *(undefined4 *)&effect[0x11].Process = 0;
    effect[0x11].Update = (_func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *)0x0;
    effect[0x11].DeviceUpdate = (_func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *)0x0;
    effect[0x11].Destroy = (_func_ALvoid_ALeffectState_ptr *)0x0;
    effect[0x10].Process =
         (_func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *)0x0;
    fVar10 = SQRT(fVar19 * fVar19 + fVar18 * fVar18);
    fVar9 = atan2f(fVar19,fVar18);
    ComputeAngleGains(Device,fVar9,3.1415927 - fVar10 * 3.1415927,
                      fVar15 * (fVar11 + fVar10 * (1.0 - fVar11)),(ALfloat *)&effect[0x10].Process);
    return;
  }
                    /* Begin: lexical_block_11
                       Unresolved local var: ALfloat gain@[???]
                       Unresolved local var: ALuint index@[???] */
  fVar9 = Slot->Gain;
  AVar17 = Device->NumChan;
  *(undefined4 *)effect[0x14].Process = 0;
  *(undefined4 *)(effect[0x14].Process + 4) = 0;
  *(undefined4 *)(effect[0x14].Process + 8) = 0;
  *(undefined4 *)(effect[0x14].Process + 0xc) = 0;
  *(undefined4 *)(effect[0x14].Process + 0x10) = 0;
  *(undefined4 *)(effect[0x14].Process + 0x14) = 0;
  *(undefined4 *)(effect[0x14].Process + 0x18) = 0;
  *(undefined4 *)(effect[0x14].Process + 0x1c) = 0;
  *(undefined4 *)(effect[0x14].Process + 0x20) = 0;
  if (Device->NumChan != 0) {
    fVar10 = (float)NEON_ucvtf(AVar17);
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: Channel chan@[???] */
      uVar3 = (ulong)uVar7;
      uVar7 = uVar7 + 1;
      *(float *)(effect[0x14].Process + (ulong)Device->Speaker2Chan[uVar3] * 4) =
           fVar9 * AVar6 * SQRT(2.0 / fVar10);
    } while (uVar7 < Device->NumChan);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4043ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4043ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4043f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 3 | `0x4043f0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4043f0` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4043fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| 6 | `0x404404` | **CBRANCH** | `` | `(ram, 0x404430, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x404408` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b45fc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x404408` | **CBRANCH** | `` | `(ram, 0x404430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x404418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 10 | `0x404418` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x404418` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x404418` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x416434, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x404418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x404420` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x404420` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x404420` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x1000019f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x404420` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000840, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x404424` | **COPY** | `(unique, 0x1000014b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 19 | `0x404428` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 20 | `0x40442c` | **BRANCH** | `` | `(ram, 0x40445c, 1)` | Unconditional jump to target address |
| 21 | `0x404434` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x46f56fdb, 4)` | Direct copy/assignment of a value |
| 22 | `0x404438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 23 | `0x40443c` | **CBRANCH** | `` | `(ram, 0x40444c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x404440` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9b45fc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x404440` | **CBRANCH** | `` | `(ram, 0x40444c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x404444` | **COPY** | `(unique, 0x1000014a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x404448` | **BRANCH** | `` | `(ram, 0x40445c, 1)` | Unconditional jump to target address |
| 28 | `0x404454` | **COPY** | `(unique, 0x10000149, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x404458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8)` | Store value to memory address |
| 30 | `0x404458` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x404458` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x404458` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x404b2c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x404458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40445c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x40445c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 36 | `0x40445c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x40445c` | **MULTIEQUAL** | `(unique, 0x10000146, 1)` | `(unique, 0x1000014b, 1), (unique, 0x1000014a, 1), (unique, 0x10000149...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x40445c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x40445c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x404460` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 41 | `0x404468` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 42 | `0x404468` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x404468` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x404474` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x404474` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x404474` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x100001b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x404474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000850, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x404480` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 49 | `0x404484` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x404488` | **CBRANCH** | `` | `(ram, 0x4044cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x404490` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 52 | `0x40449c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 53 | `0x40449c` | **CBRANCH** | `` | `(ram, 0x4044a0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x40449c` | **COPY** | `(unique, 0x10000b7d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 55 | `0x40449c` | **COPY** | `(unique, 0x10000b81, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 56 | `0x4044a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x4044a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b7d, 4), (unique, 0x10000b81, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4044a4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 59 | `0x4044a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 60 | `0x4044ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 61 | `0x4044ac` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 62 | `0x4044b0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 63 | `0x4044b4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x4044b4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 65 | `0x4044b8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 66 | `0x4044b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 67 | `0x4044bc` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 68 | `0x4044c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 69 | `0x4044c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 70 | `0x4044c8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 71 | `0x4044cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 72 | `0x4044cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4044cc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4044cc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4044cc` | **PTRADD** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4044cc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4044cc` | **INT_ADD** | `(unique, 0x10000ba5, 8)` | `(unique, 0x10000b9d, 8), (const, 0x4, 8)` | Integer addition |
| 78 | `0x4044cc` | **CAST** | `(unique, 0x10000b9d, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 79 | `0x4044cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ba5, 8)` | Type cast without changing bit representation |
| 80 | `0x4044d0` | **CBRANCH** | `` | `(ram, 0x404524, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4044d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x4044d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x4044d4` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4044d4` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4044d4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x100001df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4044d4` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x100001ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4044d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000860, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4044d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000870, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4044e4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bad, 8)` | Load value from memory address |
| 90 | `0x4044e4` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4044e4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 92 | `0x4044e4` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4044e4` | **PTRADD** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4044e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001ff, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4044e4` | **PTRADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4044e4` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4044e4` | **INT_ADD** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000bb5, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x4044e4` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 99 | `0x4044e4` | **CAST** | `(unique, 0x10000bb5, 8)` | `(unique, 0x10000217, 8)` | Type cast without changing bit representation |
| 100 | `0x4044e4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000bbd, 8)` | Type cast without changing bit representation |
| 101 | `0x4044e8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 102 | `0x4044ec` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 103 | `0x4044f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| 104 | `0x4044fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 105 | `0x404500` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 106 | `0x404500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 107 | `0x404500` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0x404500` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x404500` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x404504` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 111 | `0x404508` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x47e00, 8)` | Integer multiplication |
| 112 | `0x40450c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 113 | `0x404510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 114 | `0x404510` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x404510` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x404510` | **PTRADD** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x404510` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(unique, 0x10000227, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x404510` | **INT_ADD** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000bc5, 8), (const, 0x4, 8)` | Integer addition |
| 119 | `0x404510` | **CAST** | `(unique, 0x10000bc5, 8)` | `(unique, 0x1000022f, 8)` | Type cast without changing bit representation |
| 120 | `0x404510` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcd, 8)` | Type cast without changing bit representation |
| 121 | `0x404514` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x48200, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x404514` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 123 | `0x404514` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4048, 8), (unique, 0x48200, 8)` | Unsigned integer division |
| 124 | `0x404514` | **COPY** | `(unique, 0x82f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x404514` | **SUBPIECE** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x404514` | **MULTIEQUAL** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 4), (unique, 0x82f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x404518` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 128 | `0x40451c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd5, 8), (unique, 0x82f00, 4)` | Store value to memory address |
| 129 | `0x40451c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x40451c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x40451c` | **PTRADD** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x40451c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x40451c` | **CAST** | `(unique, 0x10000bd5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 134 | `0x404520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x404520` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x404520` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x404520` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x404520` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x404520` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 140 | `0x404524` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x404524` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x404524` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x404524` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x404524` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0x1000025f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x404524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000880, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x404528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x404528` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x404528` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x1000026f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x404528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000890, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x404534` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 151 | `0x404538` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 152 | `0x40453c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 153 | `0x404540` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 154 | `0x404544` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 155 | `0x404548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be5, 8), (register, 0x4040, 4)` | Store value to memory address |
| 156 | `0x404548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 157 | `0x404548` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x404548` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x404548` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x404548` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x404548` | **PTRADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x404548` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000027f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x404548` | **PTRADD** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x404548` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x1000028f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x404548` | **INT_ADD** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000bed, 8), (const, 0x4, 8)` | Integer addition |
| 166 | `0x404548` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 167 | `0x404548` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000297, 8)` | Type cast without changing bit representation |
| 168 | `0x404548` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000bf5, 8)` | Type cast without changing bit representation |
| 169 | `0x404550` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 170 | `0x404550` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x404550` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(unique, 0x100002a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x404550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x404554` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x404554` | **PTRSUB** | `(unique, 0x100002b7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x404554` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(unique, 0x100002b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x404554` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x404560` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x404560` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x404560` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100002c7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x404560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x404564` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 182 | `0x404568` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 183 | `0x40456c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 184 | `0x404570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfd, 8), (register, 0x5000, 4)` | Store value to memory address |
| 185 | `0x404570` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x404570` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x404570` | **PTRADD** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x404570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x404570` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 190 | `0x404574` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3ac49ba6, 4), (register, 0x5100, 4)` | Floating-point division |
| 191 | `0x40457c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 192 | `0x40457c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x40457c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x404588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 195 | `0x404588` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x404588` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x404588` | **PTRADD** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x404588` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x100002e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x404588` | **INT_ADD** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000c05, 8), (const, 0x4, 8)` | Integer addition |
| 200 | `0x404588` | **CAST** | `(unique, 0x10000c05, 8)` | `(unique, 0x100002ef, 8)` | Type cast without changing bit representation |
| 201 | `0x404588` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c0d, 8)` | Type cast without changing bit representation |
| 202 | `0x404590` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3b9374bc, 4), (register, 0x5100, 4)` | Floating-point division |
| 203 | `0x404594` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 204 | `0x404594` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x404594` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4045a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c15, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x4045a0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4045a0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4045a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4045a0` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x4045a0` | **CAST** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000307, 8)` | Type cast without changing bit representation |
| 212 | `0x4045a8` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3c5d2f1b, 4), (register, 0x5100, 4)` | Floating-point division |
| 213 | `0x4045ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 214 | `0x4045ac` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4045ac` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4045b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 217 | `0x4045b8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4045b8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4045b8` | **PTRADD** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x4045b8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4045b8` | **INT_ADD** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000c1d, 8), (const, 0x4, 8)` | Integer addition |
| 222 | `0x4045b8` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000317, 8)` | Type cast without changing bit representation |
| 223 | `0x4045b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c25, 8)` | Type cast without changing bit representation |
| 224 | `0x4045c0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3d25e354, 4), (register, 0x5100, 4)` | Floating-point division |
| 225 | `0x4045c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 226 | `0x4045c4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4045c4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4045c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x4045c8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4045c8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4045c8` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4045c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4045c8` | **CAST** | `(unique, 0x10000c2d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 234 | `0x4045d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000347, 8)` | Load value from memory address |
| 235 | `0x4045d0` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x4045d0` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x4045d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000337, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x4045f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 239 | `0x4045f0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 240 | `0x4045f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3b4f6be4, 4)` | Floating-point multiplication |
| 241 | `0x4045f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (const, 0x3bcf6be4, 4)` | Floating-point multiplication |
| 242 | `0x4045fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 243 | `0x404600` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3c4f6be4, 4)` | Floating-point multiplication |
| 244 | `0x404604` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 245 | `0x404608` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 246 | `0x40460c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x404610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c35, 8), (register, 0x4040, 4)` | Store value to memory address |
| 248 | `0x404610` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x404610` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x404610` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x404610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x404610` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 253 | `0x404614` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 254 | `0x404618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 255 | `0x404618` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x404618` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x404618` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x404618` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x1000035f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x404618` | **INT_ADD** | `(unique, 0x10000c45, 8)` | `(unique, 0x10000c3d, 8), (const, 0x4, 8)` | Integer addition |
| 260 | `0x404618` | **CAST** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 261 | `0x404618` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c45, 8)` | Type cast without changing bit representation |
| 262 | `0x40461c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 263 | `0x404620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4d, 8), (register, 0x4040, 4)` | Store value to memory address |
| 264 | `0x404620` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x404620` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x404620` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x404620` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x404620` | **CAST** | `(unique, 0x10000c4d, 8)` | `(unique, 0x1000037f, 8)` | Type cast without changing bit representation |
| 269 | `0x404628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x404628` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x404628` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x10000387, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x404628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x404630` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f860a92, 4)` | Floating-point multiplication |
| 274 | `0x404638` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5160, 4)` | Direct function call |
| 275 | `0x404638` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x404638` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x404644` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5160, 4)` | Direct function call |
| 278 | `0x404644` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x404644` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x404650` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fddb3d7, 4)` | Floating-point division |
| 281 | `0x404654` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 282 | `0x404658` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 283 | `0x404658` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x404658` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x404658` | **PTRADD** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x404658` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x404658` | **INT_ADD** | `(unique, 0x10000c5d, 8)` | `(unique, 0x10000c55, 8), (const, 0x4, 8)` | Integer addition |
| 288 | `0x404658` | **CAST** | `(unique, 0x10000c55, 8)` | `(unique, 0x1000039f, 8)` | Type cast without changing bit representation |
| 289 | `0x404658` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c5d, 8)` | Type cast without changing bit representation |
| 290 | `0x40465c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 291 | `0x40465c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x40465c` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100003af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x40465c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x404660` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 295 | `0x404660` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x404660` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(unique, 0x100003bf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x404660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x404664` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x404664` | **CBRANCH** | `` | `(ram, 0x4046a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x404668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x404668` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x404668` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x100003cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x404668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000908, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x40466c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 305 | `0x404670` | **CBRANCH** | `` | `(ram, 0x4046a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 306 | `0x404674` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 307 | `0x404674` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x404674` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x100003df, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x404674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000918, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x404678` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 311 | `0x404678` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x404678` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x404688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 314 | `0x404690` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 315 | `0x404694` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0400000, 4)` | Floating-point division |
| 316 | `0x404698` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43aba666, 4)` | Floating-point multiplication |
| 317 | `0x40469c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 318 | `0x4046a0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| 319 | `0x4046a0` | **CBRANCH** | `` | `(ram, 0x4046a4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x4046a0` | **COPY** | `(unique, 0x10000b85, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 321 | `0x4046a0` | **COPY** | `(unique, 0x10000b89, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 322 | `0x4046a4` | **CALLOTHER** | `(unique, 0x10000c65, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x51e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 323 | `0x4046a4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b85, 4), (unique, 0x10000b89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4046a4` | **CAST** | `(register, 0x51e0, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| 325 | `0x4046a8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 326 | `0x4046a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 327 | `0x4046a8` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4046a8` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4046a8` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4046a8` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4046a8` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x4046a8` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(unique, 0x100003ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4046a8` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x100003ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x4046a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000928, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4046a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000938, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4046ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x4046ac` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4046ac` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(unique, 0x1000040f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4046ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000948, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4046b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042f, 8)` | Load value from memory address |
| 341 | `0x4046b0` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4046b0` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x4046b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4046bc` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x4046bc` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x4046bc` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x10000437, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4046bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000960, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4046c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 349 | `0x4046c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 350 | `0x4046c4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 351 | `0x4046c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 352 | `0x4046cc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51a0, 4), (const, 0x3d2a4a8c, 4)` | Floating-point multiplication |
| 353 | `0x4046d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8), (register, 0x5000, 4)` | Store value to memory address |
| 354 | `0x4046d0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4046d0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x313, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4046d0` | **PTRADD** | `(unique, 0x10000447, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x4046d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4046d0` | **CAST** | `(unique, 0x10000c69, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 359 | `0x4046d4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point division |
| 360 | `0x4046dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 361 | `0x4046dc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4046dc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4046e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 364 | `0x4046ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 365 | `0x4046f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 366 | `0x4046f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 367 | `0x4046f8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 368 | `0x404704` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 369 | `0x40470c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 370 | `0x404718` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 371 | `0x404720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 372 | `0x404720` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x404720` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x404720` | **PTRADD** | `(unique, 0x10000457, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x404720` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x404720` | **INT_ADD** | `(unique, 0x10000c79, 8)` | `(unique, 0x10000c71, 8), (const, 0x4, 8)` | Integer addition |
| 377 | `0x404720` | **CAST** | `(unique, 0x10000c71, 8)` | `(unique, 0x1000045f, 8)` | Type cast without changing bit representation |
| 378 | `0x404720` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c79, 8)` | Type cast without changing bit representation |
| 379 | `0x404728` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 380 | `0x404728` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 381 | `0x404734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c81, 8), (register, 0x5020, 4)` | Store value to memory address |
| 382 | `0x404734` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x404734` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x404734` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x404734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000046f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x404734` | **CAST** | `(unique, 0x10000c81, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 387 | `0x404738` | **COPY** | `(unique, 0x10000b6d, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 388 | `0x40473c` | **INT_ADD** | `(unique, 0x10000c91, 8)` | `(unique, 0x10000c89, 8), (register, 0x40b8, 8)` | Integer addition |
| 389 | `0x40473c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 390 | `0x40473c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000b6d, 8), (unique, 0x10000b75, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x40473c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x40473c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x40473c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x833a60, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x40473c` | **CAST** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000177, 8)` | Type cast without changing bit representation |
| 395 | `0x40473c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000c91, 8)` | Type cast without changing bit representation |
| 396 | `0x404740` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point division |
| 397 | `0x404748` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 398 | `0x404748` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x404748` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x404750` | **INT_ADD** | `(unique, 0x10000ca1, 8)` | `(unique, 0x10000c99, 8), (register, 0x40b8, 8)` | Integer addition |
| 401 | `0x404750` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 402 | `0x404750` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0x833a70, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x404750` | **CAST** | `(unique, 0x10000c99, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 404 | `0x404750` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ca1, 8)` | Type cast without changing bit representation |
| 405 | `0x404754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 406 | `0x404754` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x404754` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x404754` | **PTRADD** | `(unique, 0x100004af, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x404754` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100004af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x404754` | **INT_ADD** | `(unique, 0x10000cb1, 8)` | `(unique, 0x10000ca9, 8), (register, 0x40b8, 8)` | Integer addition |
| 411 | `0x404754` | **CAST** | `(unique, 0x10000ca9, 8)` | `(unique, 0x100004b7, 8)` | Type cast without changing bit representation |
| 412 | `0x404754` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb1, 8)` | Type cast without changing bit representation |
| 413 | `0x40475c` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 414 | `0x404760` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5180, 4)` | Floating-point division |
| 415 | `0x404764` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 416 | `0x404768` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 417 | `0x404770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 418 | `0x404770` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x404770` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x404770` | **PTRADD** | `(unique, 0x100004cf, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x404770` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100004cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x404770` | **INT_ADD** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb9, 8), (register, 0x40b8, 8)` | Integer addition |
| 423 | `0x404770` | **CAST** | `(unique, 0x10000cb9, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 424 | `0x404770` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc1, 8)` | Type cast without changing bit representation |
| 425 | `0x404774` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 426 | `0x404774` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x404774` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x40477c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 429 | `0x404780` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 430 | `0x404784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 431 | `0x404784` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x404784` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x404784` | **PTRADD** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x404784` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x100004ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x404784` | **INT_ADD** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000cc9, 8), (register, 0x40b8, 8)` | Integer addition |
| 436 | `0x404784` | **CAST** | `(unique, 0x10000cc9, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 437 | `0x404784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd1, 8)` | Type cast without changing bit representation |
| 438 | `0x404788` | **CBRANCH** | `` | `(ram, 0x4047f4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 439 | `0x404790` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5040, 4)` | Floating-point division |
| 440 | `0x404798` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 441 | `0x404798` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x404798` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x40479c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 444 | `0x4047a0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 445 | `0x4047a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 446 | `0x4047ac` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 447 | `0x4047b0` | **CBRANCH** | `` | `(ram, 0x4047ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 448 | `0x4047b8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 449 | `0x4047b8` | **CBRANCH** | `` | `(ram, 0x4047bc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x4047b8` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 451 | `0x4047b8` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 452 | `0x4047bc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 453 | `0x4047bc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x10000b91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4047c4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 455 | `0x4047cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 456 | `0x4047d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 457 | `0x4047d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 458 | `0x4047d8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 459 | `0x4047d8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 460 | `0x4047dc` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 461 | `0x4047e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 462 | `0x4047e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 463 | `0x4047e8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 464 | `0x4047ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x4047f0` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f7ae148, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 466 | `0x4047f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer addition |
| 467 | `0x4047f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x4047f4` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x4047f4` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x4047f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 471 | `0x4047f8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4047f8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4047f8` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x4047f8` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4047f8` | **INT_ADD** | `(unique, 0x10000ce1, 8)` | `(unique, 0x10000cd9, 8), (register, 0x40b8, 8)` | Integer addition |
| 476 | `0x4047f8` | **CAST** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 477 | `0x4047f8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce1, 8)` | Type cast without changing bit representation |
| 478 | `0x4047fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 479 | `0x404800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 480 | `0x404804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 481 | `0x404804` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x404804` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x404804` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x404804` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x404804` | **INT_ADD** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000ce9, 8), (register, 0x40b8, 8)` | Integer addition |
| 486 | `0x404804` | **COPY** | `(unique, 0x10000b69, 4)` | `(ram, 0x95dc38, 4)` | Direct copy/assignment of a value |
| 487 | `0x404804` | **CAST** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 488 | `0x404804` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf1, 8)` | Type cast without changing bit representation |
| 489 | `0x404808` | **CBRANCH** | `` | `(ram, 0x40473c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 490 | `0x404808` | **COPY** | `(unique, 0x10000b75, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 491 | `0x40480c` | **CBRANCH** | `` | `(ram, 0x404a60, 1), (unique, 0x10000146, 1)` | Conditional branch based on boolean condition |
| 492 | `0x404810` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 493 | `0x404810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 494 | `0x404810` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x404810` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x404810` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x404810` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x404810` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000970, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x404810` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000980, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x404818` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 501 | `0x404818` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x404818` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x10000567, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x404818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000990, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x40481c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 505 | `0x40481c` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x40481c` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000577, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x40481c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a0, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x404828` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 509 | `0x404828` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x404828` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x10000587, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x404828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x40482c` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 513 | `0x40482c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x40482c` | **PTRSUB** | `(unique, 0x100009c0, 8)` | `(unique, 0x10000597, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x40482c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c0, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x404830` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 517 | `0x404834` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 518 | `0x404838` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point division |
| 519 | `0x404840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 520 | `0x404840` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x404840` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x404840` | **PTRADD** | `(unique, 0x100005a7, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x404840` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(unique, 0x100005a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x404840` | **INT_ADD** | `(unique, 0x10000d55, 8)` | `(unique, 0x10000d4d, 8), (const, 0x4, 8)` | Integer addition |
| 525 | `0x404840` | **CAST** | `(unique, 0x10000d4d, 8)` | `(unique, 0x100005af, 8)` | Type cast without changing bit representation |
| 526 | `0x404840` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d55, 8)` | Type cast without changing bit representation |
| 527 | `0x404844` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 528 | `0x404844` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x404844` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x404850` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 531 | `0x404850` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 532 | `0x404858` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 533 | `0x40485c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d5d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 534 | `0x40485c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x40485c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x40485c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x40485c` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x40485c` | **CAST** | `(unique, 0x10000d5d, 8)` | `(unique, 0x100005c7, 8)` | Type cast without changing bit representation |
| 539 | `0x404860` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 540 | `0x404868` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 541 | `0x40486c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 542 | `0x40486c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x40486c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x40486c` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x40486c` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x40486c` | **INT_ADD** | `(unique, 0x10000d6d, 8)` | `(unique, 0x10000d65, 8), (const, 0x4, 8)` | Integer addition |
| 547 | `0x40486c` | **CAST** | `(unique, 0x10000d65, 8)` | `(unique, 0x100005d7, 8)` | Type cast without changing bit representation |
| 548 | `0x40486c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6d, 8)` | Type cast without changing bit representation |
| 549 | `0x404870` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3c59e83e, 4), (register, 0x51a0, 4)` | Floating-point division |
| 550 | `0x404878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d75, 8), (register, 0x5000, 4)` | Store value to memory address |
| 551 | `0x404878` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x404878` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x404878` | **PTRADD** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x404878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x404878` | **CAST** | `(unique, 0x10000d75, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 556 | `0x40487c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 557 | `0x40487c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x40487c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x404888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 560 | `0x404888` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x404888` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x404888` | **PTRADD** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x404888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x404888` | **CAST** | `(unique, 0x10000d7d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 565 | `0x40488c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 566 | `0x404890` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 567 | `0x404894` | **CBRANCH** | `` | `(ram, 0x404908, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 568 | `0x404898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 569 | `0x40489c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point division |
| 570 | `0x4048a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 571 | `0x4048a4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4048a4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4048a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 574 | `0x4048ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 575 | `0x4048b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 576 | `0x4048b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 577 | `0x4048bc` | **CBRANCH** | `` | `(ram, 0x4048f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 578 | `0x4048c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 579 | `0x4048c4` | **CBRANCH** | `` | `(ram, 0x4048c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 580 | `0x4048c4` | **COPY** | `(unique, 0x10000b95, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 581 | `0x4048c4` | **COPY** | `(unique, 0x10000b99, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 582 | `0x4048c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 583 | `0x4048c8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b95, 4), (unique, 0x10000b99, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x4048d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 585 | `0x4048d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 586 | `0x4048e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 587 | `0x4048e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 588 | `0x4048e4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 589 | `0x4048e4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 590 | `0x4048e8` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 591 | `0x4048ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 592 | `0x4048f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 593 | `0x4048f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 594 | `0x4048f8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x404900` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f7ae148, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 596 | `0x404908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 597 | `0x404908` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x404908` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x404908` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x404908` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x404908` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x404908` | **PTRADD** | `(unique, 0x10000607, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x404908` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(unique, 0x10000607, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x404908` | **INT_ADD** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x4, 8)` | Integer addition |
| 605 | `0x404908` | **CAST** | `(unique, 0x10000d85, 8)` | `(unique, 0x1000060f, 8)` | Type cast without changing bit representation |
| 606 | `0x404908` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8d, 8)` | Type cast without changing bit representation |
| 607 | `0x40490c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 608 | `0x404914` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 609 | `0x404918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 610 | `0x40491c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| 611 | `0x404920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 612 | `0x404920` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x404920` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x5ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x404920` | **PTRADD** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x404920` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x404920` | **INT_ADD** | `(unique, 0x10000d9d, 8)` | `(unique, 0x10000d95, 8), (const, 0x4, 8)` | Integer addition |
| 617 | `0x404920` | **CAST** | `(unique, 0x10000d95, 8)` | `(unique, 0x10000627, 8)` | Type cast without changing bit representation |
| 618 | `0x404920` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9d, 8)` | Type cast without changing bit representation |
| 619 | `0x404924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 620 | `0x404924` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 621 | `0x404928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 622 | `0x404928` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x404928` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x404928` | **PTRADD** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 625 | `0x404928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x404928` | **CAST** | `(unique, 0x10000da5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 627 | `0x404930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 628 | `0x404930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x404934` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 630 | `0x404934` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 631 | `0x404934` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x404934` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x404934` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0x1000064f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x404934` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x1000065f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x404934` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009d0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x404934` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x100009e0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x404934` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b01, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x404938` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 639 | `0x404938` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 640 | `0x404938` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x404938` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x404938` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x1000066f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x404938` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x1000067f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x404938` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x100009f0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x404938` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a00, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x404938` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000b11, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x40493c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 648 | `0x40493c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 649 | `0x40493c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x40493c` | **PTRSUB** | `(unique, 0x1000069f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x40493c` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x1000068f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x40493c` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x1000069f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x40493c` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000a10, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x40493c` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(unique, 0x10000a20, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x40493c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000b29, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x40493c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b39, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x404940` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x404940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x404948` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 660 | `0x404950` | **CALLOTHER** | `(unique, 0x10000dad, 4)` | `(const, 0x10a, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 661 | `0x404950` | **CAST** | `(register, 0x50c0, 4)` | `(unique, 0x10000dad, 4)` | Type cast without changing bit representation |
| 662 | `0x404958` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 663 | `0x404958` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 664 | `0x40495c` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(const, 0x40000000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 665 | `0x404960` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 666 | `0x404960` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 667 | `0x404968` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4)` | Floating-point square root |
| 668 | `0x40496c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 669 | `0x40496c` | **CBRANCH** | `` | `(ram, 0x404980, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 670 | `0x404970` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 671 | `0x404974` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point division |
| 672 | `0x404978` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 673 | `0x40497c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 674 | `0x404980` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (ram, 0x95dc38, 4)` | Floating-point multiplication |
| 675 | `0x404980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x404980` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x404984` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 678 | `0x404988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 679 | `0x404988` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 680 | `0x40498c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 681 | `0x40498c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 682 | `0x404994` | **CALLOTHER** | `(unique, 0x10000db1, 4)` | `(const, 0xa9, 4), (register, 0x50a0, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 683 | `0x404994` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x10000db1, 4)` | Type cast without changing bit representation |
| 684 | `0x404998` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 685 | `0x404998` | **CBRANCH** | `` | `(ram, 0x4049ac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 686 | `0x40499c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 687 | `0x4049a0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point division |
| 688 | `0x4049a4` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 689 | `0x4049a8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 690 | `0x4049ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 691 | `0x4049ac` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4049ac` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4049b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 694 | `0x4049b4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 695 | `0x4049b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8), (const, 0x0, 8)` | Store value to memory address |
| 696 | `0x4049b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006bf, 8), (const, 0x0, 8)` | Store value to memory address |
| 697 | `0x4049b8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4049b8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4049b8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x85e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4049b8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4049b8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x4049b8` | **PTRSUB** | `(unique, 0x100006bf, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x4049b8` | **PTRADD** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x4049b8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(unique, 0x100006c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x4049bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db5, 8), (const, 0x0, 4)` | Store value to memory address |
| 706 | `0x4049bc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4049bc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4049bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x4049bc` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x4049bc` | **CAST** | `(unique, 0x10000db5, 8)` | `(unique, 0x100006df, 8)` | Type cast without changing bit representation |
| 711 | `0x4049c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c3, 8), (const, 0x0, 8)` | Store value to memory address |
| 712 | `0x4049c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 713 | `0x4049c0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4049c0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4049c0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4049c0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x862, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4049c0` | **PTRADD** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x4049c0` | **PTRSUB** | `(unique, 0xc400, 8)` | `(unique, 0x100006e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x4049c0` | **PTRADD** | `(unique, 0x100006f7, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x4049c0` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(unique, 0x100006f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x4049c4` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 722 | `0x4049c8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 723 | `0x4049c8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4049c8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4049d4` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 726 | `0x4049d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 727 | `0x4049d8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 728 | `0x4049dc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 729 | `0x4049e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 730 | `0x4049e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 731 | `0x4049ec` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 732 | `0x4049ec` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4049ec` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4049ec` | **CAST** | `(unique, 0x10000dbd, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 735 | `0x4049f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 736 | `0x4049f4` | **PTRADD** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x4049f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000707, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x4049f8` | **PTRADD** | `(unique, 0x10000717, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x4049f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000717, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x4049fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 741 | `0x4049fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 742 | `0x404a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8), (const, 0x0, 4)` | Store value to memory address |
| 743 | `0x404a04` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x404a04` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x404a04` | **PTRADD** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x404a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000727, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x404a04` | **CAST** | `(unique, 0x10000dc5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 748 | `0x404a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (const, 0x0, 8)` | Store value to memory address |
| 749 | `0x404a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 750 | `0x404a08` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x404a08` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x404a08` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x858, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x404a08` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x859, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x404a08` | **PTRADD** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 755 | `0x404a08` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x10000737, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x404a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000747, 8), (const, 0x0, 8)` | Store value to memory address |
| 757 | `0x404a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 758 | `0x404a0c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x404a0c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x404a0c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x404a0c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x85c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x404a0c` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x404a0c` | **PTRADD** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x404a10` | **FLOAT_SQRT** | `(register, 0x5180, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 765 | `0x404a1c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x51e0, 4), (register, 0x5120, 4)` | Direct function call |
| 766 | `0x404a1c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x404a1c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x404a20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 769 | `0x404a20` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 770 | `0x404a24` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 771 | `0x404a24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 772 | `0x404a28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 773 | `0x404a5c` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x4008, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 774 | `0x404a5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 775 | `0x404a5c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x404a5c` | **COPY** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4)` | Direct copy/assignment of a value |
| 777 | `0x404a5c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x404a5c` | **COPY** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1)` | Direct copy/assignment of a value |
| 779 | `0x404a5c` | **CAST** | `(unique, 0x10000dcd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 780 | `0x404a64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 781 | `0x404a64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x404a68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 783 | `0x404a68` | **PTRADD** | `(unique, 0x1000075f, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x404a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x404a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 786 | `0x404a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x404a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8), (const, 0x0, 4)` | Store value to memory address |
| 788 | `0x404a78` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x404a78` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x404a78` | **CAST** | `(unique, 0x10000cf9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 791 | `0x404a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 792 | `0x404a7c` | **PTRADD** | `(unique, 0x10000777, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 793 | `0x404a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000777, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x404a80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x404a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d01, 8), (const, 0x0, 4)` | Store value to memory address |
| 796 | `0x404a80` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x404a80` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x730, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x404a80` | **CAST** | `(unique, 0x10000d01, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 799 | `0x404a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 800 | `0x404a84` | **PTRADD** | `(unique, 0x10000787, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x404a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000787, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x404a88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x404a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8), (const, 0x0, 4)` | Store value to memory address |
| 804 | `0x404a88` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x404a88` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x404a88` | **CAST** | `(unique, 0x10000d09, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 807 | `0x404a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x404a8c` | **PTRADD** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x404a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000797, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x404a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x404a90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d11, 8), (const, 0x0, 4)` | Store value to memory address |
| 812 | `0x404a90` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x404a90` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x404a90` | **CAST** | `(unique, 0x10000d11, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 815 | `0x404a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 816 | `0x404a94` | **PTRADD** | `(unique, 0x100007a7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x404a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x404a98` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x404a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d19, 8), (const, 0x0, 4)` | Store value to memory address |
| 820 | `0x404a98` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x404a98` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x73f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x404a98` | **CAST** | `(unique, 0x10000d19, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 823 | `0x404a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x404a9c` | **PTRADD** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x404a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x404aa0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 827 | `0x404aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d21, 8), (const, 0x0, 4)` | Store value to memory address |
| 828 | `0x404aa0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x404aa0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x404aa0` | **CAST** | `(unique, 0x10000d21, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 831 | `0x404aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 832 | `0x404aa4` | **PTRADD** | `(unique, 0x100007c7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x404aa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x404aa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 835 | `0x404aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d29, 8), (const, 0x0, 4)` | Store value to memory address |
| 836 | `0x404aa8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x404aa8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x404aa8` | **CAST** | `(unique, 0x10000d29, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 839 | `0x404aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 840 | `0x404aac` | **PTRADD** | `(unique, 0x100007d7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x404aac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x404ab0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x404ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d31, 8), (const, 0x0, 4)` | Store value to memory address |
| 844 | `0x404ab0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x404ab0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x404ab0` | **CAST** | `(unique, 0x10000d31, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 847 | `0x404ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 848 | `0x404ab4` | **PTRADD** | `(unique, 0x100007e7, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x404ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x404ab8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x404ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d39, 8), (const, 0x0, 4)` | Store value to memory address |
| 852 | `0x404ab8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x404ab8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x404ab8` | **CAST** | `(unique, 0x10000d39, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 855 | `0x404abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 856 | `0x404abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x404ac0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 858 | `0x404ac0` | **CBRANCH** | `` | `(ram, 0x404b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 859 | `0x404ac4` | **CALLOTHER** | `(unique, 0x10000d41, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 860 | `0x404ac4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000d41, 4)` | Type cast without changing bit representation |
| 861 | `0x404acc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x40000000, 4), (register, 0x5040, 4)` | Floating-point division |
| 862 | `0x404ad0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 863 | `0x404ad4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000b69, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 864 | `0x404ad8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 865 | `0x404adc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 866 | `0x404ae0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 867 | `0x404ae0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x404ae0` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x404ae0` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x404ae4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 871 | `0x404ae4` | **PTRADD** | `(unique, 0x10000807, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x404ae4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000807, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x404ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 874 | `0x404ae8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 875 | `0x404ae8` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(register, 0x4008, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x404ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000081f, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x404aec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 878 | `0x404af0` | **INT_MULT** | `(unique, 0x284100, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer multiplication |
| 879 | `0x404af0` | **PTRADD** | `(unique, 0x284300, 8)` | `(register, 0x4050, 8), (unique, 0x284100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x404af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d45, 8), (register, 0x5000, 4)` | Store value to memory address |
| 881 | `0x404af0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x404af0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x78d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x404af0` | **CAST** | `(unique, 0x10000d45, 8)` | `(unique, 0x284300, 8)` | Type cast without changing bit representation |
| 884 | `0x404af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 885 | `0x404af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x404af8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 887 | `0x404afc` | **CBRANCH** | `` | `(ram, 0x404ae0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 888 | `0x404b00` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x404b00` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x404b28` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 891 | `0x404b28` | **COPY** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4)` | Direct copy/assignment of a value |
| 892 | `0x404b28` | **COPY** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| TRUNC | P-code operation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 61 | 2039 | 1978 |
| uVar3 | (unique, 0xab00, 8) | ? | — | 1909 | 7072 | 5163 |
| uVar3 | (unique, 0x48200, 8) | ? | — | 280 | 338 | 58 |
| AVar6 | (unique, 0x10000b69, 4) | ? | — | 1897 | 7112 | 5215 |
| bVar5 | (unique, 0x10000146, 1) | ? | — | 249 | 6592 | 6343 |
| bVar5 | (unique, 0x10000149, 1) | ? | — | 6592 | 6595 | 3 |
| bVar5 | (unique, 0x1000014a, 1) | ? | — | 6592 | 6596 | 4 |
| bVar5 | (unique, 0x1000014b, 1) | ? | — | 6592 | 6597 | 5 |
| effect | (register, 0x4000, 8) | ? | — | 6796 | 7002 | 206 |
| Device | (register, 0x4008, 8) | ? | — | 1673 | 7007 | 5334 |
| Slot | (register, 0x4010, 8) | ? | — | 6795 | 6980 | 185 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 276 | 277 | 1 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1103 | 7114 | 6011 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1099 | 5772 | 4673 |
| fVar12 | (register, 0x5000, 4) | ? | — | 3040 | 5772 | 2732 |
| fVar12 | (register, 0x5000, 4) | ? | — | 1088 | 5772 | 4684 |
| fVar12 | (register, 0x51a0, 4) | ? | — | 1165 | 1277 | 112 |
| fVar11 | (unique, 0x10000b85, 4) | ? | — | 5691 | 7117 | 1426 |
| fVar11 | (unique, 0x10000b89, 4) | ? | — | 5691 | 7118 | 1427 |
| fVar11 | (register, 0x5000, 4) | ? | — | 653 | 5671 | 5018 |
| fVar11 | (register, 0x5000, 4) | ? | — | 731 | 5691 | 4960 |
| fVar11 | (register, 0x5000, 4) | ? | — | 714 | 7117 | 6403 |
| fVar11 | (register, 0x5000, 4) | ? | — | 679 | 688 | 9 |
| fVar11 | (register, 0x5000, 4) | ? | — | 797 | 817 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 858 | 1357 | 499 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 1526 | 7190 | 5664 |
| fVar11 | (register, 0x5160, 4) | ? | — | 1656 | 7191 | 5535 |
| fVar14 | (unique, 0x10000b95, 4) | ? | — | 5876 | 7121 | 1245 |
| fVar14 | (unique, 0x10000b99, 4) | ? | — | 5876 | 7122 | 1246 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1194 | 1292 | 98 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1346 | 5876 | 4530 |
| fVar14 | (register, 0x5020, 4) | ? | — | 115 | 1176 | 1061 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1297 | 7121 | 5824 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1586 | 1603 | 17 |
| fVar14 | (register, 0x5040, 4) | ? | — | 1608 | 1618 | 10 |
| fVar14 | (register, 0x5060, 4) | ? | — | 1488 | 1578 | 90 |
| fVar14 | (register, 0x5180, 4) | ? | — | 1642 | 1668 | 26 |
| uVar13 | (unique, 0x82f00, 4) | ? | — | 346 | 5988 | 5642 |
| uVar13 | (unique, 0x82f00, 4) | ? | — | 5986 | 5988 | 2 |
| uVar13 | (unique, 0x82f00, 4) | ? | — | 5987 | 5988 | 1 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1108 | 5751 | 4643 |
| uVar13 | (register, 0x5000, 4) | ? | — | 3030 | 5751 | 2721 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1099 | 5751 | 4652 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1424 | 5846 | 4422 |
| uVar13 | (register, 0x5000, 4) | ? | — | 3074 | 5846 | 2772 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1416 | 5846 | 4430 |
| lVar8 | (unique, 0x10000b6d, 8) | ? | — | 2778 | 7113 | 4335 |
| lVar8 | (unique, 0x10000b75, 8) | ? | — | 2778 | 7114 | 4336 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 878 | 6913 | 6035 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 1927 | 5981 | 4054 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 321 | 2226 | 1905 |
| uVar7 | (unique, 0x3c500, 4) | ? | — | 320 | 2226 | 1906 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 58 | 114 | 56 |
| uVar7 | (register, 0x4040, 4) | ? | — | 288 | 2226 | 1938 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1909 | 5981 | 4072 |
| uVar7 | (register, 0x4040, 4) | ? | — | 5980 | 5981 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 128 | 1376 | 1248 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1633 | 5911 | 4278 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1476 | 5911 | 4435 |
| fVar10 | (register, 0x5020, 4) | ? | — | 1568 | 5911 | 4343 |
| fVar10 | (register, 0x5040, 4) | ? | — | 1887 | 7176 | 5289 |
| fVar10 | (register, 0x5180, 4) | ? | — | 1707 | 1722 | 15 |
| fVar9 | (unique, 0x10000b7d, 4) | ? | — | 5522 | 7115 | 1593 |
| fVar9 | (unique, 0x10000b81, 4) | ? | — | 5522 | 7116 | 1594 |
| fVar9 | (register, 0x5000, 4) | ? | — | 120 | 5488 | 5368 |
| fVar9 | (register, 0x5000, 4) | ? | — | 108 | 5488 | 5380 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2029 | 5488 | 3459 |
| fVar9 | (register, 0x5000, 4) | ? | — | 201 | 5522 | 5321 |
| fVar9 | (register, 0x5000, 4) | ? | — | 133 | 7115 | 6982 |
| fVar9 | (register, 0x5000, 4) | ? | — | 251 | 310 | 59 |
| fVar9 | (register, 0x5000, 4) | ? | — | 350 | 377 | 27 |
| fVar9 | (register, 0x5000, 4) | ? | — | 450 | 459 | 9 |
| fVar9 | (register, 0x5000, 4) | ? | — | 469 | 478 | 9 |
| fVar9 | (register, 0x5000, 4) | ? | — | 488 | 497 | 9 |
| fVar9 | (register, 0x5000, 4) | ? | — | 507 | 509 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 613 | 1109 | 496 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1812 | 1904 | 92 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1137 | 1425 | 288 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1623 | 5905 | 4282 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1464 | 5905 | 4441 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1563 | 5905 | 4342 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1648 | 1673 | 25 |
| fVar9 | (register, 0x5000, 4) | ? | — | 1719 | 1808 | 89 |
| fVar9 | (register, 0x5020, 4) | ? | — | 548 | 564 | 16 |
| fVar20 | (register, 0x5160, 4) | ? | — | 1131 | 1435 | 304 |
| fVar20 | (register, 0x51a0, 4) | ? | — | 775 | 916 | 141 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1242 | 1256 | 14 |
| fVar19 | (register, 0x5180, 4) | ? | — | 764 | 921 | 157 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 1674 | 5956 | 4282 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 1482 | 5956 | 4474 |
| fVar19 | (register, 0x51e0, 4) | ? | — | 1613 | 5956 | 4343 |
| fVar21 | (register, 0x51c0, 4) | ? | — | 1171 | 1445 | 274 |
| fVar16 | (unique, 0x10000b8d, 4) | ? | — | 5781 | 7119 | 1338 |
| fVar16 | (unique, 0x10000b91, 4) | ? | — | 5781 | 7120 | 1339 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1035 | 5781 | 4746 |
| fVar16 | (register, 0x5000, 4) | ? | — | 980 | 981 | 1 |
| fVar16 | (register, 0x5020, 4) | ? | — | 903 | 916 | 13 |
| fVar16 | (register, 0x5020, 4) | ? | — | 986 | 7119 | 6133 |
| fVar16 | (register, 0x5180, 4) | ? | — | 1151 | 1282 | 131 |
| fVar16 | (register, 0x51c0, 4) | ? | — | 916 | 971 | 55 |
| fVar15 | (register, 0x5000, 4) | ? | — | 621 | 629 | 8 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1291 | 1292 | 1 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1416 | 5867 | 4451 |
| fVar15 | (register, 0x5000, 4) | ? | — | 3084 | 5867 | 2783 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1399 | 5867 | 4468 |
| fVar15 | (register, 0x5020, 4) | ? | — | 247 | 5511 | 5264 |
| fVar15 | (register, 0x5020, 4) | ? | — | 3486 | 5511 | 2025 |
| fVar15 | (register, 0x5020, 4) | ? | — | 241 | 5511 | 5270 |
| fVar15 | (register, 0x5020, 4) | ? | — | 257 | 290 | 33 |
| fVar15 | (register, 0x5020, 4) | ? | — | 356 | 377 | 21 |
| fVar15 | (register, 0x50a0, 4) | ? | — | 1470 | 1507 | 37 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 1532 | 1553 | 21 |
| fVar15 | (register, 0x50c0, 4) | ? | — | 1558 | 1568 | 10 |
| fVar15 | (register, 0x5100, 4) | ? | — | 418 | 501 | 83 |
| fVar15 | (register, 0x5140, 4) | ? | — | 1573 | 1724 | 151 |
| fVar15 | (register, 0x5160, 4) | ? | — | 604 | 621 | 17 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 798 | 5842 | 5044 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 645 | 5665 | 5020 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 5665 | 7148 | 1483 |
| fVar18 | (register, 0x5000, 4) | ? | — | 893 | 909 | 16 |
| fVar18 | (register, 0x5000, 4) | ? | — | 939 | 1109 | 170 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1145 | 1425 | 280 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1693 | 5955 | 4262 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1494 | 5955 | 4461 |
| fVar18 | (register, 0x5120, 4) | ? | — | 1618 | 5955 | 4337 |
| fVar18 | (register, 0x5160, 4) | ? | — | 673 | 688 | 15 |
| fVar18 | (register, 0x5160, 4) | ? | — | 733 | 811 | 78 |
| AVar17 | (register, 0x5040, 4) | ? | — | 1822 | 1881 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| Device | ALCdevice * | 1 |
| Slot | ALeffectslot * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar5 | (unique, 0x10000146, 1) | 0x40445c | CBRANCH@0x4044d0, CBRANCH@0x40480c |
| fVar12 | (register, 0x5000, 4) | 0x4047ec | CALLOTHER@0x4047f0 |
| fVar11 | (register, 0x5000, 4) | 0x4046a4 | CALLOTHER@0x4046a4 |
| fVar14 | (register, 0x5000, 4) | 0x4048c8 | FLOAT_MULT@0x4048c8, FLOAT_MULT@0x4048c8, FLOAT_ADD@0x4048d8, FLOAT_ADD@0x4048d8, FLOAT... |
| uVar13 | (unique, 0x82f00, 4) | 0x404514 | STORE@0x40451c |
| uVar13 | (register, 0x5000, 4) | 0x4047f4 | STORE@0x4047f8 |
| uVar13 | (register, 0x5000, 4) | 0x404908 | STORE@0x404908 |
| lVar8 | (register, 0x40b8, 8) | 0x40473c | INT_ADD@0x40473c, INT_ADD@0x404750, INT_ADD@0x404754, INT_ADD@0x404770, INT_ADD@0x40478... |
| uVar7 | (unique, 0x3c500, 4) | 0x404500 | INT_ZEXT@0x404500, STORE@0x404510 |
| uVar7 | (register, 0x4040, 4) | 0x404ae0 | INT_ZEXT@0x404ae0, INT_ADD@0x404aec |
| fVar10 | (register, 0x5020, 4) | 0x404980 | FLOAT_MULT@0x4049b4, FLOAT_MULT@0x4049b4, CALL@0x4049c8 |
| fVar9 | (register, 0x5000, 4) | 0x40445c | FLOAT_DIV@0x404460 |
| fVar9 | (register, 0x5000, 4) | 0x4044a0 | FLOAT_MULT@0x4044a4, FLOAT_MULT@0x4044a4, FLOAT_MULT@0x4044ac, FLOAT_ADD@0x4044b0, FLOA... |
| fVar9 | (register, 0x5000, 4) | 0x404980 | FLOAT_MULT@0x4049ac, FLOAT_MULT@0x4049ac, CALL@0x4049c8 |
| fVar19 | (register, 0x51e0, 4) | 0x4049ac | FLOAT_MULT@0x4049f0, FLOAT_MULT@0x4049f0, CALL@0x404a1c |
| fVar16 | (register, 0x5000, 4) | 0x4047bc | FLOAT_MULT@0x4047bc, FLOAT_MULT@0x4047bc, FLOAT_ADD@0x4047cc, FLOAT_ADD@0x4047cc, FLOAT... |
| fVar15 | (register, 0x5000, 4) | 0x4048f8 | CALLOTHER@0x404900 |
| fVar15 | (register, 0x5020, 4) | 0x4044cc | STORE@0x4044cc |
| fVar15 | (register, 0x51e0, 4) | 0x4046a8 | FLOAT_MULT@0x4046e0, FLOAT_LESS@0x40477c, FLOAT_LESS@0x40488c, FLOAT_MULT@0x404898 |
| fVar18 | (register, 0x5120, 4) | 0x4049ac | FLOAT_MULT@0x4049fc, FLOAT_MULT@0x4049fc, CALL@0x404a1c |

### SSA Def-Use Graph

Nodes: 128 | Edges: 471

## Decompiler AST

Nodes: 1833 | Edges: 1832

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4043b4 | — |
| block_1 | BlockNode | B1 | 0x404408 | — |
| block_2 | BlockNode | B2 | 0x404430 | — |
| block_3 | BlockNode | B3 | 0x404440 | — |
| block_4 | BlockNode | B4 | 0x40444c | — |
| block_5 | BlockNode | B5 | 0x404444 | — |
| block_6 | BlockNode | B6 | 0x40440c | — |
| block_7 | BlockNode | B7 | 0x40445c | — |
| block_8 | BlockNode | B8 | 0x40448c | — |
| block_9 | BlockNode | B9 | 0x40449c | — |
| block_10 | BlockNode | B10 | 0x4044a0 | — |
| block_11 | BlockNode | B11 | 0x4044cc | — |
| block_12 | BlockNode | B12 | 0x4044d4 | — |
| block_13 | BlockNode | B13 | 0x404500 | — |
| block_14 | BlockNode | B14 | 0x404500 | — |
| block_15 | BlockNode | B15 | 0x404514 | — |
| block_16 | BlockNode | B16 | 0x404514 | — |
| block_17 | BlockNode | B17 | 0x404524 | — |
| block_18 | BlockNode | B18 | 0x404668 | — |
| block_19 | BlockNode | B19 | 0x404674 | — |
| block_20 | BlockNode | B20 | 0x4046a0 | — |
| block_21 | BlockNode | B21 | 0x4046a4 | — |
| block_22 | BlockNode | B22 | 0x4046a8 | — |
| block_23 | BlockNode | B23 | 0x40473c | — |
| block_24 | BlockNode | B24 | 0x40478c | — |
| block_25 | BlockNode | B25 | 0x4047b4 | — |
| block_26 | BlockNode | B26 | 0x4047b8 | — |
| block_27 | BlockNode | B27 | 0x4047bc | — |
| block_28 | BlockNode | B28 | 0x4047ec | — |
| block_29 | BlockNode | B29 | 0x4047f4 | — |
| block_30 | BlockNode | B30 | 0x40480c | — |
| block_31 | BlockNode | B31 | 0x404a60 | — |
| block_32 | BlockNode | B32 | 0x404ac4 | — |
| block_33 | BlockNode | B33 | 0x404ae0 | — |
| block_34 | BlockNode | B34 | 0x404b00 | — |
| block_35 | BlockNode | B35 | 0x404810 | — |
| block_36 | BlockNode | B36 | 0x404898 | — |
| block_37 | BlockNode | B37 | 0x4048c0 | — |
| block_38 | BlockNode | B38 | 0x4048c4 | — |
| block_39 | BlockNode | B39 | 0x4048c8 | — |
| block_40 | BlockNode | B40 | 0x4048f8 | — |
| block_41 | BlockNode | B41 | 0x404908 | — |
| block_42 | BlockNode | B42 | 0x404970 | — |
| block_43 | BlockNode | B43 | 0x404980 | — |
| block_44 | BlockNode | B44 | 0x40499c | — |
| block_45 | BlockNode | B45 | 0x4049ac | — |
| stmt_0 | StmtNode | load | 0x4043ec | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4043ec | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4043f0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000838, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4043f0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4043f0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000838, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4043fc | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x8000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x404404 | 6 |
| expr_13 | ExprNode | None (ram, 0x404430, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x404408 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b45fc, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x404408 | 8 |
| expr_17 | ExprNode | None (ram, 0x404430, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | store | 0x404418 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x404418 | 10 |
| expr_21 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x5e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x404418 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x5e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x404418 | 12 |
| expr_25 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0x416434, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x404418 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | load | 0x404420 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x404420 | 15 |
| expr_31 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x404420 | 16 |
| expr_33 | ExprNode | (unique, 0x10000840, 8) (unique, 0x1000019f, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x404420 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000840, 8), (const, 0x64, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x404424 | 18 |
| expr_37 | ExprNode | (unique, 0x1000014b, 1) (const, 0x1, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x404428 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x40442c | 20 |
| expr_41 | ExprNode | None (ram, 0x40445c, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x404434 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x46f56fdb, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x404438 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40443c | 23 |
| expr_47 | ExprNode | None (ram, 0x40444c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x404440 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (ram, 0x9b45fc, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x404440 | 25 |
| expr_51 | ExprNode | None (ram, 0x40444c, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x404444 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x404448 | 27 |
| expr_55 | ExprNode | None (ram, 0x40445c, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x404454 | 28 |
| expr_57 | ExprNode | (unique, 0x10000149, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | store | 0x404458 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x404458 | 30 |
| expr_61 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x80d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x404458 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x80d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x404458 | 32 |
| expr_65 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0x404b2c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x404458 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40445c | 34 |
| expr_69 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40445c | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x40445c | 36 |
| expr_73 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_74 | StmtNode | assignment | 0x40445c | 37 |
| expr_75 | ExprNode | (unique, 0x10000146, 1) (unique, 0x1000014b, 1), (unique, 0x1000014a, 1), (un... | — | — |
| stmt_76 | StmtNode | assignment | 0x40445c | 38 |
| expr_77 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40445c | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x404460 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_82 | StmtNode | call | 0x404468 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x404468 | 42 |
| expr_85 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x80, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x404468 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x80, 4) | — | — |
| stmt_88 | StmtNode | load | 0x404474 | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x404474 | 45 |
| expr_91 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x404474 | 46 |
| expr_93 | ExprNode | (unique, 0x10000850, 8) (unique, 0x100001b7, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x404474 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000850, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x404480 | 48 |
| expr_97 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f7ff972, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x404484 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x404488 | 50 |
| expr_101 | ExprNode | None (ram, 0x4044cc, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x404490 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40449c | 52 |
| expr_105 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x3a83126f, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x40449c | 53 |
| expr_107 | ExprNode | None (ram, 0x4044a0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x40449c | 54 |
| expr_109 | ExprNode | (unique, 0x10000b7d, 4) (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40449c | 55 |
| expr_111 | ExprNode | (unique, 0x10000b81, 4) (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4044a0 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4044a0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (unique, 0x10000b7d, 4), (unique, 0x10000b81, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4044a4 | 58 |
| expr_117 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4044a8 | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4044ac | 60 |
| expr_121 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4044ac | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4044b0 | 62 |
| expr_125 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4044b4 | 63 |
| expr_127 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4044b4 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4044b8 | 65 |
| expr_131 | ExprNode | (unique, 0x199c00, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4044b8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (unique, 0x199c00, 4), (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4044bc | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4044c0 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4044c4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4044c8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | store | 0x4044cc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4044cc | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4044cc | 73 |
| expr_147 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0xf7, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4044cc | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0xf7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4044cc | 75 |
| expr_151 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4044cc | 76 |
| expr_153 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4044cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000ba5, 8) (unique, 0x10000b9d, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4044cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000b9d, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4044cc | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ba5, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x4044d0 | 80 |
| expr_161 | ExprNode | None (ram, 0x404524, 1), (unique, 0x10000146, 1) | — | — |
| stmt_162 | StmtNode | load | 0x4044d4 | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4044d4 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4044d4 | 83 |
| expr_167 | ExprNode | (unique, 0x100001df, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4044d4 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4044d4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000860, 8) (unique, 0x100001df, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4044d4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000870, 8) (unique, 0x100001ef, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4044d4 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000860, 8), (const, 0x5c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4044d4 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000870, 8), (const, 0x60, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4044e4 | 89 |
| expr_179 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000bad, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4044e4 | 90 |
| expr_181 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x4044e4 | 91 |
| expr_183 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4044e4 | 92 |
| expr_185 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4044e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4044e4 | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ff, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4044e4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4044e4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4044e4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000bbd, 8) (unique, 0x10000bb5, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4044e4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000bad, 8) (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4044e4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000bb5, 8) (unique, 0x10000217, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4044e4 | 100 |
| expr_201 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000bbd, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4044e8 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4044ec | 102 |
| expr_205 | ExprNode | (register, 0x4040, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4044f0 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3dcccccd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4044fc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x404500 | 105 |
| expr_211 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x404500 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x404500 | 107 |
| expr_215 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x404500 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (unique, 0x3c500, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x404500 | 109 |
| expr_219 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x404504 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x404508 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x47e00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x40450c | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_226 | StmtNode | store | 0x404510 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x404510 | 114 |
| expr_229 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x14e, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x404510 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x14e, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x404510 | 116 |
| expr_233 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x404510 | 117 |
| expr_235 | ExprNode | (unique, 0x1000022f, 8) (unique, 0x10000227, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x404510 | 118 |
| expr_237 | ExprNode | (unique, 0x10000bcd, 8) (unique, 0x10000bc5, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x404510 | 119 |
| expr_239 | ExprNode | (unique, 0x10000bc5, 8) (unique, 0x1000022f, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x404510 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bcd, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x404514 | 121 |
| expr_243 | ExprNode | (unique, 0x83000, 1) (unique, 0x48200, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x404514 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x404514 | 123 |
| expr_247 | ExprNode | (unique, 0x82f00, 8) (register, 0x4048, 8), (unique, 0x48200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x404514 | 124 |
| expr_249 | ExprNode | (unique, 0x82f00, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x404514 | 125 |
| expr_251 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x404514 | 126 |
| expr_253 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 4), (unique, 0x82f00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x404518 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_256 | StmtNode | store | 0x40451c | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bd5, 8), (unique, 0x82f00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x40451c | 129 |
| expr_259 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x15a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40451c | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x15a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x40451c | 131 |
| expr_263 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40451c | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023f, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x40451c | 133 |
| expr_267 | ExprNode | (unique, 0x10000bd5, 8) (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | store | 0x404520 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bdd, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x404520 | 135 |
| expr_271 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x15c, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x404520 | 136 |
| expr_273 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x15c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x404520 | 137 |
| expr_275 | ExprNode | (unique, 0x1000024f, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x404520 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x404520 | 139 |
| expr_279 | ExprNode | (unique, 0x10000bdd, 8) (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | load | 0x404524 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x404524 | 141 |
| expr_283 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x404524 | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x404524 | 143 |
| expr_287 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x404524 | 144 |
| expr_289 | ExprNode | (unique, 0x10000880, 8) (unique, 0x1000025f, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x404524 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000880, 8), (const, 0x1c, 8) | — | — |
| stmt_292 | StmtNode | load | 0x404528 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x404528 | 147 |
| expr_295 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x404528 | 148 |
| expr_297 | ExprNode | (unique, 0x10000890, 8) (unique, 0x1000026f, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x404528 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000890, 8), (const, 0x24, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x404534 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x404538 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x40453c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x404540 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x404544 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | store | 0x404548 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000be5, 8), (register, 0x4040, 4) | — | — |
| stmt_312 | StmtNode | store | 0x404548 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x404548 | 157 |
| expr_315 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x18a, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x404548 | 158 |
| expr_317 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x18c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x404548 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x18a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x404548 | 160 |
| expr_321 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x18c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x404548 | 161 |
| expr_323 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x404548 | 162 |
| expr_325 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000027f, 8), (const, 0x10, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x404548 | 163 |
| expr_327 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x404548 | 164 |
| expr_329 | ExprNode | (unique, 0x10000297, 8) (unique, 0x1000028f, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x404548 | 165 |
| expr_331 | ExprNode | (unique, 0x10000bf5, 8) (unique, 0x10000bed, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x404548 | 166 |
| expr_333 | ExprNode | (unique, 0x10000be5, 8) (unique, 0xef00, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x404548 | 167 |
| expr_335 | ExprNode | (unique, 0x10000bed, 8) (unique, 0x10000297, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x404548 | 168 |
| expr_337 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000bf5, 8) | — | — |
| stmt_338 | StmtNode | load | 0x404550 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x404550 | 170 |
| expr_341 | ExprNode | (unique, 0x100002a7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x404550 | 171 |
| expr_343 | ExprNode | (unique, 0x100008a0, 8) (unique, 0x100002a7, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x404550 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008a0, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | load | 0x404554 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x404554 | 174 |
| expr_349 | ExprNode | (unique, 0x100002b7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x404554 | 175 |
| expr_351 | ExprNode | (unique, 0x100008b0, 8) (unique, 0x100002b7, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x404554 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b0, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | load | 0x404560 | 177 |
| expr_355 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x404560 | 178 |
| expr_357 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x404560 | 179 |
| expr_359 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x100002c7, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x404560 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008c0, 8), (const, 0x24, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x404564 | 181 |
| expr_363 | ExprNode | (register, 0x5120, 4) (const, 0x3a83126f, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x404568 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x40456c | 183 |
| expr_367 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_368 | StmtNode | store | 0x404570 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfd, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x404570 | 185 |
| expr_371 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1b8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x404570 | 186 |
| expr_373 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1b8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x404570 | 187 |
| expr_375 | ExprNode | (unique, 0x100002d7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x404570 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d7, 8), (const, 0x18, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x404570 | 189 |
| expr_379 | ExprNode | (unique, 0x10000bfd, 8) (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x404574 | 190 |
| expr_381 | ExprNode | (register, 0x5020, 4) (const, 0x3ac49ba6, 4), (register, 0x5100, 4) | — | — |
| stmt_382 | StmtNode | call | 0x40457c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, ... | — | — |
| stmt_384 | StmtNode | assignment | 0x40457c | 192 |
| expr_385 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1c2, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x40457c | 193 |
| expr_387 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1c2, 4) | — | — |
| stmt_388 | StmtNode | store | 0x404588 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x404588 | 195 |
| expr_391 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1cb, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x404588 | 196 |
| expr_393 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1cb, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x404588 | 197 |
| expr_395 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x404588 | 198 |
| expr_397 | ExprNode | (unique, 0x100002ef, 8) (unique, 0x100002e7, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x404588 | 199 |
| expr_399 | ExprNode | (unique, 0x10000c0d, 8) (unique, 0x10000c05, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x404588 | 200 |
| expr_401 | ExprNode | (unique, 0x10000c05, 8) (unique, 0x100002ef, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x404588 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c0d, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x404590 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x3b9374bc, 4), (register, 0x5100, 4) | — | — |
| stmt_406 | StmtNode | call | 0x404594 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, ... | — | — |
| stmt_408 | StmtNode | assignment | 0x404594 | 204 |
| expr_409 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1d5, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x404594 | 205 |
| expr_411 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1d5, 4) | — | — |
| stmt_412 | StmtNode | store | 0x4045a0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c15, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4045a0 | 207 |
| expr_415 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1de, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4045a0 | 208 |
| expr_417 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1de, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4045a0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4045a0 | 210 |
| expr_421 | ExprNode | (unique, 0x10000307, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4045a0 | 211 |
| expr_423 | ExprNode | (unique, 0x10000c15, 8) (unique, 0x10000307, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4045a8 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (const, 0x3c5d2f1b, 4), (register, 0x5100, 4) | — | — |
| stmt_426 | StmtNode | call | 0x4045ac | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, ... | — | — |
| stmt_428 | StmtNode | assignment | 0x4045ac | 214 |
| expr_429 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1e8, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4045ac | 215 |
| expr_431 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1e8, 4) | — | — |
| stmt_432 | StmtNode | store | 0x4045b8 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4045b8 | 217 |
| expr_435 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x1f1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4045b8 | 218 |
| expr_437 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x1f1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4045b8 | 219 |
| expr_439 | ExprNode | (unique, 0x1000030f, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4045b8 | 220 |
| expr_441 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000030f, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4045b8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000c25, 8) (unique, 0x10000c1d, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4045b8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000c1d, 8) (unique, 0x10000317, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4045b8 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c25, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4045c0 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 4) (const, 0x3d25e354, 4), (register, 0x5100, 4) | — | — |
| stmt_450 | StmtNode | call | 0x4045c4 | 225 |
| expr_451 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, ... | — | — |
| stmt_452 | StmtNode | assignment | 0x4045c4 | 226 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4043ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4043ec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 2 | 0x4043f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000838, 8) | exact |
| 3 | 0x4043f0 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4043f0 | (unique, 0x10000838, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4043fc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 6 | 0x404404 | if ((register, 0x108, 1)) goto (ram, 0x404430, 1) |  | (ram, 0x404430, 1), (register, 0x108, 1) | inferred |
| 7 | 0x404408 | (unique, 0x31300, 1) = int_equal((ram, 0x9b45fc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9b45fc, 1), (const, 0x0, 1) | inferred |
| 8 | 0x404408 | if ((unique, 0x31300, 1)) goto (ram, 0x404430, 1) |  | (ram, 0x404430, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x404418 | *((unique, 0xc200, 8)) = (unique, 0x1000016f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000016f, 8) | exact |
| 10 | 0x404418 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x5e, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x5e, 4) | inferred |
| 11 | 0x404418 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x5e, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x5e, 4) | inferred |
| 12 | 0x404418 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x416434, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x416434, 8) | inferred |
| 13 | 0x404418 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x404420 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x404420 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x404420 | (unique, 0x10000840, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x4, 8)) | (unique, 0x10000840, 8) | (unique, 0x1000019f, 8), (const, 0x4, 8) | inferred |
| 17 | 0x404420 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000840, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000840, 8), (const, 0x64, 8) | inferred |
| 18 | 0x404424 | (unique, 0x1000014b, 1) = copy((const, 0x1, 1)) | (unique, 0x1000014b, 1) | (const, 0x1, 1) | inferred |
| 19 | 0x404428 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x40c90fdb, 4) | inferred |
| 20 | 0x40442c | branch((ram, 0x40445c, 1)) |  | (ram, 0x40445c, 1) | inferred |
| 21 | 0x404434 | (register, 0x5000, 4) = copy((const, 0x46f56fdb, 4)) | (register, 0x5000, 4) | (const, 0x46f56fdb, 4) | inferred |
| 22 | 0x404438 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 23 | 0x40443c | if ((register, 0x108, 1)) goto (ram, 0x40444c, 1) |  | (ram, 0x40444c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x404440 | (unique, 0x31300, 1) = int_notequal((ram, 0x9b45fc, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9b45fc, 1), (const, 0x0, 1) | inferred |
| 25 | 0x404440 | if ((unique, 0x31300, 1)) goto (ram, 0x40444c, 1) |  | (ram, 0x40444c, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x404444 | (unique, 0x1000014a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000014a, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x404448 | branch((ram, 0x40445c, 1)) |  | (ram, 0x40445c, 1) | inferred |
| 28 | 0x404454 | (unique, 0x10000149, 1) = copy((const, 0x0, 1)) | (unique, 0x10000149, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x404458 | *((unique, 0xc200, 8)) = (unique, 0x10000167, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000167, 8) | exact |
| 30 | 0x404458 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x80d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x80d, 4) | inferred |
| 31 | 0x404458 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x80d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x80d, 4) | inferred |
| 32 | 0x404458 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0x404b2c, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0x404b2c, 8) | inferred |
| 33 | 0x404458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x40445c | (unique, 0x2b9700, 8) = int_zext((unique, 0x48f00, 4)) | (unique, 0x2b9700, 8) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x40445c | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 36 | 0x40445c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x40445c | (unique, 0x10000146, 1) = phi((unique, 0x1000014b, 1), (unique, 0x1000014a, 1), (unique, 0x10000149, 1)) | (unique, 0x10000146, 1) | (unique, 0x1000014b, 1), (unique, 0x1000014a, 1), (unique, 0x100001... | inferred |
| 38 | 0x40445c | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 39 | 0x40445c | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 40 | 0x404460 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 41 | 0x404468 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 42 | 0x404468 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x80, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x80, 4) | inferred |
| 43 | 0x404468 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x80, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x80, 4) | inferred |
| 44 | 0x404474 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x404474 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 46 | 0x404474 | (unique, 0x10000850, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x4, 8)) | (unique, 0x10000850, 8) | (unique, 0x100001b7, 8), (const, 0x4, 8) | inferred |
| 47 | 0x404474 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000850, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000850, 8), (const, 0xc, 8) | inferred |
| 48 | 0x404480 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f7ff972, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f7ff972, 4) | inferred |
| 49 | 0x404484 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x404488 | if ((register, 0x100, 1)) goto (ram, 0x4044cc, 1) |  | (ram, 0x4044cc, 1), (register, 0x100, 1) | inferred |
| 51 | 0x404490 | (register, 0x5020, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x5020, 4) | (const, 0x3a83126f, 4) | inferred |
| 52 | 0x40449c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3a83126f, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3a83126f, 4) | inferred |
| 53 | 0x40449c | if ((unique, 0x177b00, 1)) goto (ram, 0x4044a0, 1) |  | (ram, 0x4044a0, 1), (unique, 0x177b00, 1) | inferred |
| 54 | 0x40449c | (unique, 0x10000b7d, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b7d, 4) | (register, 0x5000, 4) | inferred |
| 55 | 0x40449c | (unique, 0x10000b81, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b81, 4) | (register, 0x5020, 4) | inferred |
| 56 | 0x4044a0 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x4044a0 | (register, 0x5000, 4) = phi((unique, 0x10000b7d, 4), (unique, 0x10000b81, 4)) | (register, 0x5000, 4) | (unique, 0x10000b7d, 4), (unique, 0x10000b81, 4) | inferred |
| 58 | 0x4044a4 | (register, 0x50c0, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4044a8 | (register, 0x5080, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x4044ac | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x4044ac | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 62 | 0x4044b0 | (register, 0x50a0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x4044b4 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x4044b4 | (register, 0x5060, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 65 | 0x4044b8 | (unique, 0x199c00, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x199c00, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 66 | 0x4044b8 | (register, 0x5060, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 67 | 0x4044bc | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 68 | 0x4044c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x4044c4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x4044c8 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x4044cc | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 72 | 0x4044cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x4044cc | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0xf7, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0xf7, 4) | inferred |
| 74 | 0x4044cc | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0xf7, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0xf7, 4) | inferred |
| 75 | 0x4044cc | (unique, 0x100001c7, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 76 | 0x4044cc | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x8, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4044cc | (unique, 0x10000ba5, 8) = (unique, 0x10000b9d, 8) + (const, 0x4, 8) | (unique, 0x10000ba5, 8) | (unique, 0x10000b9d, 8), (const, 0x4, 8) | exact |
| 78 | 0x4044cc | (unique, 0x10000b9d, 8) = cast((unique, 0x100001cf, 8)) | (unique, 0x10000b9d, 8) | (unique, 0x100001cf, 8) | inferred |
| 79 | 0x4044cc | (unique, 0xc000, 8) = cast((unique, 0x10000ba5, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ba5, 8) | inferred |
| 80 | 0x4044d0 | if ((unique, 0x10000146, 1)) goto (ram, 0x404524, 1) |  | (ram, 0x404524, 1), (unique, 0x10000146, 1) | inferred |
| 81 | 0x4044d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x4044d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x4044d4 | (unique, 0x100001df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4044d4 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4044d4 | (unique, 0x10000860, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x4, 8)) | (unique, 0x10000860, 8) | (unique, 0x100001df, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4044d4 | (unique, 0x10000870, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x4, 8)) | (unique, 0x10000870, 8) | (unique, 0x100001ef, 8), (const, 0x4, 8) | inferred |
| 87 | 0x4044d4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000860, 8), (const, 0x5c, 8)) | (unique, 0xef00, 8) | (unique, 0x10000860, 8), (const, 0x5c, 8) | inferred |
| 88 | 0x4044d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000870, 8), (const, 0x60, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000870, 8), (const, 0x60, 8) | inferred |
| 89 | 0x4044e4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000bad, 8) | exact |
| 90 | 0x4044e4 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 91 | 0x4044e4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 92 | 0x4044e4 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 93 | 0x4044e4 | (unique, 0x100001ff, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 94 | 0x4044e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ff, 8), (const, 0x8, 8) | inferred |
| 95 | 0x4044e4 | (unique, 0x1000020f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4044e4 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4044e4 | (unique, 0x10000bbd, 8) = (unique, 0x10000bb5, 8) + (const, 0x4, 8) | (unique, 0x10000bbd, 8) | (unique, 0x10000bb5, 8), (const, 0x4, 8) | exact |
| 98 | 0x4044e4 | (unique, 0x10000bad, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000bad, 8) | (unique, 0xef00, 8) | inferred |
| 99 | 0x4044e4 | (unique, 0x10000bb5, 8) = cast((unique, 0x10000217, 8)) | (unique, 0x10000bb5, 8) | (unique, 0x10000217, 8) | inferred |
| 100 | 0x4044e4 | (unique, 0x47f00, 8) = cast((unique, 0x10000bbd, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000bbd, 8) | inferred |
| 101 | 0x4044e8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 102 | 0x4044ec | (register, 0x4040, 4) = trunc((register, 0x5060, 4)) | (register, 0x4040, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x4044f0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3dcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3dcccccd, 4) | inferred |
| 104 | 0x4044fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 105 | 0x404500 | (unique, 0x3600, 1) = int_less((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 106 | 0x404500 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 107 | 0x404500 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 108 | 0x404500 | (register, 0x4040, 8) = int_zext((unique, 0x3c500, 4)) | (register, 0x4040, 8) | (unique, 0x3c500, 4) | inferred |
| 109 | 0x404500 | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 110 | 0x404504 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 111 | 0x404508 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (unique, 0x47e00, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x47e00, 8) | inferred |
| 112 | 0x40450c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 113 | 0x404510 | *((unique, 0xc000, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4) | exact |
| 114 | 0x404510 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x14e, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x14e, 4) | inferred |
| 115 | 0x404510 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x14e, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x14e, 4) | inferred |
| 116 | 0x404510 | (unique, 0x10000227, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 117 | 0x404510 | (unique, 0x1000022f, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x8, 8)) | (unique, 0x1000022f, 8) | (unique, 0x10000227, 8), (const, 0x8, 8) | inferred |
| 118 | 0x404510 | (unique, 0x10000bcd, 8) = (unique, 0x10000bc5, 8) + (const, 0x4, 8) | (unique, 0x10000bcd, 8) | (unique, 0x10000bc5, 8), (const, 0x4, 8) | exact |
| 119 | 0x404510 | (unique, 0x10000bc5, 8) = cast((unique, 0x1000022f, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x1000022f, 8) | inferred |
| 120 | 0x404510 | (unique, 0xc000, 8) = cast((unique, 0x10000bcd, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bcd, 8) | inferred |
| 121 | 0x404514 | (unique, 0x83000, 1) = int_notequal((unique, 0x48200, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x48200, 8), (const, 0x0, 8) | inferred |
| 122 | 0x404514 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 123 | 0x404514 | (unique, 0x82f00, 8) = int_div((register, 0x4048, 8), (unique, 0x48200, 8)) | (unique, 0x82f00, 8) | (register, 0x4048, 8), (unique, 0x48200, 8) | inferred |
| 124 | 0x404514 | (unique, 0x82f00, 4) = copy((const, 0x0, 4)) | (unique, 0x82f00, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x404514 | (unique, 0x82f00, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 126 | 0x404514 | (unique, 0x82f00, 4) = phi((unique, 0x82f00, 4), (unique, 0x82f00, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 4), (unique, 0x82f00, 4) | inferred |
| 127 | 0x404518 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 128 | 0x40451c | *((unique, 0x10000bd5, 8)) = (unique, 0x82f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bd5, 8), (unique, 0x82f00, 4) | exact |
| 129 | 0x40451c | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x15a, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x15a, 4) | inferred |
| 130 | 0x40451c | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x15a, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x15a, 4) | inferred |
| 131 | 0x40451c | (unique, 0x1000023f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 132 | 0x40451c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023f, 8), (const, 0x8, 8) | inferred |
| 133 | 0x40451c | (unique, 0x10000bd5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bd5, 8) | (unique, 0xc000, 8) | inferred |
| 134 | 0x404520 | *((unique, 0x10000bdd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bdd, 8), (register, 0x5000, 4) | exact |
| 135 | 0x404520 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x15c, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x15c, 4) | inferred |
| 136 | 0x404520 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x15c, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x15c, 4) | inferred |
| 137 | 0x404520 | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 138 | 0x404520 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (const, 0x10, 8) | inferred |
| 139 | 0x404520 | (unique, 0x10000bdd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bdd, 8) | (unique, 0xc000, 8) | inferred |
| 140 | 0x404524 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x404524 | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 142 | 0x404524 | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 143 | 0x404524 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 144 | 0x404524 | (unique, 0x10000880, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x4, 8)) | (unique, 0x10000880, 8) | (unique, 0x1000025f, 8), (const, 0x4, 8) | inferred |
| 145 | 0x404524 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000880, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000880, 8), (const, 0x1c, 8) | inferred |
| 146 | 0x404528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x404528 | (unique, 0x1000026f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000026f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 148 | 0x404528 | (unique, 0x10000890, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x4, 8)) | (unique, 0x10000890, 8) | (unique, 0x1000026f, 8), (const, 0x4, 8) | inferred |
| 149 | 0x404528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000890, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000890, 8), (const, 0x24, 8) | inferred |
| 150 | 0x404534 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 151 | 0x404538 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x40453c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x404540 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 154 | 0x404544 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 155 | 0x404548 | *((unique, 0x10000be5, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be5, 8), (register, 0x4040, 4) | exact |
| 156 | 0x404548 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 157 | 0x404548 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x18a, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x18a, 4) | inferred |
| 158 | 0x404548 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x18c, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x18c, 4) | inferred |
| 159 | 0x404548 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x18a, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x18a, 4) | inferred |
| 160 | 0x404548 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x18c, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x18c, 4) | inferred |
| 161 | 0x404548 | (unique, 0x1000027f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 162 | 0x404548 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000027f, 8), (const, 0x10, 8) | inferred |
| 163 | 0x404548 | (unique, 0x1000028f, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 164 | 0x404548 | (unique, 0x10000297, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x10, 8)) | (unique, 0x10000297, 8) | (unique, 0x1000028f, 8), (const, 0x10, 8) | inferred |
| 165 | 0x404548 | (unique, 0x10000bf5, 8) = (unique, 0x10000bed, 8) + (const, 0x4, 8) | (unique, 0x10000bf5, 8) | (unique, 0x10000bed, 8), (const, 0x4, 8) | exact |
| 166 | 0x404548 | (unique, 0x10000be5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000be5, 8) | (unique, 0xef00, 8) | inferred |
| 167 | 0x404548 | (unique, 0x10000bed, 8) = cast((unique, 0x10000297, 8)) | (unique, 0x10000bed, 8) | (unique, 0x10000297, 8) | inferred |
| 168 | 0x404548 | (unique, 0x73e00, 8) = cast((unique, 0x10000bf5, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000bf5, 8) | inferred |
| 169 | 0x404550 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 170 | 0x404550 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 171 | 0x404550 | (unique, 0x100008a0, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x4, 8)) | (unique, 0x100008a0, 8) | (unique, 0x100002a7, 8), (const, 0x4, 8) | inferred |
| 172 | 0x404550 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008a0, 8), (const, 0x8, 8) | inferred |
| 173 | 0x404554 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x404554 | (unique, 0x100002b7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 175 | 0x404554 | (unique, 0x100008b0, 8) = ptrsub((unique, 0x100002b7, 8), (const, 0x4, 8)) | (unique, 0x100008b0, 8) | (unique, 0x100002b7, 8), (const, 0x4, 8) | inferred |
| 176 | 0x404554 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008b0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b0, 8), (const, 0x18, 8) | inferred |
| 177 | 0x404560 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x404560 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 179 | 0x404560 | (unique, 0x100008c0, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x4, 8)) | (unique, 0x100008c0, 8) | (unique, 0x100002c7, 8), (const, 0x4, 8) | inferred |
| 180 | 0x404560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008c0, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x100008c0, 8), (const, 0x24, 8) | inferred |
| 181 | 0x404564 | (register, 0x5120, 4) = copy((const, 0x3a83126f, 4)) | (register, 0x5120, 4) | (const, 0x3a83126f, 4) | inferred |
| 182 | 0x404568 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 183 | 0x40456c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x404570 | *((unique, 0x10000bfd, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bfd, 8), (register, 0x5000, 4) | exact |
| 185 | 0x404570 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1b8, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1b8, 4) | inferred |
| 186 | 0x404570 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1b8, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1b8, 4) | inferred |
| 187 | 0x404570 | (unique, 0x100002d7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 188 | 0x404570 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d7, 8), (const, 0x18, 8) | inferred |
| 189 | 0x404570 | (unique, 0x10000bfd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bfd, 8) | (unique, 0xc000, 8) | inferred |
| 190 | 0x404574 | (register, 0x5020, 4) = float_div((const, 0x3ac49ba6, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3ac49ba6, 4), (register, 0x5100, 4) | inferred |
| 191 | 0x40457c | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x40457c | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1c2, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1c2, 4) | inferred |
| 193 | 0x40457c | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1c2, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1c2, 4) | inferred |
| 194 | 0x404588 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 195 | 0x404588 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1cb, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1cb, 4) | inferred |
| 196 | 0x404588 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1cb, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1cb, 4) | inferred |
| 197 | 0x404588 | (unique, 0x100002e7, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 198 | 0x404588 | (unique, 0x100002ef, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x18, 8)) | (unique, 0x100002ef, 8) | (unique, 0x100002e7, 8), (const, 0x18, 8) | inferred |
| 199 | 0x404588 | (unique, 0x10000c0d, 8) = (unique, 0x10000c05, 8) + (const, 0x4, 8) | (unique, 0x10000c0d, 8) | (unique, 0x10000c05, 8), (const, 0x4, 8) | exact |
| 200 | 0x404588 | (unique, 0x10000c05, 8) = cast((unique, 0x100002ef, 8)) | (unique, 0x10000c05, 8) | (unique, 0x100002ef, 8) | inferred |
| 201 | 0x404588 | (unique, 0xc000, 8) = cast((unique, 0x10000c0d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c0d, 8) | inferred |
| 202 | 0x404590 | (register, 0x5020, 4) = float_div((const, 0x3b9374bc, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3b9374bc, 4), (register, 0x5100, 4) | inferred |
| 203 | 0x404594 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 204 | 0x404594 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1d5, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1d5, 4) | inferred |
| 205 | 0x404594 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1d5, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1d5, 4) | inferred |
| 206 | 0x4045a0 | *((unique, 0x10000c15, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c15, 8), (register, 0x5000, 4) | exact |
| 207 | 0x4045a0 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1de, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1de, 4) | inferred |
| 208 | 0x4045a0 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1de, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1de, 4) | inferred |
| 209 | 0x4045a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 210 | 0x4045a0 | (unique, 0x10000307, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x4045a0 | (unique, 0x10000c15, 8) = cast((unique, 0x10000307, 8)) | (unique, 0x10000c15, 8) | (unique, 0x10000307, 8) | inferred |
| 212 | 0x4045a8 | (register, 0x5020, 4) = float_div((const, 0x3c5d2f1b, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3c5d2f1b, 4), (register, 0x5100, 4) | inferred |
| 213 | 0x4045ac | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 214 | 0x4045ac | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1e8, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1e8, 4) | inferred |
| 215 | 0x4045ac | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1e8, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1e8, 4) | inferred |
| 216 | 0x4045b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 217 | 0x4045b8 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1f1, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1f1, 4) | inferred |
| 218 | 0x4045b8 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1f1, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1f1, 4) | inferred |
| 219 | 0x4045b8 | (unique, 0x1000030f, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 220 | 0x4045b8 | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000030f, 8), (const, 0x0, 8) | inferred |
| 221 | 0x4045b8 | (unique, 0x10000c25, 8) = (unique, 0x10000c1d, 8) + (const, 0x4, 8) | (unique, 0x10000c25, 8) | (unique, 0x10000c1d, 8), (const, 0x4, 8) | exact |
| 222 | 0x4045b8 | (unique, 0x10000c1d, 8) = cast((unique, 0x10000317, 8)) | (unique, 0x10000c1d, 8) | (unique, 0x10000317, 8) | inferred |
| 223 | 0x4045b8 | (unique, 0xc000, 8) = cast((unique, 0x10000c25, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c25, 8) | inferred |
| 224 | 0x4045c0 | (register, 0x5020, 4) = float_div((const, 0x3d25e354, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (const, 0x3d25e354, 4), (register, 0x5100, 4) | inferred |
| 225 | 0x4045c4 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 226 | 0x4045c4 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1fb, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1fb, 4) | inferred |
| 227 | 0x4045c4 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1fb, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1fb, 4) | inferred |
| 228 | 0x4045c8 | *((unique, 0x10000c2d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2d, 8), (register, 0x5000, 4) | exact |
| 229 | 0x4045c8 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x1fd, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x1fd, 4) | inferred |
| 230 | 0x4045c8 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x1fd, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x1fd, 4) | inferred |
| 231 | 0x4045c8 | (unique, 0x10000327, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000327, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 232 | 0x4045c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 233 | 0x4045c8 | (unique, 0x10000c2d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c2d, 8) | (unique, 0xc000, 8) | inferred |
| 234 | 0x4045d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000347, 8) | exact |
| 235 | 0x4045d0 | (unique, 0x10000337, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000337, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 236 | 0x4045d0 | (unique, 0x10000347, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x4045d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000337, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000337, 8), (const, 0x4, 8) | inferred |
| 238 | 0x4045f0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 239 | 0x4045f0 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 240 | 0x4045f4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3b4f6be4, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3b4f6be4, 4) | inferred |
| 241 | 0x4045f8 | (register, 0x5040, 4) = float_mult((register, 0x5020, 4), (const, 0x3bcf6be4, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (const, 0x3bcf6be4, 4) | inferred |
| 242 | 0x4045fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 243 | 0x404600 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3c4f6be4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3c4f6be4, 4) | inferred |
| 244 | 0x404604 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 245 | 0x404608 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 246 | 0x40460c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x404610 | *((unique, 0x10000c35, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c35, 8), (register, 0x4040, 4) | exact |
| 248 | 0x404610 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x246, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x246, 4) | inferred |
| 249 | 0x404610 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x246, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x246, 4) | inferred |
| 250 | 0x404610 | (unique, 0x1000034f, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000034f, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 251 | 0x404610 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034f, 8), (const, 0x18, 8) | inferred |
| 252 | 0x404610 | (unique, 0x10000c35, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c35, 8) | (unique, 0xc000, 8) | inferred |
| 253 | 0x404614 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 254 | 0x404618 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 255 | 0x404618 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x24a, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x24a, 4) | inferred |
| 256 | 0x404618 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x24a, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x24a, 4) | inferred |
| 257 | 0x404618 | (unique, 0x1000035f, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 258 | 0x404618 | (unique, 0x10000367, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x18, 8)) | (unique, 0x10000367, 8) | (unique, 0x1000035f, 8), (const, 0x18, 8) | inferred |
| 259 | 0x404618 | (unique, 0x10000c45, 8) = (unique, 0x10000c3d, 8) + (const, 0x4, 8) | (unique, 0x10000c45, 8) | (unique, 0x10000c3d, 8), (const, 0x4, 8) | exact |
| 260 | 0x404618 | (unique, 0x10000c3d, 8) = cast((unique, 0x10000367, 8)) | (unique, 0x10000c3d, 8) | (unique, 0x10000367, 8) | inferred |
| 261 | 0x404618 | (unique, 0xc000, 8) = cast((unique, 0x10000c45, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c45, 8) | inferred |
| 262 | 0x40461c | (register, 0x4040, 4) = trunc((register, 0x5020, 4)) | (register, 0x4040, 4) | (register, 0x5020, 4) | inferred |
| 263 | 0x404620 | *((unique, 0x10000c4d, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c4d, 8), (register, 0x4040, 4) | exact |
| 264 | 0x404620 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x24e, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x24e, 4) | inferred |
| 265 | 0x404620 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x24e, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x24e, 4) | inferred |
| 266 | 0x404620 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 267 | 0x404620 | (unique, 0x1000037f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x404620 | (unique, 0x10000c4d, 8) = cast((unique, 0x1000037f, 8)) | (unique, 0x10000c4d, 8) | (unique, 0x1000037f, 8) | inferred |
| 269 | 0x404628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x404628 | (unique, 0x10000387, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 271 | 0x404628 | (unique, 0x100008d8, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x4, 8)) | (unique, 0x100008d8, 8) | (unique, 0x10000387, 8), (const, 0x4, 8) | inferred |
| 272 | 0x404628 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d8, 8), (const, 0x4, 8) | inferred |
| 273 | 0x404630 | (register, 0x5160, 4) = float_mult((register, 0x5000, 4), (const, 0x3f860a92, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (const, 0x3f860a92, 4) | inferred |
| 274 | 0x404638 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5160, 4) | inferred |
| 275 | 0x404638 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x265, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x265, 4) | inferred |
| 276 | 0x404638 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x265, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x265, 4) | inferred |
| 277 | 0x404644 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5160, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5160, 4) | inferred |
| 278 | 0x404644 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x26d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x26d, 4) | inferred |
| 279 | 0x404644 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x26d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x26d, 4) | inferred |
| 280 | 0x404650 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3fddb3d7, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fddb3d7, 4) | inferred |
| 281 | 0x404654 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x404658 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 283 | 0x404658 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x280, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x280, 4) | inferred |
| 284 | 0x404658 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x280, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x280, 4) | inferred |
| 285 | 0x404658 | (unique, 0x10000397, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 286 | 0x404658 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x10, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x10, 8) | inferred |
| 287 | 0x404658 | (unique, 0x10000c5d, 8) = (unique, 0x10000c55, 8) + (const, 0x4, 8) | (unique, 0x10000c5d, 8) | (unique, 0x10000c55, 8), (const, 0x4, 8) | exact |
| 288 | 0x404658 | (unique, 0x10000c55, 8) = cast((unique, 0x1000039f, 8)) | (unique, 0x10000c55, 8) | (unique, 0x1000039f, 8) | inferred |
| 289 | 0x404658 | (unique, 0xc000, 8) = cast((unique, 0x10000c5d, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c5d, 8) | inferred |
| 290 | 0x40465c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 291 | 0x40465c | (unique, 0x100003af, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 292 | 0x40465c | (unique, 0x100008e8, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x4, 8)) | (unique, 0x100008e8, 8) | (unique, 0x100003af, 8), (const, 0x4, 8) | inferred |
| 293 | 0x40465c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008e8, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008e8, 8), (const, 0x30, 8) | inferred |
| 294 | 0x404660 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 295 | 0x404660 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003bf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 296 | 0x404660 | (unique, 0x100008f8, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x4, 8)) | (unique, 0x100008f8, 8) | (unique, 0x100003bf, 8), (const, 0x4, 8) | inferred |
| 297 | 0x404660 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008f8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100008f8, 8), (const, 0x14, 8) | inferred |
| 298 | 0x404664 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 299 | 0x404664 | if ((unique, 0x31500, 1)) goto (ram, 0x4046a8, 1) |  | (ram, 0x4046a8, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x404668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x404668 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 302 | 0x404668 | (unique, 0x10000908, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x4, 8)) | (unique, 0x10000908, 8) | (unique, 0x100003cf, 8), (const, 0x4, 8) | inferred |
| 303 | 0x404668 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000908, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000908, 8), (const, 0x28, 8) | inferred |
| 304 | 0x40466c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 305 | 0x404670 | if ((register, 0x100, 1)) goto (ram, 0x4046a8, 1) |  | (ram, 0x4046a8, 1), (register, 0x100, 1) | inferred |
| 306 | 0x404674 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 307 | 0x404674 | (unique, 0x100003df, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 308 | 0x404674 | (unique, 0x10000918, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x4, 8)) | (unique, 0x10000918, 8) | (unique, 0x100003df, 8), (const, 0x4, 8) | inferred |
| 309 | 0x404674 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000918, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000918, 8), (const, 0x10, 8) | inferred |
| 310 | 0x404678 | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 311 | 0x404678 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x2a7, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x2a7, 4) | inferred |
| 312 | 0x404678 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x2a7, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x2a7, 4) | inferred |
| 313 | 0x404688 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 314 | 0x404690 | (register, 0x5060, 4) = copy((const, 0x3dcccccd, 4)) | (register, 0x5060, 4) | (const, 0x3dcccccd, 4) | inferred |
| 315 | 0x404694 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xc0400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0400000, 4) | inferred |
| 316 | 0x404698 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43aba666, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43aba666, 4) | inferred |
| 317 | 0x40469c | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 318 | 0x4046a0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3dcccccd, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3dcccccd, 4) | inferred |
| 319 | 0x4046a0 | if ((unique, 0x177b00, 1)) goto (ram, 0x4046a4, 1) |  | (ram, 0x4046a4, 1), (unique, 0x177b00, 1) | inferred |
| 320 | 0x4046a0 | (unique, 0x10000b85, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000b85, 4) | (register, 0x5000, 4) | inferred |
| 321 | 0x4046a0 | (unique, 0x10000b89, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000b89, 4) | (register, 0x5060, 4) | inferred |
| 322 | 0x4046a4 | (unique, 0x10000c65, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x10000c65, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 323 | 0x4046a4 | (register, 0x5000, 4) = phi((unique, 0x10000b85, 4), (unique, 0x10000b89, 4)) | (register, 0x5000, 4) | (unique, 0x10000b85, 4), (unique, 0x10000b89, 4) | inferred |
| 324 | 0x4046a4 | (register, 0x51e0, 4) = cast((unique, 0x10000c65, 4)) | (register, 0x51e0, 4) | (unique, 0x10000c65, 4) | inferred |
| 325 | 0x4046a8 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 326 | 0x4046a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 327 | 0x4046a8 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 328 | 0x4046a8 | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 329 | 0x4046a8 | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 330 | 0x4046a8 | (unique, 0x100003ef, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4046a8 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 332 | 0x4046a8 | (unique, 0x10000928, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x4, 8)) | (unique, 0x10000928, 8) | (unique, 0x100003ef, 8), (const, 0x4, 8) | inferred |
| 333 | 0x4046a8 | (unique, 0x10000938, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x4, 8)) | (unique, 0x10000938, 8) | (unique, 0x100003ff, 8), (const, 0x4, 8) | inferred |
| 334 | 0x4046a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000928, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000928, 8), (const, 0x4, 8) | inferred |
| 335 | 0x4046a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000938, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000938, 8), (const, 0x8, 8) | inferred |
| 336 | 0x4046ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x4046ac | (unique, 0x1000040f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4046ac | (unique, 0x10000948, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x4, 8)) | (unique, 0x10000948, 8) | (unique, 0x1000040f, 8), (const, 0x4, 8) | inferred |
| 339 | 0x4046ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000948, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000948, 8), (const, 0x20, 8) | inferred |
| 340 | 0x4046b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000042f, 8) | exact |
| 341 | 0x4046b0 | (unique, 0x1000041f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4046b0 | (unique, 0x1000042f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 343 | 0x4046b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | inferred |
| 344 | 0x4046bc | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x4046bc | (unique, 0x10000437, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000437, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 346 | 0x4046bc | (unique, 0x10000960, 8) = ptrsub((unique, 0x10000437, 8), (const, 0x4, 8)) | (unique, 0x10000960, 8) | (unique, 0x10000437, 8), (const, 0x4, 8) | inferred |
| 347 | 0x4046bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000960, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000960, 8), (const, 0x10, 8) | inferred |
| 348 | 0x4046c0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 349 | 0x4046c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40800000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40800000, 4) | inferred |
| 350 | 0x4046c4 | (register, 0x51a0, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x51a0, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 351 | 0x4046c8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 352 | 0x4046cc | (register, 0x5020, 4) = float_mult((register, 0x51a0, 4), (const, 0x3d2a4a8c, 4)) | (register, 0x5020, 4) | (register, 0x51a0, 4), (const, 0x3d2a4a8c, 4) | inferred |
| 353 | 0x4046d0 | *((unique, 0x10000c69, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c69, 8), (register, 0x5000, 4) | exact |
| 354 | 0x4046d0 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x313, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x313, 4) | inferred |
| 355 | 0x4046d0 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x313, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x313, 4) | inferred |
| 356 | 0x4046d0 | (unique, 0x10000447, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000447, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 357 | 0x4046d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000447, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (const, 0x8, 8) | inferred |
| 358 | 0x4046d0 | (unique, 0x10000c69, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c69, 8) | (unique, 0xc000, 8) | inferred |
| 359 | 0x4046d4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 360 | 0x4046dc | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 361 | 0x4046dc | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x31d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x31d, 4) | inferred |
| 362 | 0x4046dc | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x31d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x31d, 4) | inferred |
| 363 | 0x4046e0 | (register, 0x5040, 4) = float_mult((register, 0x51e0, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x51e0, 4), (register, 0x5180, 4) | inferred |
| 364 | 0x4046ec | (register, 0x5020, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 365 | 0x4046f4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x4046f4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 367 | 0x4046f8 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 368 | 0x404704 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 369 | 0x40470c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 370 | 0x404718 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 371 | 0x404720 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 372 | 0x404720 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x355, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x355, 4) | inferred |
| 373 | 0x404720 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x355, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x355, 4) | inferred |
| 374 | 0x404720 | (unique, 0x10000457, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000457, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 375 | 0x404720 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x8, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x8, 8) | inferred |
| 376 | 0x404720 | (unique, 0x10000c79, 8) = (unique, 0x10000c71, 8) + (const, 0x4, 8) | (unique, 0x10000c79, 8) | (unique, 0x10000c71, 8), (const, 0x4, 8) | exact |
| 377 | 0x404720 | (unique, 0x10000c71, 8) = cast((unique, 0x1000045f, 8)) | (unique, 0x10000c71, 8) | (unique, 0x1000045f, 8) | inferred |
| 378 | 0x404720 | (unique, 0xc000, 8) = cast((unique, 0x10000c79, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c79, 8) | inferred |
| 379 | 0x404728 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 380 | 0x404728 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 381 | 0x404734 | *((unique, 0x10000c81, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c81, 8), (register, 0x5020, 4) | exact |
| 382 | 0x404734 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x36a, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x36a, 4) | inferred |
| 383 | 0x404734 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x36a, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x36a, 4) | inferred |
| 384 | 0x404734 | (unique, 0x1000046f, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000046f, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 385 | 0x404734 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046f, 8), (const, 0x10, 8) | inferred |
| 386 | 0x404734 | (unique, 0x10000c81, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c81, 8) | (unique, 0xc000, 8) | inferred |
| 387 | 0x404738 | (unique, 0x10000b6d, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000b6d, 8) | (register, 0x40b8, 8) | inferred |
| 388 | 0x40473c | (unique, 0x10000c91, 8) = (unique, 0x10000c89, 8) + (register, 0x40b8, 8) | (unique, 0x10000c91, 8) | (unique, 0x10000c89, 8), (register, 0x40b8, 8) | exact |
| 389 | 0x40473c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 390 | 0x40473c | (register, 0x40b8, 8) = phi((unique, 0x10000b6d, 8), (unique, 0x10000b75, 8)) | (register, 0x40b8, 8) | (unique, 0x10000b6d, 8), (unique, 0x10000b75, 8) | inferred |
| 391 | 0x40473c | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 392 | 0x40473c | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 393 | 0x40473c | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0x833a60, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0x833a60, 8) | inferred |
| 394 | 0x40473c | (unique, 0x10000c89, 8) = cast((unique, 0x10000177, 8)) | (unique, 0x10000c89, 8) | (unique, 0x10000177, 8) | inferred |
| 395 | 0x40473c | (unique, 0x1a5b00, 8) = cast((unique, 0x10000c91, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000c91, 8) | inferred |
| 396 | 0x404740 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 397 | 0x404748 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 398 | 0x404748 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x37d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x37d, 4) | inferred |
| 399 | 0x404748 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x37d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x37d, 4) | inferred |
| 400 | 0x404750 | (unique, 0x10000ca1, 8) = (unique, 0x10000c99, 8) + (register, 0x40b8, 8) | (unique, 0x10000ca1, 8) | (unique, 0x10000c99, 8), (register, 0x40b8, 8) | exact |
| 401 | 0x404750 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 402 | 0x404750 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0x833a70, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0x833a70, 8) | inferred |
| 403 | 0x404750 | (unique, 0x10000c99, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x10000c99, 8) | (unique, 0x1000017f, 8) | inferred |
| 404 | 0x404750 | (unique, 0x1a5b00, 8) = cast((unique, 0x10000ca1, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x10000ca1, 8) | inferred |
| 405 | 0x404754 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 406 | 0x404754 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x38d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x38d, 4) | inferred |
| 407 | 0x404754 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x38d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x38d, 4) | inferred |
| 408 | 0x404754 | (unique, 0x100004af, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100004af, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 409 | 0x404754 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x18, 8)) | (unique, 0x100004b7, 8) | (unique, 0x100004af, 8), (const, 0x18, 8) | inferred |
| 410 | 0x404754 | (unique, 0x10000cb1, 8) = (unique, 0x10000ca9, 8) + (register, 0x40b8, 8) | (unique, 0x10000cb1, 8) | (unique, 0x10000ca9, 8), (register, 0x40b8, 8) | exact |
| 411 | 0x404754 | (unique, 0x10000ca9, 8) = cast((unique, 0x100004b7, 8)) | (unique, 0x10000ca9, 8) | (unique, 0x100004b7, 8) | inferred |
| 412 | 0x404754 | (unique, 0xc000, 8) = cast((unique, 0x10000cb1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb1, 8) | inferred |
| 413 | 0x40475c | (register, 0x51c0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5020, 4)) | (register, 0x51c0, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 414 | 0x404760 | (register, 0x5020, 4) = float_div((register, 0x51c0, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5180, 4) | inferred |
| 415 | 0x404764 | (register, 0x5000, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 416 | 0x404768 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 417 | 0x404770 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 418 | 0x404770 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x3a9, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x3a9, 4) | inferred |
| 419 | 0x404770 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x3a9, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x3a9, 4) | inferred |
| 420 | 0x404770 | (unique, 0x100004cf, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x100004cf, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 421 | 0x404770 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100004cf, 8), (const, 0x8, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100004cf, 8), (const, 0x8, 8) | inferred |
| 422 | 0x404770 | (unique, 0x10000cc1, 8) = (unique, 0x10000cb9, 8) + (register, 0x40b8, 8) | (unique, 0x10000cc1, 8) | (unique, 0x10000cb9, 8), (register, 0x40b8, 8) | exact |
| 423 | 0x404770 | (unique, 0x10000cb9, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0x10000cb9, 8) | (unique, 0x100004d7, 8) | inferred |
| 424 | 0x404770 | (unique, 0xc000, 8) = cast((unique, 0x10000cc1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cc1, 8) | inferred |
| 425 | 0x404774 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 426 | 0x404774 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x3ab, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x3ab, 4) | inferred |
| 427 | 0x404774 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x3ab, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x3ab, 4) | inferred |
| 428 | 0x40477c | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (const, 0x3f800000, 4) | inferred |
| 429 | 0x404780 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 430 | 0x404784 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 431 | 0x404784 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x3c2, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x3c2, 4) | inferred |
| 432 | 0x404784 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x3c2, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x3c2, 4) | inferred |
| 433 | 0x404784 | (unique, 0x100004ef, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 434 | 0x404784 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x100004ef, 8), (const, 0x18, 8)) | (unique, 0x100004f7, 8) | (unique, 0x100004ef, 8), (const, 0x18, 8) | inferred |
| 435 | 0x404784 | (unique, 0x10000cd1, 8) = (unique, 0x10000cc9, 8) + (register, 0x40b8, 8) | (unique, 0x10000cd1, 8) | (unique, 0x10000cc9, 8), (register, 0x40b8, 8) | exact |
| 436 | 0x404784 | (unique, 0x10000cc9, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0x10000cc9, 8) | (unique, 0x100004f7, 8) | inferred |
| 437 | 0x404784 | (unique, 0xc000, 8) = cast((unique, 0x10000cd1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cd1, 8) | inferred |
| 438 | 0x404788 | if ((register, 0x100, 1)) goto (ram, 0x4047f4, 1) |  | (ram, 0x4047f4, 1), (register, 0x100, 1) | inferred |
| 439 | 0x404790 | (register, 0x5020, 4) = float_div((register, 0x51c0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5040, 4) | inferred |
| 440 | 0x404798 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3a83126f, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4) | inferred |
| 441 | 0x404798 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x3d4, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x3d4, 4) | inferred |
| 442 | 0x404798 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x3d4, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x3d4, 4) | inferred |
| 443 | 0x40479c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x4047a0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x4047a8 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x3f7ff972, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x3f7ff972, 4) | inferred |
| 446 | 0x4047ac | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 447 | 0x4047b0 | if ((register, 0x100, 1)) goto (ram, 0x4047ec, 1) |  | (ram, 0x4047ec, 1), (register, 0x100, 1) | inferred |
| 448 | 0x4047b8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x3a83126f, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x3a83126f, 4) | inferred |
| 449 | 0x4047b8 | if ((unique, 0x177b00, 1)) goto (ram, 0x4047bc, 1) |  | (ram, 0x4047bc, 1), (unique, 0x177b00, 1) | inferred |
| 450 | 0x4047b8 | (unique, 0x10000b8d, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b8d, 4) | (register, 0x5020, 4) | inferred |
| 451 | 0x4047b8 | (unique, 0x10000b91, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000b91, 4) | (register, 0x5120, 4) | inferred |
| 452 | 0x4047bc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 453 | 0x4047bc | (register, 0x5000, 4) = phi((unique, 0x10000b8d, 4), (unique, 0x10000b91, 4)) | (register, 0x5000, 4) | (unique, 0x10000b8d, 4), (unique, 0x10000b91, 4) | inferred |
| 454 | 0x4047c4 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 455 | 0x4047cc | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x4047d4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 457 | 0x4047d4 | (register, 0x5020, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 458 | 0x4047d8 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 459 | 0x4047d8 | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5060, 4) | inferred |
| 460 | 0x4047dc | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 461 | 0x4047e0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 462 | 0x4047e4 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x4047e8 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x4047ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 465 | 0x4047f0 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f7ae148, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f7ae148, 4) | inferred |
| 466 | 0x4047f4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 467 | 0x4047f4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 468 | 0x4047f4 | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 469 | 0x4047f4 | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 470 | 0x4047f8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 471 | 0x4047f8 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x454, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x454, 4) | inferred |
| 472 | 0x4047f8 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x454, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x454, 4) | inferred |
| 473 | 0x4047f8 | (unique, 0x1000050f, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x1000050f, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 474 | 0x4047f8 | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x18, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x18, 8) | inferred |
| 475 | 0x4047f8 | (unique, 0x10000ce1, 8) = (unique, 0x10000cd9, 8) + (register, 0x40b8, 8) | (unique, 0x10000ce1, 8) | (unique, 0x10000cd9, 8), (register, 0x40b8, 8) | exact |
| 476 | 0x4047f8 | (unique, 0x10000cd9, 8) = cast((unique, 0x10000517, 8)) | (unique, 0x10000cd9, 8) | (unique, 0x10000517, 8) | inferred |
| 477 | 0x4047f8 | (unique, 0xc000, 8) = cast((unique, 0x10000ce1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce1, 8) | inferred |
| 478 | 0x4047fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 479 | 0x404800 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 480 | 0x404804 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 481 | 0x404804 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x465, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x465, 4) | inferred |
| 482 | 0x404804 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x465, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x465, 4) | inferred |
| 483 | 0x404804 | (unique, 0x1000052f, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 484 | 0x404804 | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x18, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x18, 8) | inferred |
| 485 | 0x404804 | (unique, 0x10000cf1, 8) = (unique, 0x10000ce9, 8) + (register, 0x40b8, 8) | (unique, 0x10000cf1, 8) | (unique, 0x10000ce9, 8), (register, 0x40b8, 8) | exact |
| 486 | 0x404804 | (unique, 0x10000b69, 4) = copy((ram, 0x95dc38, 4)) | (unique, 0x10000b69, 4) | (ram, 0x95dc38, 4) | inferred |
| 487 | 0x404804 | (unique, 0x10000ce9, 8) = cast((unique, 0x10000537, 8)) | (unique, 0x10000ce9, 8) | (unique, 0x10000537, 8) | inferred |
| 488 | 0x404804 | (unique, 0xc000, 8) = cast((unique, 0x10000cf1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cf1, 8) | inferred |
| 489 | 0x404808 | if ((register, 0x108, 1)) goto (ram, 0x40473c, 1) |  | (ram, 0x40473c, 1), (register, 0x108, 1) | inferred |
| 490 | 0x404808 | (unique, 0x10000b75, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b75, 8) | (unique, 0x23700, 8) | inferred |
| 491 | 0x40480c | if ((unique, 0x10000146, 1)) goto (ram, 0x404a60, 1) |  | (ram, 0x404a60, 1), (unique, 0x10000146, 1) | inferred |
| 492 | 0x404810 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 493 | 0x404810 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 494 | 0x404810 | (unique, 0x10000547, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 495 | 0x404810 | (unique, 0x10000557, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 496 | 0x404810 | (unique, 0x10000970, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x4, 8)) | (unique, 0x10000970, 8) | (unique, 0x10000547, 8), (const, 0x4, 8) | inferred |
| 497 | 0x404810 | (unique, 0x10000980, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x4, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | inferred |
| 498 | 0x404810 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000970, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000970, 8), (const, 0x4, 8) | inferred |
| 499 | 0x404810 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000980, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000980, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 46 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x4043b4\n0x404404"]
    BB1["Block 1\n0x404408\n0x404408"]
    BB2["Block 2\n0x404430\n0x40443c"]
    BB3["Block 3\n0x404440\n0x404440"]
    BB4["Block 4\n0x40444c\n0x404458"]
    BB5["Block 5\n0x404444\n0x404448"]
    BB6["Block 6\n0x40440c\n0x40442c"]
    BB7["Block 7\n0x40445c\n0x404488"]
    BB8["Block 8\n0x40448c\n0x40449c"]
    BB9["Block 9\n0x40449c\n0x40449c"]
    BB10["Block 10\n0x4044a0\n0x4044c8"]
    BB11["Block 11\n0x4044cc\n0x4044d0"]
    BB12["Block 12\n0x4044d4\n0x404500"]
    BB13["Block 13\n0x404500\n0x404500"]
    BB14["Block 14\n0x404500\n0x404514"]
    BB15["Block 15\n0x404514\n0x404514"]
    BB16["Block 16\n0x404514\n0x404520"]
    BB17["Block 17\n0x404524\n0x404664"]
    BB18["Block 18\n0x404668\n0x404670"]
    BB19["Block 19\n0x404674\n0x4046a0"]
    BB20["Block 20\n0x4046a0\n0x4046a0"]
    BB21["Block 21\n0x4046a4\n0x4046a4"]
    BB22["Block 22\n0x4046a8\n0x404738"]
    BB23["Block 23\n0x40473c\n0x404788"]
    BB24["Block 24\n0x40478c\n0x4047b0"]
    BB25["Block 25\n0x4047b4\n0x4047b8"]
    BB26["Block 26\n0x4047b8\n0x4047b8"]
    BB27["Block 27\n0x4047bc\n0x4047e8"]
    BB28["Block 28\n0x4047ec\n0x4047f0"]
    BB29["Block 29\n0x4047f4\n0x404808"]
    BB30["Block 30\n0x40480c\n0x40480c"]
    BB31["Block 31\n0x404a60\n0x404ac0"]
    BB32["Block 32\n0x404ac4\n0x404adc"]
    BB33["Block 33\n0x404ae0\n0x404afc"]
    BB34["Block 34\n0x404b00\n0x404b28"]
    BB35["Block 35\n0x404810\n0x404894"]
    BB36["Block 36\n0x404898\n0x4048bc"]
    BB37["Block 37\n0x4048c0\n0x4048c4"]
    BB38["Block 38\n0x4048c4\n0x4048c4"]
    BB39["Block 39\n0x4048c8\n0x4048f4"]
    BB40["Block 40\n0x4048f8\n0x404904"]
    BB41["Block 41\n0x404908\n0x40496c"]
    BB42["Block 42\n0x404970\n0x40497c"]
    BB43["Block 43\n0x404980\n0x404998"]
    BB44["Block 44\n0x40499c\n0x4049a8"]
    BB45["Block 45\n0x4049ac\n0x404a5c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB35
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4043b4 | 0x404404 | 0 | 2 |
| 1 | 0x404408 | 0x404408 | 1 | 2 |
| 2 | 0x404430 | 0x40443c | 2 | 2 |
| 3 | 0x404440 | 0x404440 | 1 | 2 |
| 4 | 0x40444c | 0x404458 | 2 | 1 |
| 5 | 0x404444 | 0x404448 | 1 | 1 |
| 6 | 0x40440c | 0x40442c | 1 | 1 |
| 7 | 0x40445c | 0x404488 | 3 | 2 |
| 8 | 0x40448c | 0x40449c | 1 | 2 |
| 9 | 0x40449c | 0x40449c | 1 | 1 |
| 10 | 0x4044a0 | 0x4044c8 | 2 | 1 |
| 11 | 0x4044cc | 0x4044d0 | 2 | 2 |
| 12 | 0x4044d4 | 0x404500 | 1 | 2 |
| 13 | 0x404500 | 0x404500 | 1 | 1 |
| 14 | 0x404500 | 0x404514 | 2 | 2 |
| 15 | 0x404514 | 0x404514 | 1 | 1 |
| 16 | 0x404514 | 0x404520 | 2 | 1 |
| 17 | 0x404524 | 0x404664 | 2 | 2 |
| 18 | 0x404668 | 0x404670 | 1 | 2 |
| 19 | 0x404674 | 0x4046a0 | 1 | 2 |
| 20 | 0x4046a0 | 0x4046a0 | 1 | 1 |
| 21 | 0x4046a4 | 0x4046a4 | 2 | 1 |
| 22 | 0x4046a8 | 0x404738 | 3 | 1 |
| 23 | 0x40473c | 0x404788 | 2 | 2 |
| 24 | 0x40478c | 0x4047b0 | 1 | 2 |
| 25 | 0x4047b4 | 0x4047b8 | 1 | 2 |
| 26 | 0x4047b8 | 0x4047b8 | 1 | 1 |
| 27 | 0x4047bc | 0x4047e8 | 2 | 1 |
| 28 | 0x4047ec | 0x4047f0 | 2 | 1 |
| 29 | 0x4047f4 | 0x404808 | 2 | 2 |
| 30 | 0x40480c | 0x40480c | 1 | 2 |
| 31 | 0x404a60 | 0x404ac0 | 1 | 2 |
| 32 | 0x404ac4 | 0x404adc | 1 | 1 |
| 33 | 0x404ae0 | 0x404afc | 2 | 2 |
| 34 | 0x404b00 | 0x404b28 | 2 | 0 |
| 35 | 0x404810 | 0x404894 | 1 | 2 |
| 36 | 0x404898 | 0x4048bc | 1 | 2 |
| 37 | 0x4048c0 | 0x4048c4 | 1 | 2 |
| 38 | 0x4048c4 | 0x4048c4 | 1 | 1 |
| 39 | 0x4048c8 | 0x4048f4 | 2 | 1 |
| 40 | 0x4048f8 | 0x404904 | 2 | 1 |
| 41 | 0x404908 | 0x40496c | 2 | 2 |
| 42 | 0x404970 | 0x40497c | 1 | 1 |
| 43 | 0x404980 | 0x404998 | 2 | 2 |
| 44 | 0x40499c | 0x4049a8 | 1 | 1 |
| 45 | 0x4049ac | 0x404a5c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4043b4\n0x404407"]
    BB1["Block 1\n0x404408\n0x40440b"]
    BB2["Block 2\n0x40440c\n0x40442f"]
    BB3["Block 3\n0x404430\n0x40443f"]
    BB4["Block 4\n0x404440\n0x404443"]
    BB5["Block 5\n0x404444\n0x40444b"]
    BB6["Block 6\n0x40444c\n0x40445b"]
    BB7["Block 7\n0x40445c\n0x40448b"]
    BB8["Block 8\n0x40448c\n0x4044cb"]
    BB9["Block 9\n0x4044cc\n0x4044d3"]
    BB10["Block 10\n0x4044d4\n0x404523"]
    BB11["Block 11\n0x404524\n0x404667"]
    BB12["Block 12\n0x404668\n0x404673"]
    BB13["Block 13\n0x404674\n0x4046a7"]
    BB14["Block 14\n0x4046a8\n0x40473b"]
    BB15["Block 15\n0x40473c\n0x40478b"]
    BB16["Block 16\n0x40478c\n0x4047b3"]
    BB17["Block 17\n0x4047b4\n0x4047eb"]
    BB18["Block 18\n0x4047ec\n0x4047f3"]
    BB19["Block 19\n0x4047f4\n0x40480b"]
    BB20["Block 20\n0x40480c\n0x40480f"]
    BB21["Block 21\n0x404810\n0x404897"]
    BB22["Block 22\n0x404898\n0x4048bf"]
    BB23["Block 23\n0x4048c0\n0x4048f7"]
    BB24["Block 24\n0x4048f8\n0x404907"]
    BB25["Block 25\n0x404908\n0x40496f"]
    BB26["Block 26\n0x404970\n0x40497f"]
    BB27["Block 27\n0x404980\n0x40499b"]
    BB28["Block 28\n0x40499c\n0x4049ab"]
    BB29["Block 29\n0x4049ac\n0x404a5f"]
    BB30["Block 30\n0x404a60\n0x404ac3"]
    BB31["Block 31\n0x404ac4\n0x404adf"]
    BB32["Block 32\n0x404ae0\n0x404aff"]
    BB33["Block 33\n0x404b00\n0x404b2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4043b4 | 0x404407 | 21 |
| 1 | 0x404408 | 0x40440b | 1 |
| 2 | 0x40440c | 0x40442f | 9 |
| 3 | 0x404430 | 0x40443f | 4 |
| 4 | 0x404440 | 0x404443 | 1 |
| 5 | 0x404444 | 0x40444b | 2 |
| 6 | 0x40444c | 0x40445b | 4 |
| 7 | 0x40445c | 0x40448b | 12 |
| 8 | 0x40448c | 0x4044cb | 16 |
| 9 | 0x4044cc | 0x4044d3 | 2 |
| 10 | 0x4044d4 | 0x404523 | 20 |
| 11 | 0x404524 | 0x404667 | 81 |
| 12 | 0x404668 | 0x404673 | 3 |
| 13 | 0x404674 | 0x4046a7 | 13 |
| 14 | 0x4046a8 | 0x40473b | 37 |
| 15 | 0x40473c | 0x40478b | 20 |
| 16 | 0x40478c | 0x4047b3 | 10 |
| 17 | 0x4047b4 | 0x4047eb | 14 |
| 18 | 0x4047ec | 0x4047f3 | 2 |
| 19 | 0x4047f4 | 0x40480b | 6 |
| 20 | 0x40480c | 0x40480f | 1 |
| 21 | 0x404810 | 0x404897 | 34 |
| 22 | 0x404898 | 0x4048bf | 10 |
| 23 | 0x4048c0 | 0x4048f7 | 14 |
| 24 | 0x4048f8 | 0x404907 | 4 |
| 25 | 0x404908 | 0x40496f | 26 |
| 26 | 0x404970 | 0x40497f | 4 |
| 27 | 0x404980 | 0x40499b | 7 |
| 28 | 0x40499c | 0x4049ab | 4 |
| 29 | 0x4049ac | 0x404a5f | 45 |
| 30 | 0x404a60 | 0x404ac3 | 25 |
| 31 | 0x404ac4 | 0x404adf | 7 |
| 32 | 0x404ae0 | 0x404aff | 8 |
| 33 | 0x404b00 | 0x404b2b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 17 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 23 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 35 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | Device | ALCdevice * |
| parameter | Slot | ALeffectslot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000bd5, 8) |
| global_write | addr: (unique, 0x10000bdd, 8) |
| global_write | addr: (unique, 0x10000be5, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000bfd, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000c15, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000c2d, 8) |
| global_write | addr: (unique, 0x10000c35, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c4d, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0x10000c69, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c81, 8) |

## Call Graph

```mermaid
flowchart LR
    ReverbUpdate["ReverbUpdate"]
    cosf_callee["cosf"]
    ReverbUpdate -->|"call"| cosf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    cosf_callee["cosf"]
    ReverbUpdate -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ReverbUpdate -->|"call"| sinf_callee
    log10f_callee["log10f"]
    ReverbUpdate -->|"call"| log10f_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    powf_callee["powf"]
    ReverbUpdate -->|"call"| powf_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
    atan2f_callee["atan2f"]
    ReverbUpdate -->|"call"| atan2f_callee
    ComputeAngleGains_callee["ComputeAngleGains"]
    ReverbUpdate -->|"call"| ComputeAngleGains_callee
    atan2f_callee["atan2f"]
    ReverbUpdate -->|"call"| atan2f_callee
    ComputeAngleGains_callee["ComputeAngleGains"]
    ReverbUpdate -->|"call"| ComputeAngleGains_callee
    None_callee[""]
    ReverbUpdate -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x404468` | No | Yes | cosf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x40457c` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404594` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x4045ac` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x4045c4` | No | Yes | powf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x404638` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x404644` | No | Yes | sinf |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x404678` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4046a4` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x4046dc` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404748` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404774` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404798` | No | Yes | powf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4047f0` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x404844` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x40487c` | No | Yes | powf |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x4048a4` | No | Yes | powf |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x404900` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x404950` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x404994` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4049c8` | No | Yes | atan2f |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x4049ec` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x404a1c` | No | Yes | atan2f |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x404a5c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x404ac4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c5a8` | — | — | INDIRECTION | No | Yes |
| `0x89e3c8` | — | — | DATA | No | Yes |
| `0x3ede8c` | ReverbCreate | — | DATA | No | Yes |
