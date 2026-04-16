# Function: `CalcNonAttnSourceParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f884` |
| **Signature** | `ALvoid CalcNonAttnSourceParams(ALsource * ALSource, ALCcontext * ALContext)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 448 |
| **Body Range** | `0x40f884` .. `0x40ff83` |

## Function Metadata

**Comment:**

ALu.c:198
DWARF DIE: 1faaa8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40f884
 * Signature: ALvoid CalcNonAttnSourceParams(ALsource * ALSource, ALCcontext * ALContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: GetLerpedHrtfCoeffs @ 0x411850 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ComputeAngleGains @ 0x411b3c | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: Resampler | Resampler
 * TYPE: typedef DryMixerFunc _func_ALvoid_DirectParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint_ALuint * | typedef DryMixerFunc _func_ALvoid_DirectParams_ptr_ALfloat_ptr_ALuint_ALuint_ALuint_ALuint
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: typedef ResamplerFunc _func_void_ALfloat_ptr_ALuint_ALuint_ALfloat_ptr_ALuint * | typedef ResamplerFunc _func_void_ALfloat_ptr_ALuint_ALuint_ALfloat_ptr_ALuint
 * TYPE: ALsource * | ALsource
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALfloat * | ALfloat
 * TYPE: int | int
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: FILTER * | FILTER
 * TYPE: long | long
 * TYPE: ChanMap * | ChanMap
 * TYPE: anon_struct_16_3_53feefcf * | anon_struct_16_3_53feefcf
 * TYPE: ulong | ulong
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: undefined4 | undefined4
 * TYPE: ALfloat[9] * | ALfloat[9
 * TYPE: ALuint[2] * | ALuint[2
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALfloat[128][2] * | ALfloat[128][2
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALu.c:198
   DWARF DIE: 1faaa8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid CalcNonAttnSourceParams(ALsource *ALSource,ALCcontext *ALContext)

{
  ResamplerFunc p_Var1;
  DryMixerFunc p_Var2;
  uint uVar3;
  ALuint AVar4;
  Resampler RVar5;
  ALboolean AVar6;
  ALboolean AVar7;
  float *pfVar8;
  ResamplerFunc p_Var10;
  long lVar11;
  long lVar12;
  ChanMap *pCVar13;
  ulong uVar14;
  ALbuffer *pAVar15;
  long lVar16;
  anon_struct_16_3_53feefcf *paVar17;
  float *pfVar18;
  int iVar19;
  ALbufferlistitem *pAVar20;
  ALfloat *pAVar21;
  FILTER *pFVar22;
  float *pfVar23;
  ALeffectslot *pAVar24;
  ALeffectslot *pAVar25;
  ALCdevice *device;
  ALfloat (*coeffs) [128] [2];
  ALfloat (*gains) [9];
  ALuint (*delays) [2];
  ulong uVar26;
  FmtChannels FVar27;
  float fVar28;
  ALfloat AVar29;
  float fVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_90 [2];
  undefined8 uStack_88;
  float local_80 [2];
  undefined8 uStack_78;
  float *pfVar9;
  
                    /* Unresolved local var: ALfloat[4] WetGain@[DW_OP_breg31(sp): +32]
                       Unresolved local var: ALfloat[4] WetGainHF@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfloat hwidth@[???]
                       Unresolved local var: ALint num_channels@[???]
                       Unresolved local var: ALint Frequency@[???]
                       Unresolved local var: ALfloat ListenerGain@[???]
                       Unresolved local var: ALfloat SourceVolume@[???]
                       Unresolved local var: ALfloat MinVolume@[???]
                       Unresolved local var: ALfloat MaxVolume@[???]
                       Unresolved local var: ALfloat Pitch@[???]
                       Unresolved local var: FmtChannels Channels@[???]
                       Unresolved local var: ALbufferlistitem * BufferListItem@[???]
                       Unresolved local var: ALint i@[???]
                       Unresolved local var: ALfloat DryGainHF@[???]
                       Unresolved local var: ALfloat DryGain@[???]
                       Unresolved local var: ChanMap * chans@[???]
                       Unresolved local var: ALint c@[???]
                       Unresolved local var: ALfloat cw@[???]
                       Unresolved local var: ALfloat[9] * SrcMatrix@[???]
                       Unresolved local var: ALint NumSends@[???]
                       Unresolved local var: Resampler Resampler@[???]
                       Unresolved local var: ALboolean DirectChannels@[???]
                       Unresolved local var: ALboolean useHRTF@[???] */
  device = ALContext->Device;
  AVar7 = (device->ex).HrtfEnabled;
  uVar3 = device->NumAuxSends;
  uVar26 = (ulong)uVar3;
  AVar4 = device->Frequency;
  fVar28 = ALContext->Listener->Gain;
  fVar30 = ALSource->Gain;
  fVar31 = ALSource->MinGain;
  AVar29 = ALSource->MaxGain;
  RVar5 = ALSource->Resampler;
  AVar6 = ALSource->DirectChannels;
  for (pAVar20 = ALSource->queue; pAVar20 != (ALbufferlistitem *)0x0; pAVar20 = pAVar20->next) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALbuffer * ALBuffer@[???] */
    pAVar15 = pAVar20->buffer;
    if (pAVar15 != (ALbuffer *)0x0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: ALsizei maxstep@[???] */
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      iVar19 = (0x7ff - ResamplerPadding[RVar5]) - ResamplerPrePadding[RVar5];
      if (0x1fffe < iVar19) {
        iVar19 = 0x1ffff;
      }
      fVar37 = (ALSource->Pitch * (float)pAVar15->Frequency) / (float)(int)AVar4;
      if (fVar37 <= (float)iVar19) {
        iVar19 = (int)(fVar37 * 16384.0);
        (ALSource->Params).Step = iVar19;
        if (iVar19 == 0) {
          iVar19 = 1;
          goto LAB_0040f998;
        }
                    /* Begin: inline ResamplerFunc SelectResampler(Resampler Resampler, ALuint
                       increment) */
        if (iVar19 != 0x4000) goto LAB_0040f9a4;
LAB_0040f980:
        p_Var10 = Resample_copy32_C;
      }
      else {
        iVar19 = iVar19 << 0xe;
LAB_0040f998:
        (ALSource->Params).Step = iVar19;
        if (iVar19 == 0x4000) goto LAB_0040f980;
LAB_0040f9a4:
        p_Var1 = Resample_lerp32_C;
        if (RVar5 != LinearResampler) {
          p_Var1 = Resample_point32_C;
        }
        p_Var10 = Resample_cubic32_C;
        if (RVar5 != CubicResampler) {
          p_Var10 = p_Var1;
        }
      }
      (ALSource->Params).Resample = p_Var10;
      FVar27 = pAVar15->FmtChannels;
      goto LAB_0040f9d4;
    }
  }
  FVar27 = FmtMono;
LAB_0040f9d4:
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
  if (fVar31 <= fVar30) {
    fVar31 = fVar30;
  }
  fVar30 = ALSource->DirectGain;
  fVar37 = ALSource->DirectGainHF;
  p_Var2 = MixDirect_C;
  if (AVar6 == '\0' && AVar7 != '\0') {
    p_Var2 = MixDirect_Hrtf_C;
  }
  fVar31 = (float)NEON_fminnm(fVar31,AVar29);
  (ALSource->Params).WetMix = MixSend_C;
  (ALSource->Params).DryMix = p_Var2;
  if (0 < (int)uVar3) {
    if (uVar3 < 4) {
      lVar11 = 0;
    }
    else {
      uVar14 = 4;
      if ((uVar3 & 3) != 0) {
        uVar14 = (ulong)(uVar3 & 3);
      }
      lVar11 = uVar26 - uVar14;
      if (lVar11 != 0) {
        pAVar21 = &ALSource->Send[0].Gain;
        pfVar18 = local_80;
        pfVar23 = local_90;
        lVar16 = lVar11;
        do {
          fVar35 = *pAVar21;
          AVar29 = pAVar21[1];
          fVar38 = pAVar21[4];
          uVar32 = pAVar21[5];
          pfVar8 = pAVar21 + 8;
          uVar33 = pAVar21[9];
          pfVar9 = pAVar21 + 0xc;
          uVar34 = pAVar21[0xd];
          pAVar21 = pAVar21 + 0x10;
          lVar16 = lVar16 + -4;
          *(ulong *)(pfVar18 + 2) = CONCAT44(fVar31 * fVar28 * *pfVar9,fVar31 * fVar28 * *pfVar8);
          *(ulong *)pfVar18 = CONCAT44(fVar31 * fVar28 * fVar38,fVar31 * fVar28 * fVar35);
          *(ulong *)(pfVar23 + 2) = CONCAT44(uVar34,uVar33);
          *(ulong *)pfVar23 = CONCAT44(uVar32,AVar29);
          pfVar18 = pfVar18 + 4;
          pfVar23 = pfVar23 + 4;
        } while (lVar16 != 0);
        if (uVar14 == 0) goto LAB_0040fabc;
      }
    }
    lVar16 = 0;
    lVar12 = uVar26 - lVar11;
    do {
      lVar12 = lVar12 + -1;
      *(float *)((long)local_80 + lVar16 + lVar11 * 4) =
           fVar31 * fVar28 * (&ALSource->Send[lVar11].Gain)[lVar16];
      *(ALfloat *)((long)local_90 + lVar16 + lVar11 * 4) = (&ALSource->Send[lVar11].GainHF)[lVar16];
      lVar16 = lVar16 + 4;
    } while (lVar12 != 0);
  }
LAB_0040fabc:
  memset((ALSource->Params).Direct.Gains,0,0x144);
  fVar35 = 0.0;
  switch(FVar27) {
  case FmtMono:
    pCVar13 = CalcNonAttnSourceParams::MonoMap;
    lVar11 = 1;
    break;
  case FmtStereo:
    if ((device->Flags & 0x10000) == 0) {
      pCVar13 = CalcNonAttnSourceParams::StereoMap;
      if (device->FmtChans == DevFmtChannelsDefault && AVar7 == '\0') {
        pCVar13 = CalcNonAttnSourceParams::StereoWideMap;
      }
    }
    else {
      fVar35 = 1.0471976;
      pCVar13 = CalcNonAttnSourceParams::StereoWideMap;
    }
    goto LAB_0040fba0;
  case FmtRear:
    pCVar13 = CalcNonAttnSourceParams::RearMap;
    fVar35 = 0.0;
LAB_0040fba0:
    lVar11 = 2;
    break;
  case FmtQuad:
    pCVar13 = CalcNonAttnSourceParams::QuadMap;
    lVar11 = 4;
    break;
  case FmtX51:
    pCVar13 = CalcNonAttnSourceParams::X51Map;
    lVar11 = 6;
    break;
  case FmtX61:
    pCVar13 = CalcNonAttnSourceParams::X61Map;
    lVar11 = 7;
    break;
  case FmtX71:
    pCVar13 = CalcNonAttnSourceParams::X71Map;
    lVar11 = 8;
    break;
  default:
    lVar11 = 0;
    pCVar13 = (ChanMap *)0x0;
    fVar35 = 0.0;
  }
  fVar31 = fVar31 * fVar28 * fVar30;
  iVar19 = (int)lVar11;
  if (AVar6 == '\0') {
    if (AVar7 == '\0') {
      if (iVar19 != 0) {
        fVar28 = (float)NEON_ucvtf(device->NumChan);
        pAVar21 = &pCVar13->angle;
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
        lVar16 = 0;
        fVar31 = fVar31 + fVar31 * ((1.0 / SQRT(fVar28)) * (fVar35 / 3.1415927) - fVar35 / 3.1415927
                                   );
        gains = (ALSource->Params).Direct.Gains;
        do {
          if (((ChanMap *)(pAVar21 + -1))->channel == LFE) {
            (*gains)[3] = fVar31;
          }
          else {
            ComputeAngleGains(device,*pAVar21,fVar35,fVar31,*gains);
          }
          lVar16 = lVar16 + 1;
          pAVar21 = pAVar21 + 2;
          gains = gains + 1;
        } while (lVar16 < lVar11);
      }
    }
    else {
      if (iVar19 != 0) {
        pAVar21 = &pCVar13->angle;
        lVar16 = 0;
        coeffs = (ALSource->Params).Direct.Hrtf.Params.Coeffs;
        delays = (ALSource->Params).Direct.Hrtf.Params.Delay;
        do {
          if (((ChanMap *)(pAVar21 + -1))->channel == LFE) {
            *delays = (ALuint  [2])0x0;
            memset(coeffs,0,0x400);
          }
          else {
            GetLerpedHrtfCoeffs(device->Hrtf,0.0,*pAVar21,fVar31,*coeffs,*delays);
          }
          lVar16 = lVar16 + 1;
          coeffs = coeffs + 1;
          pAVar21 = pAVar21 + 2;
          delays = delays + 1;
        } while (lVar16 < lVar11);
      }
      (ALSource->Hrtf).Counter = 0;
      (ALSource->Params).Direct.Hrtf.Params.IrSize = device->Hrtf->irSize;
      (ALSource->Params).Direct.Hrtf.State = &ALSource->Hrtf;
    }
  }
  else if (iVar19 != 0) {
    lVar16 = 0;
    do {
      if (0 < (int)device->NumChan) {
        lVar12 = 0;
        do {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Channel chan@[???] */
          if (device->Speaker2Chan[lVar12] == pCVar13[lVar16].channel) {
            (ALSource->Params).Direct.Gains[lVar16][pCVar13[lVar16].channel] = fVar31;
            break;
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 < (int)device->NumChan);
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 < lVar11);
  }
  (ALSource->Params).Direct.OutBuffer = device->DryBuffer;
  (ALSource->Params).Direct.ClickRemoval = device->ClickRemoval;
  (ALSource->Params).Direct.PendingClicks = device->PendingClicks;
  if (0 < (int)uVar3) {
    uVar14 = 0;
    paVar17 = ALSource->Send;
    pAVar21 = &(ALSource->Params).Send[0].Gain;
    do {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: ALeffectslot * Slot@[???] */
      pAVar24 = paVar17->Slot;
      if ((uVar14 == 0) && (pAVar24 == (ALeffectslot *)0x0)) {
        pAVar24 = device->DefaultSlot;
      }
      pAVar25 = pAVar24;
      if ((pAVar24 != (ALeffectslot *)0x0) &&
         (pAVar25 = (ALeffectslot *)0x0, (pAVar24->effect).type != 0)) {
        pAVar25 = pAVar24;
      }
      ((SendParams *)(pAVar21 + -2))->Slot = pAVar25;
      pfVar18 = local_80 + uVar14;
      uVar14 = uVar14 + 1;
      paVar17 = paVar17 + 1;
      *pAVar21 = *pfVar18;
      pAVar21 = pAVar21 + 0x16;
    } while (uVar26 != uVar14);
  }
  fVar31 = cosf(31415.928 / (float)(int)AVar4);
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
  AVar29 = 0.0;
  if (fVar37 < 0.9999) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    AVar29 = ((1.0 - fVar31 * fVar37) -
             SQRT((fVar37 + fVar37) * (1.0 - fVar31) -
                  (fVar37 * fVar37 - fVar37 * fVar37 * fVar31 * fVar31))) / (1.0 - fVar37);
  }
  (ALSource->Params).Direct.iirFilter.coeff = AVar29;
  if (0 < (int)uVar3) {
    fVar28 = 1.0 - fVar31;
    fVar30 = 1.0 - fVar31 * fVar31;
    if (uVar3 == 1) {
      lVar11 = 0;
    }
    else {
      lVar11 = uVar26 - (uVar3 & 1);
      if (lVar11 != 0) {
        pfVar18 = local_90 + 1;
        pFVar22 = &(ALSource->Params).Send[1].iirFilter;
        lVar16 = lVar11;
        do {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: ALfloat a@[???] */
          fVar35 = pfVar18[-1];
          fVar38 = *pfVar18;
          pfVar18 = pfVar18 + 2;
          lVar16 = lVar16 + -2;
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???]
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
          fVar37 = fVar35;
          if (fVar35 <= 0.001) {
            fVar37 = 0.001;
          }
          fVar39 = fVar38;
          if (fVar38 <= 0.001) {
            fVar39 = 0.001;
          }
          fVar36 = 0.0;
          if (fVar35 < 0.9999) {
            fVar36 = ((1.0 - fVar37 * fVar31) -
                     SQRT(fVar28 * (fVar37 + fVar37) - fVar30 * fVar37 * fVar37)) / (1.0 - fVar37);
          }
          AVar29 = 0.0;
          if (fVar38 < 0.9999) {
            AVar29 = ((1.0 - fVar39 * fVar31) -
                     SQRT(fVar28 * (fVar39 + fVar39) - fVar30 * fVar39 * fVar39)) / (1.0 - fVar39);
          }
          pFVar22[-0x16] = (FILTER)fVar36;
          pFVar22->coeff = AVar29;
          pFVar22 = pFVar22 + 0x2c;
        } while (lVar16 != 0);
        if ((uVar3 & 1) == 0) {
          return;
        }
      }
    }
    pfVar18 = local_90 + lVar11;
    lVar16 = uVar26 - lVar11;
    pFVar22 = &(ALSource->Params).Send[lVar11].iirFilter;
    do {
      fVar37 = *pfVar18;
      AVar29 = 0.0;
      if (fVar37 < 0.9999) {
        if (fVar37 <= 0.001) {
          fVar37 = 0.001;
        }
        AVar29 = ((1.0 - fVar37 * fVar31) -
                 SQRT(fVar28 * (fVar37 + fVar37) - fVar30 * fVar37 * fVar37)) / (1.0 - fVar37);
      }
      pFVar22->coeff = AVar29;
      lVar16 = lVar16 + -1;
      pfVar18 = pfVar18 + 1;
      pFVar22 = pFVar22 + 0x16;
    } while (lVar16 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40f8ac` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x40f8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x40f8bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8)` | Load value from memory address |
| 3 | `0x40f8bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (const, 0x16208, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x40f8bc` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40f8c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x40f8c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x40f8c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x40f8c4` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x40f8c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40f8c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x40f8c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40f8cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x40f8cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x40f8d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x40f8d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x40f8d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x40f8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x40f8d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x40f8d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x40f8dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 21 | `0x40f8dc` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x40f8e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x40f8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x40f8e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x40f8e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x40f8e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x40f8e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x40f8e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x40f8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x40f8ec` | **INT_NOTEQUAL** | `(unique, 0x100001a6, 1)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x40f8ec` | **CBRANCH** | `` | `(ram, 0x40f900, 1), (unique, 0x100001a6, 1)` | Conditional branch based on boolean condition |
| 32 | `0x40f8ec` | **MULTIEQUAL** | `(unique, 0x1000019e, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x40f8f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 34 | `0x40f8f0` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x40f8f4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x40f8f4` | **CBRANCH** | `` | `(ram, 0x40f908, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x40f8f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x40f8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x40f900` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x1500, 4)` | Direct copy/assignment of a value |
| 40 | `0x40f904` | **BRANCH** | `` | `(ram, 0x40f9d4, 1)` | Unconditional jump to target address |
| 41 | `0x40f91c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 42 | `0x40f91c` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0x825550, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x40f91c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x40f920` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x40f920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x40f924` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x40f924` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0x82555c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x40f924` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x40f92c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7ff, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 50 | `0x40f934` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 51 | `0x40f938` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 52 | `0x40f940` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 53 | `0x40f944` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x10000ab1, 4)` | P-code operation |
| 54 | `0x40f944` | **CAST** | `(unique, 0x10000ab1, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 55 | `0x40f948` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1fffe, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 56 | `0x40f948` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x40f948` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1ffff, 4)` | Direct copy/assignment of a value |
| 58 | `0x40f948` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40f94c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 60 | `0x40f950` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 61 | `0x40f958` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 62 | `0x40f958` | **CBRANCH** | `` | `(ram, 0x40f96c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x40f960` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0xe, 4)` | Left bit shift |
| 64 | `0x40f964` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x40f964` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000253, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x40f968` | **BRANCH** | `` | `(ram, 0x40f998, 1)` | Unconditional jump to target address |
| 67 | `0x40f96c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5080, 4), (const, 0x46800000, 4)` | Floating-point multiplication |
| 68 | `0x40f96c` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 69 | `0x40f970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 70 | `0x40f970` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x40f970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000263, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40f974` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x40f974` | **CBRANCH** | `` | `(ram, 0x40f98c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x40f978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x4000, 4)` | Integer inequality comparison (!=) |
| 75 | `0x40f97c` | **CBRANCH** | `` | `(ram, 0x40f9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x40f984` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x414788, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x40f988` | **BRANCH** | `` | `(ram, 0x40f9cc, 1)` | Unconditional jump to target address |
| 78 | `0x40f988` | **COPY** | `(unique, 0x100009e5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 79 | `0x40f994` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x40f998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4050, 4)` | Store value to memory address |
| 81 | `0x40f998` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x4fd00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x40f99c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| 83 | `0x40f9a0` | **CBRANCH** | `` | `(ram, 0x40f980, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x40f9ac` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x4147d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x40f9b0` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0x414800, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x40f9b8` | **PTRSUB** | `(register, 0x4060, 8)` | `(const, 0x0, 8), (const, 0x41484c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40f9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 88 | `0x40f9c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x40f9c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009a5, 8), (unique, 0x100009ad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40f9c0` | **COPY** | `(unique, 0x100009a5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 91 | `0x40f9c0` | **COPY** | `(unique, 0x100009ad, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 92 | `0x40f9c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 93 | `0x40f9c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40f9c8` | **COPY** | `(unique, 0x100009ed, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 95 | `0x40f9c8` | **COPY** | `(unique, 0x100009f5, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 96 | `0x40f9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4040, 8)` | Store value to memory address |
| 97 | `0x40f9cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009e5, 8), (unique, 0x100009ed, 8), (unique, 0x100009f5...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x40f9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x40f9cc` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x40f9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x40f9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x40f9d4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x40f9dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x4148e4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x40f9e0` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x414dd8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x40f9ec` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 106 | `0x40f9ec` | **CBRANCH** | `` | `(ram, 0x40f9f0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x40f9ec` | **COPY** | `(unique, 0x10000a75, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 108 | `0x40f9ec` | **COPY** | `(unique, 0x10000a79, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 109 | `0x40f9f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x40f9f0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x40f9f0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000a75, 4), (unique, 0x10000a79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40f9f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x40f9f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40f9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x40f9f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x40f9fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000176, 1)` | Conditional branch based on boolean condition |
| 117 | `0x40f9fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009b5, 8), (unique, 0x100009bd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x40f9fc` | **BOOL_AND** | `(unique, 0x10000176, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 119 | `0x40f9fc` | **COPY** | `(unique, 0x100009b5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 120 | `0x40f9fc` | **COPY** | `(unique, 0x100009bd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 121 | `0x40fa04` | **CALLOTHER** | `(unique, 0x10000ab5, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 122 | `0x40fa04` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x10000ab5, 4)` | Type cast without changing bit representation |
| 123 | `0x40fa08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8)` | Store value to memory address |
| 124 | `0x40fa08` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0x414f24, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x40fa08` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x40fa08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000293, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x40fa0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 128 | `0x40fa0c` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x40fa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x40fa10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000ab9, 4)` | Signed integer less-than (<) |
| 131 | `0x40fa10` | **CBRANCH** | `` | `(ram, 0x40fabc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x40fa10` | **CAST** | `(unique, 0x10000ab9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 133 | `0x40fa14` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 134 | `0x40fa18` | **CBRANCH** | `` | `(ram, 0x40fa24, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 135 | `0x40fa1c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x40fa20` | **BRANCH** | `` | `(ram, 0x40fa74, 1)` | Unconditional jump to target address |
| 137 | `0x40fa24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 138 | `0x40fa24` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 139 | `0x40fa28` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 140 | `0x40fa28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x40fa30` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 142 | `0x40fa30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x40fa30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000995, 8), (unique, 0x1000099d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x40fa30` | **COPY** | `(unique, 0x10000995, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 145 | `0x40fa30` | **COPY** | `(unique, 0x1000099d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 146 | `0x40fa34` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 147 | `0x40fa38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x40fa38` | **CBRANCH** | `` | `(ram, 0x40fa74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x40fa44` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x40fa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x40fa48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x40fa4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x40fa50` | **COPY** | `(unique, 0x10000a2d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x40fa50` | **COPY** | `(unique, 0x10000a45, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x40fa50` | **COPY** | `(unique, 0x10000a6d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 156 | `0x40fa54` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 157 | `0x40fa54` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 158 | `0x40fa54` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 159 | `0x40fa54` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 160 | `0x40fa54` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 161 | `0x40fa54` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 162 | `0x40fa54` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 163 | `0x40fa54` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 164 | `0x40fa54` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x40fa54` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000a2d, 8), (unique, 0x10000a35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x40fa54` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000a45, 8), (unique, 0x10000a4d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x40fa54` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000a6d, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x40fa54` | **PIECE** | `(register, 0x50a8, 8)` | `(register, 0x50ac, 4), (register, 0x50a8, 4)` | Concatenate two values into a larger one |
| 169 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x40fa54` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x40fa58` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 178 | `0x40fa5c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x40fa5c` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5000, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 180 | `0x40fa5c` | **FLOAT_MULT** | `(register, 0x5208, 4)` | `(register, 0x5000, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 181 | `0x40fa5c` | **FLOAT_MULT** | `(register, 0x520c, 4)` | `(register, 0x5000, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 182 | `0x40fa60` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 183 | `0x40fa60` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5220, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 184 | `0x40fa60` | **FLOAT_MULT** | `(register, 0x5208, 4)` | `(register, 0x5220, 4), (register, 0x5208, 4)` | Floating-point multiplication |
| 185 | `0x40fa60` | **FLOAT_MULT** | `(register, 0x520c, 4)` | `(register, 0x5220, 4), (register, 0x520c, 4)` | Floating-point multiplication |
| 186 | `0x40fa60` | **PIECE** | `(register, 0x5208, 8)` | `(register, 0x520c, 4), (register, 0x5208, 4)` | Concatenate two values into a larger one |
| 187 | `0x40fa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abd, 8), (register, 0x5208, 8)` | Store value to memory address |
| 188 | `0x40fa64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8), (unique, 0x10000055, 8)` | Store value to memory address |
| 189 | `0x40fa64` | **PIECE** | `(unique, 0x10000055, 8)` | `(register, 0x5204, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 190 | `0x40fa64` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x40fa64` | **PTRADD** | `(unique, 0x1000003d, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x40fa64` | **CAST** | `(unique, 0x10000abd, 8)` | `(unique, 0x1000003d, 8)` | Type cast without changing bit representation |
| 193 | `0x40fa64` | **CAST** | `(unique, 0x10000ac5, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 194 | `0x40fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000acd, 8), (register, 0x50a8, 8)` | Store value to memory address |
| 195 | `0x40fa68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad5, 8), (unique, 0x1000004d, 8)` | Store value to memory address |
| 196 | `0x40fa68` | **PIECE** | `(unique, 0x1000004d, 8)` | `(register, 0x50a4, 4), (register, 0x50a0, 4)` | Concatenate two values into a larger one |
| 197 | `0x40fa68` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x40fa68` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x40fa68` | **CAST** | `(unique, 0x10000acd, 8)` | `(unique, 0x10000035, 8)` | Type cast without changing bit representation |
| 200 | `0x40fa68` | **CAST** | `(unique, 0x10000ad5, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 201 | `0x40fa6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x40fa6c` | **CBRANCH** | `` | `(ram, 0x40fa54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x40fa6c` | **COPY** | `(unique, 0x10000a35, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 204 | `0x40fa6c` | **COPY** | `(unique, 0x10000a4d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 205 | `0x40fa70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 206 | `0x40fa70` | **CBRANCH** | `` | `(ram, 0x40fabc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x40fa74` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 208 | `0x40fa74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x40fa80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 210 | `0x40fa90` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 211 | `0x40fa94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x40fa94` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x40fa98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x40fa98` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x40fa98` | **PTRADD** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x40fa98` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(unique, 0x100006dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x40fa98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006e5, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x40fa9c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 219 | `0x40faa0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 220 | `0x40faa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 221 | `0x40faa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 222 | `0x40faa8` | **INT_ADD** | `(unique, 0x1000034b, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 223 | `0x40faa8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x40faa8` | **INT_ADD** | `(unique, 0x10000ae5, 8)` | `(unique, 0x10000add, 8), (unique, 0x1000034b, 8)` | Integer addition |
| 225 | `0x40faa8` | **CAST** | `(unique, 0x10000add, 8)` | `(unique, 0x1000038b, 8)` | Type cast without changing bit representation |
| 226 | `0x40faa8` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000ae5, 8)` | Type cast without changing bit representation |
| 227 | `0x40faac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 228 | `0x40faac` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x40faac` | **PTRADD** | `(unique, 0x100006f5, 8)` | `(unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x40faac` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0x100006f5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x40faac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006fd, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x40fab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 233 | `0x40fab0` | **INT_ADD** | `(unique, 0x10000353, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Integer addition |
| 234 | `0x40fab0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x40fab0` | **INT_ADD** | `(unique, 0x10000af5, 8)` | `(unique, 0x10000aed, 8), (unique, 0x10000353, 8)` | Integer addition |
| 236 | `0x40fab0` | **CAST** | `(unique, 0x10000aed, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 237 | `0x40fab0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000af5, 8)` | Type cast without changing bit representation |
| 238 | `0x40fab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x40fab8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 240 | `0x40fab8` | **CBRANCH** | `` | `(ram, 0x40fa94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x40fac0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x40fac0` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0x100003cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x40fac0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000070d, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x40fad0` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 245 | `0x40fad4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 246 | `0x40fae4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x40fae4` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 248 | `0x40fafc` | **BRANCHIND** | `` | `(register, 0x40c8, 4)` | Indirect (computed) branch; target from register/memory |
| 249 | `0x40fb04` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x833828, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x40fb08` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 251 | `0x40fb0c` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 252 | `0x40fb10` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x40fb14` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 254 | `0x40fb18` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 255 | `0x40fb18` | **COPY** | `(unique, 0x10000aa5, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 256 | `0x40fb1c` | **LOAD** | `(unique, 0x10000991, 4)` | `(const, 0x1b1, 4), (unique, 0x100003db, 8)` | Load value from memory address |
| 257 | `0x40fb1c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x40a0, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x40fb24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x833a40, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x40fb24` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x833a40, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x40fb28` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000167, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 261 | `0x40fb28` | **CBRANCH** | `` | `(ram, 0x40fb98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x40fb28` | **INT_AND** | `(unique, 0x10000167, 1)` | `(unique, 0x10000991, 4), (const, 0x10000, 4)` | Bitwise AND |
| 263 | `0x40fb2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x40fb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x40fb38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x833a30, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x40fb3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1501, 4)` | Integer equality comparison (==) |
| 267 | `0x40fb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 268 | `0x40fb44` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 269 | `0x40fb44` | **BOOL_AND** | `(unique, 0x1000017d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 270 | `0x40fb44` | **COPY** | `(unique, 0x100009d5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 271 | `0x40fb44` | **COPY** | `(unique, 0x100009dd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 272 | `0x40fb50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x833a50, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x40fb54` | **BRANCH** | `` | `(ram, 0x40fba0, 1)` | Unconditional jump to target address |
| 274 | `0x40fb54` | **COPY** | `(unique, 0x100009c5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 275 | `0x40fb54` | **COPY** | `(unique, 0x10000aa9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 276 | `0x40fb5c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x836cec, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x40fb60` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 278 | `0x40fb64` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 279 | `0x40fb6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x8255e8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x40fb70` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 281 | `0x40fb74` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 282 | `0x40fb7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x825618, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x40fb80` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 284 | `0x40fb84` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 285 | `0x40fb8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x825650, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x40fb90` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 287 | `0x40fb94` | **BRANCH** | `` | `(ram, 0x40fba4, 1)` | Unconditional jump to target address |
| 288 | `0x40fb9c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f860a92, 4)` | Direct copy/assignment of a value |
| 289 | `0x40fb9c` | **COPY** | `(unique, 0x100009cd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 290 | `0x40fba0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 291 | `0x40fba0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100009c5, 8), (unique, 0x100009cd, 8), (unique, 0x100009d5...` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x40fba0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000aa9, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x40fba4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x40fba4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x40fba4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000aa5, 4), (register, 0x5100, 4), (register, 0x5100, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x40fba8` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5220, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 297 | `0x40fbac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 298 | `0x40fbac` | **CBRANCH** | `` | `(ram, 0x40fc14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 299 | `0x40fbac` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x40fbb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x40fbb0` | **CBRANCH** | `` | `(ram, 0x40fd28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x40fbb4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x40fbc4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x40fbc4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x10000b29, 4)` | Sign-extend integer to a larger bit-width |
| 305 | `0x40fbc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x40fbc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x40fbc4` | **CAST** | `(unique, 0x10000b29, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 308 | `0x40fbcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000b2d, 4)` | Signed integer less-than (<) |
| 309 | `0x40fbcc` | **CBRANCH** | `` | `(ram, 0x40fc04, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x40fbcc` | **CAST** | `(unique, 0x10000b2d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 311 | `0x40fbd4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 312 | `0x40fbd4` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 313 | `0x40fbd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x40fbd4` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x40fbd8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 316 | `0x40fbdc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 317 | `0x40fbdc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x40fbdc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x40a0, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x40fbdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040b, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x40fbe0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Integer equality comparison (==) |
| 321 | `0x40fbe4` | **CBRANCH** | `` | `(ram, 0x40fbf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x40fbe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 323 | `0x40fbf0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | Signed integer less-than (<) |
| 324 | `0x40fbf0` | **CBRANCH** | `` | `(ram, 0x40fbdc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x40fc00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4)` | Store value to memory address |
| 326 | `0x40fc00` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x40fc00` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(unique, 0x10000433, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x40fc00` | **PTRSUB** | `(unique, 0x1000087f, 8)` | `(unique, 0x1000073d, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x40fc00` | **PTRADD** | `(unique, 0x10000917, 8)` | `(unique, 0x1000087f, 8), (register, 0x4048, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x40fc00` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x40fc00` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000091f, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x40fc04` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 333 | `0x40fc0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 334 | `0x40fc0c` | **CBRANCH** | `` | `(ram, 0x40fbc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x40fc14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 336 | `0x40fc14` | **CBRANCH** | `` | `(ram, 0x40fcac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x40fc18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 338 | `0x40fc18` | **CBRANCH** | `` | `(ram, 0x40fc8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 339 | `0x40fc20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x40fc28` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x40fc2c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x40fc2c` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x10000443, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x40fc2c` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(unique, 0x10000755, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x40fc2c` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000088f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x40fc2c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000092f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x40fc30` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x40fc30` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x10000453, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x40fc30` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(unique, 0x10000765, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x40fc30` | **PTRSUB** | `(unique, 0x1000093f, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x40fc30` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000093f, 8), (const, 0x2810, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x40fc34` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 352 | `0x40fc34` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x40fc34` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x40fc34` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x40fc34` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x40fc34` | **PTRADD** | `(unique, 0x10000b11, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x40fc34` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x40fc34` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b11, 8)` | Type cast without changing bit representation |
| 359 | `0x40fc38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 360 | `0x40fc3c` | **CBRANCH** | `` | `(ram, 0x40fc58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x40fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 362 | `0x40fc50` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 363 | `0x40fc54` | **BRANCH** | `` | `(ram, 0x40fc74, 1)` | Unconditional jump to target address |
| 364 | `0x40fc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x40fc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x40fc5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 367 | `0x40fc70` | **CALL** | `` | `(ram, 0x411850, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 368 | `0x40fc70` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 369 | `0x40fc70` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x40fc74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 371 | `0x40fc78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x400, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x40fc7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x40fc84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x40fc88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 375 | `0x40fc88` | **CBRANCH** | `` | `(ram, 0x40fc34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 376 | `0x40fc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 377 | `0x40fc8c` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x40fc8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000048b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x40fc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x40fc90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x40fc94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x40fc9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x40fc9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x40fca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 385 | `0x40fca0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x40fca0` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(unique, 0x100004b3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x40fca0` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x10000785, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x40fca0` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(unique, 0x100008af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x40fca0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000094f, 8), (const, 0x2860, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x40fca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 391 | `0x40fca4` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x40fca4` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0x100004c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x40fca4` | **PTRSUB** | `(unique, 0x100008bf, 8)` | `(unique, 0x10000795, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x40fca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008bf, 8), (const, 0x2870, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x40fca8` | **BRANCH** | `` | `(ram, 0x40fd28, 1)` | Unconditional jump to target address |
| 396 | `0x40fcac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 397 | `0x40fcac` | **CBRANCH** | `` | `(ram, 0x40fd28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x40fcb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x40fcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x40fcc0` | **CALLOTHER** | `(unique, 0x10000afd, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 401 | `0x40fcc0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000afd, 4)` | Type cast without changing bit representation |
| 402 | `0x40fcc4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 403 | `0x40fcc8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 404 | `0x40fccc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 405 | `0x40fcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x40fcd8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 407 | `0x40fcd8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 408 | `0x40fcdc` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 409 | `0x40fce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 410 | `0x40fce0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 411 | `0x40fce4` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x40fce4` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x100004db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x40fce4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100007ad, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x40fce8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 415 | `0x40fce8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x40fce8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x40fce8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x40fce8` | **PTRADD** | `(unique, 0x10000b01, 8)` | `(register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x40fce8` | **PTRSUB** | `(unique, 0x100007bd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x40fce8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b01, 8)` | Type cast without changing bit representation |
| 421 | `0x40fcec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 422 | `0x40fcf0` | **CBRANCH** | `` | `(ram, 0x40fcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x40fcf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 424 | `0x40fcf4` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x40fcf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004f3, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x40fcf8` | **BRANCH** | `` | `(ram, 0x40fd14, 1)` | Unconditional jump to target address |
| 427 | `0x40fcfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 428 | `0x40fd10` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x40a0, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 429 | `0x40fd10` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x40fd14` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 431 | `0x40fd18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x40fd20` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x40fd24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 434 | `0x40fd24` | **CBRANCH** | `` | `(ram, 0x40fce8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 435 | `0x40fd40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x40fd44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x40fd48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x40fd4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 439 | `0x40fd4c` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x40fd4c` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x40fd4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000052b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x40fd50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 443 | `0x40fd50` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x40fd50` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x10000543, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x40fd50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x40fd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 447 | `0x40fd54` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x40fd54` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000553, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x40fd54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x40fd58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000b31, 4)` | Signed integer less-than (<) |
| 451 | `0x40fd58` | **CBRANCH** | `` | `(ram, 0x40fdb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 452 | `0x40fd58` | **CAST** | `(unique, 0x10000b31, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 453 | `0x40fd68` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 454 | `0x40fd6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x40fd70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x40fd74` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x40fd74` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x10000573, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x40fd74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100007f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x40fd78` | **COPY** | `(unique, 0x10000a1d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 460 | `0x40fd7c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8)` | Load value from memory address |
| 461 | `0x40fd7c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x40fd7c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x40fd7c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000a1d, 8), (unique, 0x10000a25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x40fd7c` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x40fd80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 466 | `0x40fd80` | **CBRANCH** | `` | `(ram, 0x40fd8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 467 | `0x40fd84` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 468 | `0x40fd84` | **CBRANCH** | `` | `(ram, 0x40fd8c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 469 | `0x40fd88` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 470 | `0x40fd8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 471 | `0x40fd8c` | **CBRANCH** | `` | `(ram, 0x40fd9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 472 | `0x40fd8c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x40fd8c` | **COPY** | `(unique, 0x10000a55, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 474 | `0x40fd90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000805, 8)` | Load value from memory address |
| 475 | `0x40fd90` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x40fd90` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0x10000593, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x40fd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 478 | `0x40fd98` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 479 | `0x40fd98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 480 | `0x40fd98` | **COPY** | `(unique, 0x10000a5d, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 481 | `0x40fd98` | **COPY** | `(unique, 0x10000a65, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 482 | `0x40fd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a3, 8), (register, 0x4068, 8)` | Store value to memory address |
| 483 | `0x40fd9c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000a55, 8), (unique, 0x10000a5d, 8), (unique, 0x10000a65...` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x40fd9c` | **PTRADD** | `(unique, 0x10000b35, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x40fd9c` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x40fd9c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b35, 8)` | Type cast without changing bit representation |
| 487 | `0x40fda0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 488 | `0x40fda0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x40fda0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x40fda4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 491 | `0x40fda8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x40fdac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 493 | `0x40fdb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 494 | `0x40fdb0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x40fdb4` | **CBRANCH** | `` | `(ram, 0x40fd7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 496 | `0x40fdb4` | **COPY** | `(unique, 0x10000a25, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 497 | `0x40fdc0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000b3d, 4)` | P-code operation |
| 498 | `0x40fdc0` | **CAST** | `(unique, 0x10000b3d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 499 | `0x40fdc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x46f56fdb, 4), (register, 0x5020, 4)` | Floating-point division |
| 500 | `0x40fdc8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 501 | `0x40fdd4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 502 | `0x40fdd8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 503 | `0x40fddc` | **CBRANCH** | `` | `(ram, 0x40fe1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 504 | `0x40fdec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 505 | `0x40fdf0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 506 | `0x40fdf8` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 507 | `0x40fdfc` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point addition |
| 508 | `0x40fe00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 509 | `0x40fe00` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 510 | `0x40fe04` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 511 | `0x40fe04` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 512 | `0x40fe08` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 513 | `0x40fe08` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 514 | `0x40fe0c` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 515 | `0x40fe10` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 516 | `0x40fe14` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 517 | `0x40fe18` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 518 | `0x40fe1c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x40fe24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8), (register, 0x5040, 4)` | Store value to memory address |
| 520 | `0x40fe24` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x40fe24` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x40fe24` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(unique, 0x100005d3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x40fe24` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10000815, 8), (const, 0x29e4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x40fe28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000b41, 4)` | Signed integer less-than (<) |
| 525 | `0x40fe28` | **CBRANCH** | `` | `(ram, 0x40ff5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 526 | `0x40fe28` | **CAST** | `(unique, 0x10000b41, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 527 | `0x40fe30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 528 | `0x40fe34` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 529 | `0x40fe38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 530 | `0x40fe38` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 531 | `0x40fe3c` | **CBRANCH** | `` | `(ram, 0x40fe48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 532 | `0x40fe40` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 533 | `0x40fe44` | **BRANCH** | `` | `(ram, 0x40fef0, 1)` | Unconditional jump to target address |
| 534 | `0x40fe48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 535 | `0x40fe48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 536 | `0x40fe4c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 537 | `0x40fe50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 538 | `0x40fe50` | **CBRANCH** | `` | `(ram, 0x40fef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 539 | `0x40fe58` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 540 | `0x40fe64` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x40fe64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005eb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x40fe68` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x40fe68` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x100005fb, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x40fe68` | **PTRADD** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000082d, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x40fe68` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100008f7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x40fe70` | **COPY** | `(unique, 0x10000a0d, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 547 | `0x40fe70` | **COPY** | `(unique, 0x10000a3d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 548 | `0x40fe74` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 549 | `0x40fe74` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 550 | `0x40fe74` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x40fe74` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000a0d, 8), (unique, 0x10000a15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x40fe74` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000a3d, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x40fe74` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x40fe78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x40fe7c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 556 | `0x40fe80` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 557 | `0x40fe80` | **CBRANCH** | `` | `(ram, 0x40fe84, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x40fe80` | **COPY** | `(unique, 0x10000a95, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 559 | `0x40fe80` | **COPY** | `(unique, 0x10000a99, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 560 | `0x40fe84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5200, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 561 | `0x40fe84` | **CBRANCH** | `` | `(ram, 0x40fe88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 562 | `0x40fe84` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10000a95, 4), (unique, 0x10000a99, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x40fe84` | **COPY** | `(unique, 0x10000a9d, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 564 | `0x40fe84` | **COPY** | `(unique, 0x10000aa1, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 565 | `0x40fe88` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 566 | `0x40fe88` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10000a9d, 4), (unique, 0x10000aa1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x40fe8c` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point addition |
| 568 | `0x40fe90` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 569 | `0x40fe94` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 570 | `0x40fe98` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point addition |
| 571 | `0x40fe9c` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5080, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 572 | `0x40fea0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 573 | `0x40fea0` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 574 | `0x40fea4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 575 | `0x40fea8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 576 | `0x40fea8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 577 | `0x40feac` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 578 | `0x40feac` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 579 | `0x40feb0` | **FLOAT_SQRT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point square root |
| 580 | `0x40feb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 581 | `0x40feb4` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 582 | `0x40feb8` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 583 | `0x40febc` | **FLOAT_SQRT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4)` | Floating-point square root |
| 584 | `0x40fec0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 585 | `0x40fec4` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 586 | `0x40fec8` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 587 | `0x40fecc` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point division |
| 588 | `0x40fed0` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point division |
| 589 | `0x40fed4` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 590 | `0x40fed4` | **CBRANCH** | `` | `(ram, 0x40fed8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 591 | `0x40fed4` | **COPY** | `(unique, 0x10000a85, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 592 | `0x40fed4` | **COPY** | `(unique, 0x10000a89, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 593 | `0x40fed8` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10000a85, 4), (unique, 0x10000a89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x40fed8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 595 | `0x40fedc` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 596 | `0x40fedc` | **CBRANCH** | `` | `(ram, 0x40fee0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 597 | `0x40fedc` | **COPY** | `(unique, 0x10000a8d, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 598 | `0x40fedc` | **COPY** | `(unique, 0x10000a91, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 599 | `0x40fee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000b45, 4)` | Store value to memory address |
| 600 | `0x40fee0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10000a8d, 4), (unique, 0x10000a91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x40fee0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffea, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x40fee0` | **CAST** | `(unique, 0x10000b45, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 603 | `0x40fee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8), (register, 0x5200, 4)` | Store value to memory address |
| 604 | `0x40fee4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x40fee4` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x40fee8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 607 | `0x40fee8` | **CBRANCH** | `` | `(ram, 0x40fe74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 608 | `0x40fee8` | **COPY** | `(unique, 0x10000a15, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 609 | `0x40feec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 610 | `0x40feec` | **CBRANCH** | `` | `(ram, 0x40ff5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 611 | `0x40fef0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x40fef4` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 613 | `0x40ff04` | **PTRSUB** | `(unique, 0x1000064b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x40ff04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000064b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x40ff0c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x40ff0c` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000663, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x40ff0c` | **PTRADD** | `(unique, 0x10000907, 8)` | `(unique, 0x1000084d, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x40ff0c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000907, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x40ff10` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 620 | `0x40ff10` | **COPY** | `(unique, 0x100009fd, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 621 | `0x40ff14` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 622 | `0x40ff14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x40ff14` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x40ff14` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100009fd, 8), (unique, 0x10000a05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x40ff18` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 626 | `0x40ff1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 627 | `0x40ff20` | **CBRANCH** | `` | `(ram, 0x40ff4c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 628 | `0x40ff24` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 629 | `0x40ff24` | **CBRANCH** | `` | `(ram, 0x40ff28, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 630 | `0x40ff24` | **COPY** | `(unique, 0x10000a7d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 631 | `0x40ff24` | **COPY** | `(unique, 0x10000a81, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 632 | `0x40ff28` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 633 | `0x40ff28` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000a7d, 4), (unique, 0x10000a81, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x40ff2c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 635 | `0x40ff30` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 636 | `0x40ff34` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 637 | `0x40ff34` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 638 | `0x40ff38` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 639 | `0x40ff38` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 640 | `0x40ff3c` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 641 | `0x40ff40` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 642 | `0x40ff44` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 643 | `0x40ff48` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 644 | `0x40ff4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000967, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 645 | `0x40ff4c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x40ff4c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x40ff4c` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x40ff50` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 649 | `0x40ff54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x40ff58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 651 | `0x40ff58` | **CBRANCH** | `` | `(ram, 0x40ff14, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 652 | `0x40ff58` | **COPY** | `(unique, 0x10000a05, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 653 | `0x40ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 654 | `0x40ff80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar4 | (unique, 0x48f00, 4) | ? | — | 65 | 5594 | 5529 |
| RVar5 | (unique, 0x48f00, 4) | ? | — | 98 | 5529 | 5431 |
| p_Var2 | (unique, 0x3b500, 8) | ? | — | 199 | 2306 | 2107 |
| p_Var2 | (unique, 0x100009b5, 8) | ? | — | 2306 | 5534 | 3228 |
| p_Var2 | (unique, 0x100009bd, 8) | ? | — | 2306 | 5535 | 3229 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 62 | 5595 | 5533 |
| pfVar8 | (register, 0x3104, 8) | ? | — | 1545 | 5309 | 3764 |
| pfVar9 | (register, 0x3104, 8) | ? | — | 1553 | 5311 | 3758 |
| AVar6 | (unique, 0x4a100, 1) | ? | — | 101 | 383 | 282 |
| AVar7 | (unique, 0x4a300, 1) | ? | — | 57 | 4807 | 4750 |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 2304 | 5542 | 3238 |
| p_Var1 | (unique, 0x100009a5, 8) | ? | — | 2304 | 5532 | 3228 |
| p_Var1 | (unique, 0x100009ad, 8) | ? | — | 2304 | 5533 | 3229 |
| ALSource | (register, 0x4000, 8) | ? | — | 5279 | 5420 | 141 |
| pAVar20 | (unique, 0x1000019e, 8) | ? | — | 105 | 5287 | 5182 |
| pAVar20 | (register, 0x4050, 8) | ? | — | 104 | 5262 | 5158 |
| pAVar20 | (register, 0x4050, 8) | ? | — | 112 | 5262 | 5150 |
| ALContext | (register, 0x4008, 8) | ? | — | 5272 | 5275 | 3 |
| pAVar21 | (unique, 0x23700, 8) | ? | — | 2847 | 5432 | 2585 |
| pAVar21 | (unique, 0x23700, 8) | ? | — | 3040 | 5462 | 2422 |
| pAVar21 | (unique, 0x23700, 8) | ? | — | 3040 | 5376 | 2336 |
| pAVar21 | (unique, 0x23700, 8) | ? | — | 3044 | 5451 | 2407 |
| pAVar21 | (unique, 0x23700, 8) | ? | — | 3044 | 5359 | 2315 |
| pAVar21 | (unique, 0x10000a1d, 8) | ? | — | 2877 | 5547 | 2670 |
| pAVar21 | (unique, 0x10000a25, 8) | ? | — | 2877 | 5548 | 2671 |
| pAVar21 | (register, 0x3104, 8) | ? | — | 2847 | 5313 | 2466 |
| pAVar21 | (register, 0x4050, 8) | ? | — | 1529 | 5313 | 3784 |
| pAVar21 | (register, 0x4058, 8) | ? | — | 619 | 5401 | 4782 |
| pAVar21 | (register, 0x40d0, 8) | ? | — | 1460 | 5376 | 3916 |
| pAVar21 | (register, 0x40d8, 8) | ? | — | 1331 | 5359 | 4028 |
| pfVar18 | (unique, 0xe300, 8) | ? | — | 591 | 5475 | 4884 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 2840 | 5478 | 2638 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 2840 | 5410 | 2570 |
| pfVar18 | (unique, 0x23700, 8) | ? | — | 2788 | 5423 | 2635 |
| pfVar18 | (unique, 0x24100, 8) | ? | — | 2788 | 5481 | 2693 |
| pfVar18 | (unique, 0x10000a2d, 8) | ? | — | 2878 | 5549 | 2671 |
| pfVar18 | (unique, 0x10000a35, 8) | ? | — | 2878 | 5550 | 2672 |
| pfVar18 | (register, 0x4048, 8) | ? | — | 819 | 5423 | 4604 |
| pfVar18 | (register, 0x4050, 8) | ? | — | 1016 | 5410 | 4394 |
| pfVar18 | (register, 0x4058, 8) | ? | — | 2878 | 5577 | 2699 |
| iVar19 | (unique, 0x3b200, 4) | ? | — | 1654 | 2290 | 636 |
| iVar19 | (unique, 0x3b200, 4) | ? | — | 1647 | 2290 | 643 |
| iVar19 | (unique, 0x4fd00, 4) | ? | — | 1675 | 4658 | 2983 |
| iVar19 | (unique, 0x79a00, 4) | ? | — | 1618 | 2290 | 672 |
| iVar19 | (register, 0x4050, 4) | ? | — | 1686 | 4658 | 2972 |
| iVar19 | (register, 0x4050, 4) | ? | — | 4658 | 4659 | 1 |
| iVar19 | (register, 0x4050, 4) | ? | — | 1747 | 1759 | 12 |
| iVar19 | (register, 0x40c8, 4) | ? | — | 385 | 4721 | 4336 |
| pAVar24 | (register, 0x4068, 8) | ? | — | 564 | 5556 | 4992 |
| pAVar24 | (register, 0x4068, 8) | ? | — | 557 | 2933 | 2376 |
| pAVar24 | (register, 0x4068, 8) | ? | — | 563 | 2933 | 2370 |
| pAVar25 | (unique, 0x10000a55, 8) | ? | — | 2923 | 5554 | 2631 |
| pAVar25 | (unique, 0x10000a5d, 8) | ? | — | 2923 | 5555 | 2632 |
| pAVar25 | (unique, 0x10000a65, 8) | ? | — | 2923 | 5556 | 2633 |
| pAVar25 | (register, 0x4068, 8) | ? | — | 586 | 2923 | 2337 |
| pFVar22 | (unique, 0x100009fd, 8) | ? | — | 2838 | 5543 | 2705 |
| pFVar22 | (unique, 0x10000a05, 8) | ? | — | 2838 | 5544 | 2706 |
| pFVar22 | (unique, 0x10000a0d, 8) | ? | — | 2867 | 5545 | 2678 |
| pFVar22 | (unique, 0x10000a15, 8) | ? | — | 2867 | 5546 | 2679 |
| pFVar22 | (register, 0x4050, 8) | ? | — | 2838 | 5520 | 2682 |
| pFVar22 | (register, 0x4058, 8) | ? | — | 2867 | 5413 | 2546 |
| pfVar23 | (unique, 0x10000a45, 8) | ? | — | 2907 | 5552 | 2645 |
| pfVar23 | (unique, 0x10000a4d, 8) | ? | — | 2907 | 5553 | 2646 |
| pfVar23 | (register, 0x4060, 8) | ? | — | 2907 | 5579 | 2672 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 439 | 2966 | 2527 |
| lVar12 | (register, 0x4040, 8) | ? | — | 268 | 2772 | 2504 |
| lVar12 | (register, 0x4040, 8) | ? | — | 253 | 2772 | 2519 |
| lVar12 | (register, 0x4040, 8) | ? | — | 268 | 2772 | 2504 |
| lVar12 | (register, 0x4078, 8) | ? | — | 439 | 5447 | 5008 |
| lVar12 | (register, 0x4078, 8) | ? | — | 419 | 2966 | 2547 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 1779 | 2770 | 991 |
| pCVar13 | (unique, 0x23700, 8) | ? | — | 1789 | 2770 | 981 |
| pCVar13 | (unique, 0x100009c5, 8) | ? | — | 2769 | 5536 | 2767 |
| pCVar13 | (unique, 0x100009cd, 8) | ? | — | 2769 | 5537 | 2768 |
| pCVar13 | (unique, 0x100009d5, 8) | ? | — | 2769 | 5538 | 2769 |
| pCVar13 | (unique, 0x100009dd, 8) | ? | — | 2769 | 5539 | 2770 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2770 | 5462 | 2692 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 372 | 2770 | 2398 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1804 | 2770 | 966 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1816 | 2770 | 954 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 2769 | 2770 | 1 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1907 | 2770 | 863 |
| p_Var10 | (unique, 0x100009e5, 8) | ? | — | 2774 | 5540 | 2766 |
| p_Var10 | (unique, 0x100009ed, 8) | ? | — | 2774 | 5541 | 2767 |
| p_Var10 | (unique, 0x100009f5, 8) | ? | — | 2774 | 5542 | 2768 |
| p_Var10 | (register, 0x4040, 8) | ? | — | 1737 | 2774 | 1037 |
| lVar11 | (register, 0x4040, 8) | ? | — | 215 | 5440 | 5225 |
| lVar11 | (register, 0x4040, 8) | ? | — | 213 | 2773 | 2560 |
| lVar11 | (register, 0x4040, 8) | ? | — | 1489 | 5557 | 4068 |
| lVar11 | (register, 0x4040, 8) | ? | — | 817 | 5508 | 4691 |
| lVar11 | (register, 0x4040, 8) | ? | — | 782 | 2759 | 1977 |
| lVar11 | (register, 0x4040, 8) | ? | — | 970 | 5551 | 4581 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 471 | 4721 | 4250 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 371 | 3037 | 2666 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1783 | 3037 | 1254 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1795 | 3037 | 1242 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1807 | 3037 | 1230 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1817 | 3037 | 1220 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1828 | 3037 | 1209 |
| lVar11 | (register, 0x40c8, 8) | ? | — | 1908 | 3037 | 1129 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 294 | 2802 | 2508 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1430 | 3008 | 1578 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 1267 | 3042 | 1775 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 458 | 2798 | 2340 |
| lVar16 | (unique, 0x10000a3d, 8) | ? | — | 2900 | 5551 | 2651 |
| lVar16 | (unique, 0x10000a6d, 8) | ? | — | 2935 | 5557 | 2622 |
| lVar16 | (register, 0x4040, 8) | ? | — | 902 | 2758 | 1856 |
| lVar16 | (register, 0x4040, 8) | ? | — | 817 | 2758 | 1941 |
| lVar16 | (register, 0x4040, 8) | ? | — | 902 | 2758 | 1856 |
| lVar16 | (register, 0x4048, 8) | ? | — | 294 | 5488 | 5194 |
| lVar16 | (register, 0x4048, 8) | ? | — | 230 | 2802 | 2572 |
| lVar16 | (register, 0x4048, 8) | ? | — | 458 | 5510 | 5052 |
| lVar16 | (register, 0x4048, 8) | ? | — | 387 | 2798 | 2411 |
| lVar16 | (register, 0x4060, 8) | ? | — | 1028 | 2900 | 1872 |
| lVar16 | (register, 0x4060, 8) | ? | — | 1028 | 2900 | 1872 |
| lVar16 | (register, 0x4068, 8) | ? | — | 1562 | 2935 | 1373 |
| lVar16 | (register, 0x4068, 8) | ? | — | 1562 | 2935 | 1373 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 1430 | 3008 | 1578 |
| lVar16 | (register, 0x40b0, 8) | ? | — | 1399 | 3008 | 1609 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 1267 | 3042 | 1775 |
| lVar16 | (register, 0x40d0, 8) | ? | — | 1224 | 3042 | 1818 |
| paVar17 | (unique, 0x23700, 8) | ? | — | 2797 | 5388 | 2591 |
| paVar17 | (unique, 0x23700, 8) | ? | — | 2797 | 5400 | 2603 |
| paVar17 | (register, 0x4048, 8) | ? | — | 2797 | 5400 | 2603 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 596 | 2767 | 2171 |
| uVar14 | (unique, 0x3b500, 8) | ? | — | 1489 | 2299 | 810 |
| uVar14 | (unique, 0x10000995, 8) | ? | — | 2299 | 5530 | 3231 |
| uVar14 | (unique, 0x1000099d, 8) | ? | — | 2299 | 5531 | 3232 |
| uVar14 | (register, 0x4040, 8) | ? | — | 558 | 5475 | 4917 |
| uVar14 | (register, 0x4040, 8) | ? | — | 527 | 2767 | 2240 |
| pAVar15 | (register, 0x4048, 8) | ? | — | 108 | 5429 | 5321 |
| uVar32 | (register, 0x50a4, 4) | ? | — | 1539 | 3576 | 2037 |
| uVar33 | (register, 0x50a8, 4) | ? | — | 1547 | 3616 | 2069 |
| fVar30 | (register, 0x5040, 4) | ? | — | 74 | 5559 | 5485 |
| fVar30 | (register, 0x5040, 4) | ? | — | 139 | 313 | 174 |
| fVar30 | (register, 0x5080, 4) | ? | — | 779 | 1078 | 299 |
| fVar31 | (unique, 0x10000a75, 4) | ? | — | 3424 | 5558 | 2134 |
| fVar31 | (unique, 0x10000a79, 4) | ? | — | 3424 | 5559 | 2135 |
| fVar31 | (register, 0x5000, 4) | ? | — | 640 | 1114 | 474 |
| fVar31 | (register, 0x5060, 4) | ? | — | 195 | 3424 | 3229 |
| fVar31 | (register, 0x5060, 4) | ? | — | 80 | 5558 | 5478 |
| fVar31 | (register, 0x5120, 4) | ? | — | 1401 | 1474 | 73 |
| fVar31 | (register, 0x5120, 4) | ? | — | 378 | 1401 | 1023 |
| fVar31 | (register, 0x5220, 4) | ? | — | 274 | 5574 | 5300 |
| fVar36 | (unique, 0x10000a85, 4) | ? | — | 3764 | 5562 | 1798 |
| fVar36 | (unique, 0x10000a89, 4) | ? | — | 3764 | 5563 | 1799 |
| fVar36 | (register, 0x50e0, 4) | ? | — | 3764 | 5596 | 1832 |
| fVar37 | (unique, 0x10000a7d, 4) | ? | — | 3671 | 5560 | 1889 |
| fVar37 | (unique, 0x10000a81, 4) | ? | — | 3671 | 5561 | 1890 |
| fVar37 | (unique, 0x10000a95, 4) | ? | — | 4131 | 5566 | 1435 |
| fVar37 | (unique, 0x10000a99, 4) | ? | — | 4131 | 5567 | 1436 |
| fVar37 | (register, 0x5080, 4) | ? | — | 1649 | 1746 | 97 |
| fVar37 | (register, 0x50c0, 4) | ? | — | 856 | 3671 | 2815 |
| fVar37 | (register, 0x50e0, 4) | ? | — | 819 | 5560 | 4741 |
| fVar37 | (register, 0x5140, 4) | ? | — | 145 | 4774 | 4629 |
| fVar37 | (register, 0x5220, 4) | ? | — | 1053 | 4131 | 3078 |
| uVar34 | (register, 0x50ac, 4) | ? | — | 1555 | 3616 | 2061 |
| fVar35 | (unique, 0x10000aa5, 4) | ? | — | 4703 | 5570 | 867 |
| fVar35 | (unique, 0x10000aa9, 4) | ? | — | 4704 | 5571 | 867 |
| fVar35 | (register, 0x5080, 4) | ? | — | 1529 | 1563 | 34 |
| fVar35 | (register, 0x50e0, 4) | ? | — | 1010 | 5566 | 4556 |
| fVar35 | (register, 0x5100, 4) | ? | — | 1375 | 4703 | 3328 |
| fVar35 | (register, 0x5100, 4) | ? | — | 4702 | 4704 | 2 |
| fVar35 | (register, 0x5100, 4) | ? | — | 4703 | 4704 | 1 |
| fVar35 | (register, 0x5100, 4) | ? | — | 1895 | 4704 | 2809 |
| gains | (unique, 0x23700, 8) | ? | — | 3000 | 5377 | 2377 |
| gains | (unique, 0x24100, 8) | ? | — | 3000 | 5501 | 2501 |
| gains | (register, 0x40a8, 8) | ? | — | 3000 | 5586 | 2586 |
| delays | (unique, 0x23700, 8) | ? | — | 3010 | 5360 | 2350 |
| delays | (unique, 0x24100, 8) | ? | — | 3010 | 5523 | 2513 |
| delays | (register, 0x40b0, 8) | ? | — | 1260 | 5589 | 4329 |
| device | (register, 0x40a0, 8) | ? | — | 47 | 5389 | 5342 |
| coeffs | (unique, 0x23700, 8) | ? | — | 3002 | 5358 | 2356 |
| coeffs | (unique, 0x24100, 8) | ? | — | 3002 | 5522 | 2520 |
| coeffs | (register, 0x40a8, 8) | ? | — | 1262 | 5588 | 4326 |
| fVar28 | (register, 0x5000, 4) | ? | — | 68 | 1566 | 1498 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1370 | 5584 | 4214 |
| fVar28 | (register, 0x5060, 4) | ? | — | 773 | 1103 | 330 |
| AVar29 | (unique, 0x10000a8d, 4) | ? | — | 4010 | 5564 | 1554 |
| AVar29 | (unique, 0x10000a91, 4) | ? | — | 4010 | 5565 | 1555 |
| AVar29 | (register, 0x5020, 4) | ? | — | 86 | 195 | 109 |
| AVar29 | (register, 0x5040, 4) | ? | — | 755 | 4770 | 4015 |
| AVar29 | (register, 0x5040, 4) | ? | — | 3318 | 4770 | 1452 |
| AVar29 | (register, 0x5040, 4) | ? | — | 737 | 4770 | 4033 |
| AVar29 | (register, 0x50a0, 4) | ? | — | 1531 | 3576 | 2045 |
| AVar29 | (register, 0x50c0, 4) | ? | — | 901 | 3670 | 2769 |
| AVar29 | (register, 0x50c0, 4) | ? | — | 825 | 3670 | 2845 |
| AVar29 | (register, 0x50c0, 4) | ? | — | 894 | 3670 | 2776 |
| AVar29 | (register, 0x5200, 4) | ? | — | 1193 | 4010 | 2817 |
| uVar26 | (register, 0x40b8, 8) | ? | — | 63 | 1489 | 1426 |
| FVar27 | (unique, 0x48f00, 4) | ? | — | 1739 | 4667 | 2928 |
| FVar27 | (register, 0x40c8, 4) | ? | — | 369 | 4667 | 4298 |
| FVar27 | (register, 0x40c8, 4) | ? | — | 4667 | 4668 | 1 |
| fVar38 | (register, 0x5084, 4) | ? | — | 1537 | 1564 | 27 |
| fVar38 | (register, 0x5200, 4) | ? | — | 1016 | 5568 | 4552 |
| fVar39 | (unique, 0x10000a9d, 4) | ? | — | 4214 | 5568 | 1354 |
| fVar39 | (unique, 0x10000aa1, 4) | ? | — | 4214 | 5569 | 1355 |
| fVar39 | (register, 0x5240, 4) | ? | — | 1063 | 4214 | 3151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ALSource | ALsource * | 1 |
| ALContext | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var2 | (unique, 0x3b500, 8) | 0x40f9fc | STORE@0x40fa0c |
| p_Var1 | (unique, 0x3b500, 8) | 0x40f9c0 | COPY@0x40f9c8 |
| pAVar20 | (unique, 0x1000019e, 8) | 0x40f8ec | INT_NOTEQUAL@0x40f8ec, PTRSUB@0x40f8f0, PTRSUB@0x40f8f8 |
| pAVar21 | (register, 0x4050, 8) | 0x40fa54 | LOAD@0x40fa54, PTRADD@0x40fa54, PTRADD@0x40fa54, PTRADD@0x40fa54, PTRADD@0x40fa54, PTRA... |
| pAVar21 | (register, 0x4058, 8) | 0x40fd7c | PTRADD@0x40fd9c, PTRADD@0x40fdb0, STORE@0x40fdb0 |
| pAVar21 | (register, 0x40d0, 8) | 0x40fce8 | PTRADD@0x40fce8, LOAD@0x40fcfc, PTRADD@0x40fd18 |
| pAVar21 | (register, 0x40d8, 8) | 0x40fc34 | PTRADD@0x40fc34, LOAD@0x40fc5c, PTRADD@0x40fc7c |
| pfVar18 | (register, 0x4048, 8) | 0x40ff14 | LOAD@0x40ff14, PTRADD@0x40ff54 |
| pfVar18 | (register, 0x4050, 8) | 0x40fe74 | PTRADD@0x40fe74, LOAD@0x40fe74, PTRADD@0x40fe78 |
| pfVar18 | (register, 0x4058, 8) | 0x40fa54 | PTRADD@0x40fa64, PTRADD@0x40fa64, CAST@0x40fa64 |
| iVar19 | (unique, 0x3b200, 4) | 0x40f948 | INT2FLOAT@0x40f950, INT_LEFT@0x40f960 |
| iVar19 | (register, 0x4050, 4) | 0x40f998 | STORE@0x40f998, INT_EQUAL@0x40f99c |
| pAVar24 | (register, 0x4068, 8) | 0x40fd8c | INT_NOTEQUAL@0x40fd8c, COPY@0x40fd8c, PTRSUB@0x40fd90, COPY@0x40fd98 |
| pAVar25 | (register, 0x4068, 8) | 0x40fd9c | STORE@0x40fd9c |
| pFVar22 | (register, 0x4050, 8) | 0x40ff14 | PTRADD@0x40ff4c, PTRSUB@0x40ff4c |
| pFVar22 | (register, 0x4058, 8) | 0x40fe74 | PTRADD@0x40fee0, PTRADD@0x40fee4, PTRSUB@0x40fee4 |
| pfVar23 | (register, 0x4060, 8) | 0x40fa54 | PTRADD@0x40fa68, PTRADD@0x40fa68, CAST@0x40fa68 |
| lVar12 | (register, 0x4040, 8) | 0x40fa94 | INT_ADD@0x40fa9c |
| lVar12 | (register, 0x4078, 8) | 0x40fbdc | PTRADD@0x40fbdc, INT_ADD@0x40fbe8 |
| pCVar13 | (register, 0x4040, 8) | 0x40fba4 | PTRSUB@0x40fcd0, PTRSUB@0x40fc20, PTRADD@0x40fbd4 |
| pCVar13 | (register, 0x4040, 8) | 0x40fba0 | MULTIEQUAL@0x40fba4 |
| p_Var10 | (register, 0x4040, 8) | 0x40f9cc | STORE@0x40f9cc |
| lVar11 | (register, 0x4040, 8) | 0x40fa74 | INT_MULT@0x40fa74, INT_SUB@0x40fa90, PTRADD@0x40fa98, PTRADD@0x40faac |
| lVar11 | (register, 0x4040, 8) | 0x40fef0 | PTRADD@0x40ff04, PTRADD@0x40ff0c, INT_SUB@0x40ff10 |
| lVar11 | (register, 0x40c8, 8) | 0x40fba4 | SUBPIECE@0x40fbac, INT_SLESS@0x40fd24, INT_SLESS@0x40fc88, INT_SLESS@0x40fc0c |
| lVar16 | (register, 0x4040, 8) | 0x40ff14 | INT_ADD@0x40ff50 |
| lVar16 | (register, 0x4048, 8) | 0x40fa94 | PTRADD@0x40fa98, INT_ADD@0x40faa8, PTRADD@0x40faac, INT_ADD@0x40fab0, INT_ADD@0x40fab4 |
| lVar16 | (register, 0x4048, 8) | 0x40fbc4 | PTRADD@0x40fbd4, PTRADD@0x40fc00, INT_ADD@0x40fc04 |
| lVar16 | (register, 0x4060, 8) | 0x40fe74 | INT_ADD@0x40fe7c |
| lVar16 | (register, 0x4068, 8) | 0x40fa54 | INT_ADD@0x40fa58 |
| lVar16 | (register, 0x40b0, 8) | 0x40fce8 | INT_ADD@0x40fd14 |
| lVar16 | (register, 0x40d0, 8) | 0x40fc34 | INT_ADD@0x40fc74 |
| paVar17 | (register, 0x4048, 8) | 0x40fd7c | PTRSUB@0x40fd7c, PTRADD@0x40fda8 |
| uVar14 | (unique, 0x3b500, 8) | 0x40fa30 | INT_SUB@0x40fa34, INT_EQUAL@0x40fa70 |
| uVar14 | (register, 0x4040, 8) | 0x40fd7c | INT_EQUAL@0x40fd80, PTRADD@0x40fda0, INT_ADD@0x40fda4 |
| fVar31 | (register, 0x5060, 4) | 0x40f9f0 | CALLOTHER@0x40fa04 |
| fVar36 | (register, 0x50e0, 4) | 0x40fed8 | CAST@0x40fee0 |
| fVar37 | (register, 0x50c0, 4) | 0x40ff28 | FLOAT_MULT@0x40ff28, FLOAT_MULT@0x40ff28, FLOAT_ADD@0x40ff2c, FLOAT_ADD@0x40ff2c, FLOAT... |
| fVar37 | (register, 0x5220, 4) | 0x40fe84 | FLOAT_MULT@0x40fe88, FLOAT_MULT@0x40fe88, FLOAT_ADD@0x40fe8c, FLOAT_ADD@0x40fe8c, FLOAT... |
| fVar35 | (register, 0x5100, 4) | 0x40fba4 | FLOAT_DIV@0x40fcc8, CALL@0x40fd10 |
| fVar35 | (register, 0x5100, 4) | 0x40fba0 | MULTIEQUAL@0x40fba4 |
| gains | (register, 0x40a8, 8) | 0x40fce8 | PTRSUB@0x40fd10, PTRSUB@0x40fcf4, PTRADD@0x40fd20 |
| delays | (register, 0x40b0, 8) | 0x40fc34 | PTRSUB@0x40fc70, STORE@0x40fc4c, PTRADD@0x40fc84 |
| coeffs | (register, 0x40a8, 8) | 0x40fc34 | PTRSUB@0x40fc70, CALL@0x40fc50, PTRADD@0x40fc78 |
| AVar29 | (register, 0x5040, 4) | 0x40fe1c | STORE@0x40fe24 |
| AVar29 | (register, 0x50c0, 4) | 0x40ff4c | STORE@0x40ff4c |
| AVar29 | (register, 0x5200, 4) | 0x40fee0 | STORE@0x40fee4 |
| FVar27 | (register, 0x40c8, 4) | 0x40f9d4 | BRANCHIND@0x40fafc |
| fVar39 | (register, 0x5240, 4) | 0x40fe88 | FLOAT_MULT@0x40fe90, FLOAT_MULT@0x40fe90, FLOAT_ADD@0x40fe98, FLOAT_ADD@0x40fe98, FLOAT... |

### SSA Def-Use Graph

Nodes: 198 | Edges: 607

## Decompiler AST

Nodes: 1415 | Edges: 1414

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40f884 | — |
| block_1 | BlockNode | B1 | 0x40f8ec | — |
| block_2 | BlockNode | B2 | 0x40f8f0 | — |
| block_3 | BlockNode | B3 | 0x40f908 | — |
| block_4 | BlockNode | B4 | 0x40f948 | — |
| block_5 | BlockNode | B5 | 0x40f948 | — |
| block_6 | BlockNode | B6 | 0x40f96c | — |
| block_7 | BlockNode | B7 | 0x40f98c | — |
| block_8 | BlockNode | B8 | 0x40f978 | — |
| block_9 | BlockNode | B9 | 0x40f95c | — |
| block_10 | BlockNode | B10 | 0x40f998 | — |
| block_11 | BlockNode | B11 | 0x40f9a4 | — |
| block_12 | BlockNode | B12 | 0x40f9c0 | — |
| block_13 | BlockNode | B13 | 0x40f9c0 | — |
| block_14 | BlockNode | B14 | 0x40f9c8 | — |
| block_15 | BlockNode | B15 | 0x40f980 | — |
| block_16 | BlockNode | B16 | 0x40f9cc | — |
| block_17 | BlockNode | B17 | 0x40f8f8 | — |
| block_18 | BlockNode | B18 | 0x40f900 | — |
| block_19 | BlockNode | B19 | 0x40f9d4 | — |
| block_20 | BlockNode | B20 | 0x40f9ec | — |
| block_21 | BlockNode | B21 | 0x40f9f0 | — |
| block_22 | BlockNode | B22 | 0x40f9fc | — |
| block_23 | BlockNode | B23 | 0x40f9fc | — |
| block_24 | BlockNode | B24 | 0x40fa14 | — |
| block_25 | BlockNode | B25 | 0x40fa24 | — |
| block_26 | BlockNode | B26 | 0x40fa30 | — |
| block_27 | BlockNode | B27 | 0x40fa30 | — |
| block_28 | BlockNode | B28 | 0x40fa3c | — |
| block_29 | BlockNode | B29 | 0x40fa54 | — |
| block_30 | BlockNode | B30 | 0x40fa70 | — |
| block_31 | BlockNode | B31 | 0x40fa1c | — |
| block_32 | BlockNode | B32 | 0x40fa74 | — |
| block_33 | BlockNode | B33 | 0x40fa94 | — |
| block_34 | BlockNode | B34 | 0x40fabc | — |
| block_35 | BlockNode | B35 | 0x40fb10 | — |
| block_36 | BlockNode | B36 | 0x40fb88 | — |
| block_37 | BlockNode | B37 | 0x40fb78 | — |
| block_38 | BlockNode | B38 | 0x40fb68 | — |
| block_39 | BlockNode | B39 | 0x40fb58 | — |
| block_40 | BlockNode | B40 | 0x40fb4c | — |
| block_41 | BlockNode | B41 | 0x40fb1c | — |
| block_42 | BlockNode | B42 | 0x40fb98 | — |
| block_43 | BlockNode | B43 | 0x40fb2c | — |
| block_44 | BlockNode | B44 | 0x40fb44 | — |
| block_45 | BlockNode | B45 | 0x40fba0 | — |
| block_46 | BlockNode | B46 | 0x40fb00 | — |
| block_47 | BlockNode | B47 | 0x40fba4 | — |
| block_48 | BlockNode | B48 | 0x40fc14 | — |
| block_49 | BlockNode | B49 | 0x40fcac | — |
| block_50 | BlockNode | B50 | 0x40fcb0 | — |
| block_51 | BlockNode | B51 | 0x40fce8 | — |
| block_52 | BlockNode | B52 | 0x40fcfc | — |
| block_53 | BlockNode | B53 | 0x40fcf4 | — |
| block_54 | BlockNode | B54 | 0x40fd14 | — |
| block_55 | BlockNode | B55 | 0x40fc18 | — |
| block_56 | BlockNode | B56 | 0x40fc1c | — |
| block_57 | BlockNode | B57 | 0x40fc34 | — |
| block_58 | BlockNode | B58 | 0x40fc58 | — |
| block_59 | BlockNode | B59 | 0x40fc40 | — |
| block_60 | BlockNode | B60 | 0x40fc74 | — |
| block_61 | BlockNode | B61 | 0x40fc8c | — |
| block_62 | BlockNode | B62 | 0x40fbb0 | — |
| block_63 | BlockNode | B63 | 0x40fbb4 | — |
| block_64 | BlockNode | B64 | 0x40fbc4 | — |
| block_65 | BlockNode | B65 | 0x40fbd0 | — |
| block_66 | BlockNode | B66 | 0x40fbdc | — |
| block_67 | BlockNode | B67 | 0x40fbf8 | — |
| block_68 | BlockNode | B68 | 0x40fbe8 | — |
| block_69 | BlockNode | B69 | 0x40fc04 | — |
| block_70 | BlockNode | B70 | 0x40fd28 | — |
| block_71 | BlockNode | B71 | 0x40fd5c | — |
| block_72 | BlockNode | B72 | 0x40fd7c | — |
| block_73 | BlockNode | B73 | 0x40fd84 | — |
| block_74 | BlockNode | B74 | 0x40fd88 | — |
| block_75 | BlockNode | B75 | 0x40fd8c | — |
| block_76 | BlockNode | B76 | 0x40fd90 | — |
| block_77 | BlockNode | B77 | 0x40fd98 | — |
| block_78 | BlockNode | B78 | 0x40fd9c | — |
| block_79 | BlockNode | B79 | 0x40fdb8 | — |
| block_80 | BlockNode | B80 | 0x40fde0 | — |
| block_81 | BlockNode | B81 | 0x40fe1c | — |
| block_82 | BlockNode | B82 | 0x40fe2c | — |
| block_83 | BlockNode | B83 | 0x40fe48 | — |
| block_84 | BlockNode | B84 | 0x40fe54 | — |
| block_85 | BlockNode | B85 | 0x40fe74 | — |
| block_86 | BlockNode | B86 | 0x40fe80 | — |
| block_87 | BlockNode | B87 | 0x40fe84 | — |
| block_88 | BlockNode | B88 | 0x40fe84 | — |
| block_89 | BlockNode | B89 | 0x40fe88 | — |
| block_90 | BlockNode | B90 | 0x40fed4 | — |
| block_91 | BlockNode | B91 | 0x40fed8 | — |
| block_92 | BlockNode | B92 | 0x40fedc | — |
| block_93 | BlockNode | B93 | 0x40fee0 | — |
| block_94 | BlockNode | B94 | 0x40feec | — |
| block_95 | BlockNode | B95 | 0x40ff5c | — |
| block_96 | BlockNode | B96 | 0x40fe40 | — |
| block_97 | BlockNode | B97 | 0x40fef0 | — |
| block_98 | BlockNode | B98 | 0x40ff14 | — |
| block_99 | BlockNode | B99 | 0x40ff24 | — |
| block_100 | BlockNode | B100 | 0x40ff24 | — |
| block_101 | BlockNode | B101 | 0x40ff28 | — |
| block_102 | BlockNode | B102 | 0x40ff4c | — |
| block_103 | BlockNode | B103 | 0x40ff5c | — |
| stmt_0 | StmtNode | load | 0x40f8ac | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40f8ac | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x40f8bc | 2 |
| expr_5 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x100001d3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40f8bc | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (const, 0x16208, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x40f8bc | 4 |
| expr_9 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x40f8c0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x40f8c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x40f8c4 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x40f8c4 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40f8c4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x64, 8) | — | — |
| stmt_20 | StmtNode | load | 0x40f8c8 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40f8c8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_24 | StmtNode | load | 0x40f8cc | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40f8cc | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | load | 0x40f8d0 | 14 |
| expr_29 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40f8d0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | load | 0x40f8d4 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x40f8d4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x40f8d8 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40f8d8 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | load | 0x40f8dc | 20 |
| expr_41 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000213, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40f8dc | 21 |
| expr_43 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | load | 0x40f8e0 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x40f8e0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40f8e0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40f8e0 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | load | 0x40f8e4 | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40f8e4 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_56 | StmtNode | load | 0x40f8e8 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40f8e8 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x40f8ec | 30 |
| expr_61 | ExprNode | (unique, 0x100001a6, 1) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x40f8ec | 31 |
| expr_63 | ExprNode | None (ram, 0x40f900, 1), (unique, 0x100001a6, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x40f8ec | 32 |
| expr_65 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | load | 0x40f8f0 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x40f8f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40f8f4 | 35 |
| expr_71 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x40f8f4 | 36 |
| expr_73 | ExprNode | None (ram, 0x40f908, 1), (unique, 0x31400, 1) | — | — |
| stmt_74 | StmtNode | load | 0x40f8f8 | 37 |
| expr_75 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40f8f8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40f900 | 39 |
| expr_79 | ExprNode | (register, 0x40c8, 4) (const, 0x1500, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x40f904 | 40 |
| expr_81 | ExprNode | None (ram, 0x40f9d4, 1) | — | — |
| stmt_82 | StmtNode | load | 0x40f91c | 41 |
| expr_83 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x40f91c | 42 |
| expr_85 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0x825550, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40f91c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_88 | StmtNode | load | 0x40f920 | 44 |
| expr_89 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x40f920 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | load | 0x40f924 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x40f924 | 47 |
| expr_95 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0x82555c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x40f924 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x40f92c | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (const, 0x7ff, 4), (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40f934 | 50 |
| expr_101 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40f938 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40f940 | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x40f944 | 53 |
| expr_107 | ExprNode | (register, 0x50a0, 4) (unique, 0x10000ab1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x40f944 | 54 |
| expr_109 | ExprNode | (unique, 0x10000ab1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x40f948 | 55 |
| expr_111 | ExprNode | (unique, 0x3d00, 1) (const, 0x1fffe, 4), (unique, 0x79a00, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x40f948 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x40f948 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (const, 0x1ffff, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x40f948 | 58 |
| expr_117 | ExprNode | (unique, 0x3b200, 4) (unique, 0x79a00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40f94c | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40f950 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40f958 | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x40f958 | 62 |
| expr_125 | ExprNode | None (ram, 0x40f96c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40f960 | 63 |
| expr_127 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x3b200, 4), (const, 0xe, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40f964 | 64 |
| expr_129 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x40f964 | 65 |
| expr_131 | ExprNode | (register, 0x4058, 8) (unique, 0x10000253, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x40f968 | 66 |
| expr_133 | ExprNode | None (ram, 0x40f998, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40f96c | 67 |
| expr_135 | ExprNode | (unique, 0x170900, 4) (register, 0x5080, 4), (const, 0x46800000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40f96c | 68 |
| expr_137 | ExprNode | (register, 0x4050, 4) (unique, 0x170900, 4) | — | — |
| stmt_138 | StmtNode | store | 0x40f970 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40f970 | 70 |
| expr_141 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40f970 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000263, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x40f974 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x40f974 | 73 |
| expr_147 | ExprNode | None (ram, 0x40f98c, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x40f978 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x4000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x40f97c | 75 |
| expr_151 | ExprNode | None (ram, 0x40f9a4, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x40f984 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x414788, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x40f988 | 77 |
| expr_155 | ExprNode | None (ram, 0x40f9cc, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x40f988 | 78 |
| expr_157 | ExprNode | (unique, 0x100009e5, 8) (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x40f994 | 79 |
| expr_159 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | store | 0x40f998 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x40f998 | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (unique, 0x4fd00, 4), (register, 0x4050, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40f99c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4050, 4), (const, 0x4000, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x40f9a0 | 83 |
| expr_167 | ExprNode | None (ram, 0x40f980, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x40f9ac | 84 |
| expr_169 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x4147d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40f9b0 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0x414800, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40f9b8 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8), (const, 0x41484c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x40f9bc | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x40f9c0 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40f9c0 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009a5, 8), (unique, 0x100009ad, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40f9c0 | 90 |
| expr_181 | ExprNode | (unique, 0x100009a5, 8) (register, 0x4058, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40f9c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100009ad, 8) (register, 0x4050, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40f9c4 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x40f9c8 | 93 |
| expr_187 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x40f9c8 | 94 |
| expr_189 | ExprNode | (unique, 0x100009ed, 8) (register, 0x4060, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40f9c8 | 95 |
| expr_191 | ExprNode | (unique, 0x100009f5, 8) (unique, 0x3b500, 8) | — | — |
| stmt_192 | StmtNode | store | 0x40f9cc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40f9cc | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (unique, 0x100009e5, 8), (unique, 0x100009ed, 8), (uniq... | — | — |
| stmt_196 | StmtNode | assignment | 0x40f9cc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40f9cc | 99 |
| expr_199 | ExprNode | (unique, 0x1000027b, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x40f9d0 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x40f9d0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x40f9d4 | 102 |
| expr_205 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40f9dc | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x4148e4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x40f9e0 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x414dd8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40f9ec | 105 |
| expr_211 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x40f9ec | 106 |
| expr_213 | ExprNode | None (ram, 0x40f9f0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40f9ec | 107 |
| expr_215 | ExprNode | (unique, 0x10000a75, 4) (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x40f9ec | 108 |
| expr_217 | ExprNode | (unique, 0x10000a79, 4) (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | load | 0x40f9f0 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x40f9f0 | 110 |
| expr_221 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x40f9f0 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (unique, 0x10000a75, 4), (unique, 0x10000a79, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40f9f0 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40f9f0 | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0xac, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40f9f4 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x40f9f8 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x40f9fc | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (unique, 0x10000176, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x40f9fc | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009b5, 8), (unique, 0x100009bd, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x40f9fc | 118 |
| expr_237 | ExprNode | (unique, 0x10000176, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x40f9fc | 119 |
| expr_239 | ExprNode | (unique, 0x100009b5, 8) (register, 0x4048, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x40f9fc | 120 |
| expr_241 | ExprNode | (unique, 0x100009bd, 8) (register, 0x4040, 8) | — | — |
| stmt_242 | StmtNode | call | 0x40fa04 | 121 |
| expr_243 | ExprNode | (unique, 0x10000ab5, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x40fa04 | 122 |
| expr_245 | ExprNode | (register, 0x5220, 4) (unique, 0x10000ab5, 4) | — | — |
| stmt_246 | StmtNode | store | 0x40fa08 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x40fa08 | 124 |
| expr_249 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0x414f24, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x40fa08 | 125 |
| expr_251 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x40fa08 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000293, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | store | 0x40fa0c | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x40fa0c | 128 |
| expr_257 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x40fa0c | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a3, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x40fa10 | 130 |
| expr_261 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000ab9, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x40fa10 | 131 |
| expr_263 | ExprNode | None (ram, 0x40fabc, 1), (unique, 0x2400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x40fa10 | 132 |
| expr_265 | ExprNode | (unique, 0x10000ab9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40fa14 | 133 |
| expr_267 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x40fa18 | 134 |
| expr_269 | ExprNode | None (ram, 0x40fa24, 1), (register, 0x105, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x40fa1c | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x40fa20 | 136 |
| expr_273 | ExprNode | None (ram, 0x40fa74, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x40fa24 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x40fa24 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40fa28 | 139 |
| expr_279 | ExprNode | (unique, 0x7e200, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x40fa28 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x40fa30 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x40fa30 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x40fa30 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000995, 8), (unique, 0x1000099d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x40fa30 | 144 |
| expr_289 | ExprNode | (unique, 0x10000995, 8) (unique, 0x3b500, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x40fa30 | 145 |
| expr_291 | ExprNode | (unique, 0x1000099d, 8) (register, 0x4040, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x40fa34 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x40fa38 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x40fa38 | 148 |
| expr_297 | ExprNode | None (ram, 0x40fa74, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x40fa44 | 149 |
| expr_299 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x40fa44 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b3, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x40fa48 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x40fa4c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x40fa50 | 153 |
| expr_307 | ExprNode | (unique, 0x10000a2d, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x40fa50 | 154 |
| expr_309 | ExprNode | (unique, 0x10000a45, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x40fa50 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a6d, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | load | 0x40fa54 | 156 |
| expr_313 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_314 | StmtNode | load | 0x40fa54 | 157 |
| expr_315 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_316 | StmtNode | load | 0x40fa54 | 158 |
| expr_317 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_318 | StmtNode | load | 0x40fa54 | 159 |
| expr_319 | ExprNode | (register, 0x50a4, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_320 | StmtNode | load | 0x40fa54 | 160 |
| expr_321 | ExprNode | (register, 0x5088, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_322 | StmtNode | load | 0x40fa54 | 161 |
| expr_323 | ExprNode | (register, 0x50a8, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_324 | StmtNode | load | 0x40fa54 | 162 |
| expr_325 | ExprNode | (register, 0x508c, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_326 | StmtNode | load | 0x40fa54 | 163 |
| expr_327 | ExprNode | (register, 0x50ac, 4) (const, 0x1b1, 4), (register, 0x3104, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x40fa54 | 164 |
| expr_329 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x3104, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x40fa54 | 165 |
| expr_331 | ExprNode | (register, 0x4058, 8) (unique, 0x10000a2d, 8), (unique, 0x10000a35, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x40fa54 | 166 |
| expr_333 | ExprNode | (register, 0x4060, 8) (unique, 0x10000a45, 8), (unique, 0x10000a4d, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x40fa54 | 167 |
| expr_335 | ExprNode | (register, 0x4068, 8) (unique, 0x10000a6d, 8), (register, 0x4068, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x40fa54 | 168 |
| expr_337 | ExprNode | (register, 0x50a8, 8) (register, 0x50ac, 4), (register, 0x50a8, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x40fa54 | 169 |
| expr_339 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x40fa54 | 170 |
| expr_341 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x40fa54 | 171 |
| expr_343 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x40fa54 | 172 |
| expr_345 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x40fa54 | 173 |
| expr_347 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x40fa54 | 174 |
| expr_349 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x40fa54 | 175 |
| expr_351 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0xd, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x40fa54 | 176 |
| expr_353 | ExprNode | (register, 0x3104, 8) (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x40fa58 | 177 |
| expr_355 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x40fa5c | 178 |
| expr_357 | ExprNode | (register, 0x5200, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x40fa5c | 179 |
| expr_359 | ExprNode | (register, 0x5204, 4) (register, 0x5000, 4), (register, 0x5084, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x40fa5c | 180 |
| expr_361 | ExprNode | (register, 0x5208, 4) (register, 0x5000, 4), (register, 0x5088, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x40fa5c | 181 |
| expr_363 | ExprNode | (register, 0x520c, 4) (register, 0x5000, 4), (register, 0x508c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x40fa60 | 182 |
| expr_365 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x40fa60 | 183 |
| expr_367 | ExprNode | (register, 0x5204, 4) (register, 0x5220, 4), (register, 0x5204, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x40fa60 | 184 |
| expr_369 | ExprNode | (register, 0x5208, 4) (register, 0x5220, 4), (register, 0x5208, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x40fa60 | 185 |
| expr_371 | ExprNode | (register, 0x520c, 4) (register, 0x5220, 4), (register, 0x520c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x40fa60 | 186 |
| expr_373 | ExprNode | (register, 0x5208, 8) (register, 0x520c, 4), (register, 0x5208, 4) | — | — |
| stmt_374 | StmtNode | store | 0x40fa64 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000abd, 8), (register, 0x5208, 8) | — | — |
| stmt_376 | StmtNode | store | 0x40fa64 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac5, 8), (unique, 0x10000055, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x40fa64 | 189 |
| expr_379 | ExprNode | (unique, 0x10000055, 8) (register, 0x5204, 4), (register, 0x5200, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x40fa64 | 190 |
| expr_381 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x40fa64 | 191 |
| expr_383 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x40fa64 | 192 |
| expr_385 | ExprNode | (unique, 0x10000abd, 8) (unique, 0x1000003d, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x40fa64 | 193 |
| expr_387 | ExprNode | (unique, 0x10000ac5, 8) (register, 0x4058, 8) | — | — |
| stmt_388 | StmtNode | store | 0x40fa68 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000acd, 8), (register, 0x50a8, 8) | — | — |
| stmt_390 | StmtNode | store | 0x40fa68 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad5, 8), (unique, 0x1000004d, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x40fa68 | 196 |
| expr_393 | ExprNode | (unique, 0x1000004d, 8) (register, 0x50a4, 4), (register, 0x50a0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x40fa68 | 197 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40f8ac | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x40f8ac | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x40f8bc | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x100001d3, 8) | exact |
| 3 | 0x40f8bc | (unique, 0xe300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16208, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (const, 0x16208, 8) | inferred |
| 4 | 0x40f8bc | (unique, 0x100001d3, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 5 | 0x40f8c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x40f8c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 7 | 0x40f8c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x40f8c4 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x40f8c4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x64, 8) | inferred |
| 10 | 0x40f8c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x40f8c8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 12 | 0x40f8cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x40f8cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 14 | 0x40f8d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x40f8d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 16 | 0x40f8d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x40f8d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 18 | 0x40f8d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x40f8d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x40f8dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 21 | 0x40f8dc | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x40f8e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x40f8e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 24 | 0x40f8e0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x40f8e0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x40f8e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x40f8e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 28 | 0x40f8e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x40f8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 30 | 0x40f8ec | (unique, 0x100001a6, 1) = int_notequal((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 1) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 31 | 0x40f8ec | if ((unique, 0x100001a6, 1)) goto (ram, 0x40f900, 1) |  | (ram, 0x40f900, 1), (unique, 0x100001a6, 1) | inferred |
| 32 | 0x40f8ec | (unique, 0x1000019e, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (unique, 0x1000019e, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 33 | 0x40f8f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 34 | 0x40f8f0 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 35 | 0x40f8f4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x40f8f4 | if ((unique, 0x31400, 1)) goto (ram, 0x40f908, 1) |  | (ram, 0x40f908, 1), (unique, 0x31400, 1) | inferred |
| 37 | 0x40f8f8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x40f8f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8), (const, 0x8, 8) | inferred |
| 39 | 0x40f900 | (register, 0x40c8, 4) = copy((const, 0x1500, 4)) | (register, 0x40c8, 4) | (const, 0x1500, 4) | inferred |
| 40 | 0x40f904 | branch((ram, 0x40f9d4, 1)) |  | (ram, 0x40f9d4, 1) | inferred |
| 41 | 0x40f91c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 42 | 0x40f91c | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0x825550, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0x825550, 8) | inferred |
| 43 | 0x40f91c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b3, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 44 | 0x40f920 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x40f920 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 46 | 0x40f924 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x40f924 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0x82555c, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0x82555c, 8) | inferred |
| 48 | 0x40f924 | (unique, 0xe300, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001bb, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 49 | 0x40f92c | (unique, 0x79a00, 4) = (const, 0x7ff, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (const, 0x7ff, 4), (unique, 0x49a00, 4) | exact |
| 50 | 0x40f934 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x49a00, 4) | exact |
| 51 | 0x40f938 | (register, 0x50a0, 4) = int2float((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 52 | 0x40f940 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x40f944 | (register, 0x50a0, 4) = int2float((unique, 0x10000ab1, 4)) | (register, 0x50a0, 4) | (unique, 0x10000ab1, 4) | inferred |
| 54 | 0x40f944 | (unique, 0x10000ab1, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ab1, 4) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x40f948 | (unique, 0x3d00, 1) = int_sless((const, 0x1fffe, 4), (unique, 0x79a00, 4)) | (unique, 0x3d00, 1) | (const, 0x1fffe, 4), (unique, 0x79a00, 4) | inferred |
| 56 | 0x40f948 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 57 | 0x40f948 | (unique, 0x3b200, 4) = copy((const, 0x1ffff, 4)) | (unique, 0x3b200, 4) | (const, 0x1ffff, 4) | inferred |
| 58 | 0x40f948 | (unique, 0x3b200, 4) = phi((unique, 0x79a00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x79a00, 4), (unique, 0x3b200, 4) | inferred |
| 59 | 0x40f94c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 60 | 0x40f950 | (register, 0x50a0, 4) = int2float((unique, 0x3b200, 4)) | (register, 0x50a0, 4) | (unique, 0x3b200, 4) | inferred |
| 61 | 0x40f958 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x40f958 | if ((unique, 0x2b00, 1)) goto (ram, 0x40f96c, 1) |  | (ram, 0x40f96c, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x40f960 | (unique, 0x4fd00, 4) = int_left((unique, 0x3b200, 4), (const, 0xe, 4)) | (unique, 0x4fd00, 4) | (unique, 0x3b200, 4), (const, 0xe, 4) | inferred |
| 64 | 0x40f964 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 65 | 0x40f964 | (register, 0x4058, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x18, 8)) | (register, 0x4058, 8) | (unique, 0x10000253, 8), (const, 0x18, 8) | inferred |
| 66 | 0x40f968 | branch((ram, 0x40f998, 1)) |  | (ram, 0x40f998, 1) | inferred |
| 67 | 0x40f96c | (unique, 0x170900, 4) = float_mult((register, 0x5080, 4), (const, 0x46800000, 4)) | (unique, 0x170900, 4) | (register, 0x5080, 4), (const, 0x46800000, 4) | inferred |
| 68 | 0x40f96c | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 69 | 0x40f970 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 70 | 0x40f970 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 71 | 0x40f970 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000263, 8), (const, 0x18, 8) | inferred |
| 72 | 0x40f974 | (unique, 0x31500, 1) = int_equal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 73 | 0x40f974 | if ((unique, 0x31500, 1)) goto (ram, 0x40f98c, 1) |  | (ram, 0x40f98c, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x40f978 | (register, 0x108, 1) = int_notequal((register, 0x4050, 4), (const, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x4000, 4) | inferred |
| 75 | 0x40f97c | if ((register, 0x108, 1)) goto (ram, 0x40f9a4, 1) |  | (ram, 0x40f9a4, 1), (register, 0x108, 1) | inferred |
| 76 | 0x40f984 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x414788, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x414788, 8) | inferred |
| 77 | 0x40f988 | branch((ram, 0x40f9cc, 1)) |  | (ram, 0x40f9cc, 1) | inferred |
| 78 | 0x40f988 | (unique, 0x100009e5, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009e5, 8) | (register, 0x4040, 8) | inferred |
| 79 | 0x40f994 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x40f998 | *((register, 0x4058, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x4050, 4) | exact |
| 81 | 0x40f998 | (register, 0x4050, 4) = phi((unique, 0x4fd00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x4fd00, 4), (register, 0x4050, 4) | inferred |
| 82 | 0x40f99c | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (const, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (const, 0x4000, 4) | inferred |
| 83 | 0x40f9a0 | if ((register, 0x108, 1)) goto (ram, 0x40f980, 1) |  | (ram, 0x40f980, 1), (register, 0x108, 1) | inferred |
| 84 | 0x40f9ac | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x4147d0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x4147d0, 8) | inferred |
| 85 | 0x40f9b0 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0x414800, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0x414800, 8) | inferred |
| 86 | 0x40f9b8 | (register, 0x4060, 8) = ptrsub((const, 0x0, 8), (const, 0x41484c, 8)) | (register, 0x4060, 8) | (const, 0x0, 8), (const, 0x41484c, 8) | inferred |
| 87 | 0x40f9bc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 88 | 0x40f9c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 89 | 0x40f9c0 | (unique, 0x3b500, 8) = phi((unique, 0x100009a5, 8), (unique, 0x100009ad, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009a5, 8), (unique, 0x100009ad, 8) | inferred |
| 90 | 0x40f9c0 | (unique, 0x100009a5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100009a5, 8) | (register, 0x4058, 8) | inferred |
| 91 | 0x40f9c0 | (unique, 0x100009ad, 8) = copy((register, 0x4050, 8)) | (unique, 0x100009ad, 8) | (register, 0x4050, 8) | inferred |
| 92 | 0x40f9c4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 93 | 0x40f9c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 94 | 0x40f9c8 | (unique, 0x100009ed, 8) = copy((register, 0x4060, 8)) | (unique, 0x100009ed, 8) | (register, 0x4060, 8) | inferred |
| 95 | 0x40f9c8 | (unique, 0x100009f5, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100009f5, 8) | (unique, 0x3b500, 8) | inferred |
| 96 | 0x40f9cc | *((unique, 0x1000027b, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (register, 0x4040, 8) | exact |
| 97 | 0x40f9cc | (register, 0x4040, 8) = phi((unique, 0x100009e5, 8), (unique, 0x100009ed, 8), (unique, 0x100009f5, 8)) | (register, 0x4040, 8) | (unique, 0x100009e5, 8), (unique, 0x100009ed, 8), (unique, 0x100009... | inferred |
| 98 | 0x40f9cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 99 | 0x40f9cc | (unique, 0x1000027b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 100 | 0x40f9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x40f9d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 102 | 0x40f9d4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x48f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x40f9dc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x4148e4, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x4148e4, 8) | inferred |
| 104 | 0x40f9e0 | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x414dd8, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x414dd8, 8) | inferred |
| 105 | 0x40f9ec | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 106 | 0x40f9ec | if ((unique, 0x177b00, 1)) goto (ram, 0x40f9f0, 1) |  | (ram, 0x40f9f0, 1), (unique, 0x177b00, 1) | inferred |
| 107 | 0x40f9ec | (unique, 0x10000a75, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000a75, 4) | (register, 0x5060, 4) | inferred |
| 108 | 0x40f9ec | (unique, 0x10000a79, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000a79, 4) | (register, 0x5040, 4) | inferred |
| 109 | 0x40f9f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x40f9f0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x40f9f0 | (register, 0x5060, 4) = phi((unique, 0x10000a75, 4), (unique, 0x10000a79, 4)) | (register, 0x5060, 4) | (unique, 0x10000a75, 4), (unique, 0x10000a79, 4) | inferred |
| 112 | 0x40f9f0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 113 | 0x40f9f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0xac, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0xac, 8) | inferred |
| 114 | 0x40f9f4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x40f9f8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 116 | 0x40f9fc | if ((unique, 0x10000176, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000176, 1) | inferred |
| 117 | 0x40f9fc | (unique, 0x3b500, 8) = phi((unique, 0x100009b5, 8), (unique, 0x100009bd, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009b5, 8), (unique, 0x100009bd, 8) | inferred |
| 118 | 0x40f9fc | (unique, 0x10000176, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000176, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 119 | 0x40f9fc | (unique, 0x100009b5, 8) = copy((register, 0x4048, 8)) | (unique, 0x100009b5, 8) | (register, 0x4048, 8) | inferred |
| 120 | 0x40f9fc | (unique, 0x100009bd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009bd, 8) | (register, 0x4040, 8) | inferred |
| 121 | 0x40fa04 | (unique, 0x10000ab5, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x10000ab5, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x40fa04 | (register, 0x5220, 4) = cast((unique, 0x10000ab5, 4)) | (register, 0x5220, 4) | (unique, 0x10000ab5, 4) | inferred |
| 123 | 0x40fa08 | *((unique, 0xc200, 8)) = (unique, 0x100001ab, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ab, 8) | exact |
| 124 | 0x40fa08 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0x414f24, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0x414f24, 8) | inferred |
| 125 | 0x40fa08 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 126 | 0x40fa08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000293, 8), (const, 0x10, 8) | inferred |
| 127 | 0x40fa0c | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 128 | 0x40fa0c | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 129 | 0x40fa0c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a3, 8), (const, 0x8, 8) | inferred |
| 130 | 0x40fa10 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000ab9, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000ab9, 4) | inferred |
| 131 | 0x40fa10 | if ((unique, 0x2400, 1)) goto (ram, 0x40fabc, 1) |  | (ram, 0x40fabc, 1), (unique, 0x2400, 1) | inferred |
| 132 | 0x40fa10 | (unique, 0x10000ab9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000ab9, 4) | (unique, 0x48f00, 4) | inferred |
| 133 | 0x40fa14 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 134 | 0x40fa18 | if ((register, 0x105, 1)) goto (ram, 0x40fa24, 1) |  | (ram, 0x40fa24, 1), (register, 0x105, 1) | inferred |
| 135 | 0x40fa1c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x40fa20 | branch((ram, 0x40fa74, 1)) |  | (ram, 0x40fa74, 1) | inferred |
| 137 | 0x40fa24 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 138 | 0x40fa24 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 139 | 0x40fa28 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 140 | 0x40fa28 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 141 | 0x40fa30 | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 142 | 0x40fa30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x40fa30 | (unique, 0x3b500, 8) = phi((unique, 0x10000995, 8), (unique, 0x1000099d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000995, 8), (unique, 0x1000099d, 8) | inferred |
| 144 | 0x40fa30 | (unique, 0x10000995, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000995, 8) | (unique, 0x3b500, 8) | inferred |
| 145 | 0x40fa30 | (unique, 0x1000099d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000099d, 8) | (register, 0x4040, 8) | inferred |
| 146 | 0x40fa34 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (unique, 0x3b500, 8) | exact |
| 147 | 0x40fa38 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x40fa38 | if ((unique, 0x31600, 1)) goto (ram, 0x40fa74, 1) |  | (ram, 0x40fa74, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x40fa44 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 150 | 0x40fa44 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b3, 8), (const, 0x8, 8) | inferred |
| 151 | 0x40fa48 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 152 | 0x40fa4c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 153 | 0x40fa50 | (unique, 0x10000a2d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x40fa50 | (unique, 0x10000a45, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a45, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x40fa50 | (unique, 0x10000a6d, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a6d, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x40fa54 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 157 | 0x40fa54 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 158 | 0x40fa54 | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 159 | 0x40fa54 | (register, 0x50a4, 4) = *((const, 0x1b1, 4)) | (register, 0x50a4, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 160 | 0x40fa54 | (register, 0x5088, 4) = *((const, 0x1b1, 4)) | (register, 0x5088, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 161 | 0x40fa54 | (register, 0x50a8, 4) = *((const, 0x1b1, 4)) | (register, 0x50a8, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 162 | 0x40fa54 | (register, 0x508c, 4) = *((const, 0x1b1, 4)) | (register, 0x508c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 163 | 0x40fa54 | (register, 0x50ac, 4) = *((const, 0x1b1, 4)) | (register, 0x50ac, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 164 | 0x40fa54 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x3104, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x3104, 8) | inferred |
| 165 | 0x40fa54 | (register, 0x4058, 8) = phi((unique, 0x10000a2d, 8), (unique, 0x10000a35, 8)) | (register, 0x4058, 8) | (unique, 0x10000a2d, 8), (unique, 0x10000a35, 8) | inferred |
| 166 | 0x40fa54 | (register, 0x4060, 8) = phi((unique, 0x10000a45, 8), (unique, 0x10000a4d, 8)) | (register, 0x4060, 8) | (unique, 0x10000a45, 8), (unique, 0x10000a4d, 8) | inferred |
| 167 | 0x40fa54 | (register, 0x4068, 8) = phi((unique, 0x10000a6d, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x10000a6d, 8), (register, 0x4068, 8) | inferred |
| 168 | 0x40fa54 | (register, 0x50a8, 8) = piece((register, 0x50ac, 4), (register, 0x50a8, 4)) | (register, 0x50a8, 8) | (register, 0x50ac, 4), (register, 0x50a8, 4) | inferred |
| 169 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 170 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 171 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 172 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 173 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 174 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 175 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0xd, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 176 | 0x40fa54 | (register, 0x3104, 8) = ptradd((register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 177 | 0x40fa58 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 178 | 0x40fa5c | (register, 0x5200, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x40fa5c | (register, 0x5204, 4) = float_mult((register, 0x5000, 4), (register, 0x5084, 4)) | (register, 0x5204, 4) | (register, 0x5000, 4), (register, 0x5084, 4) | inferred |
| 180 | 0x40fa5c | (register, 0x5208, 4) = float_mult((register, 0x5000, 4), (register, 0x5088, 4)) | (register, 0x5208, 4) | (register, 0x5000, 4), (register, 0x5088, 4) | inferred |
| 181 | 0x40fa5c | (register, 0x520c, 4) = float_mult((register, 0x5000, 4), (register, 0x508c, 4)) | (register, 0x520c, 4) | (register, 0x5000, 4), (register, 0x508c, 4) | inferred |
| 182 | 0x40fa60 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 183 | 0x40fa60 | (register, 0x5204, 4) = float_mult((register, 0x5220, 4), (register, 0x5204, 4)) | (register, 0x5204, 4) | (register, 0x5220, 4), (register, 0x5204, 4) | inferred |
| 184 | 0x40fa60 | (register, 0x5208, 4) = float_mult((register, 0x5220, 4), (register, 0x5208, 4)) | (register, 0x5208, 4) | (register, 0x5220, 4), (register, 0x5208, 4) | inferred |
| 185 | 0x40fa60 | (register, 0x520c, 4) = float_mult((register, 0x5220, 4), (register, 0x520c, 4)) | (register, 0x520c, 4) | (register, 0x5220, 4), (register, 0x520c, 4) | inferred |
| 186 | 0x40fa60 | (register, 0x5208, 8) = piece((register, 0x520c, 4), (register, 0x5208, 4)) | (register, 0x5208, 8) | (register, 0x520c, 4), (register, 0x5208, 4) | inferred |
| 187 | 0x40fa64 | *((unique, 0x10000abd, 8)) = (register, 0x5208, 8) |  | (const, 0x1b1, 4), (unique, 0x10000abd, 8), (register, 0x5208, 8) | exact |
| 188 | 0x40fa64 | *((unique, 0x10000ac5, 8)) = (unique, 0x10000055, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ac5, 8), (unique, 0x10000055, 8) | exact |
| 189 | 0x40fa64 | (unique, 0x10000055, 8) = piece((register, 0x5204, 4), (register, 0x5200, 4)) | (unique, 0x10000055, 8) | (register, 0x5204, 4), (register, 0x5200, 4) | inferred |
| 190 | 0x40fa64 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 191 | 0x40fa64 | (unique, 0x1000003d, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000003d, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 192 | 0x40fa64 | (unique, 0x10000abd, 8) = cast((unique, 0x1000003d, 8)) | (unique, 0x10000abd, 8) | (unique, 0x1000003d, 8) | inferred |
| 193 | 0x40fa64 | (unique, 0x10000ac5, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000ac5, 8) | (register, 0x4058, 8) | inferred |
| 194 | 0x40fa68 | *((unique, 0x10000acd, 8)) = (register, 0x50a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000acd, 8), (register, 0x50a8, 8) | exact |
| 195 | 0x40fa68 | *((unique, 0x10000ad5, 8)) = (unique, 0x1000004d, 8) |  | (const, 0x1b1, 4), (unique, 0x10000ad5, 8), (unique, 0x1000004d, 8) | exact |
| 196 | 0x40fa68 | (unique, 0x1000004d, 8) = piece((register, 0x50a4, 4), (register, 0x50a0, 4)) | (unique, 0x1000004d, 8) | (register, 0x50a4, 4), (register, 0x50a0, 4) | inferred |
| 197 | 0x40fa68 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 198 | 0x40fa68 | (unique, 0x10000035, 8) = ptradd((register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000035, 8) | (register, 0x4060, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 199 | 0x40fa68 | (unique, 0x10000acd, 8) = cast((unique, 0x10000035, 8)) | (unique, 0x10000acd, 8) | (unique, 0x10000035, 8) | inferred |
| 200 | 0x40fa68 | (unique, 0x10000ad5, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000ad5, 8) | (register, 0x4060, 8) | inferred |
| 201 | 0x40fa6c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 202 | 0x40fa6c | if ((unique, 0x31400, 1)) goto (ram, 0x40fa54, 1) |  | (ram, 0x40fa54, 1), (unique, 0x31400, 1) | inferred |
| 203 | 0x40fa6c | (unique, 0x10000a35, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a35, 8) | (register, 0x4058, 8) | inferred |
| 204 | 0x40fa6c | (unique, 0x10000a4d, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000a4d, 8) | (register, 0x4060, 8) | inferred |
| 205 | 0x40fa70 | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 206 | 0x40fa70 | if ((unique, 0x31600, 1)) goto (ram, 0x40fabc, 1) |  | (ram, 0x40fabc, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x40fa74 | (register, 0x4060, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4060, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 208 | 0x40fa74 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 209 | 0x40fa80 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 210 | 0x40fa90 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (register, 0x4040, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (register, 0x4040, 8) | exact |
| 211 | 0x40fa94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 212 | 0x40fa94 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 213 | 0x40fa98 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x40fa98 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 215 | 0x40fa98 | (unique, 0x100006dd, 8) = ptradd((unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 216 | 0x40fa98 | (unique, 0x100006e5, 8) = ptrsub((unique, 0x100006dd, 8), (const, 0x8, 8)) | (unique, 0x100006e5, 8) | (unique, 0x100006dd, 8), (const, 0x8, 8) | inferred |
| 217 | 0x40fa98 | (unique, 0xc000, 8) = ptradd((unique, 0x100006e5, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006e5, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 218 | 0x40fa9c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 219 | 0x40faa0 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 220 | 0x40faa4 | (register, 0x5020, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 221 | 0x40faa8 | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 222 | 0x40faa8 | (unique, 0x1000034b, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x1000034b, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 223 | 0x40faa8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x1000038b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 224 | 0x40faa8 | (unique, 0x10000ae5, 8) = (unique, 0x10000add, 8) + (unique, 0x1000034b, 8) | (unique, 0x10000ae5, 8) | (unique, 0x10000add, 8), (unique, 0x1000034b, 8) | exact |
| 225 | 0x40faa8 | (unique, 0x10000add, 8) = cast((unique, 0x1000038b, 8)) | (unique, 0x10000add, 8) | (unique, 0x1000038b, 8) | inferred |
| 226 | 0x40faa8 | (unique, 0x284300, 8) = cast((unique, 0x10000ae5, 8)) | (unique, 0x284300, 8) | (unique, 0x10000ae5, 8) | inferred |
| 227 | 0x40faac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 228 | 0x40faac | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 229 | 0x40faac | (unique, 0x100006f5, 8) = ptradd((unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x100006f5, 8) | (unique, 0x100003a3, 8), (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 230 | 0x40faac | (unique, 0x100006fd, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0xc, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100006f5, 8), (const, 0xc, 8) | inferred |
| 231 | 0x40faac | (unique, 0xc000, 8) = ptradd((unique, 0x100006fd, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fd, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 232 | 0x40fab0 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 233 | 0x40fab0 | (unique, 0x10000353, 8) = (register, 0x4048, 8) + (register, 0x4060, 8) | (unique, 0x10000353, 8) | (register, 0x4048, 8), (register, 0x4060, 8) | exact |
| 234 | 0x40fab0 | (unique, 0x100003bb, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100003bb, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 235 | 0x40fab0 | (unique, 0x10000af5, 8) = (unique, 0x10000aed, 8) + (unique, 0x10000353, 8) | (unique, 0x10000af5, 8) | (unique, 0x10000aed, 8), (unique, 0x10000353, 8) | exact |
| 236 | 0x40fab0 | (unique, 0x10000aed, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0x10000aed, 8) | (unique, 0x100003bb, 8) | inferred |
| 237 | 0x40fab0 | (unique, 0xe300, 8) = cast((unique, 0x10000af5, 8)) | (unique, 0xe300, 8) | (unique, 0x10000af5, 8) | inferred |
| 238 | 0x40fab4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8) | exact |
| 239 | 0x40fab8 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 240 | 0x40fab8 | if ((unique, 0x31400, 1)) goto (ram, 0x40fa94, 1) |  | (ram, 0x40fa94, 1), (unique, 0x31400, 1) | inferred |
| 241 | 0x40fac0 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 242 | 0x40fac0 | (unique, 0x1000070d, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x20, 8)) | (unique, 0x1000070d, 8) | (unique, 0x100003cb, 8), (const, 0x20, 8) | inferred |
| 243 | 0x40fac0 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000070d, 8), (const, 0x28a0, 8)) | (unique, 0x24100, 8) | (unique, 0x1000070d, 8), (const, 0x28a0, 8) | inferred |
| 244 | 0x40fad0 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 245 | 0x40fad4 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x144, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 246 | 0x40fae4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 247 | 0x40fae4 | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 248 | 0x40fafc | goto *((register, 0x40c8, 4)) |  | (register, 0x40c8, 4) | inferred |
| 249 | 0x40fb04 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x833828, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x833828, 8) | inferred |
| 250 | 0x40fb08 | (register, 0x40c8, 8) = copy((const, 0x1, 8)) | (register, 0x40c8, 8) | (const, 0x1, 8) | inferred |
| 251 | 0x40fb0c | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 252 | 0x40fb10 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x40fb14 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 254 | 0x40fb18 | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 255 | 0x40fb18 | (unique, 0x10000aa5, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000aa5, 4) | (register, 0x5100, 4) | inferred |
| 256 | 0x40fb1c | (unique, 0x10000991, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000991, 4) | (const, 0x1b1, 4), (unique, 0x100003db, 8) | exact |
| 257 | 0x40fb1c | (unique, 0x100003db, 8) = ptrsub((register, 0x40a0, 8), (const, 0xf4, 8)) | (unique, 0x100003db, 8) | (register, 0x40a0, 8), (const, 0xf4, 8) | inferred |
| 258 | 0x40fb24 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x833a40, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x833a40, 8) | inferred |
| 259 | 0x40fb24 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x833a40, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x833a40, 8) | inferred |
| 260 | 0x40fb28 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000167, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000167, 1), (const, 0x0, 4) | inferred |
| 261 | 0x40fb28 | if ((unique, 0x30c00, 1)) goto (ram, 0x40fb98, 1) |  | (ram, 0x40fb98, 1), (unique, 0x30c00, 1) | inferred |
| 262 | 0x40fb28 | (unique, 0x10000167, 1) = int_and((unique, 0x10000991, 4), (const, 0x10000, 4)) | (unique, 0x10000167, 1) | (unique, 0x10000991, 4), (const, 0x10000, 4) | inferred |
| 263 | 0x40fb2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x40fb2c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 265 | 0x40fb38 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x833a30, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x833a30, 8) | inferred |
| 266 | 0x40fb3c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1501, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1501, 4) | inferred |
| 267 | 0x40fb40 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 268 | 0x40fb44 | if ((unique, 0x1000017d, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000017d, 1) | inferred |
| 269 | 0x40fb44 | (unique, 0x1000017d, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x1000017d, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 270 | 0x40fb44 | (unique, 0x100009d5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d5, 8) | (unique, 0x23700, 8) | inferred |
| 271 | 0x40fb44 | (unique, 0x100009dd, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009dd, 8) | (unique, 0x23700, 8) | inferred |
| 272 | 0x40fb50 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x833a50, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x833a50, 8) | inferred |
| 273 | 0x40fb54 | branch((ram, 0x40fba0, 1)) |  | (ram, 0x40fba0, 1) | inferred |
| 274 | 0x40fb54 | (unique, 0x100009c5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009c5, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x40fb54 | (unique, 0x10000aa9, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000aa9, 4) | (register, 0x5100, 4) | inferred |
| 276 | 0x40fb5c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x836cec, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x836cec, 8) | inferred |
| 277 | 0x40fb60 | (register, 0x40c8, 8) = copy((const, 0x4, 8)) | (register, 0x40c8, 8) | (const, 0x4, 8) | inferred |
| 278 | 0x40fb64 | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 279 | 0x40fb6c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x8255e8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x8255e8, 8) | inferred |
| 280 | 0x40fb70 | (register, 0x40c8, 8) = copy((const, 0x6, 8)) | (register, 0x40c8, 8) | (const, 0x6, 8) | inferred |
| 281 | 0x40fb74 | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 282 | 0x40fb7c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x825618, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x825618, 8) | inferred |
| 283 | 0x40fb80 | (register, 0x40c8, 8) = copy((const, 0x7, 8)) | (register, 0x40c8, 8) | (const, 0x7, 8) | inferred |
| 284 | 0x40fb84 | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 285 | 0x40fb8c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x825650, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x825650, 8) | inferred |
| 286 | 0x40fb90 | (register, 0x40c8, 8) = copy((const, 0x8, 8)) | (register, 0x40c8, 8) | (const, 0x8, 8) | inferred |
| 287 | 0x40fb94 | branch((ram, 0x40fba4, 1)) |  | (ram, 0x40fba4, 1) | inferred |
| 288 | 0x40fb9c | (register, 0x5100, 4) = copy((const, 0x3f860a92, 4)) | (register, 0x5100, 4) | (const, 0x3f860a92, 4) | inferred |
| 289 | 0x40fb9c | (unique, 0x100009cd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100009cd, 8) | (register, 0x4040, 8) | inferred |
| 290 | 0x40fba0 | (register, 0x40c8, 8) = copy((const, 0x2, 8)) | (register, 0x40c8, 8) | (const, 0x2, 8) | inferred |
| 291 | 0x40fba0 | (register, 0x4040, 8) = phi((unique, 0x100009c5, 8), (unique, 0x100009cd, 8), (unique, 0x100009d5, 8), (unique, 0x100009dd, 8)) | (register, 0x4040, 8) | (unique, 0x100009c5, 8), (unique, 0x100009cd, 8), (unique, 0x100009... | inferred |
| 292 | 0x40fba0 | (register, 0x5100, 4) = phi((unique, 0x10000aa9, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000aa9, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 293 | 0x40fba4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 294 | 0x40fba4 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 295 | 0x40fba4 | (register, 0x5100, 4) = phi((unique, 0x10000aa5, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000aa5, 4), (register, 0x5100, 4), (register, 0x5100, ... | inferred |
| 296 | 0x40fba8 | (register, 0x5120, 4) = float_mult((register, 0x5220, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5220, 4), (register, 0x5120, 4) | inferred |
| 297 | 0x40fbac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 298 | 0x40fbac | if ((unique, 0x31500, 1)) goto (ram, 0x40fc14, 1) |  | (ram, 0x40fc14, 1), (unique, 0x31500, 1) | inferred |
| 299 | 0x40fbac | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 300 | 0x40fbb0 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 301 | 0x40fbb0 | if ((unique, 0x31500, 1)) goto (ram, 0x40fd28, 1) |  | (ram, 0x40fd28, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x40fbb4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x40fbc4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x40fbc4 | (register, 0x4068, 8) = int_sext((unique, 0x10000b29, 4)) | (register, 0x4068, 8) | (unique, 0x10000b29, 4) | inferred |
| 305 | 0x40fbc4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x40fbc4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x164, 8) | inferred |
| 307 | 0x40fbc4 | (unique, 0x10000b29, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000b29, 4) | (unique, 0x4cd00, 4) | inferred |
| 308 | 0x40fbcc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000b2d, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000b2d, 4) | inferred |
| 309 | 0x40fbcc | if ((unique, 0x2400, 1)) goto (ram, 0x40fc04, 1) |  | (ram, 0x40fc04, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x40fbcc | (unique, 0x10000b2d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000b2d, 4) | (unique, 0x4cd00, 4) | inferred |
| 311 | 0x40fbd4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 312 | 0x40fbd4 | (register, 0x4070, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4070, 8) | (unique, 0x49a00, 4) | inferred |
| 313 | 0x40fbd4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 314 | 0x40fbd4 | (unique, 0x10000725, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 315 | 0x40fbd8 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 316 | 0x40fbdc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 317 | 0x40fbdc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x23700, 8) | inferred |
| 318 | 0x40fbdc | (unique, 0x1000040b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x11c, 8)) | (unique, 0x1000040b, 8) | (register, 0x40a0, 8), (const, 0x11c, 8) | inferred |
| 319 | 0x40fbdc | (unique, 0xe300, 8) = ptradd((unique, 0x1000040b, 8), (register, 0x4078, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040b, 8), (register, 0x4078, 8), (const, 0x4, 8) | inferred |
| 320 | 0x40fbe0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 321 | 0x40fbe4 | if ((register, 0x108, 1)) goto (ram, 0x40fbf8, 1) |  | (ram, 0x40fbf8, 1), (register, 0x108, 1) | inferred |
| 322 | 0x40fbe8 | (unique, 0x23700, 8) = (register, 0x4078, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8) | exact |
| 323 | 0x40fbf0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4068, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 324 | 0x40fbf0 | if ((unique, 0x2400, 1)) goto (ram, 0x40fbdc, 1) |  | (ram, 0x40fbdc, 1), (unique, 0x2400, 1) | inferred |
| 325 | 0x40fc00 | *((unique, 0x284300, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5120, 4) | exact |
| 326 | 0x40fc00 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 327 | 0x40fc00 | (unique, 0x1000073d, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x20, 8)) | (unique, 0x1000073d, 8) | (unique, 0x10000433, 8), (const, 0x20, 8) | inferred |
| 328 | 0x40fc00 | (unique, 0x1000087f, 8) = ptrsub((unique, 0x1000073d, 8), (const, 0x28a0, 8)) | (unique, 0x1000087f, 8) | (unique, 0x1000073d, 8), (const, 0x28a0, 8) | inferred |
| 329 | 0x40fc00 | (unique, 0x10000917, 8) = ptradd((unique, 0x1000087f, 8), (register, 0x4048, 8), (const, 0x24, 8)) | (unique, 0x10000917, 8) | (unique, 0x1000087f, 8), (register, 0x4048, 8), (const, 0x24, 8) | inferred |
| 330 | 0x40fc00 | (unique, 0x1000091f, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x0, 8) | inferred |
| 331 | 0x40fc00 | (unique, 0x284300, 8) = ptradd((unique, 0x1000091f, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x1000091f, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 332 | 0x40fc04 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 333 | 0x40fc0c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 334 | 0x40fc0c | if ((unique, 0x2400, 1)) goto (ram, 0x40fbc4, 1) |  | (ram, 0x40fbc4, 1), (unique, 0x2400, 1) | inferred |
| 335 | 0x40fc14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 336 | 0x40fc14 | if ((unique, 0x31500, 1)) goto (ram, 0x40fcac, 1) |  | (ram, 0x40fcac, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x40fc18 | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 338 | 0x40fc18 | if ((unique, 0x31500, 1)) goto (ram, 0x40fc8c, 1) |  | (ram, 0x40fc8c, 1), (unique, 0x31500, 1) | inferred |
| 339 | 0x40fc20 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 340 | 0x40fc28 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x40fc2c | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 342 | 0x40fc2c | (unique, 0x10000755, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x20, 8)) | (unique, 0x10000755, 8) | (unique, 0x10000443, 8), (const, 0x20, 8) | inferred |
| 343 | 0x40fc2c | (unique, 0x1000088f, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x20, 8)) | (unique, 0x1000088f, 8) | (unique, 0x10000755, 8), (const, 0x20, 8) | inferred |
| 344 | 0x40fc2c | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000088f, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000088f, 8), (const, 0x0, 8) | inferred |
| 345 | 0x40fc2c | (unique, 0x24100, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000092f, 8), (const, 0x10, 8) | inferred |
| 346 | 0x40fc30 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 347 | 0x40fc30 | (unique, 0x10000765, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x20, 8)) | (unique, 0x10000765, 8) | (unique, 0x10000453, 8), (const, 0x20, 8) | inferred |
| 348 | 0x40fc30 | (unique, 0x1000089f, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x20, 8)) | (unique, 0x1000089f, 8) | (unique, 0x10000765, 8), (const, 0x20, 8) | inferred |
| 349 | 0x40fc30 | (unique, 0x1000093f, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x0, 8)) | (unique, 0x1000093f, 8) | (unique, 0x1000089f, 8), (const, 0x0, 8) | inferred |
| 350 | 0x40fc30 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000093f, 8), (const, 0x2810, 8)) | (unique, 0x24100, 8) | (unique, 0x1000093f, 8), (const, 0x2810, 8) | inferred |
| 351 | 0x40fc34 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 352 | 0x40fc34 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 353 | 0x40fc34 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 354 | 0x40fc34 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 355 | 0x40fc34 | (register, 0x40d8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 356 | 0x40fc34 | (unique, 0x10000b11, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000b11, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 357 | 0x40fc34 | (unique, 0x10000775, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x40fc34 | (unique, 0xcb00, 8) = cast((unique, 0x10000b11, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b11, 8) | inferred |
| 359 | 0x40fc38 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x3, 4) | inferred |
| 360 | 0x40fc3c | if ((register, 0x108, 1)) goto (ram, 0x40fc58, 1) |  | (ram, 0x40fc58, 1), (register, 0x108, 1) | inferred |
| 361 | 0x40fc4c | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 362 | 0x40fc50 | (ram, 0x31fff0, 8)((register, 0x40a8, 8), (const, 0x0, 4), (const, 0x400, 8)) |  | (ram, 0x31fff0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const,... | inferred |
| 363 | 0x40fc54 | branch((ram, 0x40fc74, 1)) |  | (ram, 0x40fc74, 1) | inferred |
| 364 | 0x40fc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x40fc58 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xe0, 8) | inferred |
| 366 | 0x40fc5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 367 | 0x40fc70 | (ram, 0x411850, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x5020, 4), (register, 0x5120, 4), (unique, 0x10000b19, 8), (unique, 0x10000b21, 8)) |  | (ram, 0x411850, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 368 | 0x40fc70 | (unique, 0x10000b19, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000b19, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 369 | 0x40fc70 | (unique, 0x10000b21, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000b21, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 370 | 0x40fc74 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 371 | 0x40fc78 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x400, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x400, 8) | inferred |
| 372 | 0x40fc7c | (unique, 0x23700, 8) = ptradd((register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 373 | 0x40fc84 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 374 | 0x40fc88 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 375 | 0x40fc88 | if ((unique, 0x2400, 1)) goto (ram, 0x40fc34, 1) |  | (ram, 0x40fc34, 1), (unique, 0x2400, 1) | inferred |
| 376 | 0x40fc8c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 377 | 0x40fc8c | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 378 | 0x40fc8c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000048b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000048b, 8), (const, 0x4, 8) | inferred |
| 379 | 0x40fc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x40fc90 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0xe0, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0xe0, 8) | inferred |
| 381 | 0x40fc94 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 382 | 0x40fc9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x40fc9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 384 | 0x40fca0 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 385 | 0x40fca0 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 386 | 0x40fca0 | (unique, 0x10000785, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x20, 8)) | (unique, 0x10000785, 8) | (unique, 0x100004b3, 8), (const, 0x20, 8) | inferred |
| 387 | 0x40fca0 | (unique, 0x100008af, 8) = ptrsub((unique, 0x10000785, 8), (const, 0x20, 8)) | (unique, 0x100008af, 8) | (unique, 0x10000785, 8), (const, 0x20, 8) | inferred |
| 388 | 0x40fca0 | (unique, 0x1000094f, 8) = ptrsub((unique, 0x100008af, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (unique, 0x100008af, 8), (const, 0x0, 8) | inferred |
| 389 | 0x40fca0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x2860, 8)) | (unique, 0xe300, 8) | (unique, 0x1000094f, 8), (const, 0x2860, 8) | inferred |
| 390 | 0x40fca4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 391 | 0x40fca4 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 392 | 0x40fca4 | (unique, 0x10000795, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x20, 8)) | (unique, 0x10000795, 8) | (unique, 0x100004c3, 8), (const, 0x20, 8) | inferred |
| 393 | 0x40fca4 | (unique, 0x100008bf, 8) = ptrsub((unique, 0x10000795, 8), (const, 0x20, 8)) | (unique, 0x100008bf, 8) | (unique, 0x10000795, 8), (const, 0x20, 8) | inferred |
| 394 | 0x40fca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008bf, 8), (const, 0x2870, 8)) | (unique, 0xc200, 8) | (unique, 0x100008bf, 8), (const, 0x2870, 8) | inferred |
| 395 | 0x40fca8 | branch((ram, 0x40fd28, 1)) |  | (ram, 0x40fd28, 1) | inferred |
| 396 | 0x40fcac | (unique, 0x31500, 1) = int_notequal((register, 0x40c8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 397 | 0x40fcac | if ((unique, 0x31500, 1)) goto (ram, 0x40fd28, 1) |  | (ram, 0x40fd28, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x40fcb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x40fcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x164, 8) | inferred |
| 400 | 0x40fcc0 | (unique, 0x10000afd, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000afd, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x40fcc0 | (register, 0x5000, 4) = cast((unique, 0x10000afd, 4)) | (register, 0x5000, 4) | (unique, 0x10000afd, 4) | inferred |
| 402 | 0x40fcc4 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 403 | 0x40fcc8 | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x40490fdb, 4) | inferred |
| 404 | 0x40fccc | (register, 0x5000, 4) = float_div((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x40fcd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 406 | 0x40fcd8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 407 | 0x40fcd8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 408 | 0x40fcdc | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 409 | 0x40fce0 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x40fce0 | (register, 0x5120, 4) = float_add((register, 0x5120, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (unique, 0x176400, 4) | inferred |
| 411 | 0x40fce4 | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 412 | 0x40fce4 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x20, 8)) | (unique, 0x100007ad, 8) | (unique, 0x100004db, 8), (const, 0x20, 8) | inferred |
| 413 | 0x40fce4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100007ad, 8), (const, 0x28a0, 8)) | (unique, 0x24100, 8) | (unique, 0x100007ad, 8), (const, 0x28a0, 8) | inferred |
| 414 | 0x40fce8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 415 | 0x40fce8 | (register, 0x40a8, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 416 | 0x40fce8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 417 | 0x40fce8 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x40fce8 | (unique, 0x10000b01, 8) = ptradd((register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0x10000b01, 8) | (register, 0x40d0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 419 | 0x40fce8 | (unique, 0x100007bd, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100007bd, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 420 | 0x40fce8 | (unique, 0xcb00, 8) = cast((unique, 0x10000b01, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b01, 8) | inferred |
| 421 | 0x40fcec | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0x3, 4) | inferred |
| 422 | 0x40fcf0 | if ((register, 0x108, 1)) goto (ram, 0x40fcfc, 1) |  | (ram, 0x40fcfc, 1), (register, 0x108, 1) | inferred |
| 423 | 0x40fcf4 | *((unique, 0xc000, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4) | exact |
| 424 | 0x40fcf4 | (unique, 0x100004f3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 425 | 0x40fcf4 | (unique, 0xc000, 8) = ptradd((unique, 0x100004f3, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f3, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 426 | 0x40fcf8 | branch((ram, 0x40fd14, 1)) |  | (ram, 0x40fd14, 1) | inferred |
| 427 | 0x40fcfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 428 | 0x40fd10 | (ram, 0x411b3c, 8)((register, 0x40a0, 8), (register, 0x5000, 4), (register, 0x5100, 4), (register, 0x5120, 4), (unique, 0x10000b09, 8)) |  | (ram, 0x411b3c, 8), (register, 0x40a0, 8), (register, 0x5000, 4), (... | inferred |
| 429 | 0x40fd10 | (unique, 0x10000b09, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000b09, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 430 | 0x40fd14 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 431 | 0x40fd18 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 432 | 0x40fd20 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x24, 8) | inferred |
| 433 | 0x40fd24 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 434 | 0x40fd24 | if ((unique, 0x2400, 1)) goto (ram, 0x40fce8, 1) |  | (ram, 0x40fce8, 1), (unique, 0x2400, 1) | inferred |
| 435 | 0x40fd40 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4190, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x4190, 8) | inferred |
| 436 | 0x40fd44 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16190, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x16190, 8) | inferred |
| 437 | 0x40fd48 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x161c0, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x161c0, 8) | inferred |
| 438 | 0x40fd4c | *((unique, 0x1000053b, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x1000053b, 8), (unique, 0x24100, 8) | exact |
| 439 | 0x40fd4c | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 440 | 0x40fd4c | (unique, 0x1000053b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 441 | 0x40fd4c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000052b, 8), (const, 0x20, 8) | inferred |
| 442 | 0x40fd50 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 443 | 0x40fd50 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 444 | 0x40fd50 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x20, 8)) | (unique, 0x100007d5, 8) | (unique, 0x10000543, 8), (const, 0x20, 8) | inferred |
| 445 | 0x40fd50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d5, 8), (const, 0x8, 8) | inferred |
| 446 | 0x40fd54 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 447 | 0x40fd54 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 448 | 0x40fd54 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x20, 8)) | (unique, 0x100007e5, 8) | (unique, 0x10000553, 8), (const, 0x20, 8) | inferred |
| 449 | 0x40fd54 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100007e5, 8), (const, 0x10, 8) | inferred |
| 450 | 0x40fd58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000b31, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000b31, 4) | inferred |
| 451 | 0x40fd58 | if ((unique, 0x2400, 1)) goto (ram, 0x40fdb8, 1) |  | (ram, 0x40fdb8, 1), (unique, 0x2400, 1) | inferred |
| 452 | 0x40fd58 | (unique, 0x10000b31, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b31, 4) | (unique, 0x48f00, 4) | inferred |
| 453 | 0x40fd68 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 454 | 0x40fd6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 455 | 0x40fd70 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x161e8, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x161e8, 8) | inferred |
| 456 | 0x40fd74 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 457 | 0x40fd74 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x2a50, 8)) | (unique, 0x100007f5, 8) | (unique, 0x10000573, 8), (const, 0x2a50, 8) | inferred |
| 458 | 0x40fd74 | (unique, 0x24100, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100007f5, 8), (const, 0x8, 8) | inferred |
| 459 | 0x40fd78 | (unique, 0x10000a1d, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x24100, 8) | inferred |
| 460 | 0x40fd7c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000058b, 8) | exact |
| 461 | 0x40fd7c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 462 | 0x40fd7c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 463 | 0x40fd7c | (register, 0x4058, 8) = phi((unique, 0x10000a1d, 8), (unique, 0x10000a25, 8)) | (register, 0x4058, 8) | (unique, 0x10000a1d, 8), (unique, 0x10000a25, 8) | inferred |
| 464 | 0x40fd7c | (unique, 0x1000058b, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 465 | 0x40fd80 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 466 | 0x40fd80 | if ((unique, 0x31400, 1)) goto (ram, 0x40fd8c, 1) |  | (ram, 0x40fd8c, 1), (unique, 0x31400, 1) | inferred |
| 467 | 0x40fd84 | (unique, 0x31400, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 468 | 0x40fd84 | if ((unique, 0x31400, 1)) goto (ram, 0x40fd8c, 1) |  | (ram, 0x40fd8c, 1), (unique, 0x31400, 1) | inferred |
| 469 | 0x40fd88 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 470 | 0x40fd8c | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 471 | 0x40fd8c | if ((unique, 0x31600, 1)) goto (ram, 0x40fd9c, 1) |  | (ram, 0x40fd9c, 1), (unique, 0x31600, 1) | inferred |
| 472 | 0x40fd8c | (register, 0x4068, 8) = phi((register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (register, 0x4068, 8), (register, 0x4068, 8) | inferred |
| 473 | 0x40fd8c | (unique, 0x10000a55, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000a55, 8) | (register, 0x4068, 8) | inferred |
| 474 | 0x40fd90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000805, 8) | exact |
| 475 | 0x40fd90 | (unique, 0x10000593, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 476 | 0x40fd90 | (unique, 0x10000805, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x0, 8)) | (unique, 0x10000805, 8) | (unique, 0x10000593, 8), (const, 0x0, 8) | inferred |
| 477 | 0x40fd94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 478 | 0x40fd98 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 479 | 0x40fd98 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 480 | 0x40fd98 | (unique, 0x10000a5d, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x3b500, 8) | inferred |
| 481 | 0x40fd98 | (unique, 0x10000a65, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000a65, 8) | (register, 0x4068, 8) | inferred |
| 482 | 0x40fd9c | *((unique, 0x100005a3, 8)) = (register, 0x4068, 8) |  | (const, 0x1b1, 4), (unique, 0x100005a3, 8), (register, 0x4068, 8) | exact |
| 483 | 0x40fd9c | (register, 0x4068, 8) = phi((unique, 0x10000a55, 8), (unique, 0x10000a5d, 8), (unique, 0x10000a65, 8)) | (register, 0x4068, 8) | (unique, 0x10000a55, 8), (unique, 0x10000a5d, 8), (unique, 0x10000a... | inferred |
| 484 | 0x40fd9c | (unique, 0x10000b35, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000b35, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 485 | 0x40fd9c | (unique, 0x100005a3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 486 | 0x40fd9c | (unique, 0xcb00, 8) = cast((unique, 0x10000b35, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b35, 8) | inferred |
| 487 | 0x40fda0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 488 | 0x40fda0 | (unique, 0x100005b3, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x100005b3, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 489 | 0x40fda0 | (unique, 0xe300, 8) = ptradd((unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b3, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 490 | 0x40fda4 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 491 | 0x40fda8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 492 | 0x40fdac | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 493 | 0x40fdb0 | *((register, 0x4058, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x49a00, 4) | exact |
| 494 | 0x40fdb0 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x16, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 495 | 0x40fdb4 | if ((register, 0x108, 1)) goto (ram, 0x40fd7c, 1) |  | (ram, 0x40fd7c, 1), (register, 0x108, 1) | inferred |
| 496 | 0x40fdb4 | (unique, 0x10000a25, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a25, 8) | (register, 0x4058, 8) | inferred |
| 497 | 0x40fdc0 | (register, 0x5020, 4) = int2float((unique, 0x10000b3d, 4)) | (register, 0x5020, 4) | (unique, 0x10000b3d, 4) | inferred |
| 498 | 0x40fdc0 | (unique, 0x10000b3d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b3d, 4) | (unique, 0x48f00, 4) | inferred |
| 499 | 0x40fdc4 | (register, 0x5000, 4) = float_div((const, 0x46f56fdb, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (const, 0x46f56fdb, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 161

```mermaid
flowchart TD
    BB0["Block 0\n0x40f884\n0x40f8ec"]
    BB1["Block 1\n0x40f8ec\n0x40f8ec"]
    BB2["Block 2\n0x40f8f0\n0x40f8f4"]
    BB3["Block 3\n0x40f908\n0x40f948"]
    BB4["Block 4\n0x40f948\n0x40f948"]
    BB5["Block 5\n0x40f948\n0x40f958"]
    BB6["Block 6\n0x40f96c\n0x40f974"]
    BB7["Block 7\n0x40f98c\n0x40f994"]
    BB8["Block 8\n0x40f978\n0x40f97c"]
    BB9["Block 9\n0x40f95c\n0x40f968"]
    BB10["Block 10\n0x40f998\n0x40f9a0"]
    BB11["Block 11\n0x40f9a4\n0x40f9c0"]
    BB12["Block 12\n0x40f9c0\n0x40f9c0"]
    BB13["Block 13\n0x40f9c0\n0x40f9c8"]
    BB14["Block 14\n0x40f9c8\n0x40f9c8"]
    BB15["Block 15\n0x40f980\n0x40f988"]
    BB16["Block 16\n0x40f9cc\n0x40f9d0"]
    BB17["Block 17\n0x40f8f8\n0x40f8fc"]
    BB18["Block 18\n0x40f900\n0x40f904"]
    BB19["Block 19\n0x40f9d4\n0x40f9ec"]
    BB20["Block 20\n0x40f9ec\n0x40f9ec"]
    BB21["Block 21\n0x40f9f0\n0x40f9fc"]
    BB22["Block 22\n0x40f9fc\n0x40f9fc"]
    BB23["Block 23\n0x40f9fc\n0x40fa10"]
    BB24["Block 24\n0x40fa14\n0x40fa18"]
    BB25["Block 25\n0x40fa24\n0x40fa30"]
    BB26["Block 26\n0x40fa30\n0x40fa30"]
    BB27["Block 27\n0x40fa30\n0x40fa38"]
    BB28["Block 28\n0x40fa3c\n0x40fa50"]
    BB29["Block 29\n0x40fa54\n0x40fa6c"]
    BB30["Block 30\n0x40fa70\n0x40fa70"]
    BB31["Block 31\n0x40fa1c\n0x40fa20"]
    BB32["Block 32\n0x40fa74\n0x40fa90"]
    BB33["Block 33\n0x40fa94\n0x40fab8"]
    BB34["Block 34\n0x40fabc\n0x40fafc"]
    BB35["Block 35\n0x40fb10\n0x40fb18"]
    BB36["Block 36\n0x40fb88\n0x40fb94"]
    BB37["Block 37\n0x40fb78\n0x40fb84"]
    BB38["Block 38\n0x40fb68\n0x40fb74"]
    BB39["Block 39\n0x40fb58\n0x40fb64"]
    BB40["Block 40\n0x40fb4c\n0x40fb54"]
    BB41["Block 41\n0x40fb1c\n0x40fb28"]
    BB42["Block 42\n0x40fb98\n0x40fb9c"]
    BB43["Block 43\n0x40fb2c\n0x40fb44"]
    BB44["Block 44\n0x40fb44\n0x40fb44"]
    BB45["Block 45\n0x40fba0\n0x40fba0"]
    BB46["Block 46\n0x40fb00\n0x40fb0c"]
    BB47["Block 47\n0x40fba4\n0x40fbac"]
    BB48["Block 48\n0x40fc14\n0x40fc14"]
    BB49["Block 49\n0x40fcac\n0x40fcac"]
    BB50["Block 50\n0x40fcb0\n0x40fce4"]
    BB51["Block 51\n0x40fce8\n0x40fcf0"]
    BB52["Block 52\n0x40fcfc\n0x40fd10"]
    BB53["Block 53\n0x40fcf4\n0x40fcf8"]
    BB54["Block 54\n0x40fd14\n0x40fd24"]
    BB55["Block 55\n0x40fc18\n0x40fc18"]
    BB56["Block 56\n0x40fc1c\n0x40fc30"]
    BB57["Block 57\n0x40fc34\n0x40fc3c"]
    BB58["Block 58\n0x40fc58\n0x40fc70"]
    BB59["Block 59\n0x40fc40\n0x40fc54"]
    BB60["Block 60\n0x40fc74\n0x40fc88"]
    BB61["Block 61\n0x40fc8c\n0x40fca8"]
    BB62["Block 62\n0x40fbb0\n0x40fbb0"]
    BB63["Block 63\n0x40fbb4\n0x40fbc0"]
    BB64["Block 64\n0x40fbc4\n0x40fbcc"]
    BB65["Block 65\n0x40fbd0\n0x40fbd8"]
    BB66["Block 66\n0x40fbdc\n0x40fbe4"]
    BB67["Block 67\n0x40fbf8\n0x40fc00"]
    BB68["Block 68\n0x40fbe8\n0x40fbf0"]
    BB69["Block 69\n0x40fc04\n0x40fc0c"]
    BB70["Block 70\n0x40fd28\n0x40fd58"]
    BB71["Block 71\n0x40fd5c\n0x40fd78"]
    BB72["Block 72\n0x40fd7c\n0x40fd80"]
    BB73["Block 73\n0x40fd84\n0x40fd84"]
    BB74["Block 74\n0x40fd88\n0x40fd88"]
    BB75["Block 75\n0x40fd8c\n0x40fd8c"]
    BB76["Block 76\n0x40fd90\n0x40fd98"]
    BB77["Block 77\n0x40fd98\n0x40fd98"]
    BB78["Block 78\n0x40fd9c\n0x40fdb4"]
    BB79["Block 79\n0x40fdb8\n0x40fddc"]
    BB80["Block 80\n0x40fde0\n0x40fe18"]
    BB81["Block 81\n0x40fe1c\n0x40fe28"]
    BB82["Block 82\n0x40fe2c\n0x40fe3c"]
    BB83["Block 83\n0x40fe48\n0x40fe50"]
    BB84["Block 84\n0x40fe54\n0x40fe70"]
    BB85["Block 85\n0x40fe74\n0x40fe80"]
    BB86["Block 86\n0x40fe80\n0x40fe80"]
    BB87["Block 87\n0x40fe84\n0x40fe84"]
    BB88["Block 88\n0x40fe84\n0x40fe84"]
    BB89["Block 89\n0x40fe88\n0x40fed4"]
    BB90["Block 90\n0x40fed4\n0x40fed4"]
    BB91["Block 91\n0x40fed8\n0x40fedc"]
    BB92["Block 92\n0x40fedc\n0x40fedc"]
    BB93["Block 93\n0x40fee0\n0x40fee8"]
    BB94["Block 94\n0x40feec\n0x40feec"]
    BB95["Block 95\n0x40ff5c\n0x40ff80"]
    BB96["Block 96\n0x40fe40\n0x40fe44"]
    BB97["Block 97\n0x40fef0\n0x40ff10"]
    BB98["Block 98\n0x40ff14\n0x40ff20"]
    BB99["Block 99\n0x40ff24\n0x40ff24"]
    BB100["Block 100\n0x40ff24\n0x40ff24"]
    BB101["Block 101\n0x40ff28\n0x40ff48"]
    BB102["Block 102\n0x40ff4c\n0x40ff58"]
    BB103["Block 103\n0x40ff5c\n0x40ff80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB15
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB1
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB33
    BB34 -->|"switch case"| BB46
    BB34 -->|"switch case"| BB41
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB39
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB37
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB35 -->|"fallthrough"| BB47
    BB36 -->|"fallthrough"| BB47
    BB37 -->|"fallthrough"| BB47
    BB38 -->|"fallthrough"| BB47
    BB39 -->|"fallthrough"| BB47
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB62
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB70
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB70
    BB54 -->|"branch true"| BB51
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB57
    BB61 -->|"fallthrough"| BB70
    BB62 -->|"branch false"| BB70
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB64
    BB70 -->|"branch false"| BB79
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB72
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB103
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB96
    BB83 -->|"branch false"| BB97
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB85
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB103
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB102
    BB98 -->|"branch true"| BB100
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB98
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f884 | 0x40f8ec | 0 | 1 |
| 1 | 0x40f8ec | 0x40f8ec | 2 | 2 |
| 2 | 0x40f8f0 | 0x40f8f4 | 1 | 2 |
| 3 | 0x40f908 | 0x40f948 | 1 | 2 |
| 4 | 0x40f948 | 0x40f948 | 1 | 1 |
| 5 | 0x40f948 | 0x40f958 | 2 | 2 |
| 6 | 0x40f96c | 0x40f974 | 1 | 2 |
| 7 | 0x40f98c | 0x40f994 | 1 | 1 |
| 8 | 0x40f978 | 0x40f97c | 1 | 2 |
| 9 | 0x40f95c | 0x40f968 | 1 | 1 |
| 10 | 0x40f998 | 0x40f9a0 | 2 | 2 |
| 11 | 0x40f9a4 | 0x40f9c0 | 2 | 2 |
| 12 | 0x40f9c0 | 0x40f9c0 | 1 | 1 |
| 13 | 0x40f9c0 | 0x40f9c8 | 2 | 2 |
| 14 | 0x40f9c8 | 0x40f9c8 | 1 | 1 |
| 15 | 0x40f980 | 0x40f988 | 2 | 1 |
| 16 | 0x40f9cc | 0x40f9d0 | 3 | 1 |
| 17 | 0x40f8f8 | 0x40f8fc | 1 | 1 |
| 18 | 0x40f900 | 0x40f904 | 1 | 1 |
| 19 | 0x40f9d4 | 0x40f9ec | 2 | 2 |
| 20 | 0x40f9ec | 0x40f9ec | 1 | 1 |
| 21 | 0x40f9f0 | 0x40f9fc | 2 | 2 |
| 22 | 0x40f9fc | 0x40f9fc | 1 | 1 |
| 23 | 0x40f9fc | 0x40fa10 | 2 | 2 |
| 24 | 0x40fa14 | 0x40fa18 | 1 | 2 |
| 25 | 0x40fa24 | 0x40fa30 | 1 | 2 |
| 26 | 0x40fa30 | 0x40fa30 | 1 | 1 |
| 27 | 0x40fa30 | 0x40fa38 | 2 | 2 |
| 28 | 0x40fa3c | 0x40fa50 | 1 | 1 |
| 29 | 0x40fa54 | 0x40fa6c | 2 | 2 |
| 30 | 0x40fa70 | 0x40fa70 | 1 | 2 |
| 31 | 0x40fa1c | 0x40fa20 | 1 | 1 |
| 32 | 0x40fa74 | 0x40fa90 | 3 | 1 |
| 33 | 0x40fa94 | 0x40fab8 | 2 | 2 |
| 34 | 0x40fabc | 0x40fafc | 3 | 8 |
| 35 | 0x40fb10 | 0x40fb18 | 1 | 1 |
| 36 | 0x40fb88 | 0x40fb94 | 1 | 1 |
| 37 | 0x40fb78 | 0x40fb84 | 1 | 1 |
| 38 | 0x40fb68 | 0x40fb74 | 1 | 1 |
| 39 | 0x40fb58 | 0x40fb64 | 1 | 1 |
| 40 | 0x40fb4c | 0x40fb54 | 1 | 1 |
| 41 | 0x40fb1c | 0x40fb28 | 1 | 2 |
| 42 | 0x40fb98 | 0x40fb9c | 1 | 1 |
| 43 | 0x40fb2c | 0x40fb44 | 1 | 2 |
| 44 | 0x40fb44 | 0x40fb44 | 1 | 1 |
| 45 | 0x40fba0 | 0x40fba0 | 4 | 1 |
| 46 | 0x40fb00 | 0x40fb0c | 1 | 1 |
| 47 | 0x40fba4 | 0x40fbac | 7 | 2 |
| 48 | 0x40fc14 | 0x40fc14 | 1 | 2 |
| 49 | 0x40fcac | 0x40fcac | 1 | 2 |
| 50 | 0x40fcb0 | 0x40fce4 | 1 | 1 |
| 51 | 0x40fce8 | 0x40fcf0 | 2 | 2 |
| 52 | 0x40fcfc | 0x40fd10 | 1 | 1 |
| 53 | 0x40fcf4 | 0x40fcf8 | 1 | 1 |
| 54 | 0x40fd14 | 0x40fd24 | 2 | 2 |
| 55 | 0x40fc18 | 0x40fc18 | 1 | 2 |
| 56 | 0x40fc1c | 0x40fc30 | 1 | 1 |
| 57 | 0x40fc34 | 0x40fc3c | 2 | 2 |
| 58 | 0x40fc58 | 0x40fc70 | 1 | 1 |
| 59 | 0x40fc40 | 0x40fc54 | 1 | 1 |
| 60 | 0x40fc74 | 0x40fc88 | 2 | 2 |
| 61 | 0x40fc8c | 0x40fca8 | 2 | 1 |
| 62 | 0x40fbb0 | 0x40fbb0 | 1 | 2 |
| 63 | 0x40fbb4 | 0x40fbc0 | 1 | 1 |
| 64 | 0x40fbc4 | 0x40fbcc | 2 | 2 |
| 65 | 0x40fbd0 | 0x40fbd8 | 1 | 1 |
| 66 | 0x40fbdc | 0x40fbe4 | 2 | 2 |
| 67 | 0x40fbf8 | 0x40fc00 | 1 | 1 |
| 68 | 0x40fbe8 | 0x40fbf0 | 1 | 2 |
| 69 | 0x40fc04 | 0x40fc0c | 3 | 2 |
| 70 | 0x40fd28 | 0x40fd58 | 5 | 2 |
| 71 | 0x40fd5c | 0x40fd78 | 1 | 1 |
| 72 | 0x40fd7c | 0x40fd80 | 2 | 2 |
| 73 | 0x40fd84 | 0x40fd84 | 1 | 2 |
| 74 | 0x40fd88 | 0x40fd88 | 1 | 1 |
| 75 | 0x40fd8c | 0x40fd8c | 3 | 2 |
| 76 | 0x40fd90 | 0x40fd98 | 1 | 2 |
| 77 | 0x40fd98 | 0x40fd98 | 1 | 1 |
| 78 | 0x40fd9c | 0x40fdb4 | 3 | 2 |
| 79 | 0x40fdb8 | 0x40fddc | 2 | 2 |
| 80 | 0x40fde0 | 0x40fe18 | 1 | 1 |
| 81 | 0x40fe1c | 0x40fe28 | 2 | 2 |
| 82 | 0x40fe2c | 0x40fe3c | 1 | 2 |
| 83 | 0x40fe48 | 0x40fe50 | 1 | 2 |
| 84 | 0x40fe54 | 0x40fe70 | 1 | 1 |
| 85 | 0x40fe74 | 0x40fe80 | 2 | 2 |
| 86 | 0x40fe80 | 0x40fe80 | 1 | 1 |
| 87 | 0x40fe84 | 0x40fe84 | 2 | 2 |
| 88 | 0x40fe84 | 0x40fe84 | 1 | 1 |
| 89 | 0x40fe88 | 0x40fed4 | 2 | 2 |
| 90 | 0x40fed4 | 0x40fed4 | 1 | 1 |
| 91 | 0x40fed8 | 0x40fedc | 2 | 2 |
| 92 | 0x40fedc | 0x40fedc | 1 | 1 |
| 93 | 0x40fee0 | 0x40fee8 | 2 | 2 |
| 94 | 0x40feec | 0x40feec | 1 | 2 |
| 95 | 0x40ff5c | 0x40ff80 | 1 | 0 |
| 96 | 0x40fe40 | 0x40fe44 | 1 | 1 |
| 97 | 0x40fef0 | 0x40ff10 | 3 | 1 |
| 98 | 0x40ff14 | 0x40ff20 | 2 | 2 |
| 99 | 0x40ff24 | 0x40ff24 | 1 | 2 |
| 100 | 0x40ff24 | 0x40ff24 | 1 | 1 |
| 101 | 0x40ff28 | 0x40ff48 | 2 | 1 |
| 102 | 0x40ff4c | 0x40ff58 | 2 | 2 |
| 103 | 0x40ff5c | 0x40ff80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x40f884\n0x40f8ef"]
    BB1["Block 1\n0x40f8f0\n0x40f8f7"]
    BB2["Block 2\n0x40f8f8\n0x40f8ff"]
    BB3["Block 3\n0x40f900\n0x40f907"]
    BB4["Block 4\n0x40f908\n0x40f95b"]
    BB5["Block 5\n0x40f95c\n0x40f96b"]
    BB6["Block 6\n0x40f96c\n0x40f977"]
    BB7["Block 7\n0x40f978\n0x40f97f"]
    BB8["Block 8\n0x40f980\n0x40f98b"]
    BB9["Block 9\n0x40f98c\n0x40f997"]
    BB10["Block 10\n0x40f998\n0x40f9a3"]
    BB11["Block 11\n0x40f9a4\n0x40f9cb"]
    BB12["Block 12\n0x40f9cc\n0x40f9d3"]
    BB13["Block 13\n0x40f9d4\n0x40fa13"]
    BB14["Block 14\n0x40fa14\n0x40fa1b"]
    BB15["Block 15\n0x40fa1c\n0x40fa23"]
    BB16["Block 16\n0x40fa24\n0x40fa3b"]
    BB17["Block 17\n0x40fa3c\n0x40fa53"]
    BB18["Block 18\n0x40fa54\n0x40fa6f"]
    BB19["Block 19\n0x40fa70\n0x40fa73"]
    BB20["Block 20\n0x40fa74\n0x40fa93"]
    BB21["Block 21\n0x40fa94\n0x40fabb"]
    BB22["Block 22\n0x40fabc\n0x40faeb"]
    BB23["Block 23\n0x40faec\n0x40fafb"]
    BB24["Block 24\n0x40fafc\n0x40faff"]
    BB25["Block 25\n0x40fb00\n0x40fb0f"]
    BB26["Block 26\n0x40fb10\n0x40fb1b"]
    BB27["Block 27\n0x40fb1c\n0x40fb2b"]
    BB28["Block 28\n0x40fb2c\n0x40fb4b"]
    BB29["Block 29\n0x40fb4c\n0x40fb57"]
    BB30["Block 30\n0x40fb58\n0x40fb67"]
    BB31["Block 31\n0x40fb68\n0x40fb77"]
    BB32["Block 32\n0x40fb78\n0x40fb87"]
    BB33["Block 33\n0x40fb88\n0x40fb97"]
    BB34["Block 34\n0x40fb98\n0x40fb9f"]
    BB35["Block 35\n0x40fba0\n0x40fba3"]
    BB36["Block 36\n0x40fba4\n0x40fbaf"]
    BB37["Block 37\n0x40fbb0\n0x40fbb3"]
    BB38["Block 38\n0x40fbb4\n0x40fbc3"]
    BB39["Block 39\n0x40fbc4\n0x40fbcf"]
    BB40["Block 40\n0x40fbd0\n0x40fbdb"]
    BB41["Block 41\n0x40fbdc\n0x40fbe7"]
    BB42["Block 42\n0x40fbe8\n0x40fbf3"]
    BB43["Block 43\n0x40fbf4\n0x40fbf7"]
    BB44["Block 44\n0x40fbf8\n0x40fc03"]
    BB45["Block 45\n0x40fc04\n0x40fc0f"]
    BB46["Block 46\n0x40fc10\n0x40fc13"]
    BB47["Block 47\n0x40fc14\n0x40fc17"]
    BB48["Block 48\n0x40fc18\n0x40fc1b"]
    BB49["Block 49\n0x40fc1c\n0x40fc33"]
    BB50["Block 50\n0x40fc34\n0x40fc3f"]
    BB51["Block 51\n0x40fc40\n0x40fc57"]
    BB52["Block 52\n0x40fc58\n0x40fc73"]
    BB53["Block 53\n0x40fc74\n0x40fc8b"]
    BB54["Block 54\n0x40fc8c\n0x40fcab"]
    BB55["Block 55\n0x40fcac\n0x40fcaf"]
    BB56["Block 56\n0x40fcb0\n0x40fce7"]
    BB57["Block 57\n0x40fce8\n0x40fcf3"]
    BB58["Block 58\n0x40fcf4\n0x40fcfb"]
    BB59["Block 59\n0x40fcfc\n0x40fd13"]
    BB60["Block 60\n0x40fd14\n0x40fd27"]
    BB61["Block 61\n0x40fd28\n0x40fd5b"]
    BB62["Block 62\n0x40fd5c\n0x40fd7b"]
    BB63["Block 63\n0x40fd7c\n0x40fd83"]
    BB64["Block 64\n0x40fd84\n0x40fd87"]
    BB65["Block 65\n0x40fd88\n0x40fd8b"]
    BB66["Block 66\n0x40fd8c\n0x40fd8f"]
    BB67["Block 67\n0x40fd90\n0x40fd9b"]
    BB68["Block 68\n0x40fd9c\n0x40fdb7"]
    BB69["Block 69\n0x40fdb8\n0x40fddf"]
    BB70["Block 70\n0x40fde0\n0x40fe1b"]
    BB71["Block 71\n0x40fe1c\n0x40fe2b"]
    BB72["Block 72\n0x40fe2c\n0x40fe3f"]
    BB73["Block 73\n0x40fe40\n0x40fe47"]
    BB74["Block 74\n0x40fe48\n0x40fe53"]
    BB75["Block 75\n0x40fe54\n0x40fe73"]
    BB76["Block 76\n0x40fe74\n0x40feeb"]
    BB77["Block 77\n0x40feec\n0x40feef"]
    BB78["Block 78\n0x40fef0\n0x40ff13"]
    BB79["Block 79\n0x40ff14\n0x40ff23"]
    BB80["Block 80\n0x40ff24\n0x40ff4b"]
    BB81["Block 81\n0x40ff4c\n0x40ff5b"]
    BB82["Block 82\n0x40ff5c\n0x40ff83"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB13
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB20
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"COMPUTED JUMP"| BB25
    BB24 -->|"COMPUTED JUMP"| BB27
    BB24 -->|"COMPUTED JUMP"| BB29
    BB24 -->|"COMPUTED JUMP"| BB30
    BB24 -->|"COMPUTED JUMP"| BB31
    BB24 -->|"COMPUTED JUMP"| BB32
    BB24 -->|"COMPUTED JUMP"| BB33
    BB25 -->|"UNCONDITIONAL JUMP"| BB36
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"UNCONDITIONAL JUMP"| BB35
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB61
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB45
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB45
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB39
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB61
    BB47 -->|"CONDITIONAL JUMP"| BB55
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB54
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB50
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB57
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB69
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB63
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB82
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB78
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB79
    BB81 -->|"FALL THROUGH"| BB82
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40f884 | 0x40f8ef | 27 |
| 1 | 0x40f8f0 | 0x40f8f7 | 2 |
| 2 | 0x40f8f8 | 0x40f8ff | 2 |
| 3 | 0x40f900 | 0x40f907 | 2 |
| 4 | 0x40f908 | 0x40f95b | 21 |
| 5 | 0x40f95c | 0x40f96b | 4 |
| 6 | 0x40f96c | 0x40f977 | 3 |
| 7 | 0x40f978 | 0x40f97f | 2 |
| 8 | 0x40f980 | 0x40f98b | 3 |
| 9 | 0x40f98c | 0x40f997 | 3 |
| 10 | 0x40f998 | 0x40f9a3 | 3 |
| 11 | 0x40f9a4 | 0x40f9cb | 10 |
| 12 | 0x40f9cc | 0x40f9d3 | 2 |
| 13 | 0x40f9d4 | 0x40fa13 | 16 |
| 14 | 0x40fa14 | 0x40fa1b | 2 |
| 15 | 0x40fa1c | 0x40fa23 | 2 |
| 16 | 0x40fa24 | 0x40fa3b | 6 |
| 17 | 0x40fa3c | 0x40fa53 | 6 |
| 18 | 0x40fa54 | 0x40fa6f | 7 |
| 19 | 0x40fa70 | 0x40fa73 | 1 |
| 20 | 0x40fa74 | 0x40fa93 | 8 |
| 21 | 0x40fa94 | 0x40fabb | 10 |
| 22 | 0x40fabc | 0x40faeb | 12 |
| 23 | 0x40faec | 0x40fafb | 4 |
| 24 | 0x40fafc | 0x40faff | 1 |
| 25 | 0x40fb00 | 0x40fb0f | 4 |
| 26 | 0x40fb10 | 0x40fb1b | 3 |
| 27 | 0x40fb1c | 0x40fb2b | 4 |
| 28 | 0x40fb2c | 0x40fb4b | 8 |
| 29 | 0x40fb4c | 0x40fb57 | 3 |
| 30 | 0x40fb58 | 0x40fb67 | 4 |
| 31 | 0x40fb68 | 0x40fb77 | 4 |
| 32 | 0x40fb78 | 0x40fb87 | 4 |
| 33 | 0x40fb88 | 0x40fb97 | 4 |
| 34 | 0x40fb98 | 0x40fb9f | 2 |
| 35 | 0x40fba0 | 0x40fba3 | 1 |
| 36 | 0x40fba4 | 0x40fbaf | 3 |
| 37 | 0x40fbb0 | 0x40fbb3 | 1 |
| 38 | 0x40fbb4 | 0x40fbc3 | 4 |
| 39 | 0x40fbc4 | 0x40fbcf | 3 |
| 40 | 0x40fbd0 | 0x40fbdb | 3 |
| 41 | 0x40fbdc | 0x40fbe7 | 3 |
| 42 | 0x40fbe8 | 0x40fbf3 | 3 |
| 43 | 0x40fbf4 | 0x40fbf7 | 1 |
| 44 | 0x40fbf8 | 0x40fc03 | 3 |
| 45 | 0x40fc04 | 0x40fc0f | 3 |
| 46 | 0x40fc10 | 0x40fc13 | 1 |
| 47 | 0x40fc14 | 0x40fc17 | 1 |
| 48 | 0x40fc18 | 0x40fc1b | 1 |
| 49 | 0x40fc1c | 0x40fc33 | 6 |
| 50 | 0x40fc34 | 0x40fc3f | 3 |
| 51 | 0x40fc40 | 0x40fc57 | 6 |
| 52 | 0x40fc58 | 0x40fc73 | 7 |
| 53 | 0x40fc74 | 0x40fc8b | 6 |
| 54 | 0x40fc8c | 0x40fcab | 8 |
| 55 | 0x40fcac | 0x40fcaf | 1 |
| 56 | 0x40fcb0 | 0x40fce7 | 14 |
| 57 | 0x40fce8 | 0x40fcf3 | 3 |
| 58 | 0x40fcf4 | 0x40fcfb | 2 |
| 59 | 0x40fcfc | 0x40fd13 | 6 |
| 60 | 0x40fd14 | 0x40fd27 | 5 |
| 61 | 0x40fd28 | 0x40fd5b | 13 |
| 62 | 0x40fd5c | 0x40fd7b | 8 |
| 63 | 0x40fd7c | 0x40fd83 | 2 |
| 64 | 0x40fd84 | 0x40fd87 | 1 |
| 65 | 0x40fd88 | 0x40fd8b | 1 |
| 66 | 0x40fd8c | 0x40fd8f | 1 |
| 67 | 0x40fd90 | 0x40fd9b | 3 |
| 68 | 0x40fd9c | 0x40fdb7 | 7 |
| 69 | 0x40fdb8 | 0x40fddf | 10 |
| 70 | 0x40fde0 | 0x40fe1b | 15 |
| 71 | 0x40fe1c | 0x40fe2b | 4 |
| 72 | 0x40fe2c | 0x40fe3f | 5 |
| 73 | 0x40fe40 | 0x40fe47 | 2 |
| 74 | 0x40fe48 | 0x40fe53 | 3 |
| 75 | 0x40fe54 | 0x40fe73 | 8 |
| 76 | 0x40fe74 | 0x40feeb | 30 |
| 77 | 0x40feec | 0x40feef | 1 |
| 78 | 0x40fef0 | 0x40ff13 | 9 |
| 79 | 0x40ff14 | 0x40ff23 | 4 |
| 80 | 0x40ff24 | 0x40ff4b | 10 |
| 81 | 0x40ff4c | 0x40ff5b | 4 |
| 82 | 0x40ff5c | 0x40ff83 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 13 | 14 |
| 5 | 15 |
| 2 | 17 |
| 1 | 18 |
| 19 | 20 |
| 19 | 21 |
| 23 | 24 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 24 | 31 |
| 32 | 33 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 34 | 38 |
| 34 | 39 |
| 34 | 40 |
| 34 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 34 | 45 |
| 34 | 46 |
| 34 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 51 | 54 |
| 48 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 55 | 61 |
| 47 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 64 | 69 |
| 47 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 75 | 78 |
| 70 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 85 | 86 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 82 | 96 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 34 | — | 8 | 0..7 | 46, 41, 40, 39, 38, 37, 36, 35 | out_edges=8 |
| indirect_branch | 34 | 0x40fafc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ALSource | ALsource * |
| parameter | ALContext | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4058, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000abd, 8) |
| global_write | addr: (unique, 0x10000ac5, 8) |
| global_write | addr: (unique, 0x10000acd, 8) |
| global_write | addr: (unique, 0x10000ad5, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x411850, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x411b3c, 8) |
| global_write | addr: (unique, 0x1000053b, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005a3, 8) |
| global_write | addr: (register, 0x4058, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100005e3, 8) |

## Call Graph

```mermaid
flowchart LR
    CalcNonAttnSourceParams["CalcNonAttnSourceParams"]
    None_callee[""]
    CalcNonAttnSourceParams -->|"call"| None_callee
    memset_callee["memset"]
    CalcNonAttnSourceParams -->|"call"| memset_callee
    memset_callee["memset"]
    CalcNonAttnSourceParams -->|"call"| memset_callee
    GetLerpedHrtfCoeffs_callee["GetLerpedHrtfCoeffs"]
    CalcNonAttnSourceParams -->|"call"| GetLerpedHrtfCoeffs_callee
    None_callee[""]
    CalcNonAttnSourceParams -->|"call"| None_callee
    ComputeAngleGains_callee["ComputeAngleGains"]
    CalcNonAttnSourceParams -->|"call"| ComputeAngleGains_callee
    cosf_callee["cosf"]
    CalcNonAttnSourceParams -->|"call"| cosf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x40fa04` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x40fad4` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x40fc50` | No | Yes | memset |
| `GetLerpedHrtfCoeffs` | `—` | `0x411850` | `0x40fc70` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x40fcc0` | No | No |  |
| `ComputeAngleGains` | `—` | `0x411b3c` | `0x40fd10` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x40fdc8` | No | Yes | cosf |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9511e8` | — | — | DATA | No | Yes |
| `0x86c8b0` | — | — | INDIRECTION | No | Yes |
| `0x89f298` | — | — | DATA | No | Yes |
| `0x40af9c` | SetSourceiv | — | DATA | No | Yes |
| `0x40e380` | alSourceQueueBuffers | — | DATA | No | Yes |
