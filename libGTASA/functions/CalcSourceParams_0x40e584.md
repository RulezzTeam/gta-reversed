_Part 1 of 2_ | [Next part](CalcSourceParams_0x40e584_2.md)

---

# Function: `CalcSourceParams`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e584` |
| **Signature** | `ALvoid CalcSourceParams(ALsource * ALSource, ALCcontext * ALContext)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1216 |
| **Body Range** | `0x40e584` .. `0x40f883` |

## Function Metadata

**Comment:**

ALu.c:476
DWARF DIE: 22076c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40e584
 * Signature: ALvoid CalcSourceParams(ALsource * ALSource, ALCcontext * ALContext)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa3, 4) | (global)
 * CALLEE: acosf @ 0x3274b0 | <EXTERNAL>
 * CALLEE: asinf @ 0x32a830 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: GetMovingHrtfCoeffs @ 0x412384 | (global)
 * CALLEE: GetLerpedHrtfCoeffs @ 0x411850 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ComputeAngleGains @ 0x411b3c | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: float | float
 * TYPE: undefined8[2] | undefined8[2
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: SendParams * | SendParams
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ulong | ulong
 * TYPE: ALlistener * | ALlistener
 * TYPE: undefined8 * | undefined8
 * TYPE: anon_struct_16_3_53feefcf * | anon_struct_16_3_53feefcf
 * TYPE: long | long
 * TYPE: ALfloat * | ALfloat
 * TYPE: FILTER * | FILTER
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: typedef ResamplerFunc _func_void_ALfloat_ptr_ALuint_ALuint_ALfloat_ptr_ALuint * | typedef ResamplerFunc _func_void_ALfloat_ptr_ALuint_ALuint_ALfloat_ptr_ALuint
 * TYPE: uint | uint
 * TYPE: Resampler | Resampler
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALu.c:476
   DWARF DIE: 22076c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid CalcSourceParams(ALsource *ALSource,ALCcontext *ALContext)

{
  Channel *pCVar1;
  ALfloat *pAVar2;
  ALfloat (*gains) [9];
  DistanceModel *pDVar3;
  ResamplerFunc p_Var4;
  uint uVar5;
  uint uVar6;
  Resampler RVar7;
  ALboolean AVar8;
  ALboolean AVar9;
  ALboolean AVar10;
  ALboolean AVar11;
  float *pfVar12;
  ALuint AVar13;
  int iVar14;
  ulong uVar15;
  long lVar16;
  undefined4 *puVar17;
  ALbufferlistitem *pAVar18;
  ResamplerFunc p_Var19;
  anon_struct_16_3_53feefcf *paVar20;
  long lVar21;
  float *pfVar22;
  undefined8 *puVar23;
  ALfloat *pAVar24;
  float *pfVar25;
  FILTER *pFVar26;
  ALfloat *pAVar27;
  SendParams *pSVar28;
  ALeffectslot *pAVar29;
  ALCdevice *device;
  ulong uVar30;
  ALlistener *pAVar31;
  undefined8 *puVar32;
  float fVar33;
  undefined1[16] auVar34 [16];
  float fVar35;
  ALfloat AVar36;
  ALfloat AVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  undefined1[16] auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  undefined8 uVar54;
  float fVar55;
  undefined8 uVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined8 uVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float local_1f8;
  float fStack_1f4;
  float local_1ec;
  float local_150;
  float local_130;
  undefined8[2] local_100 [2];
  float local_f0;
  ALfloat AStack_ec;
  undefined8 uStack_e8;
  float local_e0 [2];
  undefined8 uStack_d8;
  float local_d0 [4];
  undefined8[2] local_c0 [2];
  float local_b0;
  undefined1[12] auStack_ac [12];
  
                    /* Unresolved local var: ALfloat[4] RoomAirAbsorption@[DW_OP_fbreg: -160]
                       Unresolved local var: ALfloat[4] RoomAttenuation@[DW_OP_fbreg: -176]
                       Unresolved local var: ALfloat[4] RoomRolloff@[DW_OP_fbreg: -192]
                       Unresolved local var: ALfloat[4] DecayDistance@[DW_OP_fbreg: -208]
                       Unresolved local var: ALfloat[4] WetGain@[DW_OP_fbreg: -224]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALfloat DryGainHF@[???]
                       Unresolved local var: ALuint Frequency@[???]
                       Unresolved local var: ALfloat ListenerGain@[???]
                       Unresolved local var: ALint NumSends@[???]
                       Unresolved local var: ALfloat MetersPerUnit@[???]
                       Unresolved local var: ALfloat SourceVolume@[???]
                       Unresolved local var: ALfloat MinVolume@[???]
                       Unresolved local var: ALfloat MaxVolume@[???]
                       Unresolved local var: ALfloat Pitch@[???]
                       Unresolved local var: ALfloat[3] Position@[???]
                       Unresolved local var: ALfloat[3] Direction@[???]
                       Unresolved local var: ALfloat[3] Velocity@[???]
                       Unresolved local var: ALfloat MinDist@[???]
                       Unresolved local var: ALfloat ClampedDist@[???]
                       Unresolved local var: ALfloat MaxDist@[???]
                       Unresolved local var: ALfloat Rolloff@[???]
                       Unresolved local var: ALfloat InnerAngle@[???]
                       Unresolved local var: ALfloat OuterAngle@[???]
                       Unresolved local var: ALfloat AirAbsorptionFactor@[???]
                       Unresolved local var: ALfloat RoomRolloffBase@[???]
                       Unresolved local var: ALint i@[???]
                       Unresolved local var: ALfloat[3] SourceToListener@[???]
                       Unresolved local var: ALfloat Attenuation@[???]
                       Unresolved local var: ALfloat Distance@[???]
                       Unresolved local var: ALfloat DryGain@[???]
                       Unresolved local var: ALfloat Angle@[???]
                       Unresolved local var: ALfloat ConeVolume@[???]
                       Unresolved local var: ALfloat ConeHF@[???]
                       Unresolved local var: ALfloat DopplerFactor@[???]
                       Unresolved local var: ALfloat SpeedOfSound@[???]
                       Unresolved local var: ALbufferlistitem * BufferListItem@[???]
                       Unresolved local var: ALfloat cw@[???]
                       Unresolved local var: ALboolean DryGainHFAuto@[???]
                       Unresolved local var: ALfloat[4] WetGainHF@[???]
                       Unresolved local var: ALboolean WetGainAuto@[???]
                       Unresolved local var: ALboolean WetGainHFAuto@[???]
                       Unresolved local var: Resampler Resampler@[???]
                       Unresolved local var: ALint j@[???]
                       Unresolved local var: ALboolean useHRTF@[???] */
  device = ALContext->Device;
  auVar34 = NEON_fmov(0x3f800000,4);
  AVar11 = (device->ex).HrtfEnabled;
  local_100[1] = auVar34._8_8_;
  local_100[0] = auVar34._0_8_;
  fVar79 = ALContext->DopplerFactor;
  fVar80 = ALSource->DopplerFactor;
  fVar75 = ALContext->SpeedOfSound;
  fVar78 = ALContext->DopplerVelocity;
  uVar5 = device->NumAuxSends;
  uVar30 = (ulong)uVar5;
  uVar6 = device->Frequency;
  fVar35 = ALContext->Listener->Gain;
  fVar64 = ALContext->Listener->MetersPerUnit;
  fVar71 = ALSource->Gain;
  AVar36 = ALSource->MinGain;
  AVar37 = ALSource->MaxGain;
  fVar38 = ALSource->Pitch;
  RVar7 = ALSource->Resampler;
  local_150 = ALSource->Position[0];
  fVar72 = ALSource->Position[1];
  fVar39 = ALSource->Position[2];
  fVar52 = ALSource->Orientation[0];
  fVar51 = ALSource->Orientation[1];
  fVar50 = ALSource->Orientation[2];
  fVar41 = ALSource->Velocity[0];
  fVar42 = ALSource->Velocity[1];
  fStack_1f4 = ALSource->Velocity[2];
  fVar49 = ALSource->RefDistance;
  fVar48 = ALSource->MaxDistance;
  fVar53 = ALSource->RollOffFactor;
  fVar43 = ALSource->InnerAngle;
  fVar44 = ALSource->OuterAngle;
  fVar67 = ALSource->AirAbsorptionFactor;
  AVar8 = ALSource->DryGainHFAuto;
  AVar9 = ALSource->WetGainAuto;
  AVar10 = ALSource->WetGainHFAuto;
  fVar45 = ALSource->RoomRolloffFactor;
  (ALSource->Params).Direct.ClickRemoval = device->ClickRemoval;
  (ALSource->Params).Direct.OutBuffer = device->DryBuffer;
  (ALSource->Params).Direct.PendingClicks = device->PendingClicks;
  if (0 < (int)uVar5) {
    uVar15 = 0;
    paVar20 = ALSource->Send;
    pSVar28 = (ALSource->Params).Send;
    do {
      pAVar29 = paVar20->Slot;
      if ((uVar15 == 0) && (pAVar29 == (ALeffectslot *)0x0)) {
        pAVar29 = device->DefaultSlot;
      }
      fVar57 = 1.0;
      if ((pAVar29 == (ALeffectslot *)0x0) || (iVar14 = (pAVar29->effect).type, iVar14 == 0)) {
        pAVar29 = (ALeffectslot *)0x0;
        local_d0[uVar15] = 0.0;
        local_e0[uVar15] = 0.0;
      }
      else if (pAVar29->AuxSendAuto == '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALeffectslot * Slot@[???] */
        local_d0[uVar15] = fVar53;
        local_e0[uVar15] = 0.0;
        fVar57 = 0.99426;
      }
      else {
                    /* Begin: inline ALboolean IsReverbEffect(ALenum type) */
        local_d0[uVar15] = fVar45;
        if ((iVar14 == 1) == (iVar14 != 0x8000)) {
          local_d0[uVar15] = fVar45 + (pAVar29->effect).Reverb.RoomRolloffFactor;
          local_e0[uVar15] = (pAVar29->effect).Reverb.DecayTime * 343.3;
          fVar57 = (pAVar29->effect).Reverb.AirAbsorptionGainHF;
        }
        else {
          local_e0[uVar15] = 0.0;
        }
      }
      (&local_b0)[uVar15] = fVar57;
      uVar15 = uVar15 + 1;
      pSVar28->Slot = pAVar29;
      paVar20 = paVar20 + 1;
      pSVar28 = pSVar28 + 1;
    } while (uVar30 != uVar15);
  }
  pAVar31 = ALContext->Listener;
  if (ALSource->HeadRelative == '\0') {
                    /* Begin: lexical_block_2
                       Unresolved local var: ALfloat[4] * Matrix@[???]
                       Begin: inline ALvoid aluMatrixVector(ALfloat * vector, ALfloat w, ALfloat[4]
                       * matrix)
                       Unresolved local var: ALfloat[4] temp@[???] */
    fVar55 = (pAVar31->Params).Matrix[1][0];
    uVar56 = *(undefined8 *)((pAVar31->Params).Matrix[1] + 1);
    fVar46 = (pAVar31->Params).Matrix[0][0];
    fVar58 = (pAVar31->Params).Matrix[2][0];
    fVar59 = (pAVar31->Params).Matrix[3][0];
    uVar54 = *(undefined8 *)((pAVar31->Params).Matrix[0] + 1);
    uVar69 = *(undefined8 *)((pAVar31->Params).Matrix[2] + 1);
    fVar60 = (float)uVar56;
    fVar62 = (float)((ulong)uVar56 >> 0x20);
    fVar73 = fVar62 * fVar72;
                    /* Begin: inline ALvoid aluMatrixVector(ALfloat * vector, ALfloat w, ALfloat[4]
                       * matrix)
                       Unresolved local var: ALfloat[4] temp@[???] */
    fVar74 = fVar51 * fVar62;
                    /* Begin: inline ALvoid aluMatrixVector(ALfloat * vector, ALfloat w, ALfloat[4]
                       * matrix)
                       Unresolved local var: ALfloat[4] temp@[???] */
    uVar56 = *(undefined8 *)((pAVar31->Params).Matrix[3] + 1);
    fVar65 = (float)uVar54;
    fVar40 = fVar65 * local_150;
    fVar66 = (float)((ulong)uVar54 >> 0x20);
    fVar33 = fVar66 * local_150;
    fVar45 = fVar52 * fVar65;
    fVar57 = fVar52 * fVar66;
    local_1ec = fVar59 * 0.0;
    fVar68 = (float)uVar69;
    fVar70 = (float)((ulong)uVar69 >> 0x20);
    fVar61 = (float)uVar56;
    fVar76 = fVar61 * 0.0;
    fVar63 = (float)((ulong)uVar56 >> 0x20);
    fVar77 = fVar63 * 0.0;
    fVar52 = fVar51 * fVar55 + fVar46 * fVar52 + fVar58 * fVar50 + local_1ec;
    local_1ec = fVar42 * fVar55 + fVar46 * fVar41 + fVar58 * fStack_1f4 + local_1ec;
    local_150 = fVar59 + fVar72 * fVar55 + fVar46 * local_150 + fVar58 * fVar39;
    local_1f8 = fVar60 * fVar42 + fVar65 * fVar41 + fVar68 * fStack_1f4 + fVar76;
    fStack_1f4 = fVar62 * fVar42 + fVar66 * fVar41 + fVar70 * fStack_1f4 + fVar77;
    fVar72 = fVar61 + fVar60 * fVar72 + fVar40 + fVar68 * fVar39;
    fVar39 = fVar63 + fVar73 + fVar33 + fVar70 * fVar39;
    fVar51 = fVar51 * fVar60 + fVar45 + fVar50 * fVar68 + fVar76;
    fVar50 = fVar74 + fVar57 + fVar50 * fVar70 + fVar77;
  }
  else {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat * ListenerVel@[???] */
    uVar56 = *(undefined8 *)((pAVar31->Params).Velocity + 1);
    local_1ec = fVar41 + (pAVar31->Params).Velocity[0];
    local_1f8 = fVar42 + (float)uVar56;
    fStack_1f4 = fStack_1f4 + (float)((ulong)uVar56 >> 0x20);
  }
                    /* Begin: inline void aluNormalize(ALfloat * inVector)
                       Unresolved local var: ALfloat lengthsqr@[???]
                       Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
  fVar41 = local_150 * local_150 + fVar72 * fVar72 + fVar39 * fVar39;
  fVar42 = -local_150;
  fVar45 = -fVar72;
  fVar57 = -fVar39;
  if (0.0 < fVar41) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: ALfloat inv_length@[???] */
    fVar40 = 1.0 / SQRT(fVar41);
    fVar42 = fVar40 * fVar42;
    fVar45 = fVar45 * fVar40;
    fVar57 = fVar57 * fVar40;
  }
                    /* Begin: inline void aluNormalize(ALfloat * inVector)
                       Unresolved local var: ALfloat lengthsqr@[???]
                       Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
  fVar40 = fVar52 * fVar52 + fVar51 * fVar51 + fVar50 * fVar50;
  if (0.0 < fVar40) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: ALfloat inv_length@[???] */
    fVar40 = 1.0 / SQRT(fVar40);
    fVar52 = fVar52 * fVar40;
    fVar51 = fVar51 * fVar40;
    fVar50 = fVar50 * fVar40;
  }
  if (0 < (int)uVar5) {
    if (uVar5 < 8) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 7);
      if (lVar16 != 0) {
        pfVar25 = &local_b0;
        lVar21 = lVar16;
        do {
          *(undefined8 *)(pfVar25 + -2) = local_100[1];
          *(undefined8 *)(pfVar25 + -4) = local_100[0];
          *(undefined8 *)(pfVar25 + 2) = local_100[1];
          *(undefined8 *)pfVar25 = local_100[0];
          lVar21 = lVar21 + -8;
          pfVar25 = pfVar25 + 8;
        } while (lVar21 != 0);
        if ((uVar5 & 7) == 0) goto LAB_0040e960;
      }
    }
    lVar21 = uVar30 - lVar16;
    puVar17 = (undefined4 *)((long)local_c0 + lVar16 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar17 = 0x3f800000;
      puVar17 = puVar17 + 1;
    } while (lVar21 != 0);
  }
LAB_0040e960:
  fVar41 = SQRT(fVar41);
  pDVar3 = &ALContext->DistanceModel;
  if (ALContext->SourceDistanceModel != '\0') {
    pDVar3 = &ALSource->DistanceModel;
  }
  fVar40 = 1.0;
  fVar33 = fVar41;
  switch(*pDVar3) {
  case InverseDistance:
    if (fVar49 <= 0.0) break;
LAB_0040e9f8:
    fVar48 = fVar49 + (fVar33 - fVar49) * fVar53;
    fVar40 = fVar49 / fVar48;
    if (fVar48 <= 0.0) {
      fVar40 = 1.0;
    }
    if (0 < (int)uVar5) {
      pfVar25 = local_d0;
      pfVar22 = (float *)local_c0;
      uVar15 = uVar30;
      do {
        fVar48 = fVar49 + *pfVar25 * (fVar33 - fVar49);
        if (0.0 < fVar48) {
          *pfVar22 = fVar49 / fVar48;
        }
        pfVar25 = pfVar25 + 1;
        uVar15 = uVar15 - 1;
        pfVar22 = pfVar22 + 1;
      } while (uVar15 != 0);
      break;
    }
    goto LAB_0040ecf0;
  case DefaultDistanceModel:
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
    fVar33 = fVar49;
    if (fVar49 <= fVar41) {
      fVar33 = fVar41;
    }
    fVar33 = (float)NEON_fminnm(fVar33,fVar48);
    if ((0.0 < fVar49) && (fVar49 <= fVar48)) goto LAB_0040e9f8;
    break;
  case LinearDistance:
switchD_0040e9c0_caseD_d003:
    if (fVar48 != fVar49) {
      fVar46 = fVar33 - fVar49;
      fVar48 = fVar48 - fVar49;
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
      fVar40 = 1.0 - (fVar53 * fVar46) / fVar48;
      if (fVar40 <= 0.0) {
        fVar40 = 0.0;
      }
      if ((int)uVar5 < 1) goto LAB_0040ecf0;
      if (uVar5 < 4) {
        lVar16 = 0;
      }
      else {
        lVar16 = uVar30 - (uVar5 & 3);
        if (lVar16 != 0) {
          pfVar25 = local_d0;
          puVar23 = local_c0;
          lVar21 = lVar16;
          do {
            lVar21 = lVar21 + -4;
            auVar47._0_4_ = auVar34._0_4_ - (fVar46 * *pfVar25) / fVar48;
            auVar47._4_4_ = auVar34._4_4_ - (fVar46 * pfVar25[1]) / fVar48;
            auVar47._8_4_ = auVar34._8_4_ - (fVar46 * pfVar25[2]) / fVar48;
            auVar47._12_4_ = auVar34._12_4_ - (fVar46 * pfVar25[3]) / fVar48;
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
            auVar47 = NEON_fmaxnm(auVar47,ZEXT816(0),4);
            puVar23[1] = auVar47._8_8_;
            *puVar23 = auVar47._0_8_;
            pfVar25 = pfVar25 + 4;
            puVar23 = puVar23 + 2;
          } while (lVar21 != 0);
          if ((uVar5 & 3) == 0) break;
        }
      }
      lVar21 = uVar30 - lVar16;
      pfVar25 = local_d0 + lVar16;
      pfVar22 = (float *)((long)local_c0 + lVar16 * 4);
      do {
        lVar21 = lVar21 + -1;
        fVar53 = 1.0 - (fVar46 * *pfVar25) / fVar48;
        if (fVar53 <= 0.0) {
          fVar53 = 0.0;
        }
        *pfVar22 = fVar53;
        pfVar25 = pfVar25 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar21 != 0);
    }
    break;
  case LinearDistanceClamped:
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
    fVar33 = fVar49;
    if (fVar49 <= fVar41) {
      fVar33 = fVar41;
    }
    fVar33 = (float)NEON_fminnm(fVar33,fVar48);
    if (fVar49 <= fVar48) goto switchD_0040e9c0_caseD_d003;
    break;
  case ExponentDistance:
switchD_0040e9c0_caseD_d005:
    if ((0.0 < fVar49) && (0.0 < fVar33)) {
      fVar48 = fVar33 / fVar49;
      fVar40 = powf(fVar48,-fVar53);
      if ((int)uVar5 < 1) goto LAB_0040ecf0;
      if (uVar5 == 1) {
        lVar16 = 0;
      }
      else {
        lVar16 = uVar30 - (uVar5 & 1);
        if (lVar16 != 0) {
          pfVar25 = local_d0;
          puVar23 = local_c0;
          lVar21 = lVar16;
          do {
            uVar56 = *(undefined8 *)pfVar25;
            fVar53 = powf(fVar48,-(float)((ulong)uVar56 >> 0x20));
            fVar46 = powf(fVar48,-(float)uVar56);
            lVar21 = lVar21 + -2;
            *puVar23 = CONCAT44(fVar53,fVar46);
            pfVar25 = pfVar25 + 2;
            puVar23 = puVar23 + 1;
          } while (lVar21 != 0);
          if ((uVar5 & 1) == 0) break;
        }
      }
      lVar21 = uVar30 - lVar16;
      pfVar25 = local_d0 + lVar16;
      pfVar22 = (float *)((long)local_c0 + lVar16 * 4);
      do {
        fVar53 = powf(fVar48,-*pfVar25);
        lVar21 = lVar21 + -1;
        *pfVar22 = fVar53;
        pfVar25 = pfVar25 + 1;
        pfVar22 = pfVar22 + 1;
      } while (lVar21 != 0);
    }
    break;
  case ExponentDistanceClamped:
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
    fVar33 = fVar49;
    if (fVar49 <= fVar41) {
      fVar33 = fVar41;
    }
    fVar33 = (float)NEON_fminnm(fVar33,fVar48);
    if (fVar49 <= fVar48) goto switchD_0040e9c0_caseD_d005;
    break;
  default:
    if (*pDVar3 == DisableDistance) {
      fVar33 = fVar49;
    }
  }
  if (0 < (int)uVar5) {
    if (uVar5 < 8) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 7);
      if (lVar16 != 0) {
        pfVar25 = &local_b0;
        pfVar22 = local_e0;
        lVar21 = lVar16;
        do {
          pfVar12 = pfVar25 + -2;
          uVar56 = *(undefined8 *)(pfVar25 + -4);
          uVar69 = *(undefined8 *)(pfVar25 + 2);
          uVar54 = *(undefined8 *)pfVar25;
          pfVar25 = pfVar25 + 8;
          lVar21 = lVar21 + -8;
          *(ulong *)(pfVar22 + -2) =
               CONCAT44(fVar71 * (float)((ulong)*(undefined8 *)pfVar12 >> 0x20),
                        fVar71 * (float)*(undefined8 *)pfVar12);
          *(ulong *)(pfVar22 + -4) =
               CONCAT44(fVar71 * (float)((ulong)uVar56 >> 0x20),fVar71 * (float)uVar56);
          *(ulong *)(pfVar22 + 2) =
               CONCAT44(fVar71 * (float)((ulong)uVar69 >> 0x20),fVar71 * (float)uVar69);
          *(ulong *)pfVar22 =
               CONCAT44(fVar71 * (float)((ulong)uVar54 >> 0x20),fVar71 * (float)uVar54);
          pfVar22 = pfVar22 + 8;
        } while (lVar21 != 0);
        if ((uVar5 & 7) == 0) goto LAB_0040ecf0;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = (float *)((long)local_c0 + lVar16 * 4);
    pfVar22 = &local_f0 + lVar16;
    do {
      lVar21 = lVar21 + -1;
      *pfVar22 = fVar71 * *pfVar25;
      pfVar25 = pfVar25 + 1;
      pfVar22 = pfVar22 + 1;
    } while (lVar21 != 0);
  }
LAB_0040ecf0:
  fVar48 = 1.0;
  if ((0.0 < fVar67) && (fVar49 < fVar33)) {
                    /* Begin: lexical_block_10
                       Unresolved local var: ALfloat meters@[???] */
    fVar33 = fVar33 - fVar49;
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    if (fVar33 <= 0.0) {
      fVar33 = 0.0;
    }
    fVar67 = fVar67 * fVar64 * fVar33;
    fVar48 = powf(0.99426,fVar67);
    if (0 < (int)uVar5) {
      fVar49 = powf(local_b0,fVar67);
      local_100[0] = CONCAT44(local_100[0]._4_4_,fVar49);
      if (uVar5 != 1) {
        if (uVar30 - 1 < 2) {
LAB_0040edec:
          lVar21 = 1;
        }
        else {
          lVar16 = (uVar30 - 1) - (ulong)(~uVar5 & 1);
          if (lVar16 == 0) goto LAB_0040edec;
          lVar21 = lVar16 + 1;
          puVar23 = (undefined8 *)auStack_ac;
          puVar32 = (undefined8 *)((ulong)local_100 | 4);
          do {
            uVar54 = *puVar32;
            uVar56 = *puVar23;
            fVar49 = powf((float)((ulong)uVar56 >> 0x20),fVar67);
            local_130 = (float)uVar56;
            fVar53 = powf(local_130,fVar67);
            lVar16 = lVar16 + -2;
            *puVar32 = CONCAT44(fVar49 * (float)((ulong)uVar54 >> 0x20),fVar53 * (float)uVar54);
            puVar23 = puVar23 + 1;
            puVar32 = puVar32 + 1;
          } while (lVar16 != 0);
          if ((~uVar5 & 1) == 0) goto LAB_0040ee28;
        }
        lVar16 = uVar30 - lVar21;
        pfVar25 = (float *)((long)local_100 + lVar21 * 4);
        pfVar22 = &local_b0 + lVar21;
        do {
          fVar53 = *pfVar25;
          fVar49 = powf(*pfVar22,fVar67);
          lVar16 = lVar16 + -1;
          *pfVar25 = fVar49 * fVar53;
          pfVar25 = pfVar25 + 1;
          pfVar22 = pfVar22 + 1;
        } while (lVar16 != 0);
      }
    }
  }
LAB_0040ee28:
                    /* Begin: lexical_block_11
                       Unresolved local var: ALfloat ApparentDist@[???] */
  if ((AVar9 != '\0') && (0 < (int)uVar5)) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    pfVar25 = local_e0;
    pfVar22 = &local_f0;
    uVar15 = uVar30;
    do {
      if (0.0 < *pfVar25) {
        fVar67 = powf(0.001,(1.0 / fVar40 + -1.0) / *pfVar25);
        *pfVar22 = fVar67 * *pfVar22;
      }
      pfVar25 = pfVar25 + 1;
      uVar15 = uVar15 - 1;
      pfVar22 = pfVar22 + 1;
    } while (uVar15 != 0);
  }
                    /* Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
  fVar67 = acosf(fVar42 * fVar52 + fVar51 * fVar45 + fVar50 * fVar57);
  fVar67 = fVar67 * ConeScale * 114.59155;
  if ((fVar67 <= fVar43) || (fVar44 < fVar67)) {
    if (fVar67 <= fVar44) {
      fVar43 = 1.0;
      fVar67 = 1.0;
    }
    else {
      fVar67 = ALSource->OuterGain;
      fVar43 = ALSource->OuterGainHF;
    }
  }
  else {
                    /* Begin: lexical_block_13
                       Unresolved local var: ALfloat scale@[???] */
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    fVar43 = (fVar67 - fVar43) / (fVar44 - fVar43);
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
    fVar67 = (ALSource->OuterGain + -1.0) * fVar43 + 1.0;
    fVar43 = (ALSource->OuterGainHF + -1.0) * fVar43 + 1.0;
  }
  if ((AVar9 != '\0') && (0 < (int)uVar5)) {
    if (uVar5 < 8) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 7);
      if (lVar16 != 0) {
        pfVar25 = local_e0;
        lVar21 = lVar16;
        do {
          lVar21 = lVar21 + -8;
          *(ulong *)(pfVar25 + -2) =
               CONCAT44(fVar67 * (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20),
                        fVar67 * (float)*(undefined8 *)(pfVar25 + -2));
          *(ulong *)(pfVar25 + -4) =
               CONCAT44(fVar67 * (float)((ulong)*(undefined8 *)(pfVar25 + -4) >> 0x20),
                        fVar67 * (float)*(undefined8 *)(pfVar25 + -4));
          *(ulong *)(pfVar25 + 2) =
               CONCAT44(fVar67 * (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20),
                        fVar67 * (float)*(undefined8 *)(pfVar25 + 2));
          *(ulong *)pfVar25 =
               CONCAT44(fVar67 * (float)((ulong)*(undefined8 *)pfVar25 >> 0x20),
                        fVar67 * (float)*(undefined8 *)pfVar25);
          pfVar25 = pfVar25 + 8;
        } while (lVar21 != 0);
        if ((uVar5 & 7) == 0) goto LAB_0040efb0;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = &local_f0 + lVar16;
    do {
      lVar21 = lVar21 + -1;
      *pfVar25 = fVar67 * *pfVar25;
      pfVar25 = pfVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_0040efb0:
  if (AVar8 != '\0') {
    fVar48 = fVar48 * fVar43;
  }
  if ((AVar10 != '\0') && (0 < (int)uVar5)) {
    if (uVar5 < 8) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 7);
      if (lVar16 != 0) {
        pfVar25 = &local_f0;
        lVar21 = lVar16;
        do {
          lVar21 = lVar21 + -8;
          *(ulong *)(pfVar25 + -2) =
               CONCAT44(fVar43 * (float)((ulong)*(undefined8 *)(pfVar25 + -2) >> 0x20),
                        fVar43 * (float)*(undefined8 *)(pfVar25 + -2));
          *(ulong *)(pfVar25 + -4) =
               CONCAT44(fVar43 * (float)((ulong)*(undefined8 *)(pfVar25 + -4) >> 0x20),
                        fVar43 * (float)*(undefined8 *)(pfVar25 + -4));
          *(ulong *)(pfVar25 + 2) =
               CONCAT44(fVar43 * (float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20),
                        fVar43 * (float)*(undefined8 *)(pfVar25 + 2));
          *(ulong *)pfVar25 =
               CONCAT44(fVar43 * (float)((ulong)*(undefined8 *)pfVar25 >> 0x20),
                        fVar43 * (float)*(undefined8 *)pfVar25);
          pfVar25 = pfVar25 + 8;
        } while (lVar21 != 0);
        if ((uVar5 & 7) == 0) goto LAB_0040f04c;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = (float *)((long)local_100 + lVar16 * 4);
    do {
      lVar21 = lVar21 + -1;
      *pfVar25 = fVar43 * *pfVar25;
      pfVar25 = pfVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_0040f04c:
  if (0 < (int)uVar5) {
    if (uVar5 < 4) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 3);
      if (lVar16 != 0) {
        puVar23 = &uStack_e8;
        lVar21 = lVar16;
        do {
          lVar21 = lVar21 + -4;
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max)
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
          uVar56 = NEON_fmaxnm(CONCAT44(AVar36,AVar36),puVar23[-1],4);
          uVar54 = NEON_fmaxnm(CONCAT44(AVar36,AVar36),*puVar23,4);
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
          uVar56 = NEON_fminnm(uVar56,CONCAT44(AVar37,AVar37),4);
          uVar54 = NEON_fminnm(uVar54,CONCAT44(AVar37,AVar37),4);
          puVar23[-1] = uVar56;
          *puVar23 = uVar54;
          puVar23 = puVar23 + 2;
        } while (lVar21 != 0);
        if ((uVar5 & 3) == 0) goto LAB_0040f0d0;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = &local_f0 + lVar16;
    do {
      lVar21 = lVar21 + -1;
      fVar67 = (float)NEON_fminnm(AVar36,AVar37);
      *pfVar25 = fVar67;
      pfVar25 = pfVar25 + 1;
    } while (lVar21 != 0);
  }
LAB_0040f0d0:
  fVar67 = ALSource->DirectGain;
  fVar43 = ALSource->DirectGainHF;
  fVar79 = fVar79 * fVar80;
  if (0 < (int)uVar5) {
    if (uVar5 < 4) {
      lVar16 = 0;
    }
    else {
      uVar15 = 4;
      if ((uVar5 & 3) != 0) {
        uVar15 = (ulong)(uVar5 & 3);
      }
      lVar16 = uVar30 - uVar15;
      if (lVar16 != 0) {
        pAVar24 = &ALSource->Send[0].Gain;
        lVar21 = lVar16;
        puVar23 = local_100;
        pfVar25 = &local_f0;
        do {
          fVar44 = *pAVar24;
          fVar50 = pAVar24[1];
          fVar49 = pAVar24[4];
          fVar51 = pAVar24[5];
          pfVar22 = pAVar24 + 8;
          fVar52 = pAVar24[9];
          pfVar12 = pAVar24 + 0xc;
          fVar53 = pAVar24[0xd];
          pAVar24 = pAVar24 + 0x10;
          lVar21 = lVar21 + -4;
          *(ulong *)(pfVar25 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar25 + 2) >> 0x20) * fVar35 * *pfVar12,
                        (float)*(undefined8 *)(pfVar25 + 2) * fVar35 * *pfVar22);
          *(ulong *)pfVar25 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar25 >> 0x20) * fVar35 * fVar49,
                        (float)*(undefined8 *)pfVar25 * fVar35 * fVar44);
          puVar23[1] = CONCAT44(fVar53 * (float)((ulong)puVar23[1] >> 0x20),
                                fVar52 * (float)puVar23[1]);
          *puVar23 = CONCAT44(fVar51 * (float)((ulong)*puVar23 >> 0x20),fVar50 * (float)*puVar23);
          puVar23 = puVar23 + 2;
          pfVar25 = pfVar25 + 4;
        } while (lVar21 != 0);
        if (uVar15 == 0) goto LAB_0040f1b4;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = &local_f0 + lVar16;
    pfVar22 = (float *)((long)local_100 + lVar16 * 4);
    pAVar24 = &ALSource->Send[lVar16].GainHF;
    do {
      fVar44 = *pfVar22;
      lVar21 = lVar21 + -1;
      *pfVar25 = *pfVar25 * fVar35 * pAVar24[-1];
      *pfVar22 = *pAVar24 * fVar44;
      pfVar25 = pfVar25 + 1;
      pfVar22 = pfVar22 + 1;
      pAVar24 = pAVar24 + 4;
    } while (lVar21 != 0);
  }
LAB_0040f1b4:
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
  if (0.0 < fVar79) {
    fVar75 = fVar75 * fVar78;
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: ALfloat * ListenerVel@[???]
                       Unresolved local var: ALfloat VSS@[???]
                       Unresolved local var: ALfloat VLS@[???] */
    if (fVar75 < 1.0) {
      fVar79 = fVar79 * (1.0 / fVar75);
      fVar75 = 1.0;
    }
                    /* Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
                    /* Begin: inline ALfloat aluDotproduct(ALfloat * inVector1, ALfloat * inVector2)
                        */
    fVar44 = fVar75 * 2.0 + -1.0;
    fVar49 = fVar75 - fVar79 * (fStack_1f4 * fVar57 + local_1f8 * fVar45 + fVar42 * local_1ec);
    fVar75 = fVar75 - (fVar45 * (pAVar31->Params).Velocity[1] +
                       (pAVar31->Params).Velocity[0] * fVar42 +
                      (pAVar31->Params).Velocity[2] * fVar57) * fVar79;
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
    if (fVar49 <= 1.0) {
      fVar49 = 1.0;
    }
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max) */
    if (fVar75 <= 1.0) {
      fVar75 = 1.0;
    }
    fVar79 = (float)NEON_fminnm(fVar75,fVar44);
    fVar75 = (float)NEON_fminnm(fVar49,fVar44);
    fVar38 = fVar38 * (fVar79 / fVar75);
  }
  pAVar18 = ALSource->queue;
  fVar79 = (float)NEON_fminnm(AVar36,AVar37);
  fVar35 = fVar35 * fVar67;
  for (; pAVar18 != (ALbufferlistitem *)0x0; pAVar18 = pAVar18->next) {
                    /* Begin: lexical_block_17 - Disjoint
                       Unresolved local var: ALbuffer * ALBuffer@[???] */
    if (pAVar18->buffer != (ALbuffer *)0x0) {
                    /* Begin: lexical_block_17_0 - Disjoint
                       Unresolved local var: ALsizei maxstep@[???] */
                    /* Begin: inline ALint mini(ALint a, ALint b) */
      iVar14 = (0x7ff - ResamplerPadding[RVar7]) - ResamplerPrePadding[RVar7];
      if (0x1fffe < iVar14) {
        iVar14 = 0x1ffff;
      }
      fVar75 = (fVar38 * (float)pAVar18->buffer->Frequency) / (float)uVar6;
      if (fVar75 <= (float)iVar14) {
        iVar14 = (int)(fVar75 * 16384.0);
        (ALSource->Params).Step = iVar14;
        if (iVar14 == 0) {
          iVar14 = 1;
          goto LAB_0040f504;
        }
                    /* Begin: inline ResamplerFunc SelectResampler(Resampler Resampler, ALuint
                       increment) */
        if (iVar14 == 0x4000) goto LAB_0040f4ec;
LAB_0040f510:
        p_Var4 = Resample_lerp32_C;
        if (RVar7 != LinearResampler) {
          p_Var4 = Resample_point32_C;
        }
        p_Var19 = Resample_cubic32_C;
        if (RVar7 != CubicResampler) {
          p_Var19 = p_Var4;
        }
      }
      else {
        iVar14 = iVar14 << 0xe;
LAB_0040f504:
        (ALSource->Params).Step = iVar14;
        if (iVar14 != 0x4000) goto LAB_0040f510;
LAB_0040f4ec:
        p_Var19 = Resample_copy32_C;
      }
      (ALSource->Params).Resample = p_Var19;
      break;
    }
  }
  if (AVar11 == '\0') {
    fVar79 = fVar79 * fVar35;
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: ALfloat DirGain@[???]
                       Unresolved local var: ALfloat AmbientGain@[???]
                       Unresolved local var: ALfloat[9] * Matrix@[???] */
    gains = (ALSource->Params).Direct.Gains;
    (ALSource->Params).DryMix = MixDirect_C;
    (ALSource->Params).WetMix = MixSend_C;
    memset(gains,0,0x144);
    fVar72 = 0.0;
    if (1.1920929e-07 < fVar41) {
                    /* Begin: lexical_block_19_0
                       Unresolved local var: ALfloat invlen@[???] */
      local_150 = local_150 * (1.0 / fVar41);
      fVar39 = fVar39 * (1.0 / fVar41);
      fVar72 = SQRT(fVar39 * fVar39 + local_150 * local_150);
      fVar75 = atan2f(local_150,-(fVar39 * ZScale));
      ComputeAngleGains(device,fVar75,0.0,fVar72 * fVar79,*gains);
    }
    if (0 < (int)device->NumChan) {
      fVar79 = fVar79 * SQRT(1.0 / (float)device->NumChan);
      lVar16 = 0;
                    /* Begin: lexical_block_19_1 - Disjoint
                       Unresolved local var: Channel chan@[???] */
      fVar79 = fVar79 - fVar79 * fVar72;
      do {
        pCVar1 = device->Speaker2Chan + lVar16;
        lVar16 = lVar16 + 1;
        fVar72 = (ALSource->Params).Direct.Gains[0][*pCVar1];
        if (fVar72 <= fVar79) {
          fVar72 = fVar79;
        }
        (ALSource->Params).Direct.Gains[0][*pCVar1] = fVar72;
      } while (lVar16 < (int)device->NumChan);
    }
  }
  else {
    fVar79 = fVar79 * fVar35;
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: ALfloat az@[???]
                       Unresolved local var: ALfloat ev@[???]
                       Unresolved local var: ALfloat delta@[???] */
    fVar75 = 0.0;
    (ALSource->Params).DryMix = MixDirect_Hrtf_C;
    (ALSource->Params).WetMix = MixSend_C;
    if (fVar41 <= 1.1920929e-07) {
      fVar38 = 0.0;
    }
    else {
                    /* Begin: lexical_block_18_0
                       Unresolved local var: ALfloat invlen@[???] */
      fVar41 = 1.0 / fVar41;
      fVar39 = fVar39 * fVar41;
      local_150 = local_150 * fVar41;
      fVar72 = fVar72 * fVar41;
                    /* Begin: inline ALfloat clampf(ALfloat val, ALfloat min, ALfloat max)
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
      fVar75 = (float)NEON_fminnm(fVar72,0x3f800000);
      fVar75 = asinf(fVar75);
      fVar38 = atan2f(local_150,-(fVar39 * ZScale));
    }
    if ((ALSource->Hrtf).Moving == '\0') {
      GetLerpedHrtfCoeffs(device->Hrtf,fVar75,fVar38,fVar79,
                          (ALSource->Params).Direct.Hrtf.Params.Coeffs[0],
                          (ALSource->Params).Direct.Hrtf.Params.Delay[0]);
      (ALSource->Hrtf).Counter = 0;
      (ALSource->Hrtf).Moving = '\x01';
LAB_0040f4a8:
      (ALSource->Params).Direct.Hrtf.Params.Gain = fVar79;
      (ALSource->Params).Direct.Hrtf.Params.Dir[0] = local_150;
      (ALSource->Params).Direct.Hrtf.Params.Dir[2] = fVar39;
      (ALSource->Params).Direct.Hrtf.Params.Dir[1] = fVar72;
    }
    else {
                    /* Begin: inline ALfloat CalcHrtfDelta(ALfloat oldGain, ALfloat newGain, ALfloat
                       * olddir, ALfloat * newdir)
                       Unresolved local var: ALfloat angleChange@[???]
                       Unresolved local var: ALfloat gainChange@[???]
                       Unresolved local var: ALfloat change@[???]
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
      fVar35 = (ALSource->Params).Direct.Hrtf.Params.Gain;
      fVar67 = fVar79;
      if (fVar79 <= 0.0001) {
        fVar67 = 0.0001;
      }
      if (fVar35 <= 0.0001) {
        fVar35 = 0.0001;
      }
      fVar67 = log10f(fVar67 / fVar35);
      fVar35 = ABS(fVar67 * -0.25);
      fVar67 = 0.0;
      if ((0.0001 < fVar79) || (0.0001 < fVar35)) {
        fVar41 = (ALSource->Params).Direct.Hrtf.Params.Dir[0];
        fVar42 = (ALSource->Params).Direct.Hrtf.Params.Dir[1];
        if ((local_150 - fVar41 != 0.0 || fVar72 - fVar42 != 0.0) ||
           (fVar39 - (ALSource->Params).Direct.Hrtf.Params.Dir[2] != 0.0)) {
          fVar67 = acosf(fVar72 * fVar42 + fVar41 * local_150 +
                         (ALSource->Params).Direct.Hrtf.Params.Dir[2] * fVar39);
          fVar67 = (fVar67 / 3.1415927) * 25.0;
        }
      }
      if (fVar67 <= fVar35) {
        fVar67 = fVar35;
      }
                    /* Begin: inline ALfloat minf(ALfloat a, ALfloat b) */
      fVar67 = (float)NEON_fminnm(fVar67 + fVar67,0x3f800000);
      if (0.001 < fVar67) {
        AVar13 = GetMovingHrtfCoeffs(device->Hrtf,fVar75,fVar38,fVar79,fVar67,
                                     (ALSource->Hrtf).Counter,
                                     (ALSource->Params).Direct.Hrtf.Params.Coeffs[0],
                                     (ALSource->Params).Direct.Hrtf.Params.Delay[0],
                                     (ALSource->Params).Direct.Hrtf.Params.CoeffStep,
                                     (ALSource->Params).Direct.Hrtf.Params.DelayStep);
        (ALSource->Hrtf).Counter = AVar13;
        goto LAB_0040f4a8;
      }
    }
    (ALSource->Params).Direct.Hrtf.Params.IrSize = device->Hrtf->irSize;
    (ALSource->Params).Direct.Hrtf.State = &ALSource->Hrtf;
  }
  fVar48 = fVar48 * fVar43;
  if (0 < (int)uVar5) {
    if (uVar5 == 1) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 1);
      if (lVar16 != 0) {
        pAVar24 = &AStack_ec;
        pAVar27 = &(ALSource->Params).Send[1].Gain;
        lVar21 = lVar16;
        do {
          pAVar2 = pAVar24 + -1;
          AVar36 = *pAVar24;
          pAVar24 = pAVar24 + 2;
          lVar21 = lVar21 + -2;
          pAVar27[-0x16] = *pAVar2;
          *pAVar27 = AVar36;
          pAVar27 = pAVar27 + 0x2c;
        } while (lVar21 != 0);
        if ((uVar5 & 1) == 0) goto LAB_0040f6b0;
      }
    }
    lVar21 = uVar30 - lVar16;
    pfVar25 = &local_f0 + lVar16;
    pAVar24 = &(ALSource->Params).Send[lVar16].Gain;
    do {
      lVar21 = lVar21 + -1;
      *pAVar24 = *pfVar25;
      pfVar25 = pfVar25 + 1;
      pAVar24 = pAVar24 + 0x16;
    } while (lVar21 != 0);
  }
LAB_0040f6b0:
  fVar72 = cosf(31415.928 / (float)uVar6);
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???] */
  AVar36 = 0.0;
  if (fVar48 < 0.9999) {
                    /* Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
    AVar36 = ((1.0 - fVar72 * fVar48) -
             SQRT((fVar48 + fVar48) * (1.0 - fVar72) -
                  (fVar48 * fVar48 - fVar48 * fVar48 * fVar72 * fVar72))) / (1.0 - fVar48);
  }
  (ALSource->Params).Direct.iirFilter.coeff = AVar36;
  if (0 < (int)uVar5) {
    fVar79 = 1.0 - fVar72;
    fVar75 = 1.0 - fVar72 * fVar72;
    if (uVar5 == 1) {
      lVar16 = 0;
    }
    else {
      lVar16 = uVar30 - (uVar5 & 1);
      if (lVar16 != 0) {
        pfVar25 = (float *)((ulong)local_100 | 4);
        pFVar26 = &(ALSource->Params).Send[1].iirFilter;
        lVar21 = lVar16;
        do {
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: ALfloat a@[???] */
          fVar67 = pfVar25[-1];
          fVar35 = *pfVar25;
          pfVar25 = pfVar25 + 2;
          lVar21 = lVar21 + -2;
                    /* Begin: inline ALfloat lpCoeffCalc(ALfloat g, ALfloat cw)
                       Unresolved local var: ALfloat a@[???]
                       Begin: inline ALfloat maxf(ALfloat a, ALfloat b) */
          fVar38 = fVar67;
          if (fVar67 <= 0.001) {
            fVar38 = 0.001;
          }
          fVar39 = fVar35;
          if (fVar35 <= 0.001) {
            fVar39 = 0.001;
          }
          fVar48 = 0.0;
          if (fVar67 < 0.9999) {
            fVar48 = ((1.0 - fVar38 * fVar72) -
                     SQRT(fVar79 * (fVar38 + fVar38) - fVar75 * fVar38 * fVar38)) / (1.0 - fVar38);
          }
          AVar36 = 0.0;
          if (fVar35 < 0.9999) {
            AVar36 = ((1.0 - fVar39 * fVar72) -
                     SQRT(fVar79 * (fVar39 + fVar39) - fVar75 * fVar39 * fVar39)) / (1.0 - fVar39);
          }
          pFVar26[-0x16] = (FILTER)fVar48;
          pFVar26->coeff = AVar36;
          pFVar26 = pFVar26 + 0x2c;
        } while (lVar21 != 0);
        if ((uVar5 & 1) == 0) {
          return;
        }
      }
    }
    pfVar25 = (float *)((long)local_100 + lVar16 * 4);
    lVar21 = uVar30 - lVar16;
    pFVar26 = &(ALSource->Params).Send[lVar16].iirFilter;
    do {
      fVar38 = *pfVar25;
      AVar36 = 0.0;
      if (fVar38 < 0.9999) {
        if (fVar38 <= 0.001) {
          fVar38 = 0.001;
        }
        AVar36 = ((1.0 - fVar38 * fVar72) -
                 SQRT(fVar79 * (fVar38 + fVar38) - fVar75 * fVar38 * fVar38)) / (1.0 - fVar38);
      }
      pFVar26->coeff = AVar36;
      lVar21 = lVar21 + -1;
      pfVar25 = pfVar25 + 1;
      pFVar26 = pFVar26 + 0x16;
    } while (lVar21 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40e5b4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x40e5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x40e5c0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x40e5c8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f7f, 8)` | Load value from memory address |
| 4 | `0x40e5c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40a0, 8), (const, 0x16208, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40e5c8` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x40e5cc` | **COPY** | `(stack, 0xffffffffffffff08, 8)` | `(register, 0x5008, 8)` | Direct copy/assignment of a value |
| 7 | `0x40e5cc` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 8 | `0x40e5cc` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x40e5cc` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x40e5d0` | **LOAD** | `(register, 0x53c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x40e5d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40e5d4` | **LOAD** | `(register, 0x53e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x40e5d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x40e5d8` | **LOAD** | `(register, 0x5380, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x40e5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x40e5dc` | **LOAD** | `(register, 0x53a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x40e5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x40e5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x40e5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x40e5e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x40e5e4` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x40e5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x40e5e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x40e5e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x40e5f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x40e5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40e5f4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x4190, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x40e600` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x40e600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x40e604` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x40e604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x40e608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x40e608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40e610` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x40e610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40e618` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fef, 8)` | Load value from memory address |
| 37 | `0x40e618` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x40e620` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x40e620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x40e620` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x40e620` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x40e628` | **LOAD** | `(register, 0x5360, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x40e628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x40e62c` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x40e62c` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x40e62c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x40e630` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x40e630` | **PTRSUB** | `(unique, 0x10001017, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x40e630` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001017, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x40e634` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x40e634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x40e638` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x40e638` | **PTRSUB** | `(unique, 0x1000102f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x40e638` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000102f, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x40e63c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x40e63c` | **PTRSUB** | `(unique, 0x1000103f, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x40e63c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000103f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x40e640` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x40e640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x40e644` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x40e644` | **PTRSUB** | `(unique, 0x10001057, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x40e644` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001057, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x40e648` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x40e648` | **PTRSUB** | `(unique, 0x10001067, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x40e648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001067, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x40e64c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x40e64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x40e650` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x40e650` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x40e654` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 71 | `0x40e654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40e658` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x40e658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40e660` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x40e660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x40e668` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x40e668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x40e66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x40e66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x40e674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x40e674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x40e678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x40e678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x40e688` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x40e688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x40e68c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40e690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 88 | `0x40e690` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x40e690` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x40e690` | **PTRSUB** | `(unique, 0x100010cf, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40e690` | **PTRSUB** | `(unique, 0x10001cf1, 8)` | `(unique, 0x100010cf, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x40e690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001cf1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x40e69c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x40e6a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f7, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 95 | `0x40e6a0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40e6a0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40e6a0` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x40e6a0` | **PTRSUB** | `(unique, 0x100010f7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x40e6a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010e7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x40e6a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 101 | `0x40e6a4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40e6a4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x40e6a4` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x40e6a4` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(unique, 0x100010ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x40e6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d09, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x40e6a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002b32, 4)` | Signed integer less-than (<) |
| 107 | `0x40e6a8` | **CBRANCH** | `` | `(ram, 0x40e798, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 108 | `0x40e6a8` | **CAST** | `(unique, 0x10002b32, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 109 | `0x40e6b4` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x3f7e87d3, 4)` | Direct copy/assignment of a value |
| 110 | `0x40e6c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x40e6cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x40e6d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x40e6d8` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40e6d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000113f, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x40e6e0` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 116 | `0x40e6e8` | **BRANCH** | `` | `(ram, 0x40e724, 1)` | Unconditional jump to target address |
| 117 | `0x40e6e8` | **COPY** | `(unique, 0x1000299e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 118 | `0x40e6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 119 | `0x40e6f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x40e6f4` | **PTRSUB** | `(unique, 0x10001d31, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x40e6f4` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10001d31, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x40e6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x40e6f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x40e6f8` | **PTRSUB** | `(unique, 0x10001197, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x40e6f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001197, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x40e6fc` | **BRANCH** | `` | `(ram, 0x40e780, 1)` | Unconditional jump to target address |
| 127 | `0x40e6fc` | **COPY** | `(unique, 0x10002ab2, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 128 | `0x40e700` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 129 | `0x40e700` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x40e700` | **PTRSUB** | `(unique, 0x10001d49, 8)` | `(unique, 0x100011a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x40e700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d49, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x40e708` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point addition |
| 133 | `0x40e70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4)` | Store value to memory address |
| 134 | `0x40e70c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x40e70c` | **PTRSUB** | `(unique, 0x10001d69, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x40e70c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10001d69, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x40e710` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x40e710` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x40e710` | **PTRSUB** | `(unique, 0x10001d79, 8)` | `(unique, 0x100011cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x40e710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d79, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x40e714` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (const, 0x43aba666, 4)` | Floating-point multiplication |
| 142 | `0x40e718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4)` | Store value to memory address |
| 143 | `0x40e718` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x40e718` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x40e718` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100011e7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x40e71c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x40e71c` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x40e71c` | **PTRSUB** | `(unique, 0x10001d91, 8)` | `(unique, 0x100011f7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x40e71c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d91, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x40e720` | **BRANCH** | `` | `(ram, 0x40e780, 1)` | Unconditional jump to target address |
| 151 | `0x40e720` | **COPY** | `(unique, 0x10002aae, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 152 | `0x40e724` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x10001207, 8)` | Load value from memory address |
| 153 | `0x40e724` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x40e724` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x40e724` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000299e, 8), (unique, 0x100029a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x40e724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x40e724` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x40e724` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x40e724` | **PTRSUB** | `(unique, 0x10001207, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x40e728` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 161 | `0x40e728` | **CBRANCH** | `` | `(ram, 0x40e734, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 162 | `0x40e72c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 163 | `0x40e72c` | **CBRANCH** | `` | `(ram, 0x40e734, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 164 | `0x40e730` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 165 | `0x40e734` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x40e734` | **CBRANCH** | `` | `(ram, 0x40e76c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 167 | `0x40e734` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x40e734` | **COPY** | `(unique, 0x10002b2e, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 169 | `0x40e738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001da1, 8)` | Load value from memory address |
| 170 | `0x40e738` | **PTRSUB** | `(unique, 0x1000120f, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x40e738` | **PTRSUB** | `(unique, 0x10001da1, 8)` | `(unique, 0x1000120f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x40e73c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x40e73c` | **CBRANCH** | `` | `(ram, 0x40e76c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 174 | `0x40e740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x40e740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x40e744` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 177 | `0x40e744` | **CBRANCH** | `` | `(ram, 0x40e6ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 178 | `0x40e748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 179 | `0x40e750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8000, 4)` | Integer inequality comparison (!=) |
| 180 | `0x40e758` | **INT_EQUAL** | `(unique, 0x10000cad, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Integer equality comparison (==) |
| 181 | `0x40e75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 182 | `0x40e75c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x40e75c` | **PTRSUB** | `(unique, 0x10001db9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x40e75c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10001db9, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x40e760` | **CBRANCH** | `` | `(ram, 0x40e700, 1), (unique, 0x10000cad, 1)` | Conditional branch based on boolean condition |
| 186 | `0x40e764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x40e764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x40e764` | **PTRSUB** | `(unique, 0x1000123f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x40e764` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000123f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x40e768` | **BRANCH** | `` | `(ram, 0x40e77c, 1)` | Unconditional jump to target address |
| 191 | `0x40e770` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 192 | `0x40e774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x40e774` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x40e774` | **PTRSUB** | `(unique, 0x10001de1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x40e774` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001de1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x40e778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x40e778` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x117a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x40e778` | **PTRSUB** | `(unique, 0x1000126f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x40e778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000126f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x40e780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4)` | Store value to memory address |
| 201 | `0x40e780` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x40e780` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(unique, 0x10002aae, 4), (unique, 0x10002ab2, 4), (unique, 0x10002b2e...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x40e780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x40e780` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x40e780` | **PTRSUB** | `(unique, 0x10001287, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x40e780` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10001287, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x40e784` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 208 | `0x40e788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000129f, 8), (register, 0x4078, 8)` | Store value to memory address |
| 209 | `0x40e788` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x40e788` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x40e788` | **PTRADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x40e788` | **PTRSUB** | `(unique, 0x1000129f, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x40e78c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 214 | `0x40e790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x40e794` | **CBRANCH** | `` | `(ram, 0x40e724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x40e794` | **COPY** | `(unique, 0x100029a6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 217 | `0x40e798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x40e798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x40e798` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x40e798` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x40e798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x40e79c` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x40e79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x40e7a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 225 | `0x40e7a0` | **CBRANCH** | `` | `(ram, 0x40e7c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 226 | `0x40e7a4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x40e7a4` | **PTRSUB** | `(unique, 0x100012bf, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x40e7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012bf, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x40e7a8` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b76, 8)` | Load value from memory address |
| 230 | `0x40e7a8` | **PTRSUB** | `(unique, 0x100012cf, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x40e7a8` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(unique, 0x100012cf, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x40e7a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10001e09, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x40e7a8` | **CAST** | `(unique, 0x10002b76, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 234 | `0x40e7b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 235 | `0x40e7bc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 236 | `0x40e7bc` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5080, 4), (register, 0x5204, 4)` | Floating-point addition |
| 237 | `0x40e7bc` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 238 | `0x40e7bc` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10002726, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x40e7bc` | **INT_RIGHT** | `(unique, 0x10002726, 8)` | `(unique, 0x10002b7e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 240 | `0x40e7bc` | **CAST** | `(unique, 0x10002b7e, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 241 | `0x40e7c4` | **BRANCH** | `` | `(ram, 0x40e8a0, 1)` | Unconditional jump to target address |
| 242 | `0x40e7c8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100012ef, 8)` | Load value from memory address |
| 243 | `0x40e7c8` | **PTRSUB** | `(unique, 0x100012df, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x40e7c8` | **PTRSUB** | `(unique, 0x100012ef, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x40e7c8` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(unique, 0x100012df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x40e7c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e19, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x40e7cc` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b36, 8)` | Load value from memory address |
| 248 | `0x40e7cc` | **PTRSUB** | `(unique, 0x100012f7, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x40e7cc` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(unique, 0x100012f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x40e7cc` | **PTRADD** | `(unique, 0x100022c8, 8)` | `(unique, 0x10001e29, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x40e7cc` | **PTRSUB** | `(unique, 0x100022d0, 8)` | `(unique, 0x100022c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x40e7cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100022d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x40e7cc` | **CAST** | `(unique, 0x10002b36, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 254 | `0x40e7d0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e39, 8)` | Load value from memory address |
| 255 | `0x40e7d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x40e7d0` | **PTRSUB** | `(unique, 0x1000130f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x40e7d0` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(unique, 0x1000130f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x40e7d4` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10001327, 8)` | Load value from memory address |
| 259 | `0x40e7d4` | **PTRSUB** | `(unique, 0x10001317, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x40e7d4` | **PTRSUB** | `(unique, 0x10001327, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x40e7d4` | **PTRSUB** | `(unique, 0x10001e41, 8)` | `(unique, 0x10001317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x40e7d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e41, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x40e7d8` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000133f, 8)` | Load value from memory address |
| 264 | `0x40e7d8` | **PTRSUB** | `(unique, 0x1000132f, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x40e7d8` | **PTRSUB** | `(unique, 0x1000133f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x40e7d8` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(unique, 0x1000132f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x40e7d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e51, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x40e7e0` | **LOAD** | `(register, 0x5280, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b3e, 8)` | Load value from memory address |
| 269 | `0x40e7e0` | **PTRSUB** | `(unique, 0x10001347, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x40e7e0` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(unique, 0x10001347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x40e7e0` | **PTRSUB** | `(unique, 0x100022f0, 8)` | `(unique, 0x10001e61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x40e7e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100022f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x40e7e0` | **CAST** | `(unique, 0x10002b3e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 274 | `0x40e7e8` | **LOAD** | `(register, 0x52a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b46, 8)` | Load value from memory address |
| 275 | `0x40e7e8` | **PTRSUB** | `(unique, 0x10001357, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x40e7e8` | **PTRSUB** | `(unique, 0x10001e71, 8)` | `(unique, 0x10001357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x40e7e8` | **PTRADD** | `(unique, 0x10002300, 8)` | `(unique, 0x10001e71, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x40e7e8` | **PTRSUB** | `(unique, 0x10002308, 8)` | `(unique, 0x10002300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x40e7e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10002308, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x40e7e8` | **CAST** | `(unique, 0x10002b46, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 281 | `0x40e7f0` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 282 | `0x40e7f4` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 283 | `0x40e7f4` | **FLOAT_MULT** | `(register, 0x52e4, 4)` | `(register, 0x5264, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 284 | `0x40e7f4` | **SUBPIECE** | `(register, 0x5260, 4)` | `(register, 0x5260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x40e7f4` | **SUBPIECE** | `(register, 0x5264, 4)` | `(unique, 0x1000272e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x40e7f4` | **INT_RIGHT** | `(unique, 0x1000272e, 8)` | `(unique, 0x10002b4e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x40e7f4` | **CAST** | `(unique, 0x10002b4e, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 288 | `0x40e7f8` | **FLOAT_MULT** | `(register, 0x5300, 4)` | `(register, 0x5180, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 289 | `0x40e7fc` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5180, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 290 | `0x40e800` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5180, 4), (register, 0x5264, 4)` | Floating-point multiplication |
| 291 | `0x40e804` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 292 | `0x40e808` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5260, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 293 | `0x40e808` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x5264, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 294 | `0x40e80c` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x10002b56, 8)` | Load value from memory address |
| 295 | `0x40e80c` | **PTRSUB** | `(unique, 0x10001367, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x40e80c` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(unique, 0x10001367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x40e80c` | **PTRADD** | `(unique, 0x10002318, 8)` | `(unique, 0x10001e81, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x40e80c` | **PTRSUB** | `(unique, 0x10002320, 8)` | `(unique, 0x10002318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x40e80c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x10002320, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x40e80c` | **CAST** | `(unique, 0x10002b56, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 301 | `0x40e810` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 302 | `0x40e810` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 303 | `0x40e814` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5280, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 304 | `0x40e814` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5284, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 305 | `0x40e814` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 306 | `0x40e814` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 307 | `0x40e814` | **SUBPIECE** | `(register, 0x5280, 4)` | `(register, 0x5280, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x40e814` | **SUBPIECE** | `(register, 0x5284, 4)` | `(unique, 0x10002736, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x40e814` | **INT_RIGHT** | `(unique, 0x10002736, 8)` | `(unique, 0x10002b5e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 310 | `0x40e814` | **CAST** | `(unique, 0x10002b5e, 8)` | `(register, 0x5280, 8)` | Type cast without changing bit representation |
| 311 | `0x40e81c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 312 | `0x40e81c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 313 | `0x40e820` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x51a0, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 314 | `0x40e820` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 315 | `0x40e824` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x51a0, 4), (register, 0x5284, 4)` | Floating-point multiplication |
| 316 | `0x40e824` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 317 | `0x40e828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 318 | `0x40e828` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 319 | `0x40e82c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5280, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 320 | `0x40e82c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5284, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 321 | `0x40e82c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 322 | `0x40e82c` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 323 | `0x40e83c` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5240, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 324 | `0x40e840` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 325 | `0x40e840` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 326 | `0x40e844` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x52a0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 327 | `0x40e844` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x52a4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 328 | `0x40e844` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 329 | `0x40e844` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 330 | `0x40e844` | **SUBPIECE** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x40e844` | **SUBPIECE** | `(register, 0x52a4, 4)` | `(unique, 0x1000273e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 332 | `0x40e844` | **INT_RIGHT** | `(unique, 0x1000273e, 8)` | `(unique, 0x10002b66, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x40e844` | **CAST** | `(unique, 0x10002b66, 8)` | `(register, 0x52a0, 8)` | Type cast without changing bit representation |
| 334 | `0x40e848` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 335 | `0x40e848` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 336 | `0x40e84c` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5160, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 337 | `0x40e84c` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 338 | `0x40e850` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5160, 4), (register, 0x52a4, 4)` | Floating-point multiplication |
| 339 | `0x40e850` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 340 | `0x40e854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 341 | `0x40e854` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 342 | `0x40e858` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x52a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 343 | `0x40e858` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x52a4, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 344 | `0x40e858` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 345 | `0x40e858` | **FLOAT_ADD** | `(register, 0x50c4, 4)` | `(register, 0x50c4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 346 | `0x40e860` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5260, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 347 | `0x40e860` | **FLOAT_MULT** | `(register, 0x5384, 4)` | `(register, 0x5264, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 348 | `0x40e860` | **SUBPIECE** | `(register, 0x5260, 4)` | `(register, 0x5260, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x40e860` | **SUBPIECE** | `(register, 0x5264, 4)` | `(unique, 0x10002746, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x40e860` | **INT_RIGHT** | `(unique, 0x10002746, 8)` | `(unique, 0x10002b6e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 351 | `0x40e860` | **CAST** | `(unique, 0x10002b6e, 8)` | `(register, 0x5260, 8)` | Type cast without changing bit representation |
| 352 | `0x40e864` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5060, 4), (register, 0x5360, 4)` | Floating-point addition |
| 353 | `0x40e868` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5360, 4)` | Floating-point addition |
| 354 | `0x40e870` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5240, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 355 | `0x40e878` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5380, 4)` | Floating-point addition |
| 356 | `0x40e878` | **FLOAT_ADD** | `(register, 0x5064, 4)` | `(register, 0x50c4, 4), (register, 0x5384, 4)` | Floating-point addition |
| 357 | `0x40e884` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 358 | `0x40e884` | **FLOAT_ADD** | `(register, 0x52e4, 4)` | `(register, 0x5264, 4), (register, 0x52e4, 4)` | Floating-point addition |
| 359 | `0x40e888` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5320, 4), (register, 0x5380, 4)` | Floating-point addition |
| 360 | `0x40e88c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5340, 4), (register, 0x5384, 4)` | Floating-point addition |
| 361 | `0x40e8a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000cb0, 4), (unique, 0x10000cb0, 4)` | Floating-point multiplication |
| 362 | `0x40e8a0` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x40e8a0` | **MULTIEQUAL** | `(register, 0x52e4, 4)` | `(register, 0x5060, 4), (register, 0x52e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x40e8a0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x40e8a0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x40e8a0` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x40e8a0` | **MULTIEQUAL** | `(unique, 0x10000cb0, 4)` | `(register, 0x5360, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x40e8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe14, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x40e8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe08, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x40e8a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe0c, 4)` | `(register, 0x5084, 4), (register, 0x5064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x40e8a4` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 372 | `0x40e8a4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 373 | `0x40e8ac` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x52e4, 4), (register, 0x52e4, 4)` | Floating-point multiplication |
| 374 | `0x40e8ac` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 375 | `0x40e8b0` | **FLOAT_NEG** | `(register, 0x50e0, 4)` | `(unique, 0x10000cb0, 4)` | Floating-point negation (unary minus) |
| 376 | `0x40e8b8` | **FLOAT_NEG** | `(register, 0x5200, 4)` | `(register, 0x52e0, 4)` | Floating-point negation (unary minus) |
| 377 | `0x40e8b8` | **FLOAT_NEG** | `(register, 0x5204, 4)` | `(register, 0x52e4, 4)` | Floating-point negation (unary minus) |
| 378 | `0x40e8bc` | **CBRANCH** | `` | `(ram, 0x40e8d4, 1), (unique, 0x10000d22, 1)` | Conditional branch based on boolean condition |
| 379 | `0x40e8bc` | **FLOAT_LESS** | `(unique, 0x10000d22, 1)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 380 | `0x40e8c0` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 381 | `0x40e8c8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 382 | `0x40e8cc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 383 | `0x40e8d0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 384 | `0x40e8d0` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 385 | `0x40e8d4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 386 | `0x40e8d4` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x40e8d4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x40e8d4` | **MULTIEQUAL** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x5204, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x40e8d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 390 | `0x40e8d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 391 | `0x40e8dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 392 | `0x40e8dc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 393 | `0x40e8e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 394 | `0x40e8e4` | **CBRANCH** | `` | `(ram, 0x40e900, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 395 | `0x40e8e8` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 396 | `0x40e8f0` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 397 | `0x40e8f4` | **FLOAT_MULT** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 398 | `0x40e8f8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 399 | `0x40e8fc` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 400 | `0x40e900` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x40e900` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x40e900` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x40e904` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002b86, 4)` | Signed integer less-than (<) |
| 404 | `0x40e904` | **CBRANCH** | `` | `(ram, 0x40e960, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x40e904` | **CAST** | `(unique, 0x10002b86, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 406 | `0x40e908` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 407 | `0x40e90c` | **CBRANCH** | `` | `(ram, 0x40e918, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 408 | `0x40e910` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 409 | `0x40e914` | **BRANCH** | `` | `(ram, 0x40e944, 1)` | Unconditional jump to target address |
| 410 | `0x40e918` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 411 | `0x40e918` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 412 | `0x40e91c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 413 | `0x40e920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 414 | `0x40e920` | **CBRANCH** | `` | `(ram, 0x40e944, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 415 | `0x40e928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x40e92c` | **COPY** | `(unique, 0x1000296e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 417 | `0x40e930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b8a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 418 | `0x40e930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b92, 8), (register, 0x5000, 8)` | Store value to memory address |
| 419 | `0x40e930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002b9a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 420 | `0x40e930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ba2, 8), (register, 0x5000, 8)` | Store value to memory address |
| 421 | `0x40e930` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x40e930` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000296e, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x40e930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x40e930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x40e930` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x40e930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x40e930` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 428 | `0x40e930` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x40e930` | **PTRADD** | `(unique, 0x10000115, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x40e930` | **CAST** | `(unique, 0x10002b8a, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 431 | `0x40e930` | **CAST** | `(unique, 0x10002b92, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 432 | `0x40e930` | **CAST** | `(unique, 0x10002b9a, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 433 | `0x40e930` | **CAST** | `(unique, 0x10002ba2, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 434 | `0x40e934` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 435 | `0x40e938` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x40e93c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x40e93c` | **CBRANCH** | `` | `(ram, 0x40e930, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 438 | `0x40e940` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 439 | `0x40e940` | **CBRANCH** | `` | `(ram, 0x40e960, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 440 | `0x40e944` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x40e944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x40e948` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 443 | `0x40e94c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 444 | `0x40e94c` | **PTRSUB** | `(unique, 0x100013af, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x40e94c` | **INT_ADD** | `(unique, 0x10002bb2, 8)` | `(unique, 0x10002baa, 8), (unique, 0x8800, 8)` | Integer addition |
| 446 | `0x40e94c` | **CAST** | `(unique, 0x10002baa, 8)` | `(unique, 0x100013af, 8)` | Type cast without changing bit representation |
| 447 | `0x40e94c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002bb2, 8)` | Type cast without changing bit representation |
| 448 | `0x40e950` | **COPY** | `(unique, 0x1000282e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 449 | `0x40e954` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 450 | `0x40e954` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000282e, 8), (unique, 0x10002836, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x40e954` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x40e954` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x40e958` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 454 | `0x40e958` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x40e958` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x40e95c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 457 | `0x40e95c` | **CBRANCH** | `` | `(ram, 0x40e954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 458 | `0x40e95c` | **COPY** | `(unique, 0x10002836, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 459 | `0x40e960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x40e968` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 461 | `0x40e968` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x40e96c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x40e970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x40e974` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 465 | `0x40e978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 466 | `0x40e97c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 467 | `0x40e97c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002806, 8), (unique, 0x1000280e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x40e97c` | **COPY** | `(unique, 0x10002806, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 469 | `0x40e97c` | **COPY** | `(unique, 0x1000280e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 470 | `0x40e980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 471 | `0x40e988` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 472 | `0x40e9c0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 473 | `0x40e9c0` | **COPY** | `(unique, 0x10002aa6, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 474 | `0x40e9cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5140, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 475 | `0x40e9cc` | **CBRANCH** | `` | `(ram, 0x40e9f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 476 | `0x40e9d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 477 | `0x40e9d4` | **CBRANCH** | `` | `(ram, 0x40eafc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x40e9dc` | **BRANCH** | `` | `(ram, 0x40ec5c, 1)` | Unconditional jump to target address |
| 479 | `0x40e9dc` | **COPY** | `(unique, 0x10002a66, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 480 | `0x40e9e0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 481 | `0x40e9e0` | **CBRANCH** | `` | `(ram, 0x40e9e4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 482 | `0x40e9e0` | **COPY** | `(unique, 0x10002b06, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 483 | `0x40e9e0` | **COPY** | `(unique, 0x10002b0a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 484 | `0x40e9e4` | **MULTIEQUAL** | `(unique, 0x10000cfa, 4)` | `(unique, 0x10002b06, 4), (unique, 0x10002b0a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x40e9e8` | **CALLOTHER** | `(unique, 0x10002bfa, 4)` | `(const, 0xa9, 4), (unique, 0x10000cfa, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 486 | `0x40e9e8` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x10002bfa, 4)` | Type cast without changing bit representation |
| 487 | `0x40e9ec` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (unique, 0x10000d23, 1)` | Conditional branch based on boolean condition |
| 488 | `0x40e9ec` | **FLOAT_LESS** | `(unique, 0x10000d23, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 489 | `0x40e9ec` | **COPY** | `(unique, 0x10002a82, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 490 | `0x40e9f0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 491 | `0x40e9f4` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 492 | `0x40e9f4` | **COPY** | `(unique, 0x10002a86, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 493 | `0x40e9f4` | **COPY** | `(unique, 0x10002a9e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 494 | `0x40e9f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 495 | `0x40e9f8` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002a9e, 4), (unique, 0x10002aa6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x40e9fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 497 | `0x40e9fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 498 | `0x40ea00` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 499 | `0x40ea04` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 500 | `0x40ea0c` | **CBRANCH** | `` | `(ram, 0x40ea10, 1), (unique, 0x10000d25, 1)` | Conditional branch based on boolean condition |
| 501 | `0x40ea0c` | **FLOAT_LESSEQUAL** | `(unique, 0x10000d25, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 502 | `0x40ea0c` | **COPY** | `(unique, 0x10002abe, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 503 | `0x40ea0c` | **COPY** | `(unique, 0x10002ac2, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 504 | `0x40ea10` | **MULTIEQUAL** | `(unique, 0x100004f2, 4)` | `(unique, 0x10002abe, 4), (unique, 0x10002ac2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x40ea14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002bfe, 4)` | Signed integer less-than (<) |
| 506 | `0x40ea14` | **CBRANCH** | `` | `(ram, 0x40eb98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 507 | `0x40ea14` | **CAST** | `(unique, 0x10002bfe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 508 | `0x40ea18` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x40ea1c` | **PTRSUB** | `(unique, 0x10002c02, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x40ea1c` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002c02, 8)` | Type cast without changing bit representation |
| 511 | `0x40ea20` | **COPY** | `(unique, 0x100028fe, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 512 | `0x40ea24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 513 | `0x40ea24` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x40ea24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x40ea24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028fe, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x40ea24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x40ea28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 518 | `0x40ea28` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 519 | `0x40ea30` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 520 | `0x40ea30` | **CBRANCH** | `` | `(ram, 0x40ea3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 521 | `0x40ea34` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point division |
| 522 | `0x40ea38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 523 | `0x40ea38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x140f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x40ea3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x40ea3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x40ea40` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer subtraction |
| 527 | `0x40ea44` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x40ea48` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 529 | `0x40ea48` | **CBRANCH** | `` | `(ram, 0x40ea24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 530 | `0x40ea50` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 531 | `0x40ea50` | **CBRANCH** | `` | `(ram, 0x40ea54, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x40ea50` | **COPY** | `(unique, 0x10002ac6, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 533 | `0x40ea50` | **COPY** | `(unique, 0x10002aca, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 534 | `0x40ea54` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10002ac6, 4), (unique, 0x10002aca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x40ea54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 536 | `0x40ea58` | **CALLOTHER** | `(unique, 0x10002be2, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 537 | `0x40ea58` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x10002be2, 4)` | Type cast without changing bit representation |
| 538 | `0x40ea5c` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 539 | `0x40ea5c` | **COPY** | `(unique, 0x10002a76, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 540 | `0x40ea60` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002aa6, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x40ea60` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point inequality comparison |
| 542 | `0x40ea64` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 543 | `0x40ea64` | **COPY** | `(unique, 0x10002a7a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 544 | `0x40ea68` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 545 | `0x40ea6c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 546 | `0x40ea70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 547 | `0x40ea78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 548 | `0x40ea7c` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x40ea80` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 550 | `0x40ea88` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 551 | `0x40ea88` | **CBRANCH** | `` | `(ram, 0x40ea8c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 552 | `0x40ea88` | **COPY** | `(unique, 0x10002ace, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 553 | `0x40ea88` | **COPY** | `(unique, 0x10002ad2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 554 | `0x40ea8c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002be6, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 555 | `0x40ea8c` | **CBRANCH** | `` | `(ram, 0x40eb98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 556 | `0x40ea8c` | **MULTIEQUAL** | `(unique, 0x1000052a, 4)` | `(unique, 0x10002ace, 4), (unique, 0x10002ad2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x40ea8c` | **CAST** | `(unique, 0x10002be6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 558 | `0x40ea90` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 559 | `0x40ea94` | **CBRANCH** | `` | `(ram, 0x40eb04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 560 | `0x40ea98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 561 | `0x40ea9c` | **BRANCH** | `` | `(ram, 0x40eb4c, 1)` | Unconditional jump to target address |
| 562 | `0x40eaa0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 563 | `0x40eaa0` | **CBRANCH** | `` | `(ram, 0x40eaa4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 564 | `0x40eaa0` | **COPY** | `(unique, 0x10002b0e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 565 | `0x40eaa0` | **COPY** | `(unique, 0x10002b12, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 566 | `0x40eaa4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 567 | `0x40eaa4` | **MULTIEQUAL** | `(unique, 0x10000cfe, 4)` | `(unique, 0x10002b0e, 4), (unique, 0x10002b12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x40eaa8` | **CALLOTHER** | `(unique, 0x10002bba, 4)` | `(const, 0xa9, 4), (unique, 0x10000cfe, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 569 | `0x40eaa8` | **CAST** | `(register, 0x51c0, 4)` | `(unique, 0x10002bba, 4)` | Type cast without changing bit representation |
| 570 | `0x40eaac` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 571 | `0x40eaac` | **COPY** | `(unique, 0x10002a6a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 572 | `0x40eab0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002aa6, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x40eab4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 574 | `0x40eab4` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x40eab4` | **COPY** | `(unique, 0x10002a6e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 576 | `0x40eabc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 577 | `0x40eabc` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 578 | `0x40eabc` | **COPY** | `(unique, 0x10002a72, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 579 | `0x40eac0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point division |
| 580 | `0x40eac4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x51e0, 4)` | Floating-point negation (unary minus) |
| 581 | `0x40ead8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 582 | `0x40ead8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x40ead8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x40ead8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x40ead8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x40ead8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x40eae4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10002bbe, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 588 | `0x40eae4` | **CBRANCH** | `` | `(ram, 0x40eb8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 589 | `0x40eae4` | **CAST** | `(unique, 0x10002bbe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 590 | `0x40eae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 591 | `0x40eaec` | **CBRANCH** | `` | `(ram, 0x40eba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 592 | `0x40eaf4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 593 | `0x40eaf8` | **BRANCH** | `` | `(ram, 0x40ec18, 1)` | Unconditional jump to target address |
| 594 | `0x40eb04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 595 | `0x40eb04` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x40eb08` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 597 | `0x40eb0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 598 | `0x40eb0c` | **CBRANCH** | `` | `(ram, 0x40eb4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 599 | `0x40eb18` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x40eb1c` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x40eb24` | **COPY** | `(unique, 0x100028ee, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 602 | `0x40eb24` | **COPY** | `(unique, 0x1000295e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 603 | `0x40eb24` | **COPY** | `(unique, 0x1000298e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 604 | `0x40eb28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028ee, 8), (unique, 0x100028f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x40eb28` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000295e, 8), (unique, 0x10002966, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x40eb28` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000298e, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x40eb28` | **LOAD** | `(unique, 0x10000d26, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 608 | `0x40eb28` | **LOAD** | `(unique, 0x10000d2a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2e, 8)` | Load value from memory address |
| 609 | `0x40eb28` | **LOAD** | `(unique, 0x10000d36, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3a, 8)` | Load value from memory address |
| 610 | `0x40eb28` | **LOAD** | `(unique, 0x10000d42, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d46, 8)` | Load value from memory address |
| 611 | `0x40eb28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x40eb28` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x40eb28` | **PTRADD** | `(unique, 0x10000d2e, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x40eb28` | **PTRADD** | `(unique, 0x10000d3a, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x40eb28` | **PTRADD** | `(unique, 0x10000d46, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x40eb2c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 617 | `0x40eb30` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (unique, 0x10000d26, 4)` | Floating-point multiplication |
| 618 | `0x40eb30` | **FLOAT_MULT** | `(register, 0x50e4, 4)` | `(register, 0x5060, 4), (unique, 0x10000d2a, 4)` | Floating-point multiplication |
| 619 | `0x40eb30` | **FLOAT_MULT** | `(register, 0x50e8, 4)` | `(register, 0x5060, 4), (unique, 0x10000d36, 4)` | Floating-point multiplication |
| 620 | `0x40eb30` | **FLOAT_MULT** | `(register, 0x50ec, 4)` | `(register, 0x5060, 4), (unique, 0x10000d42, 4)` | Floating-point multiplication |
| 621 | `0x40eb34` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point division |
| 622 | `0x40eb34` | **FLOAT_DIV** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x5040, 4)` | Floating-point division |
| 623 | `0x40eb34` | **FLOAT_DIV** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 4), (register, 0x5040, 4)` | Floating-point division |
| 624 | `0x40eb34` | **FLOAT_DIV** | `(register, 0x50ec, 4)` | `(register, 0x50ec, 4), (register, 0x5040, 4)` | Floating-point division |
| 625 | `0x40eb38` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 626 | `0x40eb38` | **FLOAT_SUB** | `(register, 0x50e4, 4)` | `(register, 0x5004, 4), (register, 0x50e4, 4)` | Floating-point subtraction |
| 627 | `0x40eb38` | **FLOAT_SUB** | `(register, 0x50e8, 4)` | `(register, 0x5008, 4), (register, 0x50e8, 4)` | Floating-point subtraction |
| 628 | `0x40eb38` | **FLOAT_SUB** | `(register, 0x50ec, 4)` | `(register, 0x500c, 4), (register, 0x50ec, 4)` | Floating-point subtraction |
| 629 | `0x40eb38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 630 | `0x40eb38` | **SUBPIECE** | `(register, 0x5004, 4)` | `(register, 0x5000, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 631 | `0x40eb38` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 632 | `0x40eb38` | **SUBPIECE** | `(register, 0x500c, 4)` | `(register, 0x5000, 16), (const, 0xc, 4)` | Extract a sub-piece (byte range) from a larger value |
| 633 | `0x40eb38` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e4, 4), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 634 | `0x40eb38` | **PIECE** | `(register, 0x50e0, 12)` | `(register, 0x50e8, 4), (register, 0x50e0, 8)` | Concatenate two values into a larger one |
| 635 | `0x40eb38` | **PIECE** | `(register, 0x50e0, 16)` | `(register, 0x50ec, 4), (register, 0x50e0, 12)` | Concatenate two values into a larger one |
| 636 | `0x40eb3c` | **CALLOTHER** | `(register, 0x50e0, 16)` | `(const, 0xa3, 4), (register, 0x50e0, 16), (unique, 0x100002ed, 16), (...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 637 | `0x40eb3c` | **INT_ZEXT** | `(unique, 0x100002ed, 16)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 638 | `0x40eb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (register, 0x50e8, 8)` | Store value to memory address |
| 639 | `0x40eb40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 640 | `0x40eb40` | **SUBPIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x40eb40` | **SUBPIECE** | `(register, 0x50e8, 8)` | `(register, 0x50e0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 642 | `0x40eb40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x152d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x40eb40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x152e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x40eb40` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x40eb40` | **PTRADD** | `(unique, 0x10000265, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x40eb44` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 647 | `0x40eb44` | **CBRANCH** | `` | `(ram, 0x40eb28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 648 | `0x40eb44` | **COPY** | `(unique, 0x100028f6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 649 | `0x40eb44` | **COPY** | `(unique, 0x10002966, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 650 | `0x40eb48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 651 | `0x40eb48` | **CBRANCH** | `` | `(ram, 0x40ec5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 652 | `0x40eb48` | **COPY** | `(unique, 0x10002a7e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 653 | `0x40eb4c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 654 | `0x40eb4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x40eb4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x40eb58` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 657 | `0x40eb5c` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x40eb5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001ec1, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x40eb60` | **PTRSUB** | `(unique, 0x1000146f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x40eb60` | **INT_ADD** | `(unique, 0x10002bf2, 8)` | `(unique, 0x10002bea, 8), (register, 0x4050, 8)` | Integer addition |
| 661 | `0x40eb60` | **CAST** | `(unique, 0x10002bea, 8)` | `(unique, 0x1000146f, 8)` | Type cast without changing bit representation |
| 662 | `0x40eb60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002bf2, 8)` | Type cast without changing bit representation |
| 663 | `0x40eb64` | **COPY** | `(unique, 0x1000288e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 664 | `0x40eb64` | **COPY** | `(unique, 0x100028de, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 665 | `0x40eb68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 666 | `0x40eb68` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x40eb68` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000288e, 8), (unique, 0x10002896, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x40eb68` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028de, 8), (unique, 0x100028e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x40eb68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x40eb68` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x40eb6c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 672 | `0x40eb70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 673 | `0x40eb74` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 674 | `0x40eb78` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 675 | `0x40eb7c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 676 | `0x40eb7c` | **CBRANCH** | `` | `(ram, 0x40eb80, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 677 | `0x40eb7c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 678 | `0x40eb80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5020, 4)` | Store value to memory address |
| 679 | `0x40eb80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x40eb80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x134b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x40eb80` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x40eb84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 683 | `0x40eb84` | **CBRANCH** | `` | `(ram, 0x40eb68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 684 | `0x40eb84` | **COPY** | `(unique, 0x10002896, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 685 | `0x40eb84` | **COPY** | `(unique, 0x100028e6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 686 | `0x40eb84` | **COPY** | `(unique, 0x10002a96, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 687 | `0x40eba8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 688 | `0x40eba8` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 689 | `0x40ebac` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 8), (register, 0x40a8, 8)` | Integer subtraction |
| 690 | `0x40ebb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 691 | `0x40ebb0` | **CBRANCH** | `` | `(ram, 0x40ec18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 692 | `0x40ebbc` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x40ebc0` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x40ebcc` | **COPY** | `(unique, 0x100029ee, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 695 | `0x40ebcc` | **COPY** | `(unique, 0x10002a36, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 696 | `0x40ebcc` | **COPY** | `(unique, 0x10002a56, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 697 | `0x40ebd0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002bc2, 8)` | Load value from memory address |
| 698 | `0x40ebd0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100029ee, 8), (unique, 0x100029f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x40ebd0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10002a36, 8), (unique, 0x10002a3e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x40ebd0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10002a56, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x40ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x40ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x40ebd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x40ebd0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x40ebd0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x40ebd0` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x40ebd0` | **CAST** | `(unique, 0x10002bc2, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 708 | `0x40ebd4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 709 | `0x40ebd4` | **FLOAT_NEG** | `(register, 0x5004, 4)` | `(unique, 0x10000611, 4)` | Floating-point negation (unary minus) |
| 710 | `0x40ebd4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x40ebd4` | **SUBPIECE** | `(unique, 0x10000611, 4)` | `(unique, 0x1000274e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x40ebd4` | **INT_RIGHT** | `(unique, 0x1000274e, 8)` | `(unique, 0x10002bca, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 713 | `0x40ebd4` | **CAST** | `(unique, 0x10002bca, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 714 | `0x40ebe4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5004, 4)` | Direct function call |
| 715 | `0x40ebe4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x40ebe4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x40ebe4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x40ebe4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x40ebe4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x125d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x40ebf4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5000, 4)` | Direct function call |
| 721 | `0x40ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x40ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x40ebf4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x40ebf4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x40ebf4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x1269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x40ebfc` | **INT_ADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 727 | `0x40ec00` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 728 | `0x40ec04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x5000, 8)` | Store value to memory address |
| 729 | `0x40ec04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x40ec04` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x40ec08` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 732 | `0x40ec08` | **CBRANCH** | `` | `(ram, 0x40ebd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 733 | `0x40ec08` | **COPY** | `(unique, 0x100029f6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 734 | `0x40ec08` | **COPY** | `(unique, 0x10002a3e, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 735 | `0x40ec14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 736 | `0x40ec14` | **CBRANCH** | `` | `(ram, 0x40ec50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 737 | `0x40ec14` | **COPY** | `(unique, 0x10002a92, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 738 | `0x40ec18` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 739 | `0x40ec18` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x40ec18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x40ec18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x40ec18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x40ec18` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x40ec18` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x40ec24` | **PTRSUB** | `(unique, 0x10001ee9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x40ec24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001ee9, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x40ec28` | **PTRSUB** | `(unique, 0x100014df, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x40ec28` | **INT_ADD** | `(unique, 0x10002bda, 8)` | `(unique, 0x10002bd2, 8), (register, 0x4040, 8)` | Integer addition |
| 749 | `0x40ec28` | **CAST** | `(unique, 0x10002bd2, 8)` | `(unique, 0x100014df, 8)` | Type cast without changing bit representation |
| 750 | `0x40ec28` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002bda, 8)` | Type cast without changing bit representation |
| 751 | `0x40ec2c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 752 | `0x40ec2c` | **COPY** | `(unique, 0x100029ce, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 753 | `0x40ec2c` | **COPY** | `(unique, 0x100029fe, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 754 | `0x40ec30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 755 | `0x40ec30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x100029ce, 8), (unique, 0x100029d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x40ec30` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100029fe, 8), (unique, 0x10002a06, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x40ec30` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x40ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x40ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x40ec30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x40ec30` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x40ec30` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x40ec30` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x40ec34` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 765 | `0x40ec3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 766 | `0x40ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x40ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x40ec3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x40ec3c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x40ec3c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x120d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x40ec44` | **INT_ADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 772 | `0x40ec48` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 773 | `0x40ec48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x40ec48` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 775 | `0x40ec4c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 776 | `0x40ec4c` | **CBRANCH** | `` | `(ram, 0x40ec30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 777 | `0x40ec4c` | **COPY** | `(unique, 0x100029d6, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 778 | `0x40ec4c` | **COPY** | `(unique, 0x10002a06, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 779 | `0x40ec4c` | **COPY** | `(unique, 0x10002a8e, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 780 | `0x40ec5c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10002a66, 4), (unique, 0x10002a6a, 4), (unique, 0x10002a6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x40ec5c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x40ec5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x40ec5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x40ec5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x40ec5c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x40ec5c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x40ec68` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002c0a, 4)` | Signed integer less-than (<) |
| 788 | `0x40ec68` | **CBRANCH** | `` | `(ram, 0x40ecf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 789 | `0x40ec68` | **CAST** | `(unique, 0x10002c0a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 790 | `0x40ec6c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 791 | `0x40ec70` | **CBRANCH** | `` | `(ram, 0x40ec7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 792 | `0x40ec74` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 793 | `0x40ec78` | **BRANCH** | `` | `(ram, 0x40ecc4, 1)` | Unconditional jump to target address |
| 794 | `0x40ec7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 795 | `0x40ec7c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 796 | `0x40ec80` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 797 | `0x40ec84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 798 | `0x40ec84` | **CBRANCH** | `` | `(ram, 0x40ecc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 799 | `0x40ec94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x40ec98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x40ec9c` | **COPY** | `(unique, 0x10002996, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 802 | `0x40eca0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c0e, 8)` | Load value from memory address |
| 803 | `0x40eca0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c16, 8)` | Load value from memory address |
| 804 | `0x40eca0` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c1e, 8)` | Load value from memory address |
| 805 | `0x40eca0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002c26, 8)` | Load value from memory address |
| 806 | `0x40eca0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x40eca0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x40eca0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002996, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x40eca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x40eca0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x40eca0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x40eca0` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x40eca0` | **CAST** | `(unique, 0x10002c0e, 8)` | `(unique, 0x10000145, 8)` | Type cast without changing bit representation |
| 814 | `0x40eca0` | **CAST** | `(unique, 0x10002c16, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 815 | `0x40eca0` | **CAST** | `(unique, 0x10002c1e, 8)` | `(unique, 0x100001bd, 8)` | Type cast without changing bit representation |
| 816 | `0x40eca0` | **CAST** | `(unique, 0x10002c26, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 817 | `0x40eca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x40eca8` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 819 | `0x40ecac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x52c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 820 | `0x40ecac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x52c0, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 821 | `0x40ecac` | **FLOAT_MULT** | `(register, 0x5028, 4)` | `(register, 0x52c0, 4), (register, 0x5028, 4)` | Floating-point multiplication |
| 822 | `0x40ecac` | **FLOAT_MULT** | `(register, 0x502c, 4)` | `(register, 0x52c0, 4), (register, 0x502c, 4)` | Floating-point multiplication |
| 823 | `0x40ecac` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 824 | `0x40ecac` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10002756, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 825 | `0x40ecac` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 826 | `0x40ecac` | **SUBPIECE** | `(register, 0x5028, 4)` | `(register, 0x5028, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 827 | `0x40ecac` | **SUBPIECE** | `(register, 0x502c, 4)` | `(unique, 0x1000275e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 828 | `0x40ecac` | **PIECE** | `(register, 0x5028, 8)` | `(register, 0x502c, 4), (register, 0x5028, 4)` | Concatenate two values into a larger one |
| 829 | `0x40ecac` | **INT_RIGHT** | `(unique, 0x10002756, 8)` | `(unique, 0x10002c2e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 830 | `0x40ecac` | **INT_RIGHT** | `(unique, 0x1000275e, 8)` | `(unique, 0x10002c36, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x40ecac` | **CAST** | `(unique, 0x10002c2e, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 832 | `0x40ecac` | **CAST** | `(unique, 0x10002c36, 8)` | `(register, 0x5028, 8)` | Type cast without changing bit representation |
| 833 | `0x40ecb0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 834 | `0x40ecb0` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x52c0, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 835 | `0x40ecb0` | **FLOAT_MULT** | `(register, 0x5048, 4)` | `(register, 0x52c0, 4), (register, 0x5048, 4)` | Floating-point multiplication |
| 836 | `0x40ecb0` | **FLOAT_MULT** | `(register, 0x504c, 4)` | `(register, 0x52c0, 4), (register, 0x504c, 4)` | Floating-point multiplication |
| 837 | `0x40ecb0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 838 | `0x40ecb0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10002766, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 839 | `0x40ecb0` | **PIECE** | `(register, 0x5040, 8)` | `(register, 0x5044, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 840 | `0x40ecb0` | **SUBPIECE** | `(register, 0x5048, 4)` | `(register, 0x5048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 841 | `0x40ecb0` | **SUBPIECE** | `(register, 0x504c, 4)` | `(unique, 0x1000276e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 842 | `0x40ecb0` | **PIECE** | `(register, 0x5048, 8)` | `(register, 0x504c, 4), (register, 0x5048, 4)` | Concatenate two values into a larger one |
| 843 | `0x40ecb0` | **INT_RIGHT** | `(unique, 0x10002766, 8)` | `(unique, 0x10002c3e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 844 | `0x40ecb0` | **INT_RIGHT** | `(unique, 0x1000276e, 8)` | `(unique, 0x10002c46, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 845 | `0x40ecb0` | **CAST** | `(unique, 0x10002c3e, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 846 | `0x40ecb0` | **CAST** | `(unique, 0x10002c46, 8)` | `(register, 0x5048, 8)` | Type cast without changing bit representation |
| 847 | `0x40ecb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c4e, 8), (register, 0x5028, 8)` | Store value to memory address |
| 848 | `0x40ecb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c56, 8), (register, 0x5020, 8)` | Store value to memory address |
| 849 | `0x40ecb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c5e, 8), (register, 0x5048, 8)` | Store value to memory address |
| 850 | `0x40ecb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c66, 8), (register, 0x5040, 8)` | Store value to memory address |
| 851 | `0x40ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x40ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x40ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x40ecb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x14f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x40ecb4` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x40ecb4` | **PTRADD** | `(unique, 0x10000195, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x40ecb4` | **PTRADD** | `(unique, 0x100001e5, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 858 | `0x40ecb4` | **CAST** | `(unique, 0x10002c4e, 8)` | `(unique, 0x10000195, 8)` | Type cast without changing bit representation |
| 859 | `0x40ecb4` | **CAST** | `(unique, 0x10002c56, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 860 | `0x40ecb4` | **CAST** | `(unique, 0x10002c5e, 8)` | `(unique, 0x100001e5, 8)` | Type cast without changing bit representation |
| 861 | `0x40ecb4` | **CAST** | `(unique, 0x10002c66, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 862 | `0x40ecb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x40ecbc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 864 | `0x40ecbc` | **CBRANCH** | `` | `(ram, 0x40eca0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 865 | `0x40ecc0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 866 | `0x40ecc0` | **CBRANCH** | `` | `(ram, 0x40ecf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 867 | `0x40ecc4` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 868 | `0x40ecc4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x40ecc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x40ecd0` | **PTRSUB** | `(unique, 0x10001567, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x40ecd0` | **INT_ADD** | `(unique, 0x10002c76, 8)` | `(unique, 0x10002c6e, 8), (register, 0x4050, 8)` | Integer addition |
| 872 | `0x40ecd0` | **CAST** | `(unique, 0x10002c6e, 8)` | `(unique, 0x10001567, 8)` | Type cast without changing bit representation |
| 873 | `0x40ecd0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002c76, 8)` | Type cast without changing bit representation |
| 874 | `0x40ecd4` | **PTRSUB** | `(unique, 0x1000157f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x40ecd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000157f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x40ecd8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 877 | `0x40ecd8` | **COPY** | `(unique, 0x1000289e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 878 | `0x40ecd8` | **COPY** | `(unique, 0x10002906, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 879 | `0x40ecdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 880 | `0x40ecdc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x40ecdc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000289e, 8), (unique, 0x100028a6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x40ecdc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10002906, 8), (unique, 0x1000290e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x40ecdc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x40ecdc` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 885 | `0x40ece0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 886 | `0x40ece4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x52c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 887 | `0x40ece8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5000, 4)` | Store value to memory address |
| 888 | `0x40ece8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x40ece8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x40ecec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 891 | `0x40ecec` | **CBRANCH** | `` | `(ram, 0x40ecdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 892 | `0x40ecec` | **COPY** | `(unique, 0x100028a6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 893 | `0x40ecec` | **COPY** | `(unique, 0x1000290e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 894 | `0x40ecf0` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x40ecf0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x40ecf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x40ecf0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x40ecf4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 902 | `0x40ecf8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x52a0, 4)` | Floating-point less-than |
| 903 | `0x40ecf8` | **CBRANCH** | `` | `(ram, 0x40ee28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 904 | `0x40ed00` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 905 | `0x40ed00` | **CBRANCH** | `` | `(ram, 0x40ee28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 906 | `0x40ed04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 907 | `0x40ed0c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 908 | `0x40ed0c` | **CBRANCH** | `` | `(ram, 0x40ed10, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 909 | `0x40ed0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 910 | `0x40ed10` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5280, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 911 | `0x40ed10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x40ed18` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x52a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 913 | `0x40ed24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7e87d3, 4), (register, 0x5020, 4)` | Direct function call |
| 914 | `0x40ed24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x40ed24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x40ed24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x40ed24` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x40ed24` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x40ed30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002c7e, 4)` | Signed integer less-than (<) |
| 920 | `0x40ed30` | **CBRANCH** | `` | `(ram, 0x40ee28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 921 | `0x40ed30` | **CAST** | `(unique, 0x10002c7e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 922 | `0x40ed3c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (stack, 0xffffffffffffff50, 4), (register, 0x5020...` | Direct function call |
| 923 | `0x40ed3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x40ed3c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x40ed3c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x40ed3c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x40ed40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 928 | `0x40ed44` | **SUBPIECE** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 929 | `0x40ed44` | **PIECE** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff04, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 930 | `0x40ed48` | **CBRANCH** | `` | `(ram, 0x40ee28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 931 | `0x40ed4c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 932 | `0x40ed50` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 933 | `0x40ed54` | **CBRANCH** | `` | `(ram, 0x40edec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 934 | `0x40ed58` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 935 | `0x40ed5c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x1, 4)` | Bitwise AND |
| 936 | `0x40ed5c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 937 | `0x40ed60` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 938 | `0x40ed64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 939 | `0x40ed64` | **CBRANCH** | `` | `(ram, 0x40edec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 940 | `0x40ed6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x40ed7c` | **INT_OR** | `(unique, 0x10002c8a, 8)` | `(unique, 0x10002c82, 8), (const, 0x4, 8)` | Bitwise OR |
| 942 | `0x40ed7c` | **CAST** | `(unique, 0x10002c82, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 943 | `0x40ed7c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10002c8a, 8)` | Type cast without changing bit representation |
| 944 | `0x40ed84` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 945 | `0x40ed88` | **PTRSUB** | `(unique, 0x100015a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x40ed94` | **COPY** | `(unique, 0x10002a26, 8)` | `(unique, 0x10002c92, 8)` | Direct copy/assignment of a value |
| 947 | `0x40ed94` | **COPY** | `(unique, 0x10002a46, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 948 | `0x40ed94` | **CAST** | `(unique, 0x10002c92, 8)` | `(unique, 0x100015a7, 8)` | Type cast without changing bit representation |
| 949 | `0x40ed98` | **LOAD** | `(register, 0x51e0, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 950 | `0x40ed98` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x40ed98` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10002a26, 8), (unique, 0x10002a2e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x40ed98` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x10002a46, 8), (unique, 0x10002a4e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x40ed98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x40ed98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x40ed98` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x40ed98` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x40ed98` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x40ed9c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 959 | `0x40ed9c` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x40eda8` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x10002776, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 961 | `0x40eda8` | **INT_RIGHT** | `(unique, 0x10002776, 8)` | `(unique, 0x10002c9a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 962 | `0x40eda8` | **CAST** | `(unique, 0x10002c9a, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 963 | `0x40edac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5004, 4), (register, 0x5020, 4)` | Direct function call |
| 964 | `0x40edac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x40edac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x40edac` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x40edac` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x40edb4` | **SUBPIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 969 | `0x40edbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (stack, 0xfffffffffffffed0, 4), (register, 0x5020...` | Direct function call |
| 970 | `0x40edbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x40edbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x40edbc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x40edbc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x40edc4` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 975 | `0x40edcc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 976 | `0x40edcc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5000, 4), (register, 0x51e4, 4)` | Floating-point multiplication |
| 977 | `0x40edcc` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 978 | `0x40edcc` | **SUBPIECE** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 979 | `0x40edcc` | **SUBPIECE** | `(register, 0x51e4, 4)` | `(unique, 0x1000277e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x40edcc` | **INT_RIGHT** | `(unique, 0x1000277e, 8)` | `(unique, 0x10002ca2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 981 | `0x40edcc` | **CAST** | `(unique, 0x10002ca2, 8)` | `(register, 0x51e0, 8)` | Type cast without changing bit representation |
| 982 | `0x40edd0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d8, 8), (register, 0x5000, 8)` | Store value to memory address |
| 983 | `0x40edd0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x40edd0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x40edd8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 986 | `0x40edd8` | **CBRANCH** | `` | `(ram, 0x40ed98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 987 | `0x40edd8` | **COPY** | `(unique, 0x10002a2e, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 988 | `0x40edd8` | **COPY** | `(unique, 0x10002a4e, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 989 | `0x40ede4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 990 | `0x40ede4` | **CBRANCH** | `` | `(ram, 0x40edf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 991 | `0x40edec` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 992 | `0x40edf0` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer multiplication |
| 993 | `0x40edf0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x40edf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x40edf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x40edf0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x40edf0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x40edfc` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 999 | `0x40ee00` | **PTRSUB** | `(unique, 0x100015df, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x40ee00` | **INT_ADD** | `(unique, 0x10002cb2, 8)` | `(unique, 0x10002caa, 8), (register, 0x4040, 8)` | Integer addition |
| 1001 | `0x40ee00` | **CAST** | `(unique, 0x10002caa, 8)` | `(unique, 0x100015df, 8)` | Type cast without changing bit representation |
| 1002 | `0x40ee00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002cb2, 8)` | Type cast without changing bit representation |
| 1003 | `0x40ee04` | **PTRSUB** | `(unique, 0x100015f7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x40ee04` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100015f7, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1005 | `0x40ee04` | **COPY** | `(unique, 0x100029de, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1006 | `0x40ee04` | **COPY** | `(unique, 0x10002a0e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1007 | `0x40ee08` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1008 | `0x40ee08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x40ee08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100029de, 8), (unique, 0x100029e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x40ee08` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10002a0e, 8), (unique, 0x10002a16, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x40ee08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x40ee08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x40ee08` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x40ee08` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x40ee0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 1016 | `0x40ee0c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x40ee14` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1018 | `0x40ee14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x40ee14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x40ee14` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x40ee14` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xfc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x40ee18` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 1023 | `0x40ee1c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1024 | `0x40ee20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1025 | `0x40ee20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x40ee20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x40ee20` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x40ee24` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1029 | `0x40ee24` | **CBRANCH** | `` | `(ram, 0x40ee08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x40ee24` | **COPY** | `(unique, 0x100029e6, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1031 | `0x40ee24` | **COPY** | `(unique, 0x10002a16, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 1032 | `0x40ee28` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x40ee28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x40ee28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x40ee28` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x40ee28` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x40ee2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1038 | `0x40ee2c` | **CBRANCH** | `` | `(ram, 0x40ee9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x40ee34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002cba, 4)` | Signed integer less-than (<) |
| 1040 | `0x40ee34` | **CBRANCH** | `` | `(ram, 0x40ee9c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1041 | `0x40ee34` | **CAST** | `(unique, 0x10002cba, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1042 | `0x40ee54` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point division |
| 1043 | `0x40ee58` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x40ee5c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1045 | `0x40ee60` | **PTRSUB** | `(register, 0x40b8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x40ee64` | **COPY** | `(unique, 0x10002a1e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 1047 | `0x40ee68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 1048 | `0x40ee68` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x40ee68` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x40ee68` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10002a1e, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x40ee68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x40ee68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x40ee68` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x40ee68` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x40ee70` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1056 | `0x40ee70` | **CBRANCH** | `` | `(ram, 0x40ee8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x40ee74` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1058 | `0x40ee7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3a83126f, 4), (register, 0x5020, 4)` | Direct function call |
| 1059 | `0x40ee7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x40ee7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x40ee7c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x40ee7c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x40ee80` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1064 | `0x40ee84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1065 | `0x40ee88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1066 | `0x40ee8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x40ee8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1068 | `0x40ee8c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x40ee8c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x40ee8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1071 | `0x40ee90` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1072 | `0x40ee94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x40ee98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1074 | `0x40ee98` | **CBRANCH** | `` | `(ram, 0x40ee68, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x40ee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x40ee9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x40ee9c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x40ee9c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x40eea4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1080 | `0x40eea8` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5180, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1081 | `0x40eea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1082 | `0x40eeac` | **FLOAT_MULT** | `(unique, 0x17d600, 4)` | `(register, 0x5160, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 1083 | `0x40eeac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x17d600, 4)` | Floating-point addition |
| 1084 | `0x40eeb0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 1085 | `0x40eeb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x40eeb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x40eeb0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x40eeb0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x40eec8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x95d95c, 4)` | Floating-point multiplication |
| 1090 | `0x40eecc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42e52ee0, 4)` | Floating-point multiplication |
| 1091 | `0x40eed8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 1092 | `0x40eed8` | **CBRANCH** | `` | `(ram, 0x40ef34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1093 | `0x40eee0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1094 | `0x40eee0` | **CBRANCH** | `` | `(ram, 0x40ef34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x40eee4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1096 | `0x40eee8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 1097 | `0x40eeec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1098 | `0x40eeec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x40eef0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1100 | `0x40eef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x40ef04` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1102 | `0x40ef08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1103 | `0x40ef0c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1104 | `0x40ef10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1105 | `0x40ef10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1106 | `0x40ef14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1107 | `0x40ef14` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1108 | `0x40ef20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002cbe, 4)` | Signed integer less-than (<) |
| 1109 | `0x40ef20` | **CBRANCH** | `` | `(ram, 0x40efb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x40ef20` | **CAST** | `(unique, 0x10002cbe, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1111 | `0x40ef24` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 1112 | `0x40ef28` | **CBRANCH** | `` | `(ram, 0x40ef54, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x40ef2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1114 | `0x40ef30` | **BRANCH** | `` | `(ram, 0x40ef90, 1)` | Unconditional jump to target address |
| 1115 | `0x40ef40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 1116 | `0x40ef40` | **CBRANCH** | `` | `(ram, 0x40efe0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1117 | `0x40ef44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1118 | `0x40ef44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x40ef48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1120 | `0x40ef48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x40ef4c` | **INT_NOTEQUAL** | `(unique, 0x10002269, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1122 | `0x40ef4c` | **CBRANCH** | `` | `(ram, 0x40ef1c, 1), (unique, 0x10002269, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x40ef4c` | **MULTIEQUAL** | `(unique, 0x10002261, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x40ef4c` | **MULTIEQUAL** | `(unique, 0x10002265, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x40ef54` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1126 | `0x40ef54` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x40ef58` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1128 | `0x40ef5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1129 | `0x40ef5c` | **CBRANCH** | `` | `(ram, 0x40ef90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x40ef68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x40ef6c` | **COPY** | `(unique, 0x10002956, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1132 | `0x40ef70` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10002cc2, 8)` | Load value from memory address |
| 1133 | `0x40ef70` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002cca, 8)` | Load value from memory address |
| 1134 | `0x40ef70` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10002cd2, 8)` | Load value from memory address |
| 1135 | `0x40ef70` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10002cda, 8)` | Load value from memory address |
| 1136 | `0x40ef70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x40ef70` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002956, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x40ef70` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x40ef70` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x40ef70` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1141 | `0x40ef70` | **CAST** | `(unique, 0x10002cc2, 8)` | `(unique, 0x100001ed, 8)` | Type cast without changing bit representation |
| 1142 | `0x40ef70` | **CAST** | `(unique, 0x10002cca, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1143 | `0x40ef70` | **CAST** | `(unique, 0x10002cd2, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 1144 | `0x40ef70` | **CAST** | `(unique, 0x10002cda, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1145 | `0x40ef74` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1146 | `0x40ef78` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10002261, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1147 | `0x40ef78` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x10002261, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 1148 | `0x40ef78` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(unique, 0x10002261, 4), (register, 0x5068, 4)` | Floating-point multiplication |
| 1149 | `0x40ef78` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(unique, 0x10002261, 4), (register, 0x506c, 4)` | Floating-point multiplication |
| 1150 | `0x40ef78` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1151 | `0x40ef78` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002786, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1152 | `0x40ef78` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1153 | `0x40ef78` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1154 | `0x40ef78` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x1000278e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1155 | `0x40ef78` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 1156 | `0x40ef78` | **INT_RIGHT** | `(unique, 0x10002786, 8)` | `(unique, 0x10002ce2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1157 | `0x40ef78` | **INT_RIGHT** | `(unique, 0x1000278e, 8)` | `(unique, 0x10002cea, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1158 | `0x40ef78` | **CAST** | `(unique, 0x10002ce2, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1159 | `0x40ef78` | **CAST** | `(unique, 0x10002cea, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 1160 | `0x40ef7c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10002261, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1161 | `0x40ef7c` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(unique, 0x10002261, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1162 | `0x40ef7c` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(unique, 0x10002261, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 1163 | `0x40ef7c` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(unique, 0x10002261, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 1164 | `0x40ef7c` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1165 | `0x40ef7c` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10002796, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1166 | `0x40ef7c` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 1167 | `0x40ef7c` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1168 | `0x40ef7c` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x1000279e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1169 | `0x40ef7c` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x508c, 4), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 1170 | `0x40ef7c` | **INT_RIGHT** | `(unique, 0x10002796, 8)` | `(unique, 0x10002cf2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1171 | `0x40ef7c` | **INT_RIGHT** | `(unique, 0x1000279e, 8)` | `(unique, 0x10002cfa, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1172 | `0x40ef7c` | **CAST** | `(unique, 0x10002cf2, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 1173 | `0x40ef7c` | **CAST** | `(unique, 0x10002cfa, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 1174 | `0x40ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d02, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1175 | `0x40ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d0a, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1176 | `0x40ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d12, 8), (register, 0x5088, 8)` | Store value to memory address |
| 1177 | `0x40ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d1a, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1178 | `0x40ef80` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1179 | `0x40ef80` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x40ef80` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x40ef80` | **CAST** | `(unique, 0x10002d02, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 1182 | `0x40ef80` | **CAST** | `(unique, 0x10002d0a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1183 | `0x40ef80` | **CAST** | `(unique, 0x10002d12, 8)` | `(unique, 0x1000024d, 8)` | Type cast without changing bit representation |
| 1184 | `0x40ef80` | **CAST** | `(unique, 0x10002d1a, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1185 | `0x40ef84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1186 | `0x40ef88` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1187 | `0x40ef88` | **CBRANCH** | `` | `(ram, 0x40ef70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x40ef8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1189 | `0x40ef8c` | **CBRANCH** | `` | `(ram, 0x40efb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x40ef90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x40ef94` | **PTRSUB** | `(unique, 0x100016a7, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x40ef94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100016a7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1193 | `0x40ef98` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1194 | `0x40ef98` | **COPY** | `(unique, 0x1000287e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1195 | `0x40ef9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1196 | `0x40ef9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x40ef9c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000287e, 8), (unique, 0x10002886, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x40efa0` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1199 | `0x40efa4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10002261, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1200 | `0x40efa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1201 | `0x40efa8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x40efac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1203 | `0x40efac` | **CBRANCH** | `` | `(ram, 0x40ef9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x40efac` | **COPY** | `(unique, 0x10002886, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1205 | `0x40efb4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (unique, 0x10002265, 4)` | Floating-point multiplication |
| 1206 | `0x40efb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1207 | `0x40efc0` | **CBRANCH** | `` | `(ram, 0x40efc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x40efc0` | **COPY** | `(unique, 0x10002ad6, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1209 | `0x40efc0` | **COPY** | `(unique, 0x10002ada, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1210 | `0x40efc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1211 | `0x40efc4` | **CBRANCH** | `` | `(ram, 0x40f04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x40efc4` | **MULTIEQUAL** | `(unique, 0x100008e5, 4)` | `(unique, 0x10002ad6, 4), (unique, 0x10002ada, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x40efcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002d22, 4)` | Signed integer less-than (<) |
| 1214 | `0x40efcc` | **CBRANCH** | `` | `(ram, 0x40f04c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x40efcc` | **CAST** | `(unique, 0x10002d22, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1216 | `0x40efd0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 1217 | `0x40efd4` | **CBRANCH** | `` | `(ram, 0x40eff0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1218 | `0x40efd8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1219 | `0x40efdc` | **BRANCH** | `` | `(ram, 0x40f02c, 1)` | Unconditional jump to target address |
| 1220 | `0x40efe0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1221 | `0x40efe4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1222 | `0x40eff0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Bitwise AND |
| 1223 | `0x40eff0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1224 | `0x40eff4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1225 | `0x40eff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1226 | `0x40eff8` | **CBRANCH** | `` | `(ram, 0x40f02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1227 | `0x40f004` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x40f008` | **COPY** | `(unique, 0x1000294e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1229 | `0x40f00c` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d26, 8)` | Load value from memory address |
| 1230 | `0x40f00c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d2e, 8)` | Load value from memory address |
| 1231 | `0x40f00c` | **LOAD** | `(register, 0x5088, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d36, 8)` | Load value from memory address |
| 1232 | `0x40f00c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d3e, 8)` | Load value from memory address |
| 1233 | `0x40f00c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x40f00c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000294e, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x40f00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x40f00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x40f00c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1238 | `0x40f00c` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x40f00c` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x40f00c` | **CAST** | `(unique, 0x10002d26, 8)` | `(unique, 0x100001f5, 8)` | Type cast without changing bit representation |
| 1241 | `0x40f00c` | **CAST** | `(unique, 0x10002d2e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1242 | `0x40f00c` | **CAST** | `(unique, 0x10002d36, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 1243 | `0x40f00c` | **CAST** | `(unique, 0x10002d3e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1244 | `0x40f010` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 1245 | `0x40f014` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10002265, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1246 | `0x40f014` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(unique, 0x10002265, 4), (register, 0x5064, 4)` | Floating-point multiplication |
| 1247 | `0x40f014` | **FLOAT_MULT** | `(register, 0x5068, 4)` | `(unique, 0x10002265, 4), (register, 0x5068, 4)` | Floating-point multiplication |
| 1248 | `0x40f014` | **FLOAT_MULT** | `(register, 0x506c, 4)` | `(unique, 0x10002265, 4), (register, 0x506c, 4)` | Floating-point multiplication |
| 1249 | `0x40f014` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1250 | `0x40f014` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100027a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1251 | `0x40f014` | **PIECE** | `(register, 0x5060, 8)` | `(register, 0x5064, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 1252 | `0x40f014` | **SUBPIECE** | `(register, 0x5068, 4)` | `(register, 0x5068, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1253 | `0x40f014` | **SUBPIECE** | `(register, 0x506c, 4)` | `(unique, 0x100027ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1254 | `0x40f014` | **PIECE** | `(register, 0x5068, 8)` | `(register, 0x506c, 4), (register, 0x5068, 4)` | Concatenate two values into a larger one |
| 1255 | `0x40f014` | **INT_RIGHT** | `(unique, 0x100027a6, 8)` | `(unique, 0x10002d46, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1256 | `0x40f014` | **INT_RIGHT** | `(unique, 0x100027ae, 8)` | `(unique, 0x10002d4e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1257 | `0x40f014` | **CAST** | `(unique, 0x10002d46, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 1258 | `0x40f014` | **CAST** | `(unique, 0x10002d4e, 8)` | `(register, 0x5068, 8)` | Type cast without changing bit representation |
| 1259 | `0x40f018` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(unique, 0x10002265, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1260 | `0x40f018` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(unique, 0x10002265, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1261 | `0x40f018` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(unique, 0x10002265, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 1262 | `0x40f018` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(unique, 0x10002265, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 1263 | `0x40f018` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x40f018` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100027b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1265 | `0x40f018` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 1266 | `0x40f018` | **SUBPIECE** | `(register, 0x5088, 4)` | `(register, 0x5088, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1267 | `0x40f018` | **SUBPIECE** | `(register, 0x508c, 4)` | `(unique, 0x100027be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1268 | `0x40f018` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x508c, 4), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 1269 | `0x40f018` | **INT_RIGHT** | `(unique, 0x100027b6, 8)` | `(unique, 0x10002d56, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1270 | `0x40f018` | **INT_RIGHT** | `(unique, 0x100027be, 8)` | `(unique, 0x10002d5e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1271 | `0x40f018` | **CAST** | `(unique, 0x10002d56, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 1272 | `0x40f018` | **CAST** | `(unique, 0x10002d5e, 8)` | `(register, 0x5088, 8)` | Type cast without changing bit representation |
| 1273 | `0x40f01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d66, 8), (register, 0x5068, 8)` | Store value to memory address |
| 1274 | `0x40f01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d6e, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1275 | `0x40f01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d76, 8), (register, 0x5088, 8)` | Store value to memory address |
| 1276 | `0x40f01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002d7e, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1277 | `0x40f01c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x40f01c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x40f01c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x40f01c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x40f01c` | **PTRADD** | `(unique, 0x10000215, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1282 | `0x40f01c` | **PTRADD** | `(unique, 0x10000245, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x40f01c` | **CAST** | `(unique, 0x10002d66, 8)` | `(unique, 0x10000215, 8)` | Type cast without changing bit representation |
| 1284 | `0x40f01c` | **CAST** | `(unique, 0x10002d6e, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 1285 | `0x40f01c` | **CAST** | `(unique, 0x10002d76, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 1286 | `0x40f01c` | **CAST** | `(unique, 0x10002d7e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1287 | `0x40f020` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x40f024` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1289 | `0x40f024` | **CBRANCH** | `` | `(ram, 0x40f00c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x40f028` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1291 | `0x40f028` | **CBRANCH** | `` | `(ram, 0x40f04c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x40f02c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x40f02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x40f02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x40f030` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 1296 | `0x40f030` | **PTRSUB** | `(unique, 0x1000170f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x40f030` | **INT_ADD** | `(unique, 0x10002d8e, 8)` | `(unique, 0x10002d86, 8), (unique, 0x8800, 8)` | Integer addition |
| 1298 | `0x40f030` | **CAST** | `(unique, 0x10002d86, 8)` | `(unique, 0x1000170f, 8)` | Type cast without changing bit representation |
| 1299 | `0x40f030` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002d8e, 8)` | Type cast without changing bit representation |
| 1300 | `0x40f034` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1301 | `0x40f034` | **COPY** | `(unique, 0x1000286e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1302 | `0x40f038` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1303 | `0x40f038` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x40f038` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000286e, 8), (unique, 0x10002876, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x40f038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x40f038` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x40f03c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1308 | `0x40f040` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10002265, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1309 | `0x40f044` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1310 | `0x40f044` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x40f044` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x60a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x40f044` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x40f048` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1314 | `0x40f048` | **CBRANCH** | `` | `(ram, 0x40f038, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x40f048` | **COPY** | `(unique, 0x10002876, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1316 | `0x40f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x40f04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x40f050` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002d96, 4)` | Signed integer less-than (<) |
| 1319 | `0x40f050` | **CBRANCH** | `` | `(ram, 0x40f0d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1320 | `0x40f050` | **CAST** | `(unique, 0x10002d96, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1321 | `0x40f054` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1322 | `0x40f058` | **CBRANCH** | `` | `(ram, 0x40f064, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x40f05c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1324 | `0x40f060` | **BRANCH** | `` | `(ram, 0x40f0ac, 1)` | Unconditional jump to target address |
| 1325 | `0x40f064` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1326 | `0x40f064` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1327 | `0x40f068` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1328 | `0x40f06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1329 | `0x40f06c` | **CBRANCH** | `` | `(ram, 0x40f0ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x40f074` | **PIECE** | `(unique, 0x10000d02, 8)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1331 | `0x40f078` | **PIECE** | `(unique, 0x10000d0a, 8)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1332 | `0x40f07c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x40f080` | **COPY** | `(unique, 0x10002946, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1334 | `0x40f084` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1335 | `0x40f084` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1336 | `0x40f084` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x40f084` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002946, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x40f084` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x40f088` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1340 | `0x40f08c` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xa3, 4), (unique, 0x10000d02, 8), (register, 0x5060, 8), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1341 | `0x40f090` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xa3, 4), (unique, 0x10000d02, 8), (register, 0x5080, 8), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1342 | `0x40f094` | **CALLOTHER** | `(register, 0x5060, 8)` | `(const, 0xa9, 4), (register, 0x5060, 8), (unique, 0x10000d0a, 8), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1343 | `0x40f098` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xa9, 4), (register, 0x5080, 8), (unique, 0x10000d0a, 8), (co...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1344 | `0x40f09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1345 | `0x40f09c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1346 | `0x40f09c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x40f0a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x40f0a4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1349 | `0x40f0a4` | **CBRANCH** | `` | `(ram, 0x40f084, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x40f0a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1351 | `0x40f0a8` | **CBRANCH** | `` | `(ram, 0x40f0d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x40f0ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1353 | `0x40f0b0` | **PTRSUB** | `(unique, 0x10001757, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x40f0b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001757, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x40f0b4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1356 | `0x40f0b4` | **COPY** | `(unique, 0x1000285e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1357 | `0x40f0b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x40f0b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000285e, 8), (unique, 0x10002866, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x40f0bc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1360 | `0x40f0c4` | **CALLOTHER** | `(unique, 0x10002d9a, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1361 | `0x40f0c4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10002d9a, 4)` | Type cast without changing bit representation |
| 1362 | `0x40f0c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1363 | `0x40f0c8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1364 | `0x40f0cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1365 | `0x40f0cc` | **CBRANCH** | `` | `(ram, 0x40f0b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x40f0cc` | **COPY** | `(unique, 0x10002866, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1367 | `0x40f0d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1368 | `0x40f0d4` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1369 | `0x40f0d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x40f0d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x40f0e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x53c0, 4), (register, 0x53e0, 4)` | Floating-point multiplication |
| 1372 | `0x40f0ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002d9e, 4)` | Signed integer less-than (<) |
| 1373 | `0x40f0ec` | **CBRANCH** | `` | `(ram, 0x40f1b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x40f0ec` | **CAST** | `(unique, 0x10002d9e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1375 | `0x40f0f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1376 | `0x40f0f4` | **CBRANCH** | `` | `(ram, 0x40f100, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1377 | `0x40f0f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1378 | `0x40f0fc` | **BRANCH** | `` | `(ram, 0x40f168, 1)` | Unconditional jump to target address |
| 1379 | `0x40f100` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1380 | `0x40f100` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1381 | `0x40f104` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1382 | `0x40f104` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1383 | `0x40f10c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 1384 | `0x40f10c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1385 | `0x40f10c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100027f6, 8), (unique, 0x100027fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x40f10c` | **COPY** | `(unique, 0x100027f6, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1387 | `0x40f10c` | **COPY** | `(unique, 0x100027fe, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1388 | `0x40f110` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 1389 | `0x40f114` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1390 | `0x40f114` | **CBRANCH** | `` | `(ram, 0x40f168, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x40f118` | **PTRSUB** | `(register, 0x4078, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x40f11c` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x40f124` | **PTRSUB** | `(unique, 0x1000178f, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x40f124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000178f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x40f130` | **COPY** | `(unique, 0x10002986, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1396 | `0x40f130` | **COPY** | `(unique, 0x100029ae, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1397 | `0x40f130` | **COPY** | `(unique, 0x100029be, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 1398 | `0x40f134` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1399 | `0x40f134` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1400 | `0x40f134` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1401 | `0x40f134` | **LOAD** | `(register, 0x50a4, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1402 | `0x40f134` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1403 | `0x40f134` | **LOAD** | `(register, 0x50a8, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1404 | `0x40f134` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1405 | `0x40f134` | **LOAD** | `(register, 0x50ac, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1406 | `0x40f134` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x40f134` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002986, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1408 | `0x40f134` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100029ae, 8), (unique, 0x100029b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x40f134` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100029be, 8), (unique, 0x100029c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x40f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x40f134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1414 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1417 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1418 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x40f134` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4050, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x40f138` | **LOAD** | `(register, 0x5208, 8)` | `(const, 0x1b1, 4), (unique, 0x10002da2, 8)` | Load value from memory address |
| 1421 | `0x40f138` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x10002daa, 8)` | Load value from memory address |
| 1422 | `0x40f138` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x40f138` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1424 | `0x40f138` | **CAST** | `(unique, 0x10002da2, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 1425 | `0x40f138` | **CAST** | `(unique, 0x10002daa, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1426 | `0x40f13c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 1427 | `0x40f140` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1428 | `0x40f140` | **FLOAT_MULT** | `(register, 0x5224, 4)` | `(register, 0x5020, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 1429 | `0x40f140` | **FLOAT_MULT** | `(register, 0x5228, 4)` | `(register, 0x5020, 4), (register, 0x5088, 4)` | Floating-point multiplication |
| 1430 | `0x40f140` | **FLOAT_MULT** | `(register, 0x522c, 4)` | `(register, 0x5020, 4), (register, 0x508c, 4)` | Floating-point multiplication |
| 1431 | `0x40f144` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 1432 | `0x40f144` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x5224, 4)` | Floating-point multiplication |
| 1433 | `0x40f144` | **FLOAT_MULT** | `(register, 0x5208, 4)` | `(register, 0x5208, 4), (register, 0x5228, 4)` | Floating-point multiplication |
| 1434 | `0x40f144` | **FLOAT_MULT** | `(register, 0x520c, 4)` | `(register, 0x520c, 4), (register, 0x522c, 4)` | Floating-point multiplication |
| 1435 | `0x40f144` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1436 | `0x40f144` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100027c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x40f144` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x5204, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 1438 | `0x40f144` | **SUBPIECE** | `(register, 0x5208, 4)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1439 | `0x40f144` | **SUBPIECE** | `(register, 0x520c, 4)` | `(unique, 0x100027ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1440 | `0x40f144` | **PIECE** | `(register, 0x5208, 8)` | `(register, 0x520c, 4), (register, 0x5208, 4)` | Concatenate two values into a larger one |
| 1441 | `0x40f144` | **INT_RIGHT** | `(unique, 0x100027c6, 8)` | `(unique, 0x10002db2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1442 | `0x40f144` | **INT_RIGHT** | `(unique, 0x100027ce, 8)` | `(unique, 0x10002dba, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1443 | `0x40f144` | **CAST** | `(unique, 0x10002db2, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 1444 | `0x40f144` | **CAST** | `(unique, 0x10002dba, 8)` | `(register, 0x5208, 8)` | Type cast without changing bit representation |
| 1445 | `0x40f148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002dc2, 8), (register, 0x5208, 8)` | Store value to memory address |
| 1446 | `0x40f148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002dca, 8), (register, 0x5200, 8)` | Store value to memory address |
| 1447 | `0x40f148` | **PTRADD** | `(unique, 0x10000285, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1448 | `0x40f148` | **CAST** | `(unique, 0x10002dc2, 8)` | `(unique, 0x10000285, 8)` | Type cast without changing bit representation |
| 1449 | `0x40f148` | **CAST** | `(unique, 0x10002dca, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 1450 | `0x40f14c` | **LOAD** | `(register, 0x5208, 8)` | `(const, 0x1b1, 4), (unique, 0x10000275, 8)` | Load value from memory address |
| 1451 | `0x40f14c` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 1452 | `0x40f14c` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1453 | `0x40f14c` | **PTRADD** | `(unique, 0x10000275, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x40f154` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1455 | `0x40f154` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50a4, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 1456 | `0x40f154` | **FLOAT_MULT** | `(register, 0x5088, 4)` | `(register, 0x50a8, 4), (register, 0x5208, 4)` | Floating-point multiplication |
| 1457 | `0x40f154` | **FLOAT_MULT** | `(register, 0x508c, 4)` | `(register, 0x50ac, 4), (register, 0x520c, 4)` | Floating-point multiplication |
| 1458 | `0x40f154` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x5084, 4), (register, 0x5080, 4)` | Concatenate two values into a larger one |
| 1459 | `0x40f154` | **PIECE** | `(register, 0x5088, 8)` | `(register, 0x508c, 4), (register, 0x5088, 4)` | Concatenate two values into a larger one |
| 1460 | `0x40f154` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1461 | `0x40f154` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100027d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1462 | `0x40f154` | **SUBPIECE** | `(register, 0x5208, 4)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1463 | `0x40f154` | **SUBPIECE** | `(register, 0x520c, 4)` | `(unique, 0x100027de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1464 | `0x40f154` | **INT_RIGHT** | `(unique, 0x100027d6, 8)` | `(unique, 0x10002dd2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1465 | `0x40f154` | **INT_RIGHT** | `(unique, 0x100027de, 8)` | `(unique, 0x10002dda, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1466 | `0x40f154` | **CAST** | `(unique, 0x10002dd2, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 1467 | `0x40f154` | **CAST** | `(unique, 0x10002dda, 8)` | `(register, 0x5208, 8)` | Type cast without changing bit representation |
| 1468 | `0x40f158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x5088, 8)` | Store value to memory address |
| 1469 | `0x40f158` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4070, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1470 | `0x40f158` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x40f158` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x40f158` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1519, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x40f158` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x40f160` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1475 | `0x40f160` | **CBRANCH** | `` | `(ram, 0x40f134, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x40f160` | **COPY** | `(unique, 0x100029b6, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 1477 | `0x40f160` | **COPY** | `(unique, 0x100029c6, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 1478 | `0x40f164` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1479 | `0x40f164` | **CBRANCH** | `` | `(ram, 0x40f1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x40f168` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x40f168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x40f168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x40f16c` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 1484 | `0x40f178` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1485 | `0x40f17c` | **PTRSUB** | `(unique, 0x1000182f, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x40f17c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000182f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x40f180` | **PTRSUB** | `(unique, 0x10001847, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x40f180` | **INT_ADD** | `(unique, 0x10002dea, 8)` | `(unique, 0x10002de2, 8), (register, 0x4050, 8)` | Integer addition |
| 1489 | `0x40f180` | **CAST** | `(unique, 0x10002de2, 8)` | `(unique, 0x10001847, 8)` | Type cast without changing bit representation |
| 1490 | `0x40f180` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002dea, 8)` | Type cast without changing bit representation |
| 1491 | `0x40f184` | **PTRSUB** | `(unique, 0x1000185f, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x40f184` | **PTRADD** | `(unique, 0x10002001, 8)` | `(unique, 0x1000185f, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1493 | `0x40f184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002001, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x40f184` | **COPY** | `(unique, 0x1000284e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1495 | `0x40f184` | **COPY** | `(unique, 0x100028ce, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1496 | `0x40f184` | **COPY** | `(unique, 0x10002936, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1497 | `0x40f188` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1498 | `0x40f188` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x40f188` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000284e, 8), (unique, 0x10002856, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x40f188` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028ce, 8), (unique, 0x100028d6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x40f188` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002936, 8), (unique, 0x1000293e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x40f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x40f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x40f188` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1505 | `0x40f18c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1506 | `0x40f190` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1507 | `0x40f194` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1508 | `0x40f198` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1509 | `0x40f19c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1510 | `0x40f1a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1511 | `0x40f1a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x40f1a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1513 | `0x40f1a4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x40f1a8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 1515 | `0x40f1ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1516 | `0x40f1ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x40f1ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x40f1ac` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1519 | `0x40f1b0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1520 | `0x40f1b0` | **CBRANCH** | `` | `(ram, 0x40f188, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1521 | `0x40f1b0` | **COPY** | `(unique, 0x10002856, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1522 | `0x40f1b0` | **COPY** | `(unique, 0x100028d6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1523 | `0x40f1b0` | **COPY** | `(unique, 0x1000293e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1524 | `0x40f1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x40f1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x40f1bc` | **CBRANCH** | `` | `(ram, 0x40f244, 1), (unique, 0x10000d24, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x40f1bc` | **FLOAT_LESS** | `(unique, 0x10000d24, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1528 | `0x40f1c8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5380, 4), (register, 0x53a0, 4)` | Floating-point multiplication |
| 1529 | `0x40f1d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1530 | `0x40f1d8` | **CBRANCH** | `` | `(ram, 0x40f1e8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x40f1dc` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1532 | `0x40f1e0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1533 | `0x40f1e4` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1534 | `0x40f1e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1535 | `0x40f1e8` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1536 | `0x40f1e8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x40f1e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x40f1e8` | **PTRSUB** | `(unique, 0x1000188f, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x40f1e8` | **PTRSUB** | `(unique, 0x1000189f, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x40f1e8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000188f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x40f1e8` | **PTRSUB** | `(unique, 0x10002019, 8)` | `(unique, 0x1000189f, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x40f1e8` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x10002019, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x40f1f8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 1544 | `0x40f1fc` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(stack, 0xfffffffffffffe08, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1545 | `0x40f1fc` | **FLOAT_MULT** | `(register, 0x5204, 4)` | `(stack, 0xfffffffffffffe0c, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 1546 | `0x40f200` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1547 | `0x40f200` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1548 | `0x40f20c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1549 | `0x40f20c` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(unique, 0x176400, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1550 | `0x40f210` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1551 | `0x40f210` | **PTRSUB** | `(unique, 0x100018af, 8)` | `(register, 0x40c8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x40f210` | **PTRSUB** | `(unique, 0x10002029, 8)` | `(unique, 0x100018af, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x40f210` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002029, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1554 | `0x40f214` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (stack, 0xfffffffffffffe14, 4)` | Floating-point multiplication |
| 1555 | `0x40f214` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1556 | `0x40f21c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5204, 4), (register, 0x5220, 4)` | Floating-point addition |
| 1557 | `0x40f220` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5204, 4)` | Floating-point multiplication |
| 1558 | `0x40f220` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1559 | `0x40f224` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 1560 | `0x40f224` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1561 | `0x40f228` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1562 | `0x40f228` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1563 | `0x40f22c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5200, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1564 | `0x40f22c` | **CBRANCH** | `` | `(ram, 0x40f230, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x40f22c` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1566 | `0x40f230` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 1567 | `0x40f230` | **CBRANCH** | `` | `(ram, 0x40f234, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1568 | `0x40f230` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x40f230` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1570 | `0x40f234` | **CALLOTHER** | `(unique, 0x10002df2, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1571 | `0x40f234` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x40f234` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002df2, 4)` | Type cast without changing bit representation |
| 1573 | `0x40f238` | **CALLOTHER** | `(unique, 0x10002df6, 4)` | `(const, 0xa9, 4), (register, 0x5200, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1574 | `0x40f238` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10002df6, 4)` | Type cast without changing bit representation |
| 1575 | `0x40f23c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point division |
| 1576 | `0x40f240` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1577 | `0x40f244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1578 | `0x40f244` | **MULTIEQUAL** | `(register, 0x5260, 4)` | `(register, 0x5020, 4), (register, 0x5260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x40f244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x40f248` | **CALLOTHER** | `(unique, 0x10002dfa, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1581 | `0x40f248` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002dfa, 4)` | Type cast without changing bit representation |
| 1582 | `0x40f24c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1583 | `0x40f250` | **INT_NOTEQUAL** | `(unique, 0x10000f29, 1)` | `(unique, 0x10000f21, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1584 | `0x40f250` | **CBRANCH** | `` | `(ram, 0x40f264, 1), (unique, 0x10000f29, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x40f250` | **MULTIEQUAL** | `(unique, 0x10000f21, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x40f254` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100018c7, 8)` | Load value from memory address |
| 1587 | `0x40f254` | **PTRSUB** | `(unique, 0x100018c7, 8)` | `(unique, 0x10000f21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x40f258` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1589 | `0x40f258` | **CBRANCH** | `` | `(ram, 0x40f2f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x40f25c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1591 | `0x40f25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x40f264` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1593 | `0x40f27c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1594 | `0x40f280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f3f, 8)` | Store value to memory address |
| 1595 | `0x40f280` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(unique, 0x10000f35, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x40f280` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(unique, 0x10000f39, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x40f280` | **PTRSUB** | `(unique, 0x10000f3f, 8)` | `(const, 0x0, 8), (const, 0x4148e4, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x40f280` | **PTRSUB** | `(unique, 0x100018d7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x40f280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x40f28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f4f, 8)` | Store value to memory address |
| 1601 | `0x40f28c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x40f28c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x7d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x40f28c` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(const, 0x0, 8), (const, 0x414f24, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x40f28c` | **PTRSUB** | `(unique, 0x100018e7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x40f28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100018e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x40f298` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (const, 0x34000000, 4)` | Floating-point less-than-or-equal |
| 1607 | `0x40f298` | **CBRANCH** | `` | `(ram, 0x40f35c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x40f2a4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1609 | `0x40f2a8` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x52e4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1610 | `0x40f2ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000cb0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1611 | `0x40f2b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52e0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1612 | `0x40f2c4` | **CALLOTHER** | `(unique, 0x10002e0e, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1613 | `0x40f2c4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002e0e, 4)` | Type cast without changing bit representation |
| 1614 | `0x40f2cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a830, 8), (register, 0x5000, 4)` | Direct function call |
| 1615 | `0x40f2cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x40f2cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x40f2cc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x40f2cc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x824, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x40f2e0` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x51e0, 4), (ram, 0x95d960, 4)` | Floating-point multiplication |
| 1620 | `0x40f2e0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1621 | `0x40f2e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5040, 4), (register, 0x5020, 4)` | Direct function call |
| 1622 | `0x40f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x40f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x40f2e8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x40f2e8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x83c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x40f2f0` | **BRANCH** | `` | `(ram, 0x40f360, 1)` | Unconditional jump to target address |
| 1627 | `0x40f30c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1628 | `0x40f30c` | **PTRSUB** | `(unique, 0x10000f5f, 8)` | `(const, 0x0, 8), (const, 0x825550, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x40f30c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f5f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x40f310` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1631 | `0x40f310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x40f314` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1633 | `0x40f314` | **PTRSUB** | `(unique, 0x10000f67, 8)` | `(const, 0x0, 8), (const, 0x82555c, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x40f314` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f67, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1635 | `0x40f31c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x7ff, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 1636 | `0x40f324` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 1637 | `0x40f328` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1638 | `0x40f330` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1639 | `0x40f334` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1640 | `0x40f334` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1641 | `0x40f338` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x1fffe, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 1642 | `0x40f338` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x40f338` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x1ffff, 4)` | Direct copy/assignment of a value |
| 1644 | `0x40f338` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x79a00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x40f33c` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point division |
| 1646 | `0x40f340` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x3b200, 4)` | P-code operation |
| 1647 | `0x40f348` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1648 | `0x40f348` | **CBRANCH** | `` | `(ram, 0x40f4d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1649 | `0x40f350` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x3b200, 4), (const, 0xe, 4)` | Left bit shift |
| 1650 | `0x40f354` | **PTRSUB** | `(unique, 0x10001907, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x40f354` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x10001907, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x40f358` | **BRANCH** | `` | `(ram, 0x40f504, 1)` | Unconditional jump to target address |
| 1653 | `0x40f35c` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1654 | `0x40f360` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x52e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x40f360` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x40f360` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x40f360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x40f360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x40f360` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(register, 0x5040, 4), (unique, 0x10000cb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x40f360` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x40f360` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x40f360` | **MULTIEQUAL** | `(unique, 0x10000f2a, 4)` | `(register, 0x5040, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x40f364` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000191f, 8)` | Load value from memory address |
| 1664 | `0x40f364` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x40f364` | **PTRSUB** | `(unique, 0x1000191f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x40f368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1667 | `0x40f368` | **CBRANCH** | `` | `(ram, 0x40f478, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1668 | `0x40f370` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x38d1b717, 4)` | Direct copy/assignment of a value |
| 1669 | `0x40f374` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002059, 8)` | Load value from memory address |
| 1670 | `0x40f374` | **PTRSUB** | `(unique, 0x10001927, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x40f374` | **PTRSUB** | `(unique, 0x10001937, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x40f374` | **PTRSUB** | `(unique, 0x10002059, 8)` | `(unique, 0x10001937, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x40f374` | **PTRSUB** | `(unique, 0x10002061, 8)` | `(unique, 0x10001927, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1674 | `0x40f374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002061, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x40f37c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5100, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 1676 | `0x40f37c` | **CBRANCH** | `` | `(ram, 0x40f380, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x40f37c` | **COPY** | `(unique, 0x10002ade, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1678 | `0x40f37c` | **COPY** | `(unique, 0x10002ae2, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1679 | `0x40f380` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x38d1b717, 4)` | Floating-point less-than-or-equal |
| 1680 | `0x40f380` | **CBRANCH** | `` | `(ram, 0x40f384, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x40f380` | **MULTIEQUAL** | `(unique, 0x10000ad0, 4)` | `(unique, 0x10002ade, 4), (unique, 0x10002ae2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x40f380` | **COPY** | `(unique, 0x10002b16, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1683 | `0x40f380` | **COPY** | `(unique, 0x10002b1a, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1684 | `0x40f384` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000ad0, 4), (unique, 0x10000d12, 4)` | Floating-point division |
| 1685 | `0x40f384` | **MULTIEQUAL** | `(unique, 0x10000d12, 4)` | `(unique, 0x10002b16, 4), (unique, 0x10002b1a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x40f388` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 1687 | `0x40f388` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x40f388` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x40f388` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x40f388` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x40f390` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbe800000, 4)` | Floating-point multiplication |
| 1692 | `0x40f398` | **FLOAT_ABS** | `(register, 0x51a0, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1693 | `0x40f39c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1694 | `0x40f3a0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x38d1b717, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1695 | `0x40f3a0` | **CBRANCH** | `` | `(ram, 0x40f3ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1696 | `0x40f3a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x38d1b717, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 1697 | `0x40f3a8` | **CBRANCH** | `` | `(ram, 0x40f418, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1698 | `0x40f3ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1699 | `0x40f3ac` | **PTRSUB** | `(unique, 0x1000193f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x40f3ac` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(unique, 0x1000193f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x40f3ac` | **PTRSUB** | `(unique, 0x10002360, 8)` | `(unique, 0x10002071, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x40f3ac` | **PTRSUB** | `(unique, 0x1000250a, 8)` | `(unique, 0x10002360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x40f3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000250a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x40f3b4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1705 | `0x40f3b4` | **PTRSUB** | `(unique, 0x1000194f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x40f3b4` | **PTRSUB** | `(unique, 0x10002081, 8)` | `(unique, 0x1000194f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x40f3b4` | **PTRSUB** | `(unique, 0x10002370, 8)` | `(unique, 0x10002081, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x40f3b4` | **PTRSUB** | `(unique, 0x1000251a, 8)` | `(unique, 0x10002370, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1709 | `0x40f3b4` | **PTRSUB** | `(unique, 0x1000262a, 8)` | `(unique, 0x1000251a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x40f3b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000262a, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1711 | `0x40f3b8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xfffffffffffffeb0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1712 | `0x40f3bc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x10000f2a, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1713 | `0x40f3c0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1714 | `0x40f3c8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1715 | `0x40f3d4` | **CBRANCH** | `` | `(ram, 0x40f3e8, 1), (unique, 0x1000226a, 1)` | Conditional branch based on boolean condition |
| 1716 | `0x40f3d4` | **BOOL_OR** | `(unique, 0x1000226a, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | Boolean OR |
| 1717 | `0x40f3d8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1718 | `0x40f3d8` | **PTRSUB** | `(unique, 0x1000195f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x40f3d8` | **PTRSUB** | `(unique, 0x10002091, 8)` | `(unique, 0x1000195f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1720 | `0x40f3d8` | **PTRSUB** | `(unique, 0x10002380, 8)` | `(unique, 0x10002091, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x40f3d8` | **PTRSUB** | `(unique, 0x1000252a, 8)` | `(unique, 0x10002380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x40f3d8` | **PTRSUB** | `(unique, 0x1000263a, 8)` | `(unique, 0x1000252a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x40f3d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000263a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x40f3dc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x51e0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1725 | `0x40f3e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1726 | `0x40f3e4` | **CBRANCH** | `` | `(ram, 0x40f418, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1727 | `0x40f3ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1728 | `0x40f3ec` | **PTRSUB** | `(unique, 0x1000196f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x40f3ec` | **PTRSUB** | `(unique, 0x100020a1, 8)` | `(unique, 0x1000196f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x40f3ec` | **PTRSUB** | `(unique, 0x10002390, 8)` | `(unique, 0x100020a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x40f3ec` | **PTRSUB** | `(unique, 0x1000253a, 8)` | `(unique, 0x10002390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1732 | `0x40f3ec` | **PTRSUB** | `(unique, 0x1000264a, 8)` | `(unique, 0x1000253a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1733 | `0x40f3ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000264a, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1734 | `0x40f3f0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000f2a, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1735 | `0x40f3f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffeb0, 4)` | Floating-point multiplication |
| 1736 | `0x40f3f8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1737 | `0x40f3fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | Floating-point multiplication |
| 1738 | `0x40f3fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1739 | `0x40f400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3274b0, 8), (register, 0x5000, 4)` | Direct function call |
| 1740 | `0x40f400` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x40f400` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x40f400` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x40f400` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x40f40c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1745 | `0x40f414` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point multiplication |
| 1746 | `0x40f418` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x40f418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x40f418` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x40f418` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x40f418` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x40f420` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x51a0, 4)` | Floating-point less-than-or-equal |
| 1752 | `0x40f420` | **CBRANCH** | `` | `(ram, 0x40f424, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1753 | `0x40f420` | **COPY** | `(unique, 0x10002b1e, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1754 | `0x40f420` | **COPY** | `(unique, 0x10002b22, 4)` | `(register, 0x51a0, 4)` | Direct copy/assignment of a value |
| 1755 | `0x40f424` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000d16, 4), (unique, 0x10000d16, 4)` | Floating-point addition |
| 1756 | `0x40f424` | **MULTIEQUAL** | `(unique, 0x10000d16, 4)` | `(unique, 0x10002b1e, 4), (unique, 0x10002b22, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x40f42c` | **CALLOTHER** | `(unique, 0x10002e22, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1758 | `0x40f42c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10002e22, 4)` | Type cast without changing bit representation |
| 1759 | `0x40f434` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3a83126f, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1760 | `0x40f434` | **CBRANCH** | `` | `(ram, 0x40f4c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x40f438` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x40f438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x40f43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1764 | `0x40f43c` | **PTRSUB** | `(unique, 0x10001987, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x40f43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001987, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x40f44c` | **PTRSUB** | `(unique, 0x10001997, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x40f44c` | **PTRSUB** | `(unique, 0x100020b9, 8)` | `(unique, 0x10001997, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x40f44c` | **PTRSUB** | `(unique, 0x100023a0, 8)` | `(unique, 0x100020b9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x40f44c` | **PTRSUB** | `(unique, 0x1000254a, 8)` | `(unique, 0x100023a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x40f44c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000254a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x40f454` | **PTRSUB** | `(unique, 0x100019a7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x40f454` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(unique, 0x100019a7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x40f454` | **PTRSUB** | `(unique, 0x100023b0, 8)` | `(unique, 0x100020c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x40f454` | **PTRSUB** | `(unique, 0x1000255a, 8)` | `(unique, 0x100023b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x40f454` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000255a, 8), (const, 0x2810, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x40f458` | **PTRSUB** | `(unique, 0x100019b7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x40f458` | **PTRSUB** | `(unique, 0x100020d9, 8)` | `(unique, 0x100019b7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x40f458` | **PTRSUB** | `(unique, 0x100023c0, 8)` | `(unique, 0x100020d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x40f458` | **PTRSUB** | `(unique, 0x1000256a, 8)` | `(unique, 0x100023c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x40f458` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000256a, 8), (const, 0x2410, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x40f45c` | **PTRSUB** | `(unique, 0x100019c7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x40f45c` | **PTRSUB** | `(unique, 0x100020e9, 8)` | `(unique, 0x100019c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x40f45c` | **PTRSUB** | `(unique, 0x100023d0, 8)` | `(unique, 0x100020e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x40f45c` | **PTRSUB** | `(unique, 0x1000257a, 8)` | `(unique, 0x100023d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x40f45c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000257a, 8), (const, 0x2858, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x40f46c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x412384, 8), (register, 0x4000, 8), (register, 0x5120, 4), (re...` | Direct function call |
| 1787 | `0x40f46c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x40f46c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x40f46c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x40f46c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x40f46c` | **PTRSUB** | `(unique, 0x10002e26, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1792 | `0x40f46c` | **PTRSUB** | `(unique, 0x10002e2e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1793 | `0x40f470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 1794 | `0x40f470` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x40f470` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x99f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x40f470` | **PTRSUB** | `(unique, 0x100019d7, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1797 | `0x40f470` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100019d7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1798 | `0x40f474` | **BRANCH** | `` | `(ram, 0x40f4a8, 1)` | Unconditional jump to target address |
| 1799 | `0x40f478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1800 | `0x40f478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x40f480` | **PTRSUB** | `(unique, 0x100019ef, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x40f480` | **PTRSUB** | `(unique, 0x10002101, 8)` | `(unique, 0x100019ef, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x40f480` | **PTRSUB** | `(unique, 0x100023e0, 8)` | `(unique, 0x10002101, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1804 | `0x40f480` | **PTRSUB** | `(unique, 0x1000258a, 8)` | `(unique, 0x100023e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x40f480` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000258a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1806 | `0x40f488` | **PTRSUB** | `(unique, 0x100019ff, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x40f488` | **PTRSUB** | `(unique, 0x10002111, 8)` | `(unique, 0x100019ff, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1808 | `0x40f488` | **PTRSUB** | `(unique, 0x100023f0, 8)` | `(unique, 0x10002111, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x40f488` | **PTRSUB** | `(unique, 0x1000259a, 8)` | `(unique, 0x100023f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x40f488` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000259a, 8), (const, 0x2810, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x40f498` | **CALL** | `` | `(ram, 0x411850, 8), (register, 0x4000, 8), (register, 0x5120, 4), (re...` | Direct function call |
| 1812 | `0x40f498` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x40f498` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x40f498` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x40f498` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x40f498` | **PTRSUB** | `(unique, 0x10002e12, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1817 | `0x40f498` | **PTRSUB** | `(unique, 0x10002e1a, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1818 | `0x40f4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1819 | `0x40f4a0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x40f4a0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x40f4a0` | **PTRSUB** | `(unique, 0x10001a0f, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x40f4a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a0f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x40f4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a27, 8), (const, 0x1, 1)` | Store value to memory address |
| 1824 | `0x40f4a4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x40f4a4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xca0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x40f4a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x40f4a4` | **PTRSUB** | `(unique, 0x10001a27, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1828 | `0x40f4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002129, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1829 | `0x40f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x40f4a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x40f4a8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x40f4a8` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x40f4a8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x40f4a8` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x40f4a8` | **PTRSUB** | `(unique, 0x10001a2f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1836 | `0x40f4a8` | **PTRSUB** | `(unique, 0x10001a3f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1837 | `0x40f4a8` | **PTRSUB** | `(unique, 0x10002129, 8)` | `(unique, 0x10001a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x40f4a8` | **PTRSUB** | `(unique, 0x10002131, 8)` | `(unique, 0x10001a2f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x40f4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x40f4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffeb0, 4)` | Store value to memory address |
| 1841 | `0x40f4b0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x40f4b0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x40f4b0` | **PTRSUB** | `(unique, 0x10001a47, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x40f4b0` | **PTRSUB** | `(unique, 0x10002141, 8)` | `(unique, 0x10001a47, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x40f4b0` | **PTRSUB** | `(unique, 0x10002408, 8)` | `(unique, 0x10002141, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x40f4b0` | **PTRSUB** | `(unique, 0x100025aa, 8)` | `(unique, 0x10002408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x40f4b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100025aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x40f4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 1849 | `0x40f4b8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x40f4b8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x40f4b8` | **PTRSUB** | `(unique, 0x10001a57, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1852 | `0x40f4b8` | **PTRSUB** | `(unique, 0x10002151, 8)` | `(unique, 0x10001a57, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x40f4b8` | **PTRSUB** | `(unique, 0x10002418, 8)` | `(unique, 0x10002151, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x40f4b8` | **PTRSUB** | `(unique, 0x100025ba, 8)` | `(unique, 0x10002418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x40f4b8` | **PTRSUB** | `(unique, 0x10002692, 8)` | `(unique, 0x100025ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x40f4b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002692, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x40f4bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000f2a, 4)` | Store value to memory address |
| 1858 | `0x40f4bc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x40f4bc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x40f4bc` | **PTRSUB** | `(unique, 0x10001a67, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x40f4bc` | **PTRSUB** | `(unique, 0x10002161, 8)` | `(unique, 0x10001a67, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x40f4bc` | **PTRSUB** | `(unique, 0x10002428, 8)` | `(unique, 0x10002161, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1863 | `0x40f4bc` | **PTRSUB** | `(unique, 0x100025ca, 8)` | `(unique, 0x10002428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x40f4bc` | **PTRSUB** | `(unique, 0x100026a2, 8)` | `(unique, 0x100025ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x40f4bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026a2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1866 | `0x40f4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1867 | `0x40f4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x40f4c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x40f4c0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x40f4c0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x40f4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x40f4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1873 | `0x40f4c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x40f4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1875 | `0x40f4cc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x40f4cc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x40f4cc` | **PTRSUB** | `(unique, 0x10001a87, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1878 | `0x40f4cc` | **PTRSUB** | `(unique, 0x10002171, 8)` | `(unique, 0x10001a87, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1879 | `0x40f4cc` | **PTRSUB** | `(unique, 0x10002438, 8)` | `(unique, 0x10002171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1880 | `0x40f4cc` | **PTRSUB** | `(unique, 0x100025da, 8)` | `(unique, 0x10002438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1881 | `0x40f4cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100025da, 8), (const, 0x2860, 8)` | Pointer subtraction or struct field offset access |
| 1882 | `0x40f4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1883 | `0x40f4d0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x40f4d0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x40f4d0` | **PTRSUB** | `(unique, 0x10001a97, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1886 | `0x40f4d0` | **PTRSUB** | `(unique, 0x10002181, 8)` | `(unique, 0x10001a97, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x40f4d0` | **PTRSUB** | `(unique, 0x10002448, 8)` | `(unique, 0x10002181, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x40f4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002448, 8), (const, 0x2870, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x40f4d4` | **BRANCH** | `` | `(ram, 0x40f62c, 1)` | Unconditional jump to target address |
| 1890 | `0x40f4d8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5040, 4), (const, 0x46800000, 4)` | Floating-point multiplication |
| 1891 | `0x40f4d8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1892 | `0x40f4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1893 | `0x40f4dc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x40f4dc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xe40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x40f4dc` | **PTRSUB** | `(unique, 0x10001aa7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x40f4dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001aa7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x40f4e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1898 | `0x40f4e0` | **CBRANCH** | `` | `(ram, 0x40f4f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1899 | `0x40f4e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4000, 4)` | Integer equality comparison (==) |
| 1900 | `0x40f4e8` | **CBRANCH** | `` | `(ram, 0x40f510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1901 | `0x40f4ec` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x40f4ec` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x40f4f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x414788, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x40f4f4` | **BRANCH** | `` | `(ram, 0x40f53c, 1)` | Unconditional jump to target address |
| 1905 | `0x40f4f4` | **COPY** | `(unique, 0x10002816, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1906 | `0x40f500` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1907 | `0x40f504` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1908 | `0x40f504` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x40f504` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x40f504` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x40f504` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xdfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x40f504` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x40f508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x4000, 4)` | Integer inequality comparison (!=) |
| 1914 | `0x40f50c` | **CBRANCH** | `` | `(ram, 0x40f4ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x40f510` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x40f510` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x40f518` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x4147d0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x40f51c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x414800, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x40f528` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x41484c, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x40f52c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1921 | `0x40f530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1922 | `0x40f530` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100027e6, 8), (unique, 0x100027ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x40f530` | **COPY** | `(unique, 0x100027e6, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1924 | `0x40f530` | **COPY** | `(unique, 0x100027ee, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1925 | `0x40f534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1926 | `0x40f538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x40f538` | **COPY** | `(unique, 0x1000281e, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1928 | `0x40f538` | **COPY** | `(unique, 0x10002826, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 1929 | `0x40f53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abf, 8), (register, 0x4040, 8)` | Store value to memory address |
| 1930 | `0x40f53c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002816, 8), (unique, 0x1000281e, 8), (unique, 0x10002826...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x40f53c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x40f53c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x40f53c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x40f53c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x40f53c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x40f53c` | **PTRSUB** | `(unique, 0x10001abf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x40f544` | **INT_EQUAL** | `(unique, 0x10000f34, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1938 | `0x40f544` | **CBRANCH** | `` | `(ram, 0x40f26c, 1), (unique, 0x10000f34, 1)` | Conditional branch based on boolean condition |
| 1939 | `0x40f544` | **MULTIEQUAL** | `(unique, 0x10000f35, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x40f544` | **MULTIEQUAL** | `(unique, 0x10000f39, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x40f548` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1942 | `0x40f55c` | **PTRSUB** | `(unique, 0x10001ac7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x40f55c` | **PTRSUB** | `(unique, 0x10002199, 8)` | `(unique, 0x10001ac7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1944 | `0x40f55c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10002199, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x40f56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f47, 8)` | Store value to memory address |
| 1946 | `0x40f56c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(unique, 0x10000f35, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x40f56c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(unique, 0x10000f39, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x40f56c` | **PTRSUB** | `(unique, 0x10000f47, 8)` | `(const, 0x0, 8), (const, 0x414dd8, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x40f56c` | **PTRSUB** | `(unique, 0x10001ad7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x40f56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ad7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x40f570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000f57, 8)` | Store value to memory address |
| 1952 | `0x40f570` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x40f570` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xcbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x40f570` | **PTRSUB** | `(unique, 0x10000f57, 8)` | `(const, 0x0, 8), (const, 0x414f24, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x40f570` | **PTRSUB** | `(unique, 0x10001ae7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x40f570` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ae7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x40f574` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 1958 | `0x40f574` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x40f574` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x40f574` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x40f574` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xcbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x40f584` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1963 | `0x40f58c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x34000000, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 1964 | `0x40f58c` | **CBRANCH** | `` | `(ram, 0x40f5d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x40f59c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point division |
| 1966 | `0x40f5a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10000cb0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1967 | `0x40f5ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x52e4, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1968 | `0x40f5b0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1969 | `0x40f5b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1970 | `0x40f5b4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1971 | `0x40f5b8` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5020, 4), (ram, 0x95d960, 4)` | Floating-point multiplication |
| 1972 | `0x40f5b8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 1973 | `0x40f5bc` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 1974 | `0x40f5c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1975 | `0x40f5c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x40f5c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x40f5c0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x40f5c0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xd15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x40f5c4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 1980 | `0x40f5d4` | **CALL** | `` | `(ram, 0x411b3c, 8), (register, 0x40a0, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 1981 | `0x40f5d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x40f5d4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x40f5d4` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x40f5d4` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x40f5d4` | **PTRSUB** | `(unique, 0x10002dfe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1986 | `0x40f5d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1987 | `0x40f5d8` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x40f5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x40f5d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x40f5d8` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x40f5d8` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x40f5d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x40f5e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002e06, 4)` | Signed integer less-than (<) |
| 1994 | `0x40f5e0` | **CBRANCH** | `` | `(ram, 0x40f62c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x40f5e0` | **CAST** | `(unique, 0x10002e06, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1996 | `0x40f5e4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x40f5e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1998 | `0x40f5ec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1999 | `0x40f5f0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2000 | `0x40f5f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2001 | `0x40f5f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2002 | `0x40f600` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2003 | `0x40f600` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2004 | `0x40f608` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2005 | `0x40f608` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x40f608` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x40f608` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x40f608` | **PTRSUB** | `(unique, 0x10001b0f, 8)` | `(register, 0x40a0, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 2009 | `0x40f608` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 2010 | `0x40f608` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 2011 | `0x40f608` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001b0f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x40f60c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2013 | `0x40f614` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 2014 | `0x40f614` | **PTRSUB** | `(unique, 0x10001b47, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x40f614` | **PTRSUB** | `(unique, 0x100021c9, 8)` | `(unique, 0x10001b47, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x40f614` | **PTRSUB** | `(unique, 0x10002468, 8)` | `(unique, 0x100021c9, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 2017 | `0x40f614` | **PTRSUB** | `(unique, 0x100025f2, 8)` | `(unique, 0x10002468, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x40f614` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100025f2, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2019 | `0x40f618` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2020 | `0x40f618` | **CBRANCH** | `` | `(ram, 0x40f61c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2021 | `0x40f618` | **COPY** | `(unique, 0x10002ae6, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2022 | `0x40f618` | **COPY** | `(unique, 0x10002aea, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2023 | `0x40f61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 2024 | `0x40f61c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10002ae6, 4), (unique, 0x10002aea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x40f61c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x40f61c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xd83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x40f61c` | **PTRSUB** | `(unique, 0x10001b5f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2028 | `0x40f61c` | **PTRSUB** | `(unique, 0x100021e1, 8)` | `(unique, 0x10001b5f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x40f61c` | **PTRSUB** | `(unique, 0x10002480, 8)` | `(unique, 0x100021e1, 8), (const, 0x28a0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x40f61c` | **PTRSUB** | `(unique, 0x10002602, 8)` | `(unique, 0x10002480, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2031 | `0x40f61c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10002602, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2032 | `0x40f620` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2033 | `0x40f620` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x10002e0a, 4)` | Sign-extend integer to a larger bit-width |
| 2034 | `0x40f620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2035 | `0x40f620` | **CAST** | `(unique, 0x10002e0a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 2036 | `0x40f628` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 2037 | `0x40f628` | **CBRANCH** | `` | `(ram, 0x40f608, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2038 | `0x40f62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x40f62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x40f62c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x40f62c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x40f630` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(unique, 0x100008e5, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 2043 | `0x40f634` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002e36, 4)` | Signed integer less-than (<) |
| 2044 | `0x40f634` | **CBRANCH** | `` | `(ram, 0x40f6b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2045 | `0x40f634` | **CAST** | `(unique, 0x10002e36, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2046 | `0x40f638` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2047 | `0x40f63c` | **CBRANCH** | `` | `(ram, 0x40f648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2048 | `0x40f640` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2049 | `0x40f644` | **BRANCH** | `` | `(ram, 0x40f684, 1)` | Unconditional jump to target address |
| 2050 | `0x40f648` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 2051 | `0x40f648` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2052 | `0x40f64c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 2053 | `0x40f650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2054 | `0x40f650` | **CBRANCH** | `` | `(ram, 0x40f684, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x40f65c` | **PTRSUB** | `(unique, 0x1000270a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x40f660` | **PTRSUB** | `(unique, 0x10001b87, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x40f660` | **PTRSUB** | `(unique, 0x100021f9, 8)` | `(unique, 0x10001b87, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x40f660` | **PTRADD** | `(unique, 0x100024a0, 8)` | `(unique, 0x100021f9, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x40f660` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100024a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x40f664` | **COPY** | `(unique, 0x10002926, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2061 | `0x40f664` | **COPY** | `(unique, 0x1000297e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2062 | `0x40f668` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2063 | `0x40f668` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2064 | `0x40f668` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000270a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x40f668` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002926, 8), (unique, 0x1000292e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x40f668` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000297e, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x40f668` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x40f668` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x40f668` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2070 | `0x40f66c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2071 | `0x40f670` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2072 | `0x40f674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 2073 | `0x40f674` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x40f674` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x40f674` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffea, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x40f678` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 2077 | `0x40f678` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x40f678` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x40f678` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2080 | `0x40f67c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2081 | `0x40f67c` | **CBRANCH** | `` | `(ram, 0x40f668, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2082 | `0x40f67c` | **COPY** | `(unique, 0x1000292e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2083 | `0x40f680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2084 | `0x40f680` | **CBRANCH** | `` | `(ram, 0x40f6b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2085 | `0x40f684` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x40f684` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x40f684` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x40f694` | **PTRSUB** | `(unique, 0x10001bcf, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x40f694` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001bcf, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2090 | `0x40f698` | **PTRSUB** | `(unique, 0x10001be7, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x40f698` | **PTRSUB** | `(unique, 0x10002219, 8)` | `(unique, 0x10001be7, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x40f698` | **PTRADD** | `(unique, 0x100024b0, 8)` | `(unique, 0x10002219, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 2093 | `0x40f698` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100024b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x40f69c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2095 | `0x40f69c` | **COPY** | `(unique, 0x1000283e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2096 | `0x40f69c` | **COPY** | `(unique, 0x100028be, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2097 | `0x40f6a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2098 | `0x40f6a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x40f6a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000283e, 8), (unique, 0x10002846, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x40f6a0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028be, 8), (unique, 0x100028c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x40f6a0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x40f6a0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x40f6a0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2104 | `0x40f6a4` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2105 | `0x40f6a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 2106 | `0x40f6a8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x40f6a8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x40f6a8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2109 | `0x40f6ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2110 | `0x40f6ac` | **CBRANCH** | `` | `(ram, 0x40f6a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2111 | `0x40f6ac` | **COPY** | `(unique, 0x10002846, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2112 | `0x40f6ac` | **COPY** | `(unique, 0x100028c6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2113 | `0x40f6b0` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x40f6b0` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x40f6b8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2116 | `0x40f6b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 2117 | `0x40f6bc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x46f56fdb, 4), (register, 0x5020, 4)` | Floating-point division |
| 2118 | `0x40f6c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2119 | `0x40f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x40f6c0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x40f6c0` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x40f6c0` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x40f6cc` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2124 | `0x40f6d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 2125 | `0x40f6d4` | **CBRANCH** | `` | `(ram, 0x40f714, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2126 | `0x40f6e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2127 | `0x40f6e8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2128 | `0x40f6f0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2129 | `0x40f6f4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2130 | `0x40f6f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5200, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 2131 | `0x40f6f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5200, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2132 | `0x40f6fc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 2133 | `0x40f6fc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(unique, 0x199c00, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2134 | `0x40f700` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 2135 | `0x40f700` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2136 | `0x40f704` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 2137 | `0x40f708` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 2138 | `0x40f70c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 2139 | `0x40f710` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point division |
| 2140 | `0x40f714` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x40f71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c17, 8), (register, 0x5040, 4)` | Store value to memory address |
| 2142 | `0x40f71c` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x40f71c` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x40f71c` | **PTRSUB** | `(unique, 0x10001c07, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2145 | `0x40f71c` | **PTRSUB** | `(unique, 0x10001c17, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x40f71c` | **PTRSUB** | `(unique, 0x10002229, 8)` | `(unique, 0x10001c07, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2147 | `0x40f71c` | **PTRSUB** | `(unique, 0x284300, 8)` | `(unique, 0x10002229, 8), (const, 0x29e4, 8)` | Pointer subtraction or struct field offset access |
| 2148 | `0x40f720` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002e3a, 4)` | Signed integer less-than (<) |
| 2149 | `0x40f720` | **CBRANCH** | `` | `(ram, 0x40f854, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2150 | `0x40f720` | **CAST** | `(unique, 0x10002e3a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2151 | `0x40f728` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2152 | `0x40f72c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2153 | `0x40f730` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2154 | `0x40f730` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2155 | `0x40f734` | **CBRANCH** | `` | `(ram, 0x40f740, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x40f738` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2157 | `0x40f73c` | **BRANCH** | `` | `(ram, 0x40f7e8, 1)` | Unconditional jump to target address |
| 2158 | `0x40f740` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 2159 | `0x40f740` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2160 | `0x40f744` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4048, 8)` | Integer subtraction |
| 2161 | `0x40f748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2162 | `0x40f748` | **CBRANCH** | `` | `(ram, 0x40f7e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2163 | `0x40f750` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 2164 | `0x40f754` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2165 | `0x40f75c` | **INT_OR** | `(unique, 0x10002e46, 8)` | `(unique, 0x10002e3e, 8), (const, 0x4, 8)` | Bitwise OR |
| 2166 | `0x40f75c` | **CAST** | `(unique, 0x10002e3e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2167 | `0x40f75c` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10002e46, 8)` | Type cast without changing bit representation |
| 2168 | `0x40f760` | **PTRSUB** | `(unique, 0x10001c27, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x40f760` | **PTRSUB** | `(unique, 0x10002239, 8)` | `(unique, 0x10001c27, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x40f760` | **PTRADD** | `(unique, 0x100024c8, 8)` | `(unique, 0x10002239, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 2171 | `0x40f760` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100024c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x40f768` | **COPY** | `(unique, 0x10002916, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2173 | `0x40f768` | **COPY** | `(unique, 0x10002976, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2174 | `0x40f76c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2175 | `0x40f76c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2176 | `0x40f76c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x40f76c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10002916, 8), (unique, 0x1000291e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x40f76c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10002976, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x40f76c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x40f76c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x40f76c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2182 | `0x40f770` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x40f774` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffffe, 8)` | Integer addition |
| 2184 | `0x40f778` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 2185 | `0x40f778` | **CBRANCH** | `` | `(ram, 0x40f77c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x40f778` | **COPY** | `(unique, 0x10002aee, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2187 | `0x40f778` | **COPY** | `(unique, 0x10002af2, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2188 | `0x40f77c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5200, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 2189 | `0x40f77c` | **CBRANCH** | `` | `(ram, 0x40f780, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2190 | `0x40f77c` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10002aee, 4), (unique, 0x10002af2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x40f77c` | **COPY** | `(unique, 0x10002af6, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2192 | `0x40f77c` | **COPY** | `(unique, 0x10002afa, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2193 | `0x40f780` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2194 | `0x40f780` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x10002af6, 4), (unique, 0x10002afa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x40f784` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point addition |
| 2196 | `0x40f788` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 2197 | `0x40f78c` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(register, 0x5080, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 2198 | `0x40f790` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point addition |
| 2199 | `0x40f794` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5080, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 2200 | `0x40f798` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 2201 | `0x40f798` | **FLOAT_SUB** | `(register, 0x5280, 4)` | `(unique, 0x199c00, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 2202 | `0x40f79c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 2203 | `0x40f7a0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2204 | `0x40f7a0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2205 | `0x40f7a4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 2206 | `0x40f7a4` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 2207 | `0x40f7a8` | **FLOAT_SQRT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4)` | Floating-point square root |
| 2208 | `0x40f7ac` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5240, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2209 | `0x40f7ac` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2210 | `0x40f7b0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 2211 | `0x40f7b4` | **FLOAT_SQRT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4)` | Floating-point square root |
| 2212 | `0x40f7b8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 2213 | `0x40f7bc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(const, 0x3f800000, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 2214 | `0x40f7c0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 2215 | `0x40f7c4` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point division |
| 2216 | `0x40f7c8` | **FLOAT_DIV** | `(register, 0x5220, 4)` | `(register, 0x5260, 4), (register, 0x5240, 4)` | Floating-point division |
| 2217 | `0x40f7cc` | **CBRANCH** | `` | `(ram, 0x40f7d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2218 | `0x40f7cc` | **COPY** | `(register, 0x50e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2219 | `0x40f7cc` | **COPY** | `(unique, 0x10002b26, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2220 | `0x40f7cc` | **COPY** | `(unique, 0x10002b2a, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2221 | `0x40f7d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 2222 | `0x40f7d0` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x10002b26, 4), (unique, 0x10002b2a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x40f7d4` | **CBRANCH** | `` | `(ram, 0x40f7d8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2224 | `0x40f7d4` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2225 | `0x40f7d4` | **COPY** | `(unique, 0x10002afe, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 2226 | `0x40f7d4` | **COPY** | `(unique, 0x10002b02, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 2227 | `0x40f7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e4e, 4)` | Store value to memory address |
| 2228 | `0x40f7d8` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x10002afe, 4), (unique, 0x10002b02, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x40f7d8` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x40f7d8` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x40f7d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffea, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2232 | `0x40f7d8` | **CAST** | `(unique, 0x10002e4e, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 2233 | `0x40f7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c57, 8), (register, 0x5200, 4)` | Store value to memory address |
| 2234 | `0x40f7dc` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x40f7dc` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xc47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x40f7dc` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x40f7dc` | **PTRSUB** | `(unique, 0x10001c57, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2238 | `0x40f7e0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2239 | `0x40f7e0` | **CBRANCH** | `` | `(ram, 0x40f76c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2240 | `0x40f7e0` | **COPY** | `(unique, 0x1000291e, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2241 | `0x40f7e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2242 | `0x40f7e4` | **CBRANCH** | `` | `(ram, 0x40f854, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2243 | `0x40f7e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x40f7e8` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x40f7e8` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x40f7ec` | **COPY** | `(register, 0x50a0, 4)` | `(const, 0x3a83126f, 4)` | Direct copy/assignment of a value |
| 2247 | `0x40f7fc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 2248 | `0x40f7fc` | **PTRSUB** | `(unique, 0x10001c77, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x40f7fc` | **INT_ADD** | `(unique, 0x10002e5a, 8)` | `(unique, 0x10002e52, 8), (unique, 0x8800, 8)` | Integer addition |
| 2250 | `0x40f7fc` | **CAST** | `(unique, 0x10002e52, 8)` | `(unique, 0x10001c77, 8)` | Type cast without changing bit representation |
| 2251 | `0x40f7fc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10002e5a, 8)` | Type cast without changing bit representation |
| 2252 | `0x40f804` | **PTRSUB** | `(unique, 0x10001c8f, 8)` | `(register, 0x4000, 8), (const, 0x2e10, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x40f804` | **PTRSUB** | `(unique, 0x10002251, 8)` | `(unique, 0x10001c8f, 8), (const, 0x2a50, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x40f804` | **PTRADD** | `(unique, 0x100024d8, 8)` | `(unique, 0x10002251, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x40f804` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100024d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x40f808` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2257 | `0x40f808` | **COPY** | `(unique, 0x100028ae, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 2258 | `0x40f80c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 2259 | `0x40f80c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x40f80c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x40f80c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100028ae, 8), (unique, 0x100028b6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x40f80c` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x40f80c` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x40f810` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2265 | `0x40f814` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (const, 0x3f7ff972, 4)` | Floating-point less-than |
| 2266 | `0x40f818` | **CBRANCH** | `` | `(ram, 0x40f844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2267 | `0x40f81c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (const, 0x3a83126f, 4)` | Floating-point less-than-or-equal |
| 2268 | `0x40f81c` | **CBRANCH** | `` | `(ram, 0x40f820, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2269 | `0x40f81c` | **COPY** | `(unique, 0x10002a5e, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 2270 | `0x40f81c` | **COPY** | `(unique, 0x10002a62, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 2271 | `0x40f820` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 2272 | `0x40f820` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10002a5e, 4), (unique, 0x10002a62, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x40f824` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 2274 | `0x40f828` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5080, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 2275 | `0x40f82c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 2276 | `0x40f82c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 2277 | `0x40f830` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2278 | `0x40f830` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 2279 | `0x40f834` | **FLOAT_SQRT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4)` | Floating-point square root |
| 2280 | `0x40f838` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 2281 | `0x40f83c` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 2282 | `0x40f840` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 2283 | `0x40f844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000261a, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 2284 | `0x40f844` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x40f844` | **INDIRECT** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x40f844` | **INDIRECT** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (const, 0xb11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x40f844` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2288 | `0x40f844` | **PTRSUB** | `(unique, 0x1000261a, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x40f848` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2290 | `0x40f84c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2291 | `0x40f850` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2292 | `0x40f850` | **CBRANCH** | `` | `(ram, 0x40f80c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2293 | `0x40f850` | **COPY** | `(unique, 0x100028b6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 2294 | `0x40f854` | **MULTIEQUAL** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4), (ram, 0x95d95c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x40f854` | **MULTIEQUAL** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4), (ram, 0x95d960, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x40f880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2297 | `0x40f880` | **COPY** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4)` | Direct copy/assignment of a value |
| 2298 | `0x40f880` | **COPY** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4)` | Direct copy/assignment of a value |
| 2299 | `0x40f880` | **COPY** | `(ram, 0x95d95c, 4)` | `(ram, 0x95d95c, 4)` | Direct copy/assignment of a value |
| 2300 | `0x40f880` | **COPY** | `(ram, 0x95d960, 4)` | `(ram, 0x95d960, 4)` | Direct copy/assignment of a value |
| 2301 | `0x40f880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| INT_LEFT | Left bit shift |
| FLOAT_ABS | Floating-point absolute value |
| BOOL_OR | Boolean OR |
| TRUNC | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ALSource | (register, 0x4000, 8) | ? | — | 29967 | 30385 | 418 |
| ALContext | (register, 0x4008, 8) | ? | — | 29963 | 30104 | 141 |
| local_1ec | (register, 0x5060, 4) | ? | — | 4354 | 20466 | 16112 |
| local_1ec | (register, 0x5080, 4) | ? | — | 492 | 20466 | 19974 |
| local_1ec | (register, 0x5360, 4) | ? | — | 4299 | 4354 | 55 |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | ? | — | 1905 | 20466 | 18561 |
| local_1f8 | (register, 0x5060, 4) | ? | — | 4371 | 29485 | 25114 |
| local_1f8 | (register, 0x5080, 4) | ? | — | 499 | 29485 | 28986 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | ? | — | 1879 | 29485 | 27606 |
| local_150 | (unique, 0x10000cb0, 4) | ? | — | 507 | 29604 | 29097 |
| local_150 | (register, 0x5000, 4) | ? | — | 3320 | 3349 | 29 |
| local_150 | (register, 0x5040, 4) | ? | — | 2047 | 29604 | 27557 |
| local_150 | (register, 0x50a0, 4) | ? | — | 4364 | 18988 | 14624 |
| local_150 | (register, 0x5360, 4) | ? | — | 179 | 18988 | 18809 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2250 | 29604 | 27354 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1084 | 24766 | 23682 |
| local_100 | (register, 0x5000, 8) | ? | — | 5252 | 8794 | 3542 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 5252 | 25874 | 20622 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25726 | 25874 | 148 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25727 | 25861 | 134 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25727 | 25728 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25728 | 25865 | 137 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25862 | 25869 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25729 | 25869 | 140 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25729 | 25869 | 140 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25865 | 25874 | 9 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25730 | 25874 | 144 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25730 | 25853 | 123 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25724 | 25731 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25725 | 25853 | 128 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25732 | 25851 | 119 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25732 | 25733 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25733 | 25853 | 120 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25852 | 25860 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25734 | 25860 | 126 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25734 | 25760 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25760 | 25860 | 100 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25853 | 25859 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25735 | 25859 | 124 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25735 | 25857 | 122 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25857 | 25859 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25736 | 25858 | 122 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25736 | 25846 | 110 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25780 | 25844 | 64 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25780 | 25846 | 66 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25846 | 25850 | 4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25754 | 25850 | 96 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25754 | 25850 | 96 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25839 | 25845 | 6 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25784 | 25839 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25784 | 25841 | 57 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25841 | 25849 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25757 | 25849 | 92 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25757 | 25849 | 92 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25737 | 25840 | 103 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25740 | 25741 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25741 | 25836 | 95 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25742 | 25836 | 94 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25743 | 25834 | 91 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25744 | 25834 | 90 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25745 | 25835 | 90 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25745 | 25833 | 88 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25742 | 25833 | 91 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25833 | 25835 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25835 | 25837 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25737 | 25838 | 101 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25738 | 25739 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25739 | 25838 | 99 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25837 | 25838 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25746 | 25837 | 91 |
| local_100 | (stack, 0xffffffffffffff00, 8) | ? | — | 25746 | 25746 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26201 | 26202 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26081 | 26082 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26082 | 26199 | 117 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26079 | 26080 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26080 | 26199 | 119 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26065 | 26202 | 137 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26065 | 26079 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26066 | 26199 | 133 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26083 | 26084 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26084 | 26199 | 115 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26067 | 26202 | 135 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26067 | 26199 | 132 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26195 | 26201 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26089 | 26090 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26090 | 26092 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26092 | 26197 | 105 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26089 | 26195 | 106 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26197 | 26198 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26068 | 26198 | 130 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26068 | 26198 | 130 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26044 | 26196 | 152 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26088 | 26189 | 101 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26088 | 26188 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26183 | 26189 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26044 | 26192 | 148 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26107 | 26182 | 75 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26107 | 26108 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26108 | 26184 | 76 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26184 | 26185 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26087 | 26185 | 98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26087 | 26185 | 98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26045 | 26179 | 134 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26045 | 26046 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26046 | 26086 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26086 | 26183 | 97 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26180 | 26187 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26047 | 26187 | 140 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26047 | 26085 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26085 | 26187 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26183 | 26193 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26093 | 26191 | 98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26093 | 26094 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26094 | 26095 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26095 | 26096 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26096 | 26193 | 97 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26193 | 26194 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26069 | 26194 | 125 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26069 | 26194 | 125 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 26048 | 26192 | 144 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 972 | 26048 | 25076 |
| fVar43 | (unique, 0x10002265, 4) | ? | — | 1465 | 30579 | 29114 |
| fVar43 | (register, 0x5020, 4) | ? | — | 3986 | 30579 | 26593 |
| fVar43 | (register, 0x5020, 4) | ? | — | 19035 | 30579 | 11544 |
| fVar43 | (register, 0x5020, 4) | ? | — | 1407 | 30579 | 29172 |
| fVar43 | (register, 0x5020, 4) | ? | — | 1389 | 1406 | 17 |
| fVar43 | (register, 0x50e0, 4) | ? | — | 251 | 1350 | 1099 |
| fVar43 | (register, 0x5180, 4) | ? | — | 1622 | 2506 | 884 |
| fVar44 | (register, 0x5080, 4) | ? | — | 3710 | 3749 | 39 |
| fVar44 | (register, 0x50a0, 4) | ? | — | 1726 | 1752 | 26 |
| fVar44 | (register, 0x50e0, 4) | ? | — | 259 | 3977 | 3718 |
| fVar44 | (register, 0x50e0, 4) | ? | — | 1898 | 1948 | 50 |
| fVar45 | (unique, 0x17d600, 4) | ? | — | 4267 | 4268 | 1 |
| fVar45 | (register, 0x50e0, 4) | ? | — | 290 | 4415 | 4125 |
| fVar45 | (register, 0x5200, 4) | ? | — | 1262 | 29605 | 28343 |
| fVar45 | (register, 0x5200, 4) | ? | — | 547 | 29605 | 29058 |
| fVar45 | (register, 0x5200, 4) | ? | — | 576 | 29605 | 29029 |
| fVar46 | (register, 0x5000, 4) | ? | — | 4713 | 9089 | 4376 |
| fVar46 | (register, 0x5060, 4) | ? | — | 4805 | 4979 | 174 |
| fVar46 | (register, 0x50e0, 4) | ? | — | 4172 | 4279 | 107 |
| auVar47 | (register, 0x50e0, 16) | ? | — | 4994 | 12575 | 7581 |
| auVar47 | (register, 0x50e0, 16) | ? | — | 4994 | 12376 | 7382 |
| fVar48 | (unique, 0x100008e5, 4) | ? | — | 2506 | 18425 | 15919 |
| fVar48 | (unique, 0x10002ad6, 4) | ? | — | 18425 | 30883 | 12458 |
| fVar48 | (unique, 0x10002ada, 4) | ? | — | 18425 | 30884 | 12459 |
| fVar48 | (unique, 0x10002b26, 4) | ? | — | 19177 | 30903 | 11726 |
| fVar48 | (unique, 0x10002b2a, 4) | ? | — | 19177 | 30904 | 11727 |
| fVar48 | (register, 0x5000, 4) | ? | — | 4534 | 4713 | 179 |
| fVar48 | (register, 0x5000, 4) | ? | — | 945 | 18420 | 17475 |
| fVar48 | (register, 0x5020, 4) | ? | — | 5051 | 19068 | 14017 |
| fVar48 | (register, 0x5020, 4) | ? | — | 5112 | 5129 | 17 |
| fVar48 | (register, 0x5040, 4) | ? | — | 4810 | 4985 | 175 |
| fVar48 | (register, 0x50e0, 4) | ? | — | 19177 | 31018 | 11841 |
| fVar48 | (register, 0x5100, 4) | ? | — | 2506 | 18867 | 16361 |
| fVar48 | (register, 0x5120, 4) | ? | — | 239 | 18102 | 17863 |
| fVar48 | (register, 0x5120, 4) | ? | — | 1465 | 30883 | 29418 |
| fVar48 | (register, 0x5120, 4) | ? | — | 18417 | 18420 | 3 |
| fVar49 | (register, 0x5000, 4) | ? | — | 972 | 25725 | 24753 |
| fVar49 | (register, 0x5000, 4) | ? | — | 1072 | 1094 | 22 |
| fVar49 | (register, 0x5000, 4) | ? | — | 4041 | 4042 | 1 |
| fVar49 | (register, 0x5084, 4) | ? | — | 3718 | 3750 | 32 |
| fVar49 | (register, 0x5140, 4) | ? | — | 233 | 30897 | 30664 |
| fVar49 | (register, 0x5200, 4) | ? | — | 1948 | 18570 | 16622 |
| fVar49 | (register, 0x5200, 4) | ? | — | 1920 | 18570 | 16650 |
| fVar49 | (register, 0x5200, 4) | ? | — | 18570 | 18571 | 1 |
| fVar50 | (register, 0x50a0, 4) | ? | — | 3712 | 3769 | 57 |
| fVar50 | (register, 0x5160, 4) | ? | — | 1268 | 17830 | 16562 |
| fVar50 | (register, 0x5160, 4) | ? | — | 588 | 17942 | 17354 |
| fVar50 | (register, 0x5160, 4) | ? | — | 631 | 17830 | 17199 |
| fVar50 | (register, 0x5160, 4) | ? | — | 209 | 17942 | 17733 |
| fVar50 | (register, 0x5160, 4) | ? | — | 4392 | 17942 | 13550 |
| fVar35 | (unique, 0x10000d12, 4) | ? | — | 2171 | 19042 | 16871 |
| fVar35 | (unique, 0x10002b16, 4) | ? | — | 19042 | 30899 | 11857 |
| fVar35 | (unique, 0x10002b1a, 4) | ? | — | 19042 | 30900 | 11858 |
| fVar35 | (register, 0x5000, 4) | ? | — | 2127 | 30899 | 28772 |
| fVar35 | (register, 0x5020, 4) | ? | — | 1962 | 18580 | 16618 |
| fVar35 | (register, 0x5020, 4) | ? | — | 113 | 3752 | 3639 |
| fVar35 | (register, 0x51a0, 4) | ? | — | 2200 | 30902 | 28702 |
| fVar35 | (register, 0x5200, 4) | ? | — | 2966 | 30891 | 27925 |
| AVar36 | (unique, 0x48000, 4) | ? | — | 3174 | 3192 | 18 |
| AVar36 | (unique, 0x10002afe, 4) | ? | — | 18957 | 30893 | 11936 |
| AVar36 | (unique, 0x10002b02, 4) | ? | — | 18957 | 30894 | 11937 |
| AVar36 | (register, 0x5020, 4) | ? | — | 150 | 19037 | 18887 |
| AVar36 | (register, 0x5040, 4) | ? | — | 2693 | 18863 | 16170 |
| AVar36 | (register, 0x5040, 4) | ? | — | 10431 | 18863 | 8432 |
| AVar36 | (register, 0x5040, 4) | ? | — | 2675 | 18863 | 16188 |
| AVar36 | (register, 0x50c0, 4) | ? | — | 2833 | 12047 | 9214 |
| AVar36 | (register, 0x50c0, 4) | ? | — | 2757 | 12047 | 9290 |
| AVar36 | (register, 0x50c0, 4) | ? | — | 2826 | 12047 | 9221 |
| AVar36 | (register, 0x5200, 4) | ? | — | 3143 | 18957 | 15814 |
| AVar37 | (register, 0x5020, 4) | ? | — | 158 | 19038 | 18880 |
| fVar38 | (unique, 0x10002a5e, 4) | ? | — | 12048 | 30853 | 18805 |
| fVar38 | (unique, 0x10002a62, 4) | ? | — | 12048 | 30854 | 18806 |
| fVar38 | (unique, 0x10002aee, 4) | ? | — | 18910 | 30889 | 11979 |
| fVar38 | (unique, 0x10002af2, 4) | ? | — | 18910 | 30890 | 11980 |
| fVar38 | (register, 0x5000, 4) | ? | — | 2108 | 19041 | 16933 |
| fVar38 | (register, 0x5020, 4) | ? | — | 166 | 18470 | 18304 |
| fVar38 | (register, 0x50c0, 4) | ? | — | 2788 | 12048 | 9260 |
| fVar38 | (register, 0x50e0, 4) | ? | — | 2751 | 30853 | 28102 |
| fVar38 | (register, 0x5140, 4) | ? | — | 2461 | 19041 | 16580 |
| fVar38 | (register, 0x5140, 4) | ? | — | 19040 | 19041 | 1 |
| fVar38 | (register, 0x5220, 4) | ? | — | 3003 | 18910 | 15907 |
| fVar38 | (register, 0x5260, 4) | ? | — | 3525 | 18470 | 14945 |
| fVar38 | (register, 0x5260, 4) | ? | — | 1954 | 18470 | 16516 |
| fVar39 | (unique, 0x10002af6, 4) | ? | — | 18915 | 30891 | 11976 |
| fVar39 | (unique, 0x10002afa, 4) | ? | — | 18915 | 30892 | 11977 |
| fVar39 | (register, 0x5020, 4) | ? | — | 3325 | 3337 | 12 |
| fVar39 | (register, 0x5060, 4) | ? | — | 191 | 16018 | 15827 |
| fVar39 | (register, 0x51e0, 4) | ? | — | 2303 | 18296 | 15993 |
| fVar39 | (register, 0x51e0, 4) | ? | — | 2042 | 18296 | 16254 |
| fVar39 | (register, 0x5240, 4) | ? | — | 3013 | 18915 | 15902 |
| fVar39 | (register, 0x52e4, 4) | ? | — | 523 | 18296 | 17773 |
| fVar39 | (register, 0x52e4, 4) | ? | — | 4383 | 16018 | 11635 |
| fVar40 | (unique, 0x100004f2, 4) | ? | — | 18050 | 19064 | 1014 |
| fVar40 | (unique, 0x1000052a, 4) | ? | — | 18099 | 19064 | 965 |
| fVar40 | (unique, 0x10002abe, 4) | ? | — | 18050 | 30877 | 12827 |
| fVar40 | (unique, 0x10002ac2, 4) | ? | — | 18050 | 30878 | 12828 |
| fVar40 | (unique, 0x10002ace, 4) | ? | — | 18099 | 30881 | 12782 |
| fVar40 | (unique, 0x10002ad2, 4) | ? | — | 18099 | 30882 | 12783 |
| fVar40 | (register, 0x4800, 4) | ? | — | 4252 | 4254 | 2 |
| fVar40 | (register, 0x5000, 4) | ? | — | 4553 | 19064 | 14511 |
| fVar40 | (register, 0x5020, 4) | ? | — | 4836 | 30881 | 26045 |
| fVar40 | (register, 0x5080, 4) | ? | — | 565 | 577 | 12 |
| fVar40 | (register, 0x5080, 4) | ? | — | 589 | 606 | 17 |
| fVar40 | (register, 0x5080, 4) | ? | — | 616 | 631 | 15 |
| fVar40 | (register, 0x5100, 4) | ? | — | 1172 | 19028 | 17856 |
| fVar40 | (register, 0x5100, 4) | ? | — | 19028 | 19064 | 36 |
| fVar40 | (register, 0x5100, 4) | ? | — | 19063 | 19064 | 1 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2037 | 2058 | 21 |
| fVar41 | (register, 0x5020, 4) | ? | — | 2231 | 2341 | 110 |
| fVar41 | (register, 0x5060, 4) | ? | — | 524 | 19065 | 18541 |
| fVar41 | (register, 0x5080, 4) | ? | — | 704 | 30898 | 30194 |
| fVar41 | (register, 0x50a0, 4) | ? | — | 215 | 4283 | 4068 |
| fVar42 | (register, 0x5040, 4) | ? | — | 2245 | 2332 | 87 |
| fVar42 | (register, 0x50c0, 4) | ? | — | 221 | 4240 | 4019 |
| fVar42 | (register, 0x50e0, 4) | ? | — | 1257 | 17966 | 16709 |
| fVar42 | (register, 0x50e0, 4) | ? | — | 529 | 17966 | 17437 |
| fVar42 | (register, 0x50e0, 4) | ? | — | 570 | 17966 | 17396 |
| pSVar28 | (unique, 0x1000299e, 8) | ? | — | 8146 | 30829 | 22683 |
| pSVar28 | (unique, 0x100029a6, 8) | ? | — | 8146 | 30830 | 22684 |
| pSVar28 | (register, 0x4060, 8) | ? | — | 8146 | 30065 | 21919 |
| pAVar29 | (register, 0x4078, 8) | ? | — | 449 | 8290 | 7841 |
| pAVar29 | (register, 0x4078, 8) | ? | — | 379 | 30048 | 29669 |
| pAVar29 | (register, 0x4078, 8) | ? | — | 4460 | 8290 | 3830 |
| pAVar29 | (register, 0x4078, 8) | ? | — | 372 | 8293 | 7921 |
| pAVar29 | (register, 0x4078, 8) | ? | — | 378 | 8293 | 7915 |
| device | (register, 0x40a0, 8) | ? | — | 61 | 30349 | 30288 |
| uVar30 | (register, 0x40b0, 8) | ? | — | 107 | 30845 | 30738 |
| pAVar31 | (register, 0x40c8, 8) | ? | — | 472 | 30259 | 29787 |
| puVar32 | (unique, 0x10002a46, 8) | ? | — | 8537 | 30850 | 22313 |
| puVar32 | (unique, 0x10002a4e, 8) | ? | — | 8537 | 30851 | 22314 |
| puVar32 | (register, 0x40d8, 8) | ? | — | 1051 | 30164 | 29113 |
| fVar33 | (unique, 0x10000cfa, 4) | ? | — | 5027 | 19023 | 13996 |
| fVar33 | (unique, 0x10000cfe, 4) | ? | — | 4499 | 19024 | 14525 |
| fVar33 | (unique, 0x10002a66, 4) | ? | — | 17842 | 30855 | 13013 |
| fVar33 | (unique, 0x10002a6a, 4) | ? | — | 17842 | 30856 | 13014 |
| fVar33 | (unique, 0x10002a6e, 4) | ? | — | 17842 | 30857 | 13015 |
| fVar33 | (unique, 0x10002a72, 4) | ? | — | 17842 | 30858 | 13016 |
| fVar33 | (unique, 0x10002a76, 4) | ? | — | 17842 | 30859 | 13017 |
| fVar33 | (unique, 0x10002a7a, 4) | ? | — | 17842 | 30860 | 13018 |
| fVar33 | (unique, 0x10002a7e, 4) | ? | — | 17842 | 30861 | 13019 |
| fVar33 | (unique, 0x10002a82, 4) | ? | — | 17842 | 30862 | 13020 |
| fVar33 | (unique, 0x10002a86, 4) | ? | — | 17842 | 30863 | 13021 |
| fVar33 | (unique, 0x10002a8e, 4) | ? | — | 17842 | 30865 | 13023 |
| fVar33 | (unique, 0x10002a92, 4) | ? | — | 17842 | 30866 | 13024 |
| fVar33 | (unique, 0x10002a96, 4) | ? | — | 17842 | 30867 | 13025 |
| fVar33 | (unique, 0x10002a9e, 4) | ? | — | 17848 | 30869 | 13021 |
| fVar33 | (unique, 0x10002aa6, 4) | ? | — | 17842 | 30871 | 13029 |
| fVar33 | (unique, 0x10002ac6, 4) | ? | — | 18070 | 30879 | 12809 |
| fVar33 | (unique, 0x10002aca, 4) | ? | — | 18070 | 30880 | 12810 |
| fVar33 | (unique, 0x10002b06, 4) | ? | — | 19023 | 30895 | 11872 |
| fVar33 | (unique, 0x10002b0a, 4) | ? | — | 19023 | 30896 | 11873 |
| fVar33 | (unique, 0x10002b0e, 4) | ? | — | 19024 | 30897 | 11873 |
| fVar33 | (unique, 0x10002b12, 4) | ? | — | 19024 | 30898 | 11874 |
| fVar33 | (register, 0x4804, 4) | ? | — | 4253 | 4255 | 2 |
| fVar33 | (register, 0x5000, 4) | ? | — | 925 | 29440 | 28515 |
| fVar33 | (register, 0x5000, 4) | ? | — | 902 | 29440 | 28538 |
| fVar33 | (register, 0x5000, 4) | ? | — | 29440 | 29441 | 1 |
| fVar33 | (register, 0x5060, 4) | ? | — | 4789 | 18070 | 13281 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 900 | 17843 | 16943 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 17842 | 17843 | 1 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 5045 | 17848 | 12803 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 4805 | 30867 | 26062 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 4532 | 30866 | 26334 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 17850 | 30930 | 13080 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 17852 | 30924 | 13072 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 30862 | 30934 | 72 |
| auVar34 | (register, 0x5000, 16) | ? | — | 69 | 8832 | 8763 |
| paVar20 | (unique, 0x23700, 8) | ? | — | 7927 | 30015 | 22088 |
| paVar20 | (unique, 0x23700, 8) | ? | — | 7927 | 30066 | 22139 |
| paVar20 | (register, 0x4048, 8) | ? | — | 7927 | 30066 | 22139 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1030 | 8511 | 7481 |
| lVar21 | (unique, 0x10002946, 8) | ? | — | 8060 | 30818 | 22758 |
| lVar21 | (unique, 0x1000294e, 8) | ? | — | 8063 | 30819 | 22756 |
| lVar21 | (unique, 0x10002956, 8) | ? | — | 8073 | 30820 | 22747 |
| lVar21 | (unique, 0x1000296e, 8) | ? | — | 8087 | 30823 | 22736 |
| lVar21 | (unique, 0x10002976, 8) | ? | — | 8117 | 30824 | 22707 |
| lVar21 | (unique, 0x1000297e, 8) | ? | — | 8118 | 30825 | 22707 |
| lVar21 | (unique, 0x10002986, 8) | ? | — | 8124 | 30826 | 22702 |
| lVar21 | (unique, 0x1000298e, 8) | ? | — | 8138 | 30827 | 22689 |
| lVar21 | (unique, 0x10002996, 8) | ? | — | 8142 | 30828 | 22686 |
| lVar21 | (unique, 0x10002a56, 8) | ? | — | 8540 | 30852 | 22312 |
| lVar21 | (register, 0x4040, 8) | ? | — | 4909 | 7818 | 2909 |
| lVar21 | (register, 0x4040, 8) | ? | — | 4881 | 7818 | 2937 |
| lVar21 | (register, 0x4040, 8) | ? | — | 4909 | 7818 | 2909 |
| lVar21 | (register, 0x4040, 8) | ? | — | 855 | 7823 | 6968 |
| lVar21 | (register, 0x4040, 8) | ? | — | 847 | 7823 | 6976 |
| lVar21 | (register, 0x4040, 8) | ? | — | 855 | 7823 | 6968 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1451 | 7815 | 6364 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1444 | 7815 | 6371 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1451 | 7815 | 6364 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1538 | 7803 | 6265 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1531 | 7803 | 6272 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1538 | 7803 | 6265 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1590 | 7801 | 6211 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1583 | 7801 | 6218 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1590 | 7801 | 6211 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1731 | 7795 | 6064 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1691 | 7795 | 6104 |
| lVar21 | (register, 0x4040, 8) | ? | — | 1731 | 7795 | 6064 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2552 | 7788 | 5236 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2547 | 7788 | 5241 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2552 | 7788 | 5236 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2834 | 7775 | 4941 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2749 | 7775 | 5026 |
| lVar21 | (register, 0x4040, 8) | ? | — | 2834 | 7775 | 4941 |
| lVar21 | (register, 0x4048, 8) | ? | — | 674 | 7924 | 7250 |
| lVar21 | (register, 0x4048, 8) | ? | — | 662 | 7924 | 7262 |
| lVar21 | (register, 0x4048, 8) | ? | — | 674 | 7924 | 7250 |
| lVar21 | (register, 0x4058, 8) | ? | — | 4148 | 8087 | 3939 |
| lVar21 | (register, 0x4058, 8) | ? | — | 4148 | 8087 | 3939 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3924 | 8073 | 4149 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3924 | 8073 | 4149 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3867 | 8063 | 4196 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3867 | 8063 | 4196 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3818 | 8060 | 4242 |
| lVar21 | (register, 0x4058, 8) | ? | — | 3818 | 8060 | 4242 |
| lVar21 | (register, 0x4060, 8) | ? | — | 4975 | 8138 | 3163 |
| lVar21 | (register, 0x4060, 8) | ? | — | 4975 | 8138 | 3163 |
| lVar21 | (register, 0x4060, 8) | ? | — | 4098 | 8142 | 4044 |
| lVar21 | (register, 0x4060, 8) | ? | — | 4098 | 8142 | 4044 |
| lVar21 | (register, 0x4060, 8) | ? | — | 3748 | 8124 | 4376 |
| lVar21 | (register, 0x4060, 8) | ? | — | 3748 | 8124 | 4376 |
| lVar21 | (register, 0x4060, 8) | ? | — | 3185 | 8118 | 4933 |
| lVar21 | (register, 0x4060, 8) | ? | — | 3185 | 8118 | 4933 |
| lVar21 | (register, 0x4060, 8) | ? | — | 2978 | 8117 | 5139 |
| lVar21 | (register, 0x4060, 8) | ? | — | 2978 | 8117 | 5139 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 4626 | 8515 | 3889 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 4604 | 8515 | 3911 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 4626 | 8515 | 3889 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 4005 | 30480 | 26475 |
| lVar21 | (register, 0x40c0, 8) | ? | — | 4053 | 8511 | 4458 |
| lVar21 | (register, 0x40d8, 8) | ? | — | 4718 | 8540 | 3822 |
| lVar21 | (register, 0x40d8, 8) | ? | — | 4718 | 8540 | 3822 |
| pfVar22 | (unique, 0x23700, 8) | ? | — | 7917 | 30108 | 22191 |
| pfVar22 | (unique, 0x23700, 8) | ? | — | 8084 | 30142 | 22058 |
| pfVar22 | (unique, 0x23700, 8) | ? | — | 8084 | 30476 | 22392 |
| pfVar22 | (unique, 0x23700, 8) | ? | — | 8505 | 30179 | 21674 |
| pfVar22 | (unique, 0x100028ce, 8) | ? | — | 7971 | 30803 | 22832 |
| pfVar22 | (unique, 0x100028d6, 8) | ? | — | 7971 | 30804 | 22833 |
| pfVar22 | (unique, 0x100028de, 8) | ? | — | 7992 | 30805 | 22813 |
| pfVar22 | (unique, 0x100028e6, 8) | ? | — | 7992 | 30806 | 22814 |
| pfVar22 | (unique, 0x10002906, 8) | ? | — | 8001 | 30810 | 22809 |
| pfVar22 | (unique, 0x1000290e, 8) | ? | — | 8001 | 30811 | 22810 |
| pfVar22 | (unique, 0x100029fe, 8) | ? | — | 8506 | 30841 | 22335 |
| pfVar22 | (unique, 0x10002a06, 8) | ? | — | 8506 | 30842 | 22336 |
| pfVar22 | (unique, 0x10002a0e, 8) | ? | — | 8510 | 30843 | 22333 |
| pfVar22 | (unique, 0x10002a16, 8) | ? | — | 8510 | 30844 | 22334 |
| pfVar22 | (register, 0x3104, 8) | ? | — | 3726 | 30228 | 26502 |
| pfVar22 | (register, 0x4048, 8) | ? | — | 5135 | 30108 | 24973 |
| pfVar22 | (register, 0x4048, 8) | ? | — | 7917 | 30936 | 23019 |
| pfVar22 | (register, 0x4050, 8) | ? | — | 4939 | 30126 | 25187 |
| pfVar22 | (register, 0x4050, 8) | ? | — | 863 | 30160 | 29297 |
| pfVar22 | (register, 0x4050, 8) | ? | — | 1726 | 30254 | 28528 |
| pfVar22 | (register, 0x4058, 8) | ? | — | 8084 | 30949 | 22865 |
| pfVar22 | (register, 0x40b8, 8) | ? | — | 4629 | 30140 | 25511 |
| pfVar22 | (register, 0x40b8, 8) | ? | — | 1218 | 30179 | 28961 |
| pfVar22 | (register, 0x40b8, 8) | ? | — | 8505 | 30177 | 21672 |
| pfVar22 | (register, 0x40c0, 8) | ? | — | 4031 | 30174 | 26143 |
| puVar23 | (unique, 0x23700, 8) | ? | — | 7972 | 30210 | 22238 |
| puVar23 | (unique, 0x23700, 8) | ? | — | 7972 | 30213 | 22241 |
| puVar23 | (unique, 0x1000295e, 8) | ? | — | 8080 | 30821 | 22741 |
| puVar23 | (unique, 0x10002966, 8) | ? | — | 8080 | 30822 | 22742 |
| puVar23 | (unique, 0x100029ae, 8) | ? | — | 8227 | 30831 | 22604 |
| puVar23 | (unique, 0x100029b6, 8) | ? | — | 8227 | 30832 | 22605 |
| puVar23 | (unique, 0x10002a26, 8) | ? | — | 8525 | 30846 | 22321 |
| puVar23 | (unique, 0x10002a2e, 8) | ? | — | 8525 | 30847 | 22322 |
| puVar23 | (unique, 0x10002a36, 8) | ? | — | 8528 | 30848 | 22320 |
| puVar23 | (unique, 0x10002a3e, 8) | ? | — | 8528 | 30849 | 22321 |
| puVar23 | (register, 0x4050, 8) | ? | — | 3814 | 30213 | 26399 |
| puVar23 | (register, 0x4058, 8) | ? | — | 5422 | 30116 | 24694 |
| puVar23 | (register, 0x4070, 8) | ? | — | 5401 | 30238 | 24837 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 4724 | 30130 | 25406 |
| puVar23 | (register, 0x40d0, 8) | ? | — | 1057 | 30613 | 29556 |
| pAVar24 | (unique, 0x23700, 8) | ? | — | 7968 | 30497 | 22529 |
| pAVar24 | (unique, 0x23700, 8) | ? | — | 7958 | 30355 | 22397 |
| pAVar24 | (unique, 0x1000270a, 8) | ? | — | 7958 | 30738 | 22780 |
| pAVar24 | (unique, 0x100028be, 8) | ? | — | 7966 | 30801 | 22835 |
| pAVar24 | (unique, 0x100028c6, 8) | ? | — | 7966 | 30802 | 22836 |
| pAVar24 | (unique, 0x10002936, 8) | ? | — | 8059 | 30816 | 22757 |
| pAVar24 | (unique, 0x1000293e, 8) | ? | — | 8059 | 30817 | 22758 |
| pAVar24 | (register, 0x3104, 8) | ? | — | 7968 | 30232 | 22264 |
| pAVar24 | (register, 0x4050, 8) | ? | — | 3710 | 30232 | 26522 |
| pAVar24 | (register, 0x4050, 8) | ? | — | 3174 | 30355 | 27181 |
| pAVar24 | (register, 0x4050, 8) | ? | — | 2556 | 30367 | 27811 |
| pAVar24 | (register, 0x4058, 8) | ? | — | 1747 | 30253 | 28506 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 8002 | 30092 | 22090 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 8002 | 30459 | 22457 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7819 | 30107 | 22288 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7998 | 30141 | 22143 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7998 | 30472 | 22474 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 8403 | 30178 | 21775 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7985 | 30184 | 22199 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7985 | 30487 | 22502 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7975 | 30197 | 22222 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7975 | 30495 | 22520 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7957 | 30375 | 22418 |
| pfVar25 | (unique, 0x23700, 8) | ? | — | 7875 | 30388 | 22513 |
| pfVar25 | (unique, 0x24100, 8) | ? | — | 7875 | 31020 | 23145 |
| pfVar25 | (unique, 0x1000283e, 8) | ? | — | 7885 | 30785 | 22900 |
| pfVar25 | (unique, 0x10002846, 8) | ? | — | 7885 | 30786 | 22901 |
| pfVar25 | (unique, 0x1000284e, 8) | ? | — | 7892 | 30787 | 22895 |
| pfVar25 | (unique, 0x10002856, 8) | ? | — | 7892 | 30788 | 22896 |
| pfVar25 | (unique, 0x1000285e, 8) | ? | — | 7895 | 30789 | 22894 |
| pfVar25 | (unique, 0x10002866, 8) | ? | — | 7895 | 30790 | 22895 |
| pfVar25 | (unique, 0x1000286e, 8) | ? | — | 7900 | 30791 | 22891 |
| pfVar25 | (unique, 0x10002876, 8) | ? | — | 7900 | 30792 | 22892 |
| pfVar25 | (unique, 0x1000287e, 8) | ? | — | 7912 | 30793 | 22881 |
| pfVar25 | (unique, 0x10002886, 8) | ? | — | 7912 | 30794 | 22882 |
| pfVar25 | (unique, 0x1000288e, 8) | ? | — | 7916 | 30795 | 22879 |
| pfVar25 | (unique, 0x10002896, 8) | ? | — | 7916 | 30796 | 22880 |
| pfVar25 | (unique, 0x1000289e, 8) | ? | — | 7921 | 30797 | 22876 |
| pfVar25 | (unique, 0x100028a6, 8) | ? | — | 7921 | 30798 | 22877 |
| pfVar25 | (unique, 0x100028ee, 8) | ? | — | 7994 | 30807 | 22813 |
| pfVar25 | (unique, 0x100028f6, 8) | ? | — | 7994 | 30808 | 22814 |
| pfVar25 | (unique, 0x100029be, 8) | ? | — | 8272 | 30833 | 22561 |
| pfVar25 | (unique, 0x100029c6, 8) | ? | — | 8272 | 30834 | 22562 |
| pfVar25 | (unique, 0x100029ce, 8) | ? | — | 8406 | 30835 | 22429 |
| pfVar25 | (unique, 0x100029d6, 8) | ? | — | 8406 | 30836 | 22430 |
| pfVar25 | (unique, 0x100029de, 8) | ? | — | 8500 | 30837 | 22337 |
| pfVar25 | (unique, 0x100029e6, 8) | ? | — | 8500 | 30838 | 22338 |
| pfVar25 | (unique, 0x100029ee, 8) | ? | — | 8501 | 30839 | 22338 |
| pfVar25 | (unique, 0x100029f6, 8) | ? | — | 8501 | 30840 | 22339 |
| pfVar25 | (register, 0x4040, 8) | ? | — | 5106 | 30107 | 25001 |
| pfVar25 | (register, 0x4040, 8) | ? | — | 7819 | 30105 | 22286 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 4904 | 30125 | 25221 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 850 | 30159 | 29309 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 1446 | 30196 | 28750 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 1533 | 30209 | 28676 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 1606 | 30218 | 28612 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 1720 | 30252 | 28532 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 2550 | 30366 | 27816 |
| pfVar25 | (register, 0x4048, 8) | ? | — | 2751 | 30388 | 27637 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 8002 | 30921 | 22919 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 7994 | 30114 | 22120 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 7998 | 30941 | 22943 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 7985 | 30973 | 22988 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 7975 | 30986 | 23011 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 2966 | 30375 | 27409 |
| pfVar25 | (register, 0x4050, 8) | ? | — | 7957 | 31017 | 23060 |
| pfVar25 | (register, 0x4078, 8) | ? | — | 8272 | 30997 | 22725 |
| pfVar25 | (register, 0x40a8, 8) | ? | — | 4607 | 30139 | 25532 |
| pfVar25 | (register, 0x40a8, 8) | ? | — | 1186 | 30178 | 28992 |
| pfVar25 | (register, 0x40a8, 8) | ? | — | 8403 | 30176 | 21773 |
| pfVar25 | (register, 0x40b8, 8) | ? | — | 8501 | 30926 | 22425 |
| pfVar25 | (register, 0x40b8, 8) | ? | — | 4024 | 30175 | 26151 |
| pFVar26 | (unique, 0x100028ae, 8) | ? | — | 7955 | 30799 | 22844 |
| pFVar26 | (unique, 0x100028b6, 8) | ? | — | 7955 | 30800 | 22845 |
| pFVar26 | (unique, 0x10002916, 8) | ? | — | 8039 | 30812 | 22773 |
| pFVar26 | (unique, 0x1000291e, 8) | ? | — | 8039 | 30813 | 22774 |
| pFVar26 | (register, 0x4050, 8) | ? | — | 7955 | 30706 | 22751 |
| pFVar26 | (register, 0x4058, 8) | ? | — | 8039 | 30378 | 22339 |
| pAVar27 | (unique, 0x10002926, 8) | ? | — | 8047 | 30814 | 22767 |
| pAVar27 | (unique, 0x1000292e, 8) | ? | — | 8047 | 30815 | 22768 |
| pAVar27 | (register, 0x4058, 8) | ? | — | 3192 | 30357 | 27165 |
| fVar75 | (register, 0x5000, 4) | ? | — | 1947 | 29532 | 27585 |
| fVar75 | (register, 0x5000, 4) | ? | — | 1922 | 29532 | 27610 |
| fVar75 | (register, 0x5000, 4) | ? | — | 29532 | 29533 | 1 |
| fVar75 | (register, 0x5000, 4) | ? | — | 3349 | 3364 | 15 |
| fVar75 | (register, 0x5000, 4) | ? | — | 2084 | 19058 | 16974 |
| fVar75 | (register, 0x5000, 4) | ? | — | 2084 | 31008 | 28924 |
| fVar75 | (register, 0x5040, 4) | ? | — | 3541 | 3644 | 103 |
| fVar75 | (register, 0x5060, 4) | ? | — | 1897 | 18537 | 16640 |
| fVar75 | (register, 0x5060, 4) | ? | — | 1806 | 18542 | 16736 |
| fVar75 | (register, 0x5060, 4) | ? | — | 18537 | 18538 | 1 |
| fVar75 | (register, 0x5060, 4) | ? | — | 1949 | 31003 | 29054 |
| fVar75 | (register, 0x5080, 4) | ? | — | 2717 | 3028 | 311 |
| fVar75 | (register, 0x5120, 4) | ? | — | 2461 | 19058 | 16597 |
| fVar75 | (register, 0x5120, 4) | ? | — | 19057 | 19058 | 1 |
| fVar75 | (register, 0x5380, 4) | ? | — | 92 | 1806 | 1714 |
| fVar76 | (register, 0x5380, 4) | ? | — | 4344 | 4387 | 43 |
| fVar77 | (register, 0x5384, 4) | ? | — | 4345 | 4392 | 47 |
| fVar78 | (register, 0x53a0, 4) | ? | — | 98 | 1806 | 1708 |
| fVar79 | (register, 0x5000, 4) | ? | — | 1919 | 19055 | 17136 |
| fVar79 | (register, 0x5000, 4) | ? | — | 1660 | 19067 | 17407 |
| fVar79 | (register, 0x5000, 4) | ? | — | 1840 | 19055 | 17215 |
| fVar79 | (register, 0x5000, 4) | ? | — | 1949 | 31002 | 29053 |
| fVar79 | (register, 0x5000, 4) | ? | — | 3415 | 30888 | 27473 |
| fVar79 | (register, 0x5000, 4) | ? | — | 3401 | 3415 | 14 |
| fVar79 | (register, 0x5000, 4) | ? | — | 1977 | 31004 | 29027 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ALSource | ALsource * | 1 |
| ALContext | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1ec | (stack, 0xfffffffffffffe14, 4) | 0x40e8a0 | FLOAT_MULT@0x40f214 |
| local_1f8 | (stack, 0xfffffffffffffe08, 4) | 0x40e8a0 | FLOAT_MULT@0x40f1fc |
| local_150 | (unique, 0x10000cb0, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8a0, FLOAT_MULT@0x40e8a0, FLOAT_NEG@0x40e8b0, FLOAT_MULT@0x40f5a8, FLOA... |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x40f360 | FLOAT_SUB@0x40f3b8, FLOAT_MULT@0x40f3f8, STORE@0x40f4b0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ebd0 | INDIRECT@0x40ebe4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ec18 | MULTIEQUAL@0x40ec30 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ec30 | INDIRECT@0x40ec3c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ec5c | MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ecf0 | INDIRECT@0x40ed24, MULTIEQUAL@0x40ee28, MULTIEQUAL@0x40ee28 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ed98 | INDIRECT@0x40edac |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40edf0 | MULTIEQUAL@0x40ee08 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ee08 | INDIRECT@0x40ee14 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ee28 | MULTIEQUAL@0x40ee68, MULTIEQUAL@0x40ee9c, MULTIEQUAL@0x40ee9c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ee68 | INDIRECT@0x40ee7c, MULTIEQUAL@0x40ee8c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ee8c | MULTIEQUAL@0x40ee68, MULTIEQUAL@0x40ee9c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40ee9c | INDIRECT@0x40eeb0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f00c | INDIRECT@0x40f01c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f02c | MULTIEQUAL@0x40f038 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f038 | INDIRECT@0x40f044 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f04c | MULTIEQUAL@0x40f134, MULTIEQUAL@0x40f168, MULTIEQUAL@0x40f168, MULTIEQUAL@0x40f1b4 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f134 | INDIRECT@0x40f158 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f168 | MULTIEQUAL@0x40f188 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f188 | INDIRECT@0x40f1ac |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f1b4 | INDIRECT@0x40f574, INDIRECT@0x40f2cc, MULTIEQUAL@0x40f360 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f360 | INDIRECT@0x40f498, INDIRECT@0x40f388 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f418 | INDIRECT@0x40f46c, MULTIEQUAL@0x40f4c0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f4a8 | MULTIEQUAL@0x40f4c0 |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f4c0 | MULTIEQUAL@0x40f62c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f5d8 | MULTIEQUAL@0x40f62c, MULTIEQUAL@0x40f62c |
| local_100 | (stack, 0xffffffffffffff00, 8) | 0x40f62c | INDIRECT@0x40f6c0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e724 | INDIRECT@0x40e774, INDIRECT@0x40e6f4, INDIRECT@0x40e75c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e780 | INDIRECT@0x40e780 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e798 | MULTIEQUAL@0x40e930, MULTIEQUAL@0x40e944, MULTIEQUAL@0x40e944, MULTIEQUAL@0x40e960 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e930 | INDIRECT@0x40e930 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e944 | MULTIEQUAL@0x40e954 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e954 | INDIRECT@0x40e958 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40e960 | INDIRECT@0x40ead8, MULTIEQUAL@0x40eb28, MULTIEQUAL@0x40eb4c, MULTIEQUAL@0x40eb4c, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ea24 | INDIRECT@0x40ea38, MULTIEQUAL@0x40ea3c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ea3c | MULTIEQUAL@0x40ea24, MULTIEQUAL@0x40ec5c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40eb28 | INDIRECT@0x40eb40 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40eb4c | MULTIEQUAL@0x40eb68 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40eb68 | INDIRECT@0x40eb80 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ebd0 | INDIRECT@0x40ebe4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ec18 | MULTIEQUAL@0x40ec30 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ec30 | INDIRECT@0x40ec3c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ec5c | MULTIEQUAL@0x40eca0, MULTIEQUAL@0x40ecc4, MULTIEQUAL@0x40ecc4, MULTIEQUAL@0x40ecf0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40eca0 | INDIRECT@0x40ecb4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ecc4 | MULTIEQUAL@0x40ecdc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ecdc | INDIRECT@0x40ece8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x40ecf0 | INDIRECT@0x40ed24 |
| fVar43 | (unique, 0x10002265, 4) | 0x40ef4c | FLOAT_MULT@0x40efb4, FLOAT_MULT@0x40f014, FLOAT_MULT@0x40f014, FLOAT_MULT@0x40f014, FLO... |
| fVar45 | (register, 0x5200, 4) | 0x40e8d4 | FLOAT_MULT@0x40eea8, FLOAT_MULT@0x40f1f8, FLOAT_MULT@0x40f1fc |
| fVar48 | (unique, 0x100008e5, 4) | 0x40efc4 | FLOAT_MULT@0x40f630 |
| fVar48 | (register, 0x50e0, 4) | 0x40f7d0 | CAST@0x40f7d8 |
| fVar48 | (register, 0x5120, 4) | 0x40ee28 | FLOAT_MULT@0x40efb4, COPY@0x40efc0 |
| fVar49 | (register, 0x5200, 4) | 0x40f230 | CALLOTHER@0x40f238 |
| fVar50 | (register, 0x5160, 4) | 0x40e900 | FLOAT_MULT@0x40eeac |
| fVar50 | (register, 0x5160, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8dc, FLOAT_MULT@0x40e8dc, FLOAT_MULT@0x40e8fc, MULTIEQUAL@0x40e900 |
| fVar35 | (unique, 0x10000d12, 4) | 0x40f384 | FLOAT_DIV@0x40f384 |
| AVar36 | (register, 0x5040, 4) | 0x40f714 | STORE@0x40f71c |
| AVar36 | (register, 0x50c0, 4) | 0x40f844 | STORE@0x40f844 |
| AVar36 | (register, 0x5200, 4) | 0x40f7d8 | STORE@0x40f7dc |
| fVar38 | (register, 0x50c0, 4) | 0x40f820 | FLOAT_MULT@0x40f820, FLOAT_MULT@0x40f820, FLOAT_ADD@0x40f824, FLOAT_ADD@0x40f824, FLOAT... |
| fVar38 | (register, 0x5140, 4) | 0x40f360 | CALL@0x40f498, CALL@0x40f46c |
| fVar38 | (register, 0x5220, 4) | 0x40f77c | FLOAT_MULT@0x40f780, FLOAT_MULT@0x40f780, FLOAT_ADD@0x40f784, FLOAT_ADD@0x40f784, FLOAT... |
| fVar38 | (register, 0x5260, 4) | 0x40f244 | FLOAT_MULT@0x40f330 |
| fVar39 | (register, 0x51e0, 4) | 0x40f360 | FLOAT_SUB@0x40f3dc, FLOAT_MULT@0x40f3fc, STORE@0x40f4b8 |
| fVar39 | (register, 0x5240, 4) | 0x40f780 | FLOAT_MULT@0x40f788, FLOAT_MULT@0x40f788, FLOAT_ADD@0x40f790, FLOAT_ADD@0x40f790, FLOAT... |
| fVar39 | (register, 0x52e4, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8ac, FLOAT_MULT@0x40e8ac, FLOAT_NEG@0x40e8b8, FLOAT_MULT@0x40f5ac, FLOA... |
| fVar40 | (unique, 0x100004f2, 4) | 0x40ea10 | MULTIEQUAL@0x40ec5c, MULTIEQUAL@0x40ecf0 |
| fVar40 | (unique, 0x1000052a, 4) | 0x40ea8c | MULTIEQUAL@0x40ec5c, MULTIEQUAL@0x40ec5c, MULTIEQUAL@0x40ecf0 |
| fVar40 | (register, 0x5100, 4) | 0x40ecf0 | FLOAT_DIV@0x40ee54 |
| fVar40 | (register, 0x5100, 4) | 0x40ec5c | MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0 |
| fVar42 | (register, 0x50e0, 4) | 0x40e8d4 | FLOAT_MULT@0x40eea4, FLOAT_MULT@0x40f200, FLOAT_MULT@0x40f214 |
| pSVar28 | (register, 0x4060, 8) | 0x40e724 | PTRADD@0x40e788, PTRSUB@0x40e788 |
| pAVar29 | (register, 0x4078, 8) | 0x40e780 | STORE@0x40e788 |
| pAVar29 | (register, 0x4078, 8) | 0x40e734 | INT_EQUAL@0x40e734, PTRSUB@0x40e738, PTRSUB@0x40e740, PTRSUB@0x40e700, PTRSUB@0x40e710,... |
| puVar32 | (register, 0x40d8, 8) | 0x40ed98 | PTRADD@0x40ed98, LOAD@0x40ed98, STORE@0x40edd0 |
| fVar33 | (unique, 0x10000cfa, 4) | 0x40e9e4 | CALLOTHER@0x40e9e8 |
| fVar33 | (unique, 0x10000cfe, 4) | 0x40eaa4 | CALLOTHER@0x40eaa8 |
| fVar33 | (register, 0x5000, 4) | 0x40ed10 | FLOAT_MULT@0x40ed10 |
| fVar33 | (register, 0x5060, 4) | 0x40ea54 | CALLOTHER@0x40ea58 |
| fVar33 | (register, 0x51c0, 4) | 0x40ecf0 | FLOAT_LESS@0x40ed00, FLOAT_SUB@0x40ed04 |
| fVar33 | (register, 0x51c0, 4) | 0x40ec5c | MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0, MULTIEQUAL@0x40ecf0 |
| fVar33 | (register, 0x51c0, 4) | 0x40e9f8 | FLOAT_SUB@0x40e9f8, MULTIEQUAL@0x40ec5c, MULTIEQUAL@0x40ecf0 |
| fVar33 | (register, 0x51c0, 4) | 0x40ea60 | COPY@0x40ea64, FLOAT_SUB@0x40ea68, COPY@0x40eb48, COPY@0x40eb84, MULTIEQUAL@0x40ecf0 |
| fVar33 | (register, 0x51c0, 4) | 0x40eab0 | COPY@0x40eab4, FLOAT_LESS@0x40eabc, COPY@0x40eabc, FLOAT_DIV@0x40eac0, COPY@0x40ec14, C... |
| paVar20 | (register, 0x4048, 8) | 0x40e724 | PTRSUB@0x40e724, PTRADD@0x40e790 |
| lVar21 | (register, 0x4040, 8) | 0x40eb68 | INT_ADD@0x40eb6c |
| lVar21 | (register, 0x4040, 8) | 0x40ecdc | INT_ADD@0x40ece0 |
| lVar21 | (register, 0x4040, 8) | 0x40ef9c | INT_ADD@0x40efa0 |
| lVar21 | (register, 0x4040, 8) | 0x40f038 | INT_ADD@0x40f03c |
| lVar21 | (register, 0x4040, 8) | 0x40f0b8 | INT_ADD@0x40f0bc |
| lVar21 | (register, 0x4040, 8) | 0x40f188 | INT_ADD@0x40f194 |
| lVar21 | (register, 0x4040, 8) | 0x40f6a0 | INT_ADD@0x40f6a4 |
| lVar21 | (register, 0x4040, 8) | 0x40f80c | INT_ADD@0x40f848 |
| lVar21 | (register, 0x4048, 8) | 0x40e954 | INT_ADD@0x40e954 |
| lVar21 | (register, 0x4058, 8) | 0x40e930 | INT_ADD@0x40e934 |
| lVar21 | (register, 0x4058, 8) | 0x40ef70 | INT_ADD@0x40ef74 |
| lVar21 | (register, 0x4058, 8) | 0x40f00c | INT_ADD@0x40f010 |
| lVar21 | (register, 0x4058, 8) | 0x40f084 | INT_ADD@0x40f088 |
| lVar21 | (register, 0x4060, 8) | 0x40eb28 | INT_ADD@0x40eb2c |
| lVar21 | (register, 0x4060, 8) | 0x40eca0 | INT_ADD@0x40eca8 |
| lVar21 | (register, 0x4060, 8) | 0x40f134 | INT_ADD@0x40f13c |
| lVar21 | (register, 0x4060, 8) | 0x40f668 | INT_ADD@0x40f670 |
| lVar21 | (register, 0x4060, 8) | 0x40f76c | INT_ADD@0x40f774 |
| lVar21 | (register, 0x40c0, 8) | 0x40ec30 | INT_ADD@0x40ec44 |
| lVar21 | (register, 0x40c0, 8) | 0x40edf0 | INT_MULT@0x40edf0, INT_SUB@0x40edfc, PTRADD@0x40ee04 |
| lVar21 | (register, 0x40d8, 8) | 0x40ebd0 | INT_ADD@0x40ebfc |
| pfVar22 | (register, 0x4048, 8) | 0x40ea24 | STORE@0x40ea38, PTRADD@0x40ea44 |
| pfVar22 | (register, 0x4050, 8) | 0x40eb68 | PTRADD@0x40eb80, STORE@0x40eb80 |
| pfVar22 | (register, 0x4050, 8) | 0x40ecdc | PTRADD@0x40ece8, STORE@0x40ece8 |
| pfVar22 | (register, 0x4050, 8) | 0x40f188 | LOAD@0x40f190, PTRADD@0x40f1ac, STORE@0x40f1ac |
| pfVar22 | (register, 0x4058, 8) | 0x40eca0 | PTRADD@0x40ecb4, PTRADD@0x40ecb4, PTRADD@0x40ecb4, CAST@0x40ecb4, PTRADD@0x40ecb8 |
| pfVar22 | (register, 0x40b8, 8) | 0x40ec30 | PTRADD@0x40ec48, STORE@0x40ec48 |
| pfVar22 | (register, 0x40b8, 8) | 0x40ee68 | LOAD@0x40ee80, STORE@0x40ee88, PTRADD@0x40ee94 |
| pfVar22 | (register, 0x40c0, 8) | 0x40ee08 | PTRADD@0x40ee0c, LOAD@0x40ee0c |
| puVar23 | (register, 0x4050, 8) | 0x40f084 | PTRADD@0x40f084, LOAD@0x40f084, PTRADD@0x40f09c, STORE@0x40f09c, PTRADD@0x40f0a0 |
| puVar23 | (register, 0x4058, 8) | 0x40eb28 | PTRADD@0x40eb40, PTRADD@0x40eb40, STORE@0x40eb40 |
| puVar23 | (register, 0x4070, 8) | 0x40f134 | PTRADD@0x40f14c, PTRADD@0x40f14c, LOAD@0x40f14c, PTRADD@0x40f158, STORE@0x40f158 |
| puVar23 | (register, 0x40d0, 8) | 0x40ebd0 | PTRADD@0x40ec04, STORE@0x40ec04 |
| puVar23 | (register, 0x40d0, 8) | 0x40ed98 | PTRADD@0x40ed9c, LOAD@0x40ed9c |
| pAVar24 | (register, 0x4050, 8) | 0x40f134 | LOAD@0x40f134, PTRADD@0x40f134, PTRADD@0x40f134, PTRADD@0x40f134, PTRADD@0x40f134, PTRA... |
| pAVar24 | (register, 0x4050, 8) | 0x40f668 | PTRADD@0x40f668, LOAD@0x40f668, PTRADD@0x40f66c |
| pAVar24 | (register, 0x4050, 8) | 0x40f6a0 | PTRADD@0x40f6a8, STORE@0x40f6a8 |
| pAVar24 | (register, 0x4058, 8) | 0x40f188 | PTRADD@0x40f188, PTRADD@0x40f1a4, LOAD@0x40f1a4 |
| pfVar25 | (register, 0x4040, 8) | 0x40ea24 | LOAD@0x40ea24, PTRADD@0x40ea3c |
| pfVar25 | (register, 0x4048, 8) | 0x40eb68 | PTRADD@0x40eb68, LOAD@0x40eb68 |
| pfVar25 | (register, 0x4048, 8) | 0x40ecdc | PTRADD@0x40ecdc, LOAD@0x40ecdc |
| pfVar25 | (register, 0x4048, 8) | 0x40ef9c | LOAD@0x40ef9c, PTRADD@0x40efa8, STORE@0x40efa8 |
| pfVar25 | (register, 0x4048, 8) | 0x40f038 | LOAD@0x40f038, PTRADD@0x40f044, STORE@0x40f044 |
| pfVar25 | (register, 0x4048, 8) | 0x40f0b8 | PTRADD@0x40f0c8, STORE@0x40f0c8 |
| pfVar25 | (register, 0x4048, 8) | 0x40f188 | LOAD@0x40f18c, PTRADD@0x40f1a0, STORE@0x40f1a0 |
| pfVar25 | (register, 0x4048, 8) | 0x40f6a0 | PTRADD@0x40f6a0, LOAD@0x40f6a0 |
| pfVar25 | (register, 0x4048, 8) | 0x40f80c | LOAD@0x40f80c, PTRADD@0x40f84c |
| pfVar25 | (register, 0x4050, 8) | 0x40e930 | PTRADD@0x40e930, PTRADD@0x40e930, PTRADD@0x40e930, CAST@0x40e930, PTRADD@0x40e938 |
| pfVar25 | (register, 0x4050, 8) | 0x40eb28 | PTRADD@0x40eb28, LOAD@0x40eb28, PTRADD@0x40eb28, PTRADD@0x40eb28, PTRADD@0x40eb28 |
| pfVar25 | (register, 0x4050, 8) | 0x40eca0 | PTRADD@0x40eca0, PTRADD@0x40eca0, PTRADD@0x40eca0, CAST@0x40eca0, PTRADD@0x40eca4 |
| pfVar25 | (register, 0x4050, 8) | 0x40ef70 | PTRADD@0x40ef70, PTRADD@0x40ef70, PTRADD@0x40ef70, CAST@0x40ef70, PTRADD@0x40ef80, PTRA... |
| pfVar25 | (register, 0x4050, 8) | 0x40f00c | PTRADD@0x40f00c, PTRADD@0x40f00c, PTRADD@0x40f00c, CAST@0x40f00c, PTRADD@0x40f01c, PTRA... |
| pfVar25 | (register, 0x4050, 8) | 0x40f76c | PTRADD@0x40f76c, LOAD@0x40f76c, PTRADD@0x40f770 |
| pfVar25 | (register, 0x4078, 8) | 0x40f134 | PTRADD@0x40f138, PTRADD@0x40f138, CAST@0x40f138, PTRADD@0x40f148, CAST@0x40f148 |
| pfVar25 | (register, 0x40a8, 8) | 0x40ec30 | PTRADD@0x40ec30, LOAD@0x40ec30 |
| pfVar25 | (register, 0x40a8, 8) | 0x40ee68 | LOAD@0x40ee68, PTRADD@0x40ee8c |
| pfVar25 | (register, 0x40b8, 8) | 0x40ebd0 | PTRADD@0x40ebd0, CAST@0x40ebd0 |
| pfVar25 | (register, 0x40b8, 8) | 0x40ee08 | LOAD@0x40ee08, PTRADD@0x40ee20, STORE@0x40ee20 |
| pFVar26 | (register, 0x4050, 8) | 0x40f80c | PTRADD@0x40f844, PTRSUB@0x40f844 |
| pFVar26 | (register, 0x4058, 8) | 0x40f76c | PTRADD@0x40f7d8, PTRADD@0x40f7dc, PTRSUB@0x40f7dc |
| pAVar27 | (register, 0x4058, 8) | 0x40f668 | PTRADD@0x40f674, PTRADD@0x40f678, STORE@0x40f678 |
| fVar75 | (register, 0x5000, 4) | 0x40f234 | CALLOTHER@0x40f234 |
| fVar75 | (register, 0x5060, 4) | 0x40f1e8 | FLOAT_MULT@0x40f20c, FLOAT_SUB@0x40f224, FLOAT_SUB@0x40f228 |
| fVar75 | (register, 0x5120, 4) | 0x40f360 | CALL@0x40f498, CALL@0x40f46c |
| fVar79 | (register, 0x5000, 4) | 0x40f1e8 | FLOAT_MULT@0x40f224, FLOAT_MULT@0x40f228 |
| fVar67 | (unique, 0x10000ad0, 4) | 0x40f380 | FLOAT_DIV@0x40f384 |
| fVar67 | (unique, 0x10000d16, 4) | 0x40f424 | FLOAT_ADD@0x40f424, FLOAT_ADD@0x40f424 |
| fVar67 | (unique, 0x10002261, 4) | 0x40ef4c | FLOAT_MULT@0x40ef78, FLOAT_MULT@0x40ef78, FLOAT_MULT@0x40ef78, FLOAT_MULT@0x40ef78, FLO... |
| fVar67 | (register, 0x5000, 4) | 0x40f418 | FLOAT_LESSEQUAL@0x40f420, COPY@0x40f420 |
| fVar72 | (unique, 0x10000f2a, 4) | 0x40f360 | FLOAT_SUB@0x40f3bc, FLOAT_MULT@0x40f3f0, STORE@0x40f4bc |
| fVar72 | (register, 0x5020, 4) | 0x40f61c | STORE@0x40f61c |
| fVar72 | (register, 0x5120, 4) | 0x40f5d8 | FLOAT_MULT@0x40f600 |
| fVar72 | (register, 0x52e0, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8a4, FLOAT_MULT@0x40e8a4, FLOAT_NEG@0x40e8b8, FLOAT_MULT@0x40f2b8, MULT... |
| fVar51 | (register, 0x5180, 4) | 0x40e900 | FLOAT_MULT@0x40eea8 |
| fVar51 | (register, 0x5180, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8d8, FLOAT_MULT@0x40e8d8, FLOAT_MULT@0x40e8f8, MULTIEQUAL@0x40e900 |
| fVar52 | (register, 0x51a0, 4) | 0x40e900 | FLOAT_MULT@0x40eea4 |
| fVar52 | (register, 0x51a0, 4) | 0x40e8a0 | FLOAT_MULT@0x40e8d4, FLOAT_MULT@0x40e8d4, FLOAT_MULT@0x40e8f4, MULTIEQUAL@0x40e900 |
| fVar53 | (register, 0x5020, 4) | 0x40eb80 | STORE@0x40eb80 |
| fVar57 | (register, 0x5204, 4) | 0x40e8d4 | FLOAT_MULT@0x40eeac, FLOAT_MULT@0x40f1fc, FLOAT_MULT@0x40f220 |
| fVar57 | (register, 0x5260, 4) | 0x40e780 | STORE@0x40e780 |
| fStack_1f4 | (stack, 0xfffffffffffffe0c, 4) | 0x40e8a0 | FLOAT_MULT@0x40f1fc |
| iVar14 | (unique, 0x3b200, 4) | 0x40f338 | INT2FLOAT@0x40f340, INT_LEFT@0x40f350 |
| iVar14 | (register, 0x4040, 4) | 0x40f504 | STORE@0x40f504, INT_NOTEQUAL@0x40f508 |
| uVar15 | (unique, 0x3b500, 8) | 0x40f10c | INT_SUB@0x40f110, INT_EQUAL@0x40f164 |
| uVar15 | (register, 0x4040, 8) | 0x40e724 | INT_EQUAL@0x40e728, PTRADD@0x40e774, PTRADD@0x40e778, PTRADD@0x40e6f4, PTRADD@0x40e6f8,... |
| uVar15 | (register, 0x4050, 8) | 0x40ea24 | INT_SUB@0x40ea40 |
| uVar15 | (register, 0x40c0, 8) | 0x40ee68 | INT_SUB@0x40ee90 |
| lVar16 | (register, 0x4040, 8) | 0x40e944 | INT_SUB@0x40e948, INT_MULT@0x40e94c |
| lVar16 | (register, 0x4040, 8) | 0x40eb4c | INT_MULT@0x40eb4c, INT_SUB@0x40eb58, PTRADD@0x40eb5c |
| lVar16 | (register, 0x4040, 8) | 0x40ecc4 | INT_MULT@0x40ecc4, PTRADD@0x40ecd4, INT_SUB@0x40ecd8 |
| lVar16 | (register, 0x4040, 8) | 0x40ef90 | PTRADD@0x40ef94, INT_SUB@0x40ef98 |
| lVar16 | (register, 0x4040, 8) | 0x40f02c | INT_MULT@0x40f030, INT_SUB@0x40f034 |
| lVar16 | (register, 0x4040, 8) | 0x40f0ac | PTRADD@0x40f0b0, INT_SUB@0x40f0b4 |
| lVar16 | (register, 0x4040, 8) | 0x40f168 | INT_MULT@0x40f16c, INT_SUB@0x40f178, PTRADD@0x40f17c, PTRADD@0x40f184 |
| lVar16 | (register, 0x4040, 8) | 0x40f608 | PTRADD@0x40f608, INT_ADD@0x40f60c |
| lVar16 | (register, 0x4040, 8) | 0x40f684 | PTRADD@0x40f694, PTRADD@0x40f698, INT_SUB@0x40f69c |
| lVar16 | (register, 0x4040, 8) | 0x40f7e8 | INT_MULT@0x40f7fc, PTRADD@0x40f804, INT_SUB@0x40f808 |
| lVar16 | (register, 0x40a8, 8) | 0x40ed98 | INT_ADD@0x40edc4 |
| lVar16 | (register, 0x40a8, 8) | 0x40ee08 | INT_ADD@0x40ee1c |
| lVar16 | (register, 0x40c0, 8) | 0x40ec18 | INT_MULT@0x40ec18, PTRADD@0x40ec24, INT_SUB@0x40ec2c |
| puVar17 | (register, 0x4040, 8) | 0x40e954 | PTRADD@0x40e958, STORE@0x40e958 |
| pAVar18 | (unique, 0x10000f21, 8) | 0x40f250 | INT_NOTEQUAL@0x40f250, PTRSUB@0x40f254, PTRSUB@0x40f25c |
| p_Var19 | (register, 0x4040, 8) | 0x40f53c | STORE@0x40f53c |
| p_Var4 | (unique, 0x3b500, 8) | 0x40f530 | COPY@0x40f538 |
| pDVar3 | (unique, 0x3b500, 8) | 0x40e97c | LOAD@0x40e980 |

### SSA Def-Use Graph

Nodes: 693 | Edges: 2220

## Decompiler AST

Nodes: 4848 | Edges: 4847

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40e584 | — |
| block_1 | BlockNode | B1 | 0x40e6ac | — |
| block_2 | BlockNode | B2 | 0x40e724 | — |
| block_3 | BlockNode | B3 | 0x40e72c | — |
| block_4 | BlockNode | B4 | 0x40e730 | — |
| block_5 | BlockNode | B5 | 0x40e734 | — |
| block_6 | BlockNode | B6 | 0x40e738 | — |
| block_7 | BlockNode | B7 | 0x40e76c | — |
| block_8 | BlockNode | B8 | 0x40e740 | — |
| block_9 | BlockNode | B9 | 0x40e6ec | — |
| block_10 | BlockNode | B10 | 0x40e748 | — |
| block_11 | BlockNode | B11 | 0x40e764 | — |
| block_12 | BlockNode | B12 | 0x40e700 | — |
| block_13 | BlockNode | B13 | 0x40e780 | — |
| block_14 | BlockNode | B14 | 0x40e798 | — |
| block_15 | BlockNode | B15 | 0x40e7c8 | — |
| block_16 | BlockNode | B16 | 0x40e7a4 | — |
| block_17 | BlockNode | B17 | 0x40e8a0 | — |
| block_18 | BlockNode | B18 | 0x40e8c0 | — |
| block_19 | BlockNode | B19 | 0x40e8d4 | — |
| block_20 | BlockNode | B20 | 0x40e8e8 | — |
| block_21 | BlockNode | B21 | 0x40e900 | — |
| block_22 | BlockNode | B22 | 0x40e908 | — |
| block_23 | BlockNode | B23 | 0x40e918 | — |
| block_24 | BlockNode | B24 | 0x40e924 | — |
| block_25 | BlockNode | B25 | 0x40e930 | — |
| block_26 | BlockNode | B26 | 0x40e940 | — |
| block_27 | BlockNode | B27 | 0x40e910 | — |
| block_28 | BlockNode | B28 | 0x40e944 | — |
| block_29 | BlockNode | B29 | 0x40e954 | — |
| block_30 | BlockNode | B30 | 0x40e960 | — |
| block_31 | BlockNode | B31 | 0x40e97c | — |
| block_32 | BlockNode | B32 | 0x40e97c | — |
| block_33 | BlockNode | B33 | 0x40e9d4 | — |
| block_34 | BlockNode | B34 | 0x40e9d8 | — |
| block_35 | BlockNode | B35 | 0x40eaa0 | — |
| block_36 | BlockNode | B36 | 0x40eaa0 | — |
| block_37 | BlockNode | B37 | 0x40eaa4 | — |
| block_38 | BlockNode | B38 | 0x40eab0 | — |
| block_39 | BlockNode | B39 | 0x40eab8 | — |
| block_40 | BlockNode | B40 | 0x40eac0 | — |
| block_41 | BlockNode | B41 | 0x40eae8 | — |
| block_42 | BlockNode | B42 | 0x40eba4 | — |
| block_43 | BlockNode | B43 | 0x40ebb4 | — |
| block_44 | BlockNode | B44 | 0x40ebd0 | — |
| block_45 | BlockNode | B45 | 0x40ec0c | — |
| block_46 | BlockNode | B46 | 0x40eaf0 | — |
| block_47 | BlockNode | B47 | 0x40ec18 | — |
| block_48 | BlockNode | B48 | 0x40ec30 | — |
| block_49 | BlockNode | B49 | 0x40ea50 | — |
| block_50 | BlockNode | B50 | 0x40ea50 | — |
| block_51 | BlockNode | B51 | 0x40ea54 | — |
| block_52 | BlockNode | B52 | 0x40ea60 | — |
| block_53 | BlockNode | B53 | 0x40ea68 | — |
| block_54 | BlockNode | B54 | 0x40ea88 | — |
| block_55 | BlockNode | B55 | 0x40ea8c | — |
| block_56 | BlockNode | B56 | 0x40ea90 | — |
| block_57 | BlockNode | B57 | 0x40eb04 | — |
| block_58 | BlockNode | B58 | 0x40eb10 | — |
| block_59 | BlockNode | B59 | 0x40eb28 | — |
| block_60 | BlockNode | B60 | 0x40eb48 | — |
| block_61 | BlockNode | B61 | 0x40ea98 | — |
| block_62 | BlockNode | B62 | 0x40eb4c | — |
| block_63 | BlockNode | B63 | 0x40eb68 | — |
| block_64 | BlockNode | B64 | 0x40eb7c | — |
| block_65 | BlockNode | B65 | 0x40eb80 | — |
| block_66 | BlockNode | B66 | 0x40e9e0 | — |
| block_67 | BlockNode | B67 | 0x40e9e0 | — |
| block_68 | BlockNode | B68 | 0x40e9e4 | — |
| block_69 | BlockNode | B69 | 0x40e9f0 | — |
| block_70 | BlockNode | B70 | 0x40e9c4 | — |
| block_71 | BlockNode | B71 | 0x40e9f8 | — |
| block_72 | BlockNode | B72 | 0x40ea0c | — |
| block_73 | BlockNode | B73 | 0x40ea10 | — |
| block_74 | BlockNode | B74 | 0x40ea18 | — |
| block_75 | BlockNode | B75 | 0x40ea24 | — |
| block_76 | BlockNode | B76 | 0x40ea34 | — |
| block_77 | BlockNode | B77 | 0x40ea3c | — |
| block_78 | BlockNode | B78 | 0x40ec5c | — |
| block_79 | BlockNode | B79 | 0x40ec6c | — |
| block_80 | BlockNode | B80 | 0x40ec7c | — |
| block_81 | BlockNode | B81 | 0x40ec88 | — |
| block_82 | BlockNode | B82 | 0x40eca0 | — |
| block_83 | BlockNode | B83 | 0x40ecc0 | — |
| block_84 | BlockNode | B84 | 0x40ec74 | — |
| block_85 | BlockNode | B85 | 0x40ecc4 | — |
| block_86 | BlockNode | B86 | 0x40ecdc | — |
| block_87 | BlockNode | B87 | 0x40ecf0 | — |
| block_88 | BlockNode | B88 | 0x40ecfc | — |
| block_89 | BlockNode | B89 | 0x40ed04 | — |
| block_90 | BlockNode | B90 | 0x40ed0c | — |
| block_91 | BlockNode | B91 | 0x40ed10 | — |
| block_92 | BlockNode | B92 | 0x40ed34 | — |
| block_93 | BlockNode | B93 | 0x40ed4c | — |
| block_94 | BlockNode | B94 | 0x40ed58 | — |
| block_95 | BlockNode | B95 | 0x40edec | — |
| block_96 | BlockNode | B96 | 0x40ed68 | — |
| block_97 | BlockNode | B97 | 0x40ed98 | — |
| block_98 | BlockNode | B98 | 0x40eddc | — |
| block_99 | BlockNode | B99 | 0x40edf0 | — |
| block_100 | BlockNode | B100 | 0x40ee08 | — |
| block_101 | BlockNode | B101 | 0x40ee28 | — |
| block_102 | BlockNode | B102 | 0x40ee30 | — |
| block_103 | BlockNode | B103 | 0x40ee38 | — |
| block_104 | BlockNode | B104 | 0x40ee68 | — |
| block_105 | BlockNode | B105 | 0x40ee74 | — |
| block_106 | BlockNode | B106 | 0x40ee8c | — |
| block_107 | BlockNode | B107 | 0x40ee9c | — |
| block_108 | BlockNode | B108 | 0x40eedc | — |
| block_109 | BlockNode | B109 | 0x40ef34 | — |
| block_110 | BlockNode | B110 | 0x40efe0 | — |
| block_111 | BlockNode | B111 | 0x40ef44 | — |
| block_112 | BlockNode | B112 | 0x40eee4 | — |
| block_113 | BlockNode | B113 | 0x40ef4c | — |
| block_114 | BlockNode | B114 | 0x40ef1c | — |
| block_115 | BlockNode | B115 | 0x40ef24 | — |
| block_116 | BlockNode | B116 | 0x40ef54 | — |
| block_117 | BlockNode | B117 | 0x40ef60 | — |
| block_118 | BlockNode | B118 | 0x40ef70 | — |
| block_119 | BlockNode | B119 | 0x40ef8c | — |
| block_120 | BlockNode | B120 | 0x40ef2c | — |
| block_121 | BlockNode | B121 | 0x40ef90 | — |
| block_122 | BlockNode | B122 | 0x40ef9c | — |
| block_123 | BlockNode | B123 | 0x40efb0 | — |
| block_124 | BlockNode | B124 | 0x40efc0 | — |
| block_125 | BlockNode | B125 | 0x40efc4 | — |
| block_126 | BlockNode | B126 | 0x40efc8 | — |
| block_127 | BlockNode | B127 | 0x40efd0 | — |
| block_128 | BlockNode | B128 | 0x40eff0 | — |
| block_129 | BlockNode | B129 | 0x40effc | — |
| block_130 | BlockNode | B130 | 0x40f00c | — |
| block_131 | BlockNode | B131 | 0x40f028 | — |
| block_132 | BlockNode | B132 | 0x40efd8 | — |
| block_133 | BlockNode | B133 | 0x40f02c | — |
| block_134 | BlockNode | B134 | 0x40f038 | — |
| block_135 | BlockNode | B135 | 0x40f04c | — |
| block_136 | BlockNode | B136 | 0x40f054 | — |
| block_137 | BlockNode | B137 | 0x40f064 | — |
| block_138 | BlockNode | B138 | 0x40f070 | — |
| block_139 | BlockNode | B139 | 0x40f084 | — |
| block_140 | BlockNode | B140 | 0x40f0a8 | — |
| block_141 | BlockNode | B141 | 0x40f05c | — |
| block_142 | BlockNode | B142 | 0x40f0ac | — |
| block_143 | BlockNode | B143 | 0x40f0b8 | — |
| block_144 | BlockNode | B144 | 0x40f0d0 | — |
| block_145 | BlockNode | B145 | 0x40f0f0 | — |
| block_146 | BlockNode | B146 | 0x40f100 | — |
| block_147 | BlockNode | B147 | 0x40f10c | — |
| block_148 | BlockNode | B148 | 0x40f10c | — |
| block_149 | BlockNode | B149 | 0x40f118 | — |
| block_150 | BlockNode | B150 | 0x40f134 | — |
| block_151 | BlockNode | B151 | 0x40f164 | — |
| block_152 | BlockNode | B152 | 0x40f0f8 | — |
| block_153 | BlockNode | B153 | 0x40f168 | — |
| block_154 | BlockNode | B154 | 0x40f188 | — |
| block_155 | BlockNode | B155 | 0x40f1b4 | — |
| block_156 | BlockNode | B156 | 0x40f1c0 | — |
| block_157 | BlockNode | B157 | 0x40f1dc | — |
| block_158 | BlockNode | B158 | 0x40f1e8 | — |
| block_159 | BlockNode | B159 | 0x40f22c | — |
| block_160 | BlockNode | B160 | 0x40f230 | — |
| block_161 | BlockNode | B161 | 0x40f230 | — |
| block_162 | BlockNode | B162 | 0x40f234 | — |
| block_163 | BlockNode | B163 | 0x40f244 | — |
| block_164 | BlockNode | B164 | 0x40f250 | — |
| block_165 | BlockNode | B165 | 0x40f254 | — |
| block_166 | BlockNode | B166 | 0x40f2f4 | — |
| block_167 | BlockNode | B167 | 0x40f338 | — |
| block_168 | BlockNode | B168 | 0x40f338 | — |
| block_169 | BlockNode | B169 | 0x40f4d8 | — |
| block_170 | BlockNode | B170 | 0x40f4f8 | — |
| block_171 | BlockNode | B171 | 0x40f4e4 | — |
| block_172 | BlockNode | B172 | 0x40f34c | — |
| block_173 | BlockNode | B173 | 0x40f504 | — |
| block_174 | BlockNode | B174 | 0x40f4ec | — |
| block_175 | BlockNode | B175 | 0x40f510 | — |
| block_176 | BlockNode | B176 | 0x40f530 | — |
| block_177 | BlockNode | B177 | 0x40f530 | — |
| block_178 | BlockNode | B178 | 0x40f538 | — |
| block_179 | BlockNode | B179 | 0x40f53c | — |
| block_180 | BlockNode | B180 | 0x40f25c | — |
| block_181 | BlockNode | B181 | 0x40f544 | — |
| block_182 | BlockNode | B182 | 0x40f548 | — |
| block_183 | BlockNode | B183 | 0x40f590 | — |
| block_184 | BlockNode | B184 | 0x40f5d8 | — |
| block_185 | BlockNode | B185 | 0x40f5e4 | — |
| block_186 | BlockNode | B186 | 0x40f608 | — |
| block_187 | BlockNode | B187 | 0x40f618 | — |
| block_188 | BlockNode | B188 | 0x40f61c | — |
| block_189 | BlockNode | B189 | 0x40f26c | — |
| block_190 | BlockNode | B190 | 0x40f35c | — |
| block_191 | BlockNode | B191 | 0x40f29c | — |
| block_192 | BlockNode | B192 | 0x40f360 | — |
| block_193 | BlockNode | B193 | 0x40f478 | — |
| block_194 | BlockNode | B194 | 0x40f36c | — |
| block_195 | BlockNode | B195 | 0x40f37c | — |
| block_196 | BlockNode | B196 | 0x40f380 | — |
| block_197 | BlockNode | B197 | 0x40f380 | — |
| block_198 | BlockNode | B198 | 0x40f384 | — |
| block_199 | BlockNode | B199 | 0x40f3a4 | — |
| block_200 | BlockNode | B200 | 0x40f3ac | — |
| block_201 | BlockNode | B201 | 0x40f3d8 | — |
| block_202 | BlockNode | B202 | 0x40f3e8 | — |
| block_203 | BlockNode | B203 | 0x40f418 | — |
| block_204 | BlockNode | B204 | 0x40f420 | — |
| block_205 | BlockNode | B205 | 0x40f424 | — |
| block_206 | BlockNode | B206 | 0x40f438 | — |
| block_207 | BlockNode | B207 | 0x40f4a8 | — |
| block_208 | BlockNode | B208 | 0x40f4c0 | — |
| block_209 | BlockNode | B209 | 0x40f62c | — |
| block_210 | BlockNode | B210 | 0x40f638 | — |
| block_211 | BlockNode | B211 | 0x40f648 | — |
| block_212 | BlockNode | B212 | 0x40f654 | — |
| block_213 | BlockNode | B213 | 0x40f668 | — |
| block_214 | BlockNode | B214 | 0x40f680 | — |
| block_215 | BlockNode | B215 | 0x40f640 | — |
| block_216 | BlockNode | B216 | 0x40f684 | — |
| block_217 | BlockNode | B217 | 0x40f6a0 | — |
| block_218 | BlockNode | B218 | 0x40f6b0 | — |
| block_219 | BlockNode | B219 | 0x40f6d8 | — |
| block_220 | BlockNode | B220 | 0x40f714 | — |
| block_221 | BlockNode | B221 | 0x40f724 | — |
| block_222 | BlockNode | B222 | 0x40f740 | — |
| block_223 | BlockNode | B223 | 0x40f74c | — |
| block_224 | BlockNode | B224 | 0x40f76c | — |
| block_225 | BlockNode | B225 | 0x40f778 | — |
| block_226 | BlockNode | B226 | 0x40f77c | — |
| block_227 | BlockNode | B227 | 0x40f77c | — |
| block_228 | BlockNode | B228 | 0x40f780 | — |
| block_229 | BlockNode | B229 | 0x40f7cc | — |
| block_230 | BlockNode | B230 | 0x40f7d0 | — |
| block_231 | BlockNode | B231 | 0x40f7d4 | — |
| block_232 | BlockNode | B232 | 0x40f7d8 | — |
| block_233 | BlockNode | B233 | 0x40f7e4 | — |
| block_234 | BlockNode | B234 | 0x40f854 | — |
| block_235 | BlockNode | B235 | 0x40f738 | — |
| block_236 | BlockNode | B236 | 0x40f7e8 | — |
| block_237 | BlockNode | B237 | 0x40f80c | — |
| block_238 | BlockNode | B238 | 0x40f81c | — |
| block_239 | BlockNode | B239 | 0x40f81c | — |
| block_240 | BlockNode | B240 | 0x40f820 | — |
| block_241 | BlockNode | B241 | 0x40f844 | — |
| block_242 | BlockNode | B242 | 0x40f854 | — |
| stmt_0 | StmtNode | load | 0x40e5b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40e5b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x40e5c0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | — | — |
| stmt_6 | StmtNode | load | 0x40e5c8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0x10000f7f, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x40e5c8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x40a0, 8), (const, 0x16208, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x40e5c8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000f7f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x40e5cc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff08, 8) (register, 0x5008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40e5cc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff00, 8) (register, 0x5000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x40e5cc | 8 |
| expr_17 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40e5cc | 9 |
| expr_19 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | load | 0x40e5d0 | 10 |
| expr_21 | ExprNode | (register, 0x53c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40e5d0 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x70, 8) | — | — |
| stmt_24 | StmtNode | load | 0x40e5d4 | 12 |
| expr_25 | ExprNode | (register, 0x53e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x40e5d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_28 | StmtNode | load | 0x40e5d8 | 14 |
| expr_29 | ExprNode | (register, 0x5380, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40e5d8 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x78, 8) | — | — |
| stmt_32 | StmtNode | load | 0x40e5dc | 16 |
| expr_33 | ExprNode | (register, 0x53a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x40e5dc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x74, 8) | — | — |
| stmt_36 | StmtNode | load | 0x40e5e0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40e5e0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x40e5e4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40e5e4 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40e5e4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x64, 8) | — | — |
| stmt_46 | StmtNode | load | 0x40e5e8 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40e5e8 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_50 | StmtNode | load | 0x40e5f0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40e5f0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40e5f4 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (const, 0x4190, 8) | — | — |
| stmt_56 | StmtNode | load | 0x40e600 | 28 |
| expr_57 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x40e600 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_60 | StmtNode | load | 0x40e604 | 30 |
| expr_61 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40e604 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | load | 0x40e608 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40e608 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x40e610 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40e610 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | load | 0x40e618 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000fef, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40e618 | 37 |
| expr_75 | ExprNode | (unique, 0x10000fef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x40e620 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40e620 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x40e620 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40e620 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | load | 0x40e628 | 42 |
| expr_85 | ExprNode | (register, 0x5360, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40e628 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x40e62c | 44 |
| expr_89 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x40e62c | 45 |
| expr_91 | ExprNode | (unique, 0x10001007, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40e62c | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x40e630 | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x40e630 | 48 |
| expr_97 | ExprNode | (unique, 0x10001017, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x40e630 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001017, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x40e634 | 50 |
| expr_101 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40e634 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_104 | StmtNode | load | 0x40e638 | 52 |
| expr_105 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x40e638 | 53 |
| expr_107 | ExprNode | (unique, 0x1000102f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40e638 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000102f, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x40e63c | 55 |
| expr_111 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40e63c | 56 |
| expr_113 | ExprNode | (unique, 0x1000103f, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x40e63c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000103f, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | load | 0x40e640 | 58 |
| expr_117 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x40e640 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_120 | StmtNode | load | 0x40e644 | 60 |
| expr_121 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x40e644 | 61 |
| expr_123 | ExprNode | (unique, 0x10001057, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x40e644 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001057, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | load | 0x40e648 | 63 |
| expr_127 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x40e648 | 64 |
| expr_129 | ExprNode | (unique, 0x10001067, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x40e648 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001067, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | load | 0x40e64c | 66 |
| expr_133 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40e64c | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_136 | StmtNode | load | 0x40e650 | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x40e650 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_140 | StmtNode | load | 0x40e654 | 70 |
| expr_141 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40e654 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_144 | StmtNode | load | 0x40e658 | 72 |
| expr_145 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40e658 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_148 | StmtNode | load | 0x40e660 | 74 |
| expr_149 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40e660 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | load | 0x40e668 | 76 |
| expr_153 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40e668 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_156 | StmtNode | load | 0x40e66c | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x40e66c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_160 | StmtNode | load | 0x40e674 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40e674 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_164 | StmtNode | load | 0x40e678 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40e678 | 83 |
| expr_167 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_168 | StmtNode | load | 0x40e688 | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x40e688 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40e68c | 86 |
| expr_173 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (const, 0x16190, 8) | — | — |
| stmt_174 | StmtNode | store | 0x40e690 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40e690 | 88 |
| expr_177 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x12f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x40e690 | 89 |
| expr_179 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x12f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x40e690 | 90 |
| expr_181 | ExprNode | (unique, 0x100010cf, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40e690 | 91 |
| expr_183 | ExprNode | (unique, 0x10001cf1, 8) (unique, 0x100010cf, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40e690 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001cf1, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40e69c | 93 |
| expr_187 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (const, 0x161c0, 8) | — | — |
| stmt_188 | StmtNode | store | 0x40e6a0 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100010f7, 8), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40e6a0 | 95 |
| expr_191 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x13c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40e6a0 | 96 |
| expr_193 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x13c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40e6a0 | 97 |
| expr_195 | ExprNode | (unique, 0x100010e7, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40e6a0 | 98 |
| expr_197 | ExprNode | (unique, 0x100010f7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x40e6a0 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010e7, 8), (const, 0x20, 8) | — | — |
| stmt_200 | StmtNode | store | 0x40e6a4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x40e6a4 | 101 |
| expr_203 | ExprNode | (ram, 0x95d95c, 4) (ram, 0x95d95c, 4), (const, 0x13e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40e6a4 | 102 |
| expr_205 | ExprNode | (ram, 0x95d960, 4) (ram, 0x95d960, 4), (const, 0x13e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40e6a4 | 103 |
| expr_207 | ExprNode | (unique, 0x100010ff, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x40e6a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10001d09, 8) (unique, 0x100010ff, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40e6a4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001d09, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x40e6a8 | 106 |
| expr_213 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10002b32, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x40e6a8 | 107 |
| expr_215 | ExprNode | None (ram, 0x40e798, 1), (unique, 0x2400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x40e6a8 | 108 |
| expr_217 | ExprNode | (unique, 0x10002b32, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x40e6b4 | 109 |
| expr_219 | ExprNode | (register, 0x5200, 4) (const, 0x3f7e87d3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40e6c8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x40e6cc | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x40e6d4 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (const, 0x161e8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40e6d8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000113f, 8) (register, 0x4000, 8), (const, 0x2e10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x40e6d8 | 114 |
| expr_229 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000113f, 8), (const, 0x2a50, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x40e6e0 | 115 |
| expr_231 | ExprNode | (register, 0x5240, 4) (const, 0x3f800000, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x40e6e8 | 116 |
| expr_233 | ExprNode | None (ram, 0x40e724, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x40e6e8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000299e, 8) (unique, 0x24100, 8) | — | — |
| stmt_236 | StmtNode | store | 0x40e6f4 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x51e0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x40e6f4 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1162... | — | — |
| stmt_240 | StmtNode | assignment | 0x40e6f4 | 120 |
| expr_241 | ExprNode | (unique, 0x10001d31, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x40e6f4 | 121 |
| expr_243 | ExprNode | (unique, 0x284300, 8) (unique, 0x10001d31, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_244 | StmtNode | store | 0x40e6f8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40e6f8 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1169... | — | — |
| stmt_248 | StmtNode | assignment | 0x40e6f8 | 124 |
| expr_249 | ExprNode | (unique, 0x10001197, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x40e6f8 | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (unique, 0x10001197, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_252 | StmtNode | branch | 0x40e6fc | 126 |
| expr_253 | ExprNode | None (ram, 0x40e780, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x40e6fc | 127 |
| expr_255 | ExprNode | (unique, 0x10002ab2, 4) (register, 0x5200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40e5b4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x40e5b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x40e5c0 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0x3f800000, 4), (const, 0x4, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0x3f800000, 4), (const, 0x4, 1) | inferred |
| 3 | 0x40e5c8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0x10000f7f, 8) | exact |
| 4 | 0x40e5c8 | (unique, 0xe300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16208, 8)) | (unique, 0xe300, 8) | (register, 0x40a0, 8), (const, 0x16208, 8) | inferred |
| 5 | 0x40e5c8 | (unique, 0x10000f7f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000f7f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 6 | 0x40e5cc | (stack, 0xffffffffffffff08, 8) = copy((register, 0x5008, 8)) | (stack, 0xffffffffffffff08, 8) | (register, 0x5008, 8) | inferred |
| 7 | 0x40e5cc | (stack, 0xffffffffffffff00, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff00, 8) | (register, 0x5000, 8) | inferred |
| 8 | 0x40e5cc | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 9 | 0x40e5cc | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 10 | 0x40e5d0 | (register, 0x53c0, 4) = *((const, 0x1b1, 4)) | (register, 0x53c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x40e5d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x70, 8) | inferred |
| 12 | 0x40e5d4 | (register, 0x53e0, 4) = *((const, 0x1b1, 4)) | (register, 0x53e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x40e5d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 14 | 0x40e5d8 | (register, 0x5380, 4) = *((const, 0x1b1, 4)) | (register, 0x5380, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x40e5d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x78, 8) | inferred |
| 16 | 0x40e5dc | (register, 0x53a0, 4) = *((const, 0x1b1, 4)) | (register, 0x53a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x40e5dc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x74, 8) | inferred |
| 18 | 0x40e5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x40e5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 20 | 0x40e5e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x40e5e4 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x40e5e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x64, 8) | inferred |
| 23 | 0x40e5e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x40e5e8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 25 | 0x40e5f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x40e5f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x40e5f4 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x4190, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x4190, 8) | inferred |
| 28 | 0x40e600 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x40e600 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 30 | 0x40e604 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x40e604 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 32 | 0x40e608 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x40e608 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 34 | 0x40e610 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x40e610 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 36 | 0x40e618 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000fef, 8) | exact |
| 37 | 0x40e618 | (unique, 0x10000fef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000fef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x40e620 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x40e620 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 40 | 0x40e620 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x40e620 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 42 | 0x40e628 | (register, 0x5360, 4) = *((const, 0x1b1, 4)) | (register, 0x5360, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x40e628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x40e62c | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x40e62c | (unique, 0x10001007, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10001007, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x40e62c | (unique, 0xc000, 8) = ptradd((unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001007, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 47 | 0x40e630 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x40e630 | (unique, 0x10001017, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10001017, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 49 | 0x40e630 | (unique, 0xc000, 8) = ptradd((unique, 0x10001017, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001017, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 50 | 0x40e634 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x40e634 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 52 | 0x40e638 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x40e638 | (unique, 0x1000102f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000102f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 54 | 0x40e638 | (unique, 0xc000, 8) = ptradd((unique, 0x1000102f, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000102f, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 55 | 0x40e63c | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x40e63c | (unique, 0x1000103f, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000103f, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 57 | 0x40e63c | (unique, 0xc000, 8) = ptradd((unique, 0x1000103f, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000103f, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 58 | 0x40e640 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x40e640 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 60 | 0x40e644 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x40e644 | (unique, 0x10001057, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10001057, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 62 | 0x40e644 | (unique, 0xc000, 8) = ptradd((unique, 0x10001057, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001057, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 63 | 0x40e648 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x40e648 | (unique, 0x10001067, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10001067, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 65 | 0x40e648 | (unique, 0xc000, 8) = ptradd((unique, 0x10001067, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001067, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 66 | 0x40e64c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x40e64c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 68 | 0x40e650 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x40e650 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 70 | 0x40e654 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 71 | 0x40e654 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 72 | 0x40e658 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x40e658 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 74 | 0x40e660 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x40e660 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x40e668 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x40e668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 78 | 0x40e66c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x40e66c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 80 | 0x40e674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x40e674 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 82 | 0x40e678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x40e678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 84 | 0x40e688 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x40e688 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 86 | 0x40e68c | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x16190, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x16190, 8) | inferred |
| 87 | 0x40e690 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 88 | 0x40e690 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x12f, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x12f, 4) | inferred |
| 89 | 0x40e690 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x12f, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x12f, 4) | inferred |
| 90 | 0x40e690 | (unique, 0x100010cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100010cf, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 91 | 0x40e690 | (unique, 0x10001cf1, 8) = ptrsub((unique, 0x100010cf, 8), (const, 0x20, 8)) | (unique, 0x10001cf1, 8) | (unique, 0x100010cf, 8), (const, 0x20, 8) | inferred |
| 92 | 0x40e690 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001cf1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10001cf1, 8), (const, 0x8, 8) | inferred |
| 93 | 0x40e69c | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x161c0, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x161c0, 8) | inferred |
| 94 | 0x40e6a0 | *((unique, 0x100010f7, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x100010f7, 8), (unique, 0x24100, 8) | exact |
| 95 | 0x40e6a0 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x13c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x13c, 4) | inferred |
| 96 | 0x40e6a0 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x13c, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x13c, 4) | inferred |
| 97 | 0x40e6a0 | (unique, 0x100010e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100010e7, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 98 | 0x40e6a0 | (unique, 0x100010f7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100010f7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 99 | 0x40e6a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100010e7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100010e7, 8), (const, 0x20, 8) | inferred |
| 100 | 0x40e6a4 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 101 | 0x40e6a4 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x13e, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x13e, 4) | inferred |
| 102 | 0x40e6a4 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x13e, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x13e, 4) | inferred |
| 103 | 0x40e6a4 | (unique, 0x100010ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x100010ff, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 104 | 0x40e6a4 | (unique, 0x10001d09, 8) = ptrsub((unique, 0x100010ff, 8), (const, 0x20, 8)) | (unique, 0x10001d09, 8) | (unique, 0x100010ff, 8), (const, 0x20, 8) | inferred |
| 105 | 0x40e6a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10001d09, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10001d09, 8), (const, 0x10, 8) | inferred |
| 106 | 0x40e6a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10002b32, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10002b32, 4) | inferred |
| 107 | 0x40e6a8 | if ((unique, 0x2400, 1)) goto (ram, 0x40e798, 1) |  | (ram, 0x40e798, 1), (unique, 0x2400, 1) | inferred |
| 108 | 0x40e6a8 | (unique, 0x10002b32, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002b32, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x40e6b4 | (register, 0x5200, 4) = copy((const, 0x3f7e87d3, 4)) | (register, 0x5200, 4) | (const, 0x3f7e87d3, 4) | inferred |
| 110 | 0x40e6c8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x40e6cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 112 | 0x40e6d4 | (unique, 0x24100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x161e8, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (const, 0x161e8, 8) | inferred |
| 113 | 0x40e6d8 | (unique, 0x1000113f, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e10, 8)) | (unique, 0x1000113f, 8) | (register, 0x4000, 8), (const, 0x2e10, 8) | inferred |
| 114 | 0x40e6d8 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000113f, 8), (const, 0x2a50, 8)) | (unique, 0x24100, 8) | (unique, 0x1000113f, 8), (const, 0x2a50, 8) | inferred |
| 115 | 0x40e6e0 | (register, 0x5240, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5240, 4) | (const, 0x3f800000, 4) | inferred |
| 116 | 0x40e6e8 | branch((ram, 0x40e724, 1)) |  | (ram, 0x40e724, 1) | inferred |
| 117 | 0x40e6e8 | (unique, 0x1000299e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000299e, 8) | (unique, 0x24100, 8) | inferred |
| 118 | 0x40e6f4 | *((unique, 0x284300, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x51e0, 4) | exact |
| 119 | 0x40e6f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1162, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1162, 4) | inferred |
| 120 | 0x40e6f4 | (unique, 0x10001d31, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10001d31, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 121 | 0x40e6f4 | (unique, 0x284300, 8) = ptradd((unique, 0x10001d31, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10001d31, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 122 | 0x40e6f8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 123 | 0x40e6f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1169, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1169, 4) | inferred |
| 124 | 0x40e6f8 | (unique, 0x10001197, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x10001197, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 125 | 0x40e6f8 | (unique, 0xe300, 8) = ptradd((unique, 0x10001197, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10001197, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 126 | 0x40e6fc | branch((ram, 0x40e780, 1)) |  | (ram, 0x40e780, 1) | inferred |
| 127 | 0x40e6fc | (unique, 0x10002ab2, 4) = copy((register, 0x5200, 4)) | (unique, 0x10002ab2, 4) | (register, 0x5200, 4) | inferred |
| 128 | 0x40e700 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 129 | 0x40e700 | (unique, 0x100011a7, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100011a7, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 130 | 0x40e700 | (unique, 0x10001d49, 8) = ptrsub((unique, 0x100011a7, 8), (const, 0x4, 8)) | (unique, 0x10001d49, 8) | (unique, 0x100011a7, 8), (const, 0x4, 8) | inferred |
| 131 | 0x40e700 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001d49, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x10001d49, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x40e708 | (register, 0x5260, 4) = float_add((register, 0x50e0, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 133 | 0x40e70c | *((unique, 0x284300, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | exact |
| 134 | 0x40e70c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1146, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1146, 4) | inferred |
| 135 | 0x40e70c | (unique, 0x10001d69, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10001d69, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 136 | 0x40e70c | (unique, 0x284300, 8) = ptradd((unique, 0x10001d69, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10001d69, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 137 | 0x40e710 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x40e710 | (unique, 0x100011cf, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100011cf, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 139 | 0x40e710 | (unique, 0x10001d79, 8) = ptrsub((unique, 0x100011cf, 8), (const, 0x4, 8)) | (unique, 0x10001d79, 8) | (unique, 0x100011cf, 8), (const, 0x4, 8) | inferred |
| 140 | 0x40e710 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001d79, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10001d79, 8), (const, 0x10, 8) | inferred |
| 141 | 0x40e714 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (const, 0x43aba666, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (const, 0x43aba666, 4) | inferred |
| 142 | 0x40e718 | *((unique, 0x284300, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | exact |
| 143 | 0x40e718 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1154, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1154, 4) | inferred |
| 144 | 0x40e718 | (unique, 0x100011e7, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x100011e7, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 145 | 0x40e718 | (unique, 0x284300, 8) = ptradd((unique, 0x100011e7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x100011e7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 146 | 0x40e71c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x40e71c | (unique, 0x100011f7, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100011f7, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 148 | 0x40e71c | (unique, 0x10001d91, 8) = ptrsub((unique, 0x100011f7, 8), (const, 0x4, 8)) | (unique, 0x10001d91, 8) | (unique, 0x100011f7, 8), (const, 0x4, 8) | inferred |
| 149 | 0x40e71c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001d91, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10001d91, 8), (const, 0x28, 8) | inferred |
| 150 | 0x40e720 | branch((ram, 0x40e780, 1)) |  | (ram, 0x40e780, 1) | inferred |
| 151 | 0x40e720 | (unique, 0x10002aae, 4) = copy((register, 0x5260, 4)) | (unique, 0x10002aae, 4) | (register, 0x5260, 4) | inferred |
| 152 | 0x40e724 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x10001207, 8) | exact |
| 153 | 0x40e724 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 154 | 0x40e724 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x40e724 | (register, 0x4060, 8) = phi((unique, 0x1000299e, 8), (unique, 0x100029a6, 8)) | (register, 0x4060, 8) | (unique, 0x1000299e, 8), (unique, 0x100029a6, 8) | inferred |
| 156 | 0x40e724 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 157 | 0x40e724 | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | inferred |
| 158 | 0x40e724 | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4) | inferred |
| 159 | 0x40e724 | (unique, 0x10001207, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10001207, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 160 | 0x40e728 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x40e728 | if ((unique, 0x31400, 1)) goto (ram, 0x40e734, 1) |  | (ram, 0x40e734, 1), (unique, 0x31400, 1) | inferred |
| 162 | 0x40e72c | (unique, 0x31400, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 163 | 0x40e72c | if ((unique, 0x31400, 1)) goto (ram, 0x40e734, 1) |  | (ram, 0x40e734, 1), (unique, 0x31400, 1) | inferred |
| 164 | 0x40e730 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 165 | 0x40e734 | (unique, 0x31600, 1) = int_equal((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 166 | 0x40e734 | if ((unique, 0x31600, 1)) goto (ram, 0x40e76c, 1) |  | (ram, 0x40e76c, 1), (unique, 0x31600, 1) | inferred |
| 167 | 0x40e734 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 168 | 0x40e734 | (unique, 0x10002b2e, 4) = copy((register, 0x5240, 4)) | (unique, 0x10002b2e, 4) | (register, 0x5240, 4) | inferred |
| 169 | 0x40e738 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001da1, 8) | exact |
| 170 | 0x40e738 | (unique, 0x1000120f, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000120f, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 171 | 0x40e738 | (unique, 0x10001da1, 8) = ptrsub((unique, 0x1000120f, 8), (const, 0x0, 8)) | (unique, 0x10001da1, 8) | (unique, 0x1000120f, 8), (const, 0x0, 8) | inferred |
| 172 | 0x40e73c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 173 | 0x40e73c | if ((unique, 0x31500, 1)) goto (ram, 0x40e76c, 1) |  | (ram, 0x40e76c, 1), (unique, 0x31500, 1) | inferred |
| 174 | 0x40e740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x40e740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4078, 8), (const, 0xe4, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xe4, 8) | inferred |
| 176 | 0x40e744 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 177 | 0x40e744 | if ((unique, 0x31500, 1)) goto (ram, 0x40e6ec, 1) |  | (ram, 0x40e6ec, 1), (unique, 0x31500, 1) | inferred |
| 178 | 0x40e748 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 179 | 0x40e750 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8000, 4) | inferred |
| 180 | 0x40e758 | (unique, 0x10000cad, 1) = int_equal((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000cad, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 181 | 0x40e75c | *((unique, 0x284300, 8)) = (register, 0x50e0, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x50e0, 4) | exact |
| 182 | 0x40e75c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1a3, 4) | inferred |
| 183 | 0x40e75c | (unique, 0x10001db9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10001db9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 184 | 0x40e75c | (unique, 0x284300, 8) = ptradd((unique, 0x10001db9, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10001db9, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 185 | 0x40e760 | if ((unique, 0x10000cad, 1)) goto (ram, 0x40e700, 1) |  | (ram, 0x40e700, 1), (unique, 0x10000cad, 1) | inferred |
| 186 | 0x40e764 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 187 | 0x40e764 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1af, 4) | inferred |
| 188 | 0x40e764 | (unique, 0x1000123f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000123f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 189 | 0x40e764 | (unique, 0xe300, 8) = ptradd((unique, 0x1000123f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000123f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 190 | 0x40e768 | branch((ram, 0x40e77c, 1)) |  | (ram, 0x40e77c, 1) | inferred |
| 191 | 0x40e770 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 192 | 0x40e774 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 193 | 0x40e774 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1173, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1173, 4) | inferred |
| 194 | 0x40e774 | (unique, 0x10001de1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x10001de1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 195 | 0x40e774 | (unique, 0xe300, 8) = ptradd((unique, 0x10001de1, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10001de1, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 196 | 0x40e778 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 197 | 0x40e778 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x117a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x117a, 4) | inferred |
| 198 | 0x40e778 | (unique, 0x1000126f, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x1000126f, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 199 | 0x40e778 | (unique, 0xe300, 8) = ptradd((unique, 0x1000126f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000126f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 200 | 0x40e780 | *((unique, 0x284300, 8)) = (register, 0x5260, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5260, 4) | exact |
| 201 | 0x40e780 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)... | inferred |
| 202 | 0x40e780 | (register, 0x5260, 4) = phi((unique, 0x10002aae, 4), (unique, 0x10002ab2, 4), (unique, 0x10002b2e, 4), (unique, 0x10002b2e, 4)) | (register, 0x5260, 4) | (unique, 0x10002aae, 4), (unique, 0x10002ab2, 4), (unique, 0x10002b... | inferred |
| 203 | 0x40e780 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b6, 4) | inferred |
| 204 | 0x40e780 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 205 | 0x40e780 | (unique, 0x10001287, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10001287, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 206 | 0x40e780 | (unique, 0x284300, 8) = ptradd((unique, 0x10001287, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x284300, 8) | (unique, 0x10001287, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 207 | 0x40e784 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 208 | 0x40e788 | *((unique, 0x1000129f, 8)) = (register, 0x4078, 8) |  | (const, 0x1b1, 4), (unique, 0x1000129f, 8), (register, 0x4078, 8) | exact |
| 209 | 0x40e788 | (ram, 0x95d95c, 4) = indirect((ram, 0x95d95c, 4), (const, 0x1c1, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (const, 0x1c1, 4) | inferred |
| 210 | 0x40e788 | (ram, 0x95d960, 4) = indirect((ram, 0x95d960, 4), (const, 0x1c1, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (const, 0x1c1, 4) | inferred |
| 211 | 0x40e788 | (register, 0x4060, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x58, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 212 | 0x40e788 | (unique, 0x1000129f, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000129f, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 213 | 0x40e78c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 214 | 0x40e790 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 215 | 0x40e794 | if ((register, 0x108, 1)) goto (ram, 0x40e724, 1) |  | (ram, 0x40e724, 1), (register, 0x108, 1) | inferred |
| 216 | 0x40e794 | (unique, 0x100029a6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100029a6, 8) | (register, 0x4060, 8) | inferred |
| 217 | 0x40e798 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x40e798 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 219 | 0x40e798 | (ram, 0x95d95c, 4) = phi((ram, 0x95d95c, 4), (ram, 0x95d95c, 4)) | (ram, 0x95d95c, 4) | (ram, 0x95d95c, 4), (ram, 0x95d95c, 4) | inferred |
| 220 | 0x40e798 | (ram, 0x95d960, 4) = phi((ram, 0x95d960, 4), (ram, 0x95d960, 4)) | (ram, 0x95d960, 4) | (ram, 0x95d960, 4), (ram, 0x95d960, 4) | inferred |
| 221 | 0x40e798 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 222 | 0x40e79c | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x40e79c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 224 | 0x40e7a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 225 | 0x40e7a0 | if ((unique, 0x31500, 1)) goto (ram, 0x40e7c8, 1) |  | (ram, 0x40e7c8, 1), (unique, 0x31500, 1) | inferred |
| 226 | 0x40e7a4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x40e7a4 | (unique, 0x100012bf, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100012bf, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 228 | 0x40e7a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100012bf, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (unique, 0x100012bf, 8), (const, 0x40, 8) | inferred |
| 229 | 0x40e7a8 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x10002b76, 8) | exact |
| 230 | 0x40e7a8 | (unique, 0x100012cf, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100012cf, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 231 | 0x40e7a8 | (unique, 0x10001e09, 8) = ptrsub((unique, 0x100012cf, 8), (const, 0x40, 8)) | (unique, 0x10001e09, 8) | (unique, 0x100012cf, 8), (const, 0x40, 8) | inferred |
| 232 | 0x40e7a8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10001e09, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001e09, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 233 | 0x40e7a8 | (unique, 0x10002b76, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10002b76, 8) | (unique, 0xcb00, 8) | inferred |
| 234 | 0x40e7b4 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (register, 0x50e0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50e0, 4) | inferred |
| 235 | 0x40e7bc | (register, 0x5080, 4) = float_add((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 236 | 0x40e7bc | (register, 0x5084, 4) = float_add((register, 0x5080, 4), (register, 0x5204, 4)) | (register, 0x5084, 4) | (register, 0x5080, 4), (register, 0x5204, 4) | inferred |
| 237 | 0x40e7bc | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 238 | 0x40e7bc | (register, 0x5204, 4) = subpiece((unique, 0x10002726, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x10002726, 8), (const, 0x0, 4) | inferred |
| 239 | 0x40e7bc | (unique, 0x10002726, 8) = int_right((unique, 0x10002b7e, 8), (const, 0x20, 4)) | (unique, 0x10002726, 8) | (unique, 0x10002b7e, 8), (const, 0x20, 4) | inferred |
| 240 | 0x40e7bc | (unique, 0x10002b7e, 8) = cast((register, 0x5200, 8)) | (unique, 0x10002b7e, 8) | (register, 0x5200, 8) | inferred |
| 241 | 0x40e7c4 | branch((ram, 0x40e8a0, 1)) |  | (ram, 0x40e8a0, 1) | inferred |
| 242 | 0x40e7c8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100012ef, 8) | exact |
| 243 | 0x40e7c8 | (unique, 0x100012df, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100012df, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 244 | 0x40e7c8 | (unique, 0x100012ef, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100012ef, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x40e7c8 | (unique, 0x10001e19, 8) = ptrsub((unique, 0x100012df, 8), (const, 0x0, 8)) | (unique, 0x10001e19, 8) | (unique, 0x100012df, 8), (const, 0x0, 8) | inferred |
| 246 | 0x40e7c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10001e19, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10001e19, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 247 | 0x40e7cc | (register, 0x5260, 8) = *((const, 0x1b1, 4)) | (register, 0x5260, 8) | (const, 0x1b1, 4), (unique, 0x10002b36, 8) | exact |
| 248 | 0x40e7cc | (unique, 0x100012f7, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x100012f7, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 249 | 0x40e7cc | (unique, 0x10001e29, 8) = ptrsub((unique, 0x100012f7, 8), (const, 0x0, 8)) | (unique, 0x10001e29, 8) | (unique, 0x100012f7, 8), (const, 0x0, 8) | inferred |
| 250 | 0x40e7cc | (unique, 0x100022c8, 8) = ptradd((unique, 0x10001e29, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100022c8, 8) | (unique, 0x10001e29, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 251 | 0x40e7cc | (unique, 0x100022d0, 8) = ptrsub((unique, 0x100022c8, 8), (const, 0x0, 8)) | (unique, 0x100022d0, 8) | (unique, 0x100022c8, 8), (const, 0x0, 8) | inferred |
| 252 | 0x40e7cc | (unique, 0xcb00, 8) = ptradd((unique, 0x100022d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100022d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 253 | 0x40e7cc | (unique, 0x10002b36, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10002b36, 8) | (unique, 0xcb00, 8) | inferred |
| 254 | 0x40e7d0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10001e39, 8) | exact |
| 255 | 0x40e7d0 | (unique, 0xc000, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 256 | 0x40e7d0 | (unique, 0x1000130f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000130f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x40e7d0 | (unique, 0x10001e39, 8) = ptrsub((unique, 0x1000130f, 8), (const, 0x0, 8)) | (unique, 0x10001e39, 8) | (unique, 0x1000130f, 8), (const, 0x0, 8) | inferred |
| 258 | 0x40e7d4 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10001327, 8) | exact |
| 259 | 0x40e7d4 | (unique, 0x10001317, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10001317, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 260 | 0x40e7d4 | (unique, 0x10001327, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001327, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x40e7d4 | (unique, 0x10001e41, 8) = ptrsub((unique, 0x10001317, 8), (const, 0x0, 8)) | (unique, 0x10001e41, 8) | (unique, 0x10001317, 8), (const, 0x0, 8) | inferred |
| 262 | 0x40e7d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10001e41, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10001e41, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 263 | 0x40e7d8 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1000133f, 8) | exact |
| 264 | 0x40e7d8 | (unique, 0x1000132f, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x1000132f, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 265 | 0x40e7d8 | (unique, 0x1000133f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000133f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x40e7d8 | (unique, 0x10001e51, 8) = ptrsub((unique, 0x1000132f, 8), (const, 0x0, 8)) | (unique, 0x10001e51, 8) | (unique, 0x1000132f, 8), (const, 0x0, 8) | inferred |
| 267 | 0x40e7d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10001e51, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10001e51, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 268 | 0x40e7e0 | (register, 0x5280, 8) = *((const, 0x1b1, 4)) | (register, 0x5280, 8) | (const, 0x1b1, 4), (unique, 0x10002b3e, 8) | exact |
| 269 | 0x40e7e0 | (unique, 0x10001347, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10001347, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 270 | 0x40e7e0 | (unique, 0x10001e61, 8) = ptrsub((unique, 0x10001347, 8), (const, 0x0, 8)) | (unique, 0x10001e61, 8) | (unique, 0x10001347, 8), (const, 0x0, 8) | inferred |
| 271 | 0x40e7e0 | (unique, 0x100022f0, 8) = ptrsub((unique, 0x10001e61, 8), (const, 0x0, 8)) | (unique, 0x100022f0, 8) | (unique, 0x10001e61, 8), (const, 0x0, 8) | inferred |
| 272 | 0x40e7e0 | (unique, 0xcb00, 8) = ptradd((unique, 0x100022f0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100022f0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 273 | 0x40e7e0 | (unique, 0x10002b3e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10002b3e, 8) | (unique, 0xcb00, 8) | inferred |
| 274 | 0x40e7e8 | (register, 0x52a0, 8) = *((const, 0x1b1, 4)) | (register, 0x52a0, 8) | (const, 0x1b1, 4), (unique, 0x10002b46, 8) | exact |
| 275 | 0x40e7e8 | (unique, 0x10001357, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10001357, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 276 | 0x40e7e8 | (unique, 0x10001e71, 8) = ptrsub((unique, 0x10001357, 8), (const, 0x0, 8)) | (unique, 0x10001e71, 8) | (unique, 0x10001357, 8), (const, 0x0, 8) | inferred |
| 277 | 0x40e7e8 | (unique, 0x10002300, 8) = ptradd((unique, 0x10001e71, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10002300, 8) | (unique, 0x10001e71, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 278 | 0x40e7e8 | (unique, 0x10002308, 8) = ptrsub((unique, 0x10002300, 8), (const, 0x0, 8)) | (unique, 0x10002308, 8) | (unique, 0x10002300, 8), (const, 0x0, 8) | inferred |
| 279 | 0x40e7e8 | (unique, 0xcb00, 8) = ptradd((unique, 0x10002308, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10002308, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 280 | 0x40e7e8 | (unique, 0x10002b46, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10002b46, 8) | (unique, 0xcb00, 8) | inferred |
| 281 | 0x40e7f0 | (register, 0x52c0, 4) = float_mult((register, 0x52e0, 4), (register, 0x5200, 4)) | (register, 0x52c0, 4) | (register, 0x52e0, 4), (register, 0x5200, 4) | inferred |
| 282 | 0x40e7f4 | (register, 0x52e0, 4) = float_mult((register, 0x5260, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 283 | 0x40e7f4 | (register, 0x52e4, 4) = float_mult((register, 0x5264, 4), (register, 0x52e0, 4)) | (register, 0x52e4, 4) | (register, 0x5264, 4), (register, 0x52e0, 4) | inferred |
| 284 | 0x40e7f4 | (register, 0x5260, 4) = subpiece((register, 0x5260, 8), (const, 0x0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 8), (const, 0x0, 4) | inferred |
| 285 | 0x40e7f4 | (register, 0x5264, 4) = subpiece((unique, 0x1000272e, 8), (const, 0x0, 4)) | (register, 0x5264, 4) | (unique, 0x1000272e, 8), (const, 0x0, 4) | inferred |
| 286 | 0x40e7f4 | (unique, 0x1000272e, 8) = int_right((unique, 0x10002b4e, 8), (const, 0x20, 4)) | (unique, 0x1000272e, 8) | (unique, 0x10002b4e, 8), (const, 0x20, 4) | inferred |
| 287 | 0x40e7f4 | (unique, 0x10002b4e, 8) = cast((register, 0x5260, 8)) | (unique, 0x10002b4e, 8) | (register, 0x5260, 8) | inferred |
| 288 | 0x40e7f8 | (register, 0x5300, 4) = float_mult((register, 0x5180, 4), (register, 0x5200, 4)) | (register, 0x5300, 4) | (register, 0x5180, 4), (register, 0x5200, 4) | inferred |
| 289 | 0x40e7fc | (register, 0x5320, 4) = float_mult((register, 0x5180, 4), (register, 0x5260, 4)) | (register, 0x5320, 4) | (register, 0x5180, 4), (register, 0x5260, 4) | inferred |
| 290 | 0x40e800 | (register, 0x5340, 4) = float_mult((register, 0x5180, 4), (register, 0x5264, 4)) | (register, 0x5340, 4) | (register, 0x5180, 4), (register, 0x5264, 4) | inferred |
| 291 | 0x40e804 | (register, 0x5200, 4) = float_mult((register, 0x50c0, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5200, 4) | inferred |
| 292 | 0x40e808 | (register, 0x50c0, 4) = float_mult((register, 0x5260, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5260, 4), (register, 0x50c0, 4) | inferred |
| 293 | 0x40e808 | (register, 0x50c4, 4) = float_mult((register, 0x5264, 4), (register, 0x50c0, 4)) | (register, 0x50c4, 4) | (register, 0x5264, 4), (register, 0x50c0, 4) | inferred |
| 294 | 0x40e80c | (register, 0x5260, 8) = *((const, 0x1b1, 4)) | (register, 0x5260, 8) | (const, 0x1b1, 4), (unique, 0x10002b56, 8) | exact |
| 295 | 0x40e80c | (unique, 0x10001367, 8) = ptrsub((register, 0x40c8, 8), (const, 0x38, 8)) | (unique, 0x10001367, 8) | (register, 0x40c8, 8), (const, 0x38, 8) | inferred |
| 296 | 0x40e80c | (unique, 0x10001e81, 8) = ptrsub((unique, 0x10001367, 8), (const, 0x0, 8)) | (unique, 0x10001e81, 8) | (unique, 0x10001367, 8), (const, 0x0, 8) | inferred |
| 297 | 0x40e80c | (unique, 0x10002318, 8) = ptradd((unique, 0x10001e81, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10002318, 8) | (unique, 0x10001e81, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 298 | 0x40e80c | (unique, 0x10002320, 8) = ptrsub((unique, 0x10002318, 8), (const, 0x0, 8)) | (unique, 0x10002320, 8) | (unique, 0x10002318, 8), (const, 0x0, 8) | inferred |
| 299 | 0x40e80c | (unique, 0xcb00, 8) = ptradd((unique, 0x10002320, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10002320, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 300 | 0x40e80c | (unique, 0x10002b56, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10002b56, 8) | (unique, 0xcb00, 8) | inferred |
| 301 | 0x40e810 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5360, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5360, 4) | inferred |
| 302 | 0x40e810 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 303 | 0x40e814 | (register, 0x4800, 4) = float_mult((register, 0x5280, 4), (register, 0x5360, 4)) | (register, 0x4800, 4) | (register, 0x5280, 4), (register, 0x5360, 4) | inferred |
| 304 | 0x40e814 | (register, 0x4804, 4) = float_mult((register, 0x5284, 4), (register, 0x5360, 4)) | (register, 0x4804, 4) | (register, 0x5284, 4), (register, 0x5360, 4) | inferred |
| 305 | 0x40e814 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x4800, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x4800, 4) | inferred |
| 306 | 0x40e814 | (register, 0x52e4, 4) = float_add((register, 0x52e4, 4), (register, 0x4804, 4)) | (register, 0x52e4, 4) | (register, 0x52e4, 4), (register, 0x4804, 4) | inferred |
| 307 | 0x40e814 | (register, 0x5280, 4) = subpiece((register, 0x5280, 8), (const, 0x0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 8), (const, 0x0, 4) | inferred |
| 308 | 0x40e814 | (register, 0x5284, 4) = subpiece((unique, 0x10002736, 8), (const, 0x0, 4)) | (register, 0x5284, 4) | (unique, 0x10002736, 8), (const, 0x0, 4) | inferred |
| 309 | 0x40e814 | (unique, 0x10002736, 8) = int_right((unique, 0x10002b5e, 8), (const, 0x20, 4)) | (unique, 0x10002736, 8) | (unique, 0x10002b5e, 8), (const, 0x20, 4) | inferred |
| 310 | 0x40e814 | (unique, 0x10002b5e, 8) = cast((register, 0x5280, 8)) | (unique, 0x10002b5e, 8) | (register, 0x5280, 8) | inferred |
| 311 | 0x40e81c | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x51a0, 4) | inferred |
| 312 | 0x40e81c | (register, 0x5300, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 313 | 0x40e820 | (unique, 0x17d600, 4) = float_mult((register, 0x51a0, 4), (register, 0x5280, 4)) | (unique, 0x17d600, 4) | (register, 0x51a0, 4), (register, 0x5280, 4) | inferred |
| 314 | 0x40e820 | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x17d600, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x17d600, 4) | inferred |
| 315 | 0x40e824 | (unique, 0x17d600, 4) = float_mult((register, 0x51a0, 4), (register, 0x5284, 4)) | (unique, 0x17d600, 4) | (register, 0x51a0, 4), (register, 0x5284, 4) | inferred |
| 316 | 0x40e824 | (register, 0x5340, 4) = float_add((register, 0x5340, 4), (unique, 0x17d600, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x17d600, 4) | inferred |
| 317 | 0x40e828 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 318 | 0x40e828 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 319 | 0x40e82c | (register, 0x4800, 4) = float_mult((register, 0x5280, 4), (register, 0x50a0, 4)) | (register, 0x4800, 4) | (register, 0x5280, 4), (register, 0x50a0, 4) | inferred |
| 320 | 0x40e82c | (register, 0x4804, 4) = float_mult((register, 0x5284, 4), (register, 0x50a0, 4)) | (register, 0x4804, 4) | (register, 0x5284, 4), (register, 0x50a0, 4) | inferred |
| 321 | 0x40e82c | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 322 | 0x40e82c | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 323 | 0x40e83c | (register, 0x5360, 4) = float_mult((register, 0x5240, 4), (const, 0x0, 4)) | (register, 0x5360, 4) | (register, 0x5240, 4), (const, 0x0, 4) | inferred |
| 324 | 0x40e840 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 325 | 0x40e840 | (register, 0x50a0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 326 | 0x40e844 | (register, 0x4800, 4) = float_mult((register, 0x52a0, 4), (register, 0x5060, 4)) | (register, 0x4800, 4) | (register, 0x52a0, 4), (register, 0x5060, 4) | inferred |
| 327 | 0x40e844 | (register, 0x4804, 4) = float_mult((register, 0x52a4, 4), (register, 0x5060, 4)) | (register, 0x4804, 4) | (register, 0x52a4, 4), (register, 0x5060, 4) | inferred |
| 328 | 0x40e844 | (register, 0x52e0, 4) = float_add((register, 0x52e0, 4), (register, 0x4800, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x4800, 4) | inferred |
| 329 | 0x40e844 | (register, 0x52e4, 4) = float_add((register, 0x52e4, 4), (register, 0x4804, 4)) | (register, 0x52e4, 4) | (register, 0x52e4, 4), (register, 0x4804, 4) | inferred |
| 330 | 0x40e844 | (register, 0x52a0, 4) = subpiece((register, 0x52a0, 8), (const, 0x0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 8), (const, 0x0, 4) | inferred |
| 331 | 0x40e844 | (register, 0x52a4, 4) = subpiece((unique, 0x1000273e, 8), (const, 0x0, 4)) | (register, 0x52a4, 4) | (unique, 0x1000273e, 8), (const, 0x0, 4) | inferred |
| 332 | 0x40e844 | (unique, 0x1000273e, 8) = int_right((unique, 0x10002b66, 8), (const, 0x20, 4)) | (unique, 0x1000273e, 8) | (unique, 0x10002b66, 8), (const, 0x20, 4) | inferred |
| 333 | 0x40e844 | (unique, 0x10002b66, 8) = cast((register, 0x52a0, 8)) | (unique, 0x10002b66, 8) | (register, 0x52a0, 8) | inferred |
| 334 | 0x40e848 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5160, 4) | inferred |
| 335 | 0x40e848 | (register, 0x5060, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 336 | 0x40e84c | (unique, 0x17d600, 4) = float_mult((register, 0x5160, 4), (register, 0x52a0, 4)) | (unique, 0x17d600, 4) | (register, 0x5160, 4), (register, 0x52a0, 4) | inferred |
| 337 | 0x40e84c | (register, 0x5320, 4) = float_add((register, 0x5320, 4), (unique, 0x17d600, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (unique, 0x17d600, 4) | inferred |
| 338 | 0x40e850 | (unique, 0x17d600, 4) = float_mult((register, 0x5160, 4), (register, 0x52a4, 4)) | (unique, 0x17d600, 4) | (register, 0x5160, 4), (register, 0x52a4, 4) | inferred |
| 339 | 0x40e850 | (register, 0x5340, 4) = float_add((register, 0x5340, 4), (unique, 0x17d600, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (unique, 0x17d600, 4) | inferred |
| 340 | 0x40e854 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5080, 4) | inferred |
| 341 | 0x40e854 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 342 | 0x40e858 | (register, 0x4800, 4) = float_mult((register, 0x52a0, 4), (register, 0x5080, 4)) | (register, 0x4800, 4) | (register, 0x52a0, 4), (register, 0x5080, 4) | inferred |
| 343 | 0x40e858 | (register, 0x4804, 4) = float_mult((register, 0x52a4, 4), (register, 0x5080, 4)) | (register, 0x4804, 4) | (register, 0x52a4, 4), (register, 0x5080, 4) | inferred |
| 344 | 0x40e858 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x4800, 4) | inferred |
| 345 | 0x40e858 | (register, 0x50c4, 4) = float_add((register, 0x50c4, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x50c4, 4), (register, 0x4804, 4) | inferred |
| 346 | 0x40e860 | (register, 0x5380, 4) = float_mult((register, 0x5260, 4), (const, 0x0, 4)) | (register, 0x5380, 4) | (register, 0x5260, 4), (const, 0x0, 4) | inferred |
| 347 | 0x40e860 | (register, 0x5384, 4) = float_mult((register, 0x5264, 4), (const, 0x0, 4)) | (register, 0x5384, 4) | (register, 0x5264, 4), (const, 0x0, 4) | inferred |
| 348 | 0x40e860 | (register, 0x5260, 4) = subpiece((register, 0x5260, 8), (const, 0x0, 4)) | (register, 0x5260, 4) | (register, 0x5260, 8), (const, 0x0, 4) | inferred |
| 349 | 0x40e860 | (register, 0x5264, 4) = subpiece((unique, 0x10002746, 8), (const, 0x0, 4)) | (register, 0x5264, 4) | (unique, 0x10002746, 8), (const, 0x0, 4) | inferred |
| 350 | 0x40e860 | (unique, 0x10002746, 8) = int_right((unique, 0x10002b6e, 8), (const, 0x20, 4)) | (unique, 0x10002746, 8) | (unique, 0x10002b6e, 8), (const, 0x20, 4) | inferred |
| 351 | 0x40e860 | (unique, 0x10002b6e, 8) = cast((register, 0x5260, 8)) | (unique, 0x10002b6e, 8) | (register, 0x5260, 8) | inferred |
| 352 | 0x40e864 | (register, 0x51a0, 4) = float_add((register, 0x5060, 4), (register, 0x5360, 4)) | (register, 0x51a0, 4) | (register, 0x5060, 4), (register, 0x5360, 4) | inferred |
| 353 | 0x40e868 | (register, 0x5060, 4) = float_add((register, 0x50e0, 4), (register, 0x5360, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5360, 4) | inferred |
| 354 | 0x40e870 | (register, 0x50a0, 4) = float_add((register, 0x5240, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5240, 4), (register, 0x50a0, 4) | inferred |
| 355 | 0x40e878 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5380, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5380, 4) | inferred |
| 356 | 0x40e878 | (register, 0x5064, 4) = float_add((register, 0x50c4, 4), (register, 0x5384, 4)) | (register, 0x5064, 4) | (register, 0x50c4, 4), (register, 0x5384, 4) | inferred |
| 357 | 0x40e884 | (register, 0x52e0, 4) = float_add((register, 0x5260, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 358 | 0x40e884 | (register, 0x52e4, 4) = float_add((register, 0x5264, 4), (register, 0x52e4, 4)) | (register, 0x52e4, 4) | (register, 0x5264, 4), (register, 0x52e4, 4) | inferred |
| 359 | 0x40e888 | (register, 0x5180, 4) = float_add((register, 0x5320, 4), (register, 0x5380, 4)) | (register, 0x5180, 4) | (register, 0x5320, 4), (register, 0x5380, 4) | inferred |
| 360 | 0x40e88c | (register, 0x5160, 4) = float_add((register, 0x5340, 4), (register, 0x5384, 4)) | (register, 0x5160, 4) | (register, 0x5340, 4), (register, 0x5384, 4) | inferred |
| 361 | 0x40e8a0 | (register, 0x5060, 4) = float_mult((unique, 0x10000cb0, 4), (unique, 0x10000cb0, 4)) | (register, 0x5060, 4) | (unique, 0x10000cb0, 4), (unique, 0x10000cb0, 4) | inferred |
| 362 | 0x40e8a0 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 363 | 0x40e8a0 | (register, 0x52e4, 4) = phi((register, 0x5060, 4), (register, 0x52e4, 4)) | (register, 0x52e4, 4) | (register, 0x5060, 4), (register, 0x52e4, 4) | inferred |
| 364 | 0x40e8a0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 365 | 0x40e8a0 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 366 | 0x40e8a0 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 367 | 0x40e8a0 | (unique, 0x10000cb0, 4) = phi((register, 0x5360, 4), (register, 0x50a0, 4)) | (unique, 0x10000cb0, 4) | (register, 0x5360, 4), (register, 0x50a0, 4) | inferred |
| 368 | 0x40e8a0 | (stack, 0xfffffffffffffe14, 4) = phi((register, 0x5080, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffe14, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 369 | 0x40e8a0 | (stack, 0xfffffffffffffe08, 4) = phi((register, 0x5080, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffe08, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 370 | 0x40e8a0 | (stack, 0xfffffffffffffe0c, 4) = phi((register, 0x5084, 4), (register, 0x5064, 4)) | (stack, 0xfffffffffffffe0c, 4) | (register, 0x5084, 4), (register, 0x5064, 4) | inferred |
| 371 | 0x40e8a4 | (unique, 0x17d600, 4) = float_mult((register, 0x52e0, 4), (register, 0x52e0, 4)) | (unique, 0x17d600, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 372 | 0x40e8a4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 373 | 0x40e8ac | (unique, 0x17d600, 4) = float_mult((register, 0x52e4, 4), (register, 0x52e4, 4)) | (unique, 0x17d600, 4) | (register, 0x52e4, 4), (register, 0x52e4, 4) | inferred |
| 374 | 0x40e8ac | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x17d600, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x17d600, 4) | inferred |
| 375 | 0x40e8b0 | (register, 0x50e0, 4) = float_neg((unique, 0x10000cb0, 4)) | (register, 0x50e0, 4) | (unique, 0x10000cb0, 4) | inferred |
| 376 | 0x40e8b8 | (register, 0x5200, 4) = float_neg((register, 0x52e0, 4)) | (register, 0x5200, 4) | (register, 0x52e0, 4) | inferred |
| 377 | 0x40e8b8 | (register, 0x5204, 4) = float_neg((register, 0x52e4, 4)) | (register, 0x5204, 4) | (register, 0x52e4, 4) | inferred |
| 378 | 0x40e8bc | if ((unique, 0x10000d22, 1)) goto (ram, 0x40e8d4, 1) |  | (ram, 0x40e8d4, 1), (unique, 0x10000d22, 1) | inferred |
| 379 | 0x40e8bc | (unique, 0x10000d22, 1) = float_less((const, 0x0, 4), (register, 0x5060, 4)) | (unique, 0x10000d22, 1) | (const, 0x0, 4), (register, 0x5060, 4) | inferred |
| 380 | 0x40e8c0 | (register, 0x5080, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 381 | 0x40e8c8 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 382 | 0x40e8cc | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 383 | 0x40e8d0 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5080, 4) | inferred |
| 384 | 0x40e8d0 | (register, 0x5204, 4) = float_mult((register, 0x5204, 4), (register, 0x5080, 4)) | (register, 0x5204, 4) | (register, 0x5204, 4), (register, 0x5080, 4) | inferred |
| 385 | 0x40e8d4 | (register, 0x5080, 4) = float_mult((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x5080, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 386 | 0x40e8d4 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 387 | 0x40e8d4 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 388 | 0x40e8d4 | (register, 0x5204, 4) = phi((register, 0x5204, 4), (register, 0x5204, 4)) | (register, 0x5204, 4) | (register, 0x5204, 4), (register, 0x5204, 4) | inferred |
| 389 | 0x40e8d8 | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 390 | 0x40e8d8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 391 | 0x40e8dc | (unique, 0x176400, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 392 | 0x40e8dc | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 393 | 0x40e8e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 394 | 0x40e8e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x40e900, 1) |  | (ram, 0x40e900, 1), (unique, 0x2b00, 1) | inferred |
| 395 | 0x40e8e8 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 396 | 0x40e8f0 | (register, 0x5080, 4) = float_div((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 397 | 0x40e8f4 | (register, 0x51a0, 4) = float_mult((register, 0x51a0, 4), (register, 0x5080, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x5080, 4) | inferred |
| 398 | 0x40e8f8 | (register, 0x5180, 4) = float_mult((register, 0x5180, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5080, 4) | inferred |
| 399 | 0x40e8fc | (register, 0x5160, 4) = float_mult((register, 0x5160, 4), (register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5080, 4) | inferred |
| 400 | 0x40e900 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4) | inferred |
| 401 | 0x40e900 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 402 | 0x40e900 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 403 | 0x40e904 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10002b86, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10002b86, 4) | inferred |
| 404 | 0x40e904 | if ((unique, 0x2400, 1)) goto (ram, 0x40e960, 1) |  | (ram, 0x40e960, 1), (unique, 0x2400, 1) | inferred |
| 405 | 0x40e904 | (unique, 0x10002b86, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10002b86, 4) | (unique, 0x48f00, 4) | inferred |
| 406 | 0x40e908 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 407 | 0x40e90c | if ((register, 0x105, 1)) goto (ram, 0x40e918, 1) |  | (ram, 0x40e918, 1), (register, 0x105, 1) | inferred |
| 408 | 0x40e910 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 409 | 0x40e914 | branch((ram, 0x40e944, 1)) |  | (ram, 0x40e944, 1) | inferred |
| 410 | 0x40e918 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 411 | 0x40e918 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 412 | 0x40e91c | (register, 0x4040, 8) = (register, 0x40b0, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 413 | 0x40e920 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 414 | 0x40e920 | if ((unique, 0x31600, 1)) goto (ram, 0x40e944, 1) |  | (ram, 0x40e944, 1), (unique, 0x31600, 1) | inferred |
| 415 | 0x40e928 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 416 | 0x40e92c | (unique, 0x1000296e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000296e, 8) | (register, 0x4040, 8) | inferred |
| 417 | 0x40e930 | *((unique, 0x10002b8a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10002b8a, 8), (register, 0x5008, 8) | exact |
| 418 | 0x40e930 | *((unique, 0x10002b92, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002b92, 8), (register, 0x5000, 8) | exact |
| 419 | 0x40e930 | *((unique, 0x10002b9a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10002b9a, 8), (register, 0x5008, 8) | exact |
| 420 | 0x40e930 | *((unique, 0x10002ba2, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10002ba2, 8), (register, 0x5000, 8) | exact |
| 421 | 0x40e930 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 422 | 0x40e930 | (register, 0x4058, 8) = phi((unique, 0x1000296e, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x1000296e, 8), (register, 0x4058, 8) | inferred |
| 423 | 0x40e930 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1492, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1492, 4) | inferred |
| 424 | 0x40e930 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1493, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1493, 4) | inferred |
| 425 | 0x40e930 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1496, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1496, 4) | inferred |
| 426 | 0x40e930 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 427 | 0x40e930 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 428 | 0x40e930 | (unique, 0x1000010d, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x1000010d, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 429 | 0x40e930 | (unique, 0x10000115, 8) = ptradd((register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000115, 8) | (register, 0x4050, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 430 | 0x40e930 | (unique, 0x10002b8a, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x10002b8a, 8) | (unique, 0x1000010d, 8) | inferred |
| 431 | 0x40e930 | (unique, 0x10002b92, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10002b92, 8) | (unique, 0xef00, 8) | inferred |
| 432 | 0x40e930 | (unique, 0x10002b9a, 8) = cast((unique, 0x10000115, 8)) | (unique, 0x10002b9a, 8) | (unique, 0x10000115, 8) | inferred |
| 433 | 0x40e930 | (unique, 0x10002ba2, 8) = cast((register, 0x4050, 8)) | (unique, 0x10002ba2, 8) | (register, 0x4050, 8) | inferred |
| 434 | 0x40e934 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 435 | 0x40e938 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 436 | 0x40e93c | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 437 | 0x40e93c | if ((unique, 0x31400, 1)) goto (ram, 0x40e930, 1) |  | (ram, 0x40e930, 1), (unique, 0x31400, 1) | inferred |
| 438 | 0x40e940 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 439 | 0x40e940 | if ((unique, 0x31500, 1)) goto (ram, 0x40e960, 1) |  | (ram, 0x40e960, 1), (unique, 0x31500, 1) | inferred |
| 440 | 0x40e944 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 441 | 0x40e944 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 442 | 0x40e948 | (register, 0x4048, 8) = (register, 0x40b0, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x40b0, 8), (register, 0x4040, 8) | exact |
| 443 | 0x40e94c | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 444 | 0x40e94c | (unique, 0x100013af, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x100013af, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 445 | 0x40e94c | (unique, 0x10002bb2, 8) = (unique, 0x10002baa, 8) + (unique, 0x8800, 8) | (unique, 0x10002bb2, 8) | (unique, 0x10002baa, 8), (unique, 0x8800, 8) | exact |
| 446 | 0x40e94c | (unique, 0x10002baa, 8) = cast((unique, 0x100013af, 8)) | (unique, 0x10002baa, 8) | (unique, 0x100013af, 8) | inferred |
| 447 | 0x40e94c | (unique, 0x24100, 8) = cast((unique, 0x10002bb2, 8)) | (unique, 0x24100, 8) | (unique, 0x10002bb2, 8) | inferred |
| 448 | 0x40e950 | (unique, 0x1000282e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000282e, 8) | (unique, 0x24100, 8) | inferred |
| 449 | 0x40e954 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 450 | 0x40e954 | (register, 0x4040, 8) = phi((unique, 0x1000282e, 8), (unique, 0x10002836, 8)) | (register, 0x4040, 8) | (unique, 0x1000282e, 8), (unique, 0x10002836, 8) | inferred |
| 451 | 0x40e954 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 452 | 0x40e954 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 453 | 0x40e958 | *((register, 0x4040, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (const, 0x3f800000, 4) | exact |
| 454 | 0x40e958 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a6, 4) | inferred |
| 455 | 0x40e958 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 456 | 0x40e95c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 457 | 0x40e95c | if ((unique, 0x31400, 1)) goto (ram, 0x40e954, 1) |  | (ram, 0x40e954, 1), (unique, 0x31400, 1) | inferred |
| 458 | 0x40e95c | (unique, 0x10002836, 8) = copy((register, 0x4040, 8)) | (unique, 0x10002836, 8) | (register, 0x4040, 8) | inferred |
| 459 | 0x40e960 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 460 | 0x40e968 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 461 | 0x40e968 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6c, 8) | inferred |
| 462 | 0x40e96c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 463 | 0x40e970 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x68, 8) | inferred |
| 464 | 0x40e974 | (register, 0x5080, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4) | inferred |
| 465 | 0x40e978 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 466 | 0x40e97c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 467 | 0x40e97c | (unique, 0x3b500, 8) = phi((unique, 0x10002806, 8), (unique, 0x1000280e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10002806, 8), (unique, 0x1000280e, 8) | inferred |
| 468 | 0x40e97c | (unique, 0x10002806, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10002806, 8) | (unique, 0x23700, 8) | inferred |
| 469 | 0x40e97c | (unique, 0x1000280e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000280e, 8) | (unique, 0x23700, 8) | inferred |
| 470 | 0x40e980 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 471 | 0x40e988 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 472 | 0x40e9c0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 473 | 0x40e9c0 | (unique, 0x10002aa6, 4) = copy((register, 0x5080, 4)) | (unique, 0x10002aa6, 4) | (register, 0x5080, 4) | inferred |
| 474 | 0x40e9cc | (unique, 0x2800, 1) = float_lessequal((register, 0x5140, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5140, 4), (const, 0x0, 4) | inferred |
| 475 | 0x40e9cc | if ((unique, 0x2800, 1)) goto (ram, 0x40e9f8, 1) |  | (ram, 0x40e9f8, 1), (unique, 0x2800, 1) | inferred |
| 476 | 0x40e9d4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 477 | 0x40e9d4 | if ((unique, 0x31300, 1)) goto (ram, 0x40eafc, 1) |  | (ram, 0x40eafc, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x40e9dc | branch((ram, 0x40ec5c, 1)) |  | (ram, 0x40ec5c, 1) | inferred |
| 479 | 0x40e9dc | (unique, 0x10002a66, 4) = copy((register, 0x5140, 4)) | (unique, 0x10002a66, 4) | (register, 0x5140, 4) | inferred |
| 480 | 0x40e9e0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5140, 4), (register, 0x5080, 4) | inferred |
| 481 | 0x40e9e0 | if ((unique, 0x177b00, 1)) goto (ram, 0x40e9e4, 1) |  | (ram, 0x40e9e4, 1), (unique, 0x177b00, 1) | inferred |
| 482 | 0x40e9e0 | (unique, 0x10002b06, 4) = copy((register, 0x5140, 4)) | (unique, 0x10002b06, 4) | (register, 0x5140, 4) | inferred |
| 483 | 0x40e9e0 | (unique, 0x10002b0a, 4) = copy((register, 0x5080, 4)) | (unique, 0x10002b0a, 4) | (register, 0x5080, 4) | inferred |
| 484 | 0x40e9e4 | (unique, 0x10000cfa, 4) = phi((unique, 0x10002b06, 4), (unique, 0x10002b0a, 4)) | (unique, 0x10000cfa, 4) | (unique, 0x10002b06, 4), (unique, 0x10002b0a, 4) | inferred |
| 485 | 0x40e9e8 | (unique, 0x10002bfa, 4) = (const, 0xa9, 4)((unique, 0x10000cfa, 4), (register, 0x5120, 4)) | (unique, 0x10002bfa, 4) | (const, 0xa9, 4), (unique, 0x10000cfa, 4), (register, 0x5120, 4) | inferred |
| 486 | 0x40e9e8 | (register, 0x51c0, 4) = cast((unique, 0x10002bfa, 4)) | (register, 0x51c0, 4) | (unique, 0x10002bfa, 4) | inferred |
| 487 | 0x40e9ec | if ((unique, 0x10000d23, 1)) goto (ram, 0x40ec5c, 1) |  | (ram, 0x40ec5c, 1), (unique, 0x10000d23, 1) | inferred |
| 488 | 0x40e9ec | (unique, 0x10000d23, 1) = float_less((const, 0x0, 4), (register, 0x5140, 4)) | (unique, 0x10000d23, 1) | (const, 0x0, 4), (register, 0x5140, 4) | inferred |
| 489 | 0x40e9ec | (unique, 0x10002a82, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10002a82, 4) | (register, 0x51c0, 4) | inferred |
| 490 | 0x40e9f0 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 491 | 0x40e9f4 | if ((register, 0x100, 1)) goto (ram, 0x40ec5c, 1) |  | (ram, 0x40ec5c, 1), (register, 0x100, 1) | inferred |
| 492 | 0x40e9f4 | (unique, 0x10002a86, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10002a86, 4) | (register, 0x51c0, 4) | inferred |
| 493 | 0x40e9f4 | (unique, 0x10002a9e, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10002a9e, 4) | (register, 0x51c0, 4) | inferred |
| 494 | 0x40e9f8 | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5140, 4) | inferred |
| 495 | 0x40e9f8 | (register, 0x51c0, 4) = phi((unique, 0x10002a9e, 4), (unique, 0x10002aa6, 4)) | (register, 0x51c0, 4) | (unique, 0x10002a9e, 4), (unique, 0x10002aa6, 4) | inferred |
| 496 | 0x40e9fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x51e0, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 497 | 0x40e9fc | (register, 0x5020, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 498 | 0x40ea00 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 499 | 0x40ea04 | (register, 0x5060, 4) = float_div((register, 0x5140, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (register, 0x5020, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -552 | local_228 | undefined4 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined1[16] | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -492 | local_1ec | undefined4 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined4 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined1[16] | local | 0 | 0 | 0 |
| -452 | local_1c4 | undefined4 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined4 | local | 0 | 0 | 0 |
| -444 | local_1bc | undefined4 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined4 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined1[16] | local | 0 | 0 | 0 |
| -400 | local_190 | undefined1[16] | local | 0 | 0 | 0 |
| -384 | local_180 | undefined1[16] | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined1[16] | local | 0 | 0 | 0 |
| -336 | local_150 | undefined1[16] | local | 0 | 0 | 0 |
| -320 | local_140 | undefined1[16] | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1[16] | local | 0 | 0 | 0 |
| -288 | local_120 | undefined1[16] | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1[16] | local | 0 | 0 | 0 |
| -256 | local_100 | undefined1[16] | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1[16] | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 243 | **Edges:** 393

```mermaid
flowchart TD
    BB0["Block 0\n0x40e584\n0x40e6a8"]
    BB1["Block 1\n0x40e6ac\n0x40e6e8"]
    BB2["Block 2\n0x40e724\n0x40e728"]
    BB3["Block 3\n0x40e72c\n0x40e72c"]
    BB4["Block 4\n0x40e730\n0x40e730"]
    BB5["Block 5\n0x40e734\n0x40e734"]
    BB6["Block 6\n0x40e738\n0x40e73c"]
    BB7["Block 7\n0x40e76c\n0x40e778"]
    BB8["Block 8\n0x40e740\n0x40e744"]
    BB9["Block 9\n0x40e6ec\n0x40e6fc"]
    BB10["Block 10\n0x40e748\n0x40e760"]
    BB11["Block 11\n0x40e764\n0x40e768"]
    BB12["Block 12\n0x40e700\n0x40e720"]
    BB13["Block 13\n0x40e780\n0x40e794"]
    BB14["Block 14\n0x40e798\n0x40e7a0"]
    BB15["Block 15\n0x40e7c8\n0x40e89c"]
    BB16["Block 16\n0x40e7a4\n0x40e7c4"]
    BB17["Block 17\n0x40e8a0\n0x40e8bc"]
    BB18["Block 18\n0x40e8c0\n0x40e8d0"]
    BB19["Block 19\n0x40e8d4\n0x40e8e4"]
    BB20["Block 20\n0x40e8e8\n0x40e8fc"]
    BB21["Block 21\n0x40e900\n0x40e904"]
    BB22["Block 22\n0x40e908\n0x40e90c"]
    BB23["Block 23\n0x40e918\n0x40e920"]
    BB24["Block 24\n0x40e924\n0x40e92c"]
    BB25["Block 25\n0x40e930\n0x40e93c"]
    BB26["Block 26\n0x40e940\n0x40e940"]
    BB27["Block 27\n0x40e910\n0x40e914"]
    BB28["Block 28\n0x40e944\n0x40e950"]
    BB29["Block 29\n0x40e954\n0x40e95c"]
    BB30["Block 30\n0x40e960\n0x40e97c"]
    BB31["Block 31\n0x40e97c\n0x40e97c"]
    BB32["Block 32\n0x40e97c\n0x40e9c0"]
    BB33["Block 33\n0x40e9d4\n0x40e9d4"]
    BB34["Block 34\n0x40e9d8\n0x40e9dc"]
    BB35["Block 35\n0x40eaa0\n0x40eaa0"]
    BB36["Block 36\n0x40eaa0\n0x40eaa0"]
    BB37["Block 37\n0x40eaa4\n0x40eaac"]
    BB38["Block 38\n0x40eab0\n0x40eab4"]
    BB39["Block 39\n0x40eab8\n0x40eabc"]
    BB40["Block 40\n0x40eac0\n0x40eae4"]
    BB41["Block 41\n0x40eae8\n0x40eaec"]
    BB42["Block 42\n0x40eba4\n0x40ebb0"]
    BB43["Block 43\n0x40ebb4\n0x40ebcc"]
    BB44["Block 44\n0x40ebd0\n0x40ec08"]
    BB45["Block 45\n0x40ec0c\n0x40ec14"]
    BB46["Block 46\n0x40eaf0\n0x40eaf8"]
    BB47["Block 47\n0x40ec18\n0x40ec2c"]
    BB48["Block 48\n0x40ec30\n0x40ec4c"]
    BB49["Block 49\n0x40ea50\n0x40ea50"]
    BB50["Block 50\n0x40ea50\n0x40ea50"]
    BB51["Block 51\n0x40ea54\n0x40ea5c"]
    BB52["Block 52\n0x40ea60\n0x40ea64"]
    BB53["Block 53\n0x40ea68\n0x40ea88"]
    BB54["Block 54\n0x40ea88\n0x40ea88"]
    BB55["Block 55\n0x40ea8c\n0x40ea8c"]
    BB56["Block 56\n0x40ea90\n0x40ea94"]
    BB57["Block 57\n0x40eb04\n0x40eb0c"]
    BB58["Block 58\n0x40eb10\n0x40eb24"]
    BB59["Block 59\n0x40eb28\n0x40eb44"]
    BB60["Block 60\n0x40eb48\n0x40eb48"]
    BB61["Block 61\n0x40ea98\n0x40ea9c"]
    BB62["Block 62\n0x40eb4c\n0x40eb64"]
    BB63["Block 63\n0x40eb68\n0x40eb7c"]
    BB64["Block 64\n0x40eb7c\n0x40eb7c"]
    BB65["Block 65\n0x40eb80\n0x40eb84"]
    BB66["Block 66\n0x40e9e0\n0x40e9e0"]
    BB67["Block 67\n0x40e9e0\n0x40e9e0"]
    BB68["Block 68\n0x40e9e4\n0x40e9ec"]
    BB69["Block 69\n0x40e9f0\n0x40e9f4"]
    BB70["Block 70\n0x40e9c4\n0x40e9cc"]
    BB71["Block 71\n0x40e9f8\n0x40ea0c"]
    BB72["Block 72\n0x40ea0c\n0x40ea0c"]
    BB73["Block 73\n0x40ea10\n0x40ea14"]
    BB74["Block 74\n0x40ea18\n0x40ea20"]
    BB75["Block 75\n0x40ea24\n0x40ea30"]
    BB76["Block 76\n0x40ea34\n0x40ea38"]
    BB77["Block 77\n0x40ea3c\n0x40ea48"]
    BB78["Block 78\n0x40ec5c\n0x40ec68"]
    BB79["Block 79\n0x40ec6c\n0x40ec70"]
    BB80["Block 80\n0x40ec7c\n0x40ec84"]
    BB81["Block 81\n0x40ec88\n0x40ec9c"]
    BB82["Block 82\n0x40eca0\n0x40ecbc"]
    BB83["Block 83\n0x40ecc0\n0x40ecc0"]
    BB84["Block 84\n0x40ec74\n0x40ec78"]
    BB85["Block 85\n0x40ecc4\n0x40ecd8"]
    BB86["Block 86\n0x40ecdc\n0x40ecec"]
    BB87["Block 87\n0x40ecf0\n0x40ecf8"]
    BB88["Block 88\n0x40ecfc\n0x40ed00"]
    BB89["Block 89\n0x40ed04\n0x40ed0c"]
    BB90["Block 90\n0x40ed0c\n0x40ed0c"]
    BB91["Block 91\n0x40ed10\n0x40ed30"]
    BB92["Block 92\n0x40ed34\n0x40ed48"]
    BB93["Block 93\n0x40ed4c\n0x40ed54"]
    BB94["Block 94\n0x40ed58\n0x40ed64"]
    BB95["Block 95\n0x40edec\n0x40edec"]
    BB96["Block 96\n0x40ed68\n0x40ed94"]
    BB97["Block 97\n0x40ed98\n0x40edd8"]
    BB98["Block 98\n0x40eddc\n0x40ede4"]
    BB99["Block 99\n0x40edf0\n0x40ee04"]
    BB100["Block 100\n0x40ee08\n0x40ee24"]
    BB101["Block 101\n0x40ee28\n0x40ee2c"]
    BB102["Block 102\n0x40ee30\n0x40ee34"]
    BB103["Block 103\n0x40ee38\n0x40ee64"]
    BB104["Block 104\n0x40ee68\n0x40ee70"]
    BB105["Block 105\n0x40ee74\n0x40ee88"]
    BB106["Block 106\n0x40ee8c\n0x40ee98"]
    BB107["Block 107\n0x40ee9c\n0x40eed8"]
    BB108["Block 108\n0x40eedc\n0x40eee0"]
    BB109["Block 109\n0x40ef34\n0x40ef40"]
    BB110["Block 110\n0x40efe0\n0x40efe8"]
    BB111["Block 111\n0x40ef44\n0x40ef4c"]
    BB112["Block 112\n0x40eee4\n0x40ef18"]
    BB113["Block 113\n0x40ef4c\n0x40ef4c"]
    BB114["Block 114\n0x40ef1c\n0x40ef20"]
    BB115["Block 115\n0x40ef24\n0x40ef28"]
    BB116["Block 116\n0x40ef54\n0x40ef5c"]
    BB117["Block 117\n0x40ef60\n0x40ef6c"]
    BB118["Block 118\n0x40ef70\n0x40ef88"]
    BB119["Block 119\n0x40ef8c\n0x40ef8c"]
    BB120["Block 120\n0x40ef2c\n0x40ef30"]
    BB121["Block 121\n0x40ef90\n0x40ef98"]
    BB122["Block 122\n0x40ef9c\n0x40efac"]
    BB123["Block 123\n0x40efb0\n0x40efc0"]
    BB124["Block 124\n0x40efc0\n0x40efc0"]
    BB125["Block 125\n0x40efc4\n0x40efc4"]
    BB126["Block 126\n0x40efc8\n0x40efcc"]
    BB127["Block 127\n0x40efd0\n0x40efd4"]
    BB128["Block 128\n0x40eff0\n0x40eff8"]
    BB129["Block 129\n0x40effc\n0x40f008"]
    BB130["Block 130\n0x40f00c\n0x40f024"]
    BB131["Block 131\n0x40f028\n0x40f028"]
    BB132["Block 132\n0x40efd8\n0x40efdc"]
    BB133["Block 133\n0x40f02c\n0x40f034"]
    BB134["Block 134\n0x40f038\n0x40f048"]
    BB135["Block 135\n0x40f04c\n0x40f050"]
    BB136["Block 136\n0x40f054\n0x40f058"]
    BB137["Block 137\n0x40f064\n0x40f06c"]
    BB138["Block 138\n0x40f070\n0x40f080"]
    BB139["Block 139\n0x40f084\n0x40f0a4"]
    BB140["Block 140\n0x40f0a8\n0x40f0a8"]
    BB141["Block 141\n0x40f05c\n0x40f060"]
    BB142["Block 142\n0x40f0ac\n0x40f0b4"]
    BB143["Block 143\n0x40f0b8\n0x40f0cc"]
    BB144["Block 144\n0x40f0d0\n0x40f0ec"]
    BB145["Block 145\n0x40f0f0\n0x40f0f4"]
    BB146["Block 146\n0x40f100\n0x40f10c"]
    BB147["Block 147\n0x40f10c\n0x40f10c"]
    BB148["Block 148\n0x40f10c\n0x40f114"]
    BB149["Block 149\n0x40f118\n0x40f130"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB2
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB30
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"switch case"| BB70
    BB32 -->|"switch case"| BB67
    BB32 -->|"switch case"| BB52
    BB32 -->|"switch case"| BB50
    BB32 -->|"switch case"| BB38
    BB32 -->|"switch case"| BB36
    BB32 -->|"switch case"| BB33
    BB33 -->|"branch false"| BB78
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB78
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB78
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB78
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB78
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB87
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB46
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB78
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB78
    BB48 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB78
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB78
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB87
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB61
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB59
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB78
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB78
    BB65 -->|"branch true"| BB63
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB78
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB78
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB78
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB87
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB75
    BB78 -->|"branch false"| BB87
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB84
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB82
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB87
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB86
    BB87 -->|"branch false"| BB101
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB101
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB101
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB101
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB99
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB97
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB101
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB100
    BB101 -->|"branch false"| BB107
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB104
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB109
    BB108 -->|"branch false"| BB112
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB113
    BB111 -->|"fallthrough"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB123
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB123
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB120
    BB116 -->|"branch false"| BB121
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB118
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB123
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB122
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB135
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch false"| BB135
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB128
    BB127 -->|"branch true"| BB132
    BB128 -->|"branch false"| BB133
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB130
    BB131 -->|"branch false"| BB133
    BB131 -->|"branch true"| BB135
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB135
    BB134 -->|"branch true"| BB134
    BB135 -->|"branch false"| BB144
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB141
    BB137 -->|"branch false"| BB142
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB139
    BB140 -->|"branch false"| BB142
    BB140 -->|"branch true"| BB144
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB143
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB146
    BB146 -->|"branch false"| BB148
    BB146 -->|"branch true"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 93 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e584 | 0x40e6a8 | 0 | 2 |
| 1 | 0x40e6ac | 0x40e6e8 | 1 | 1 |
| 2 | 0x40e724 | 0x40e728 | 2 | 2 |
| 3 | 0x40e72c | 0x40e72c | 1 | 2 |
| 4 | 0x40e730 | 0x40e730 | 1 | 1 |
| 5 | 0x40e734 | 0x40e734 | 3 | 2 |
| 6 | 0x40e738 | 0x40e73c | 1 | 2 |
| 7 | 0x40e76c | 0x40e778 | 2 | 1 |
| 8 | 0x40e740 | 0x40e744 | 1 | 2 |
| 9 | 0x40e6ec | 0x40e6fc | 1 | 1 |
| 10 | 0x40e748 | 0x40e760 | 1 | 2 |
| 11 | 0x40e764 | 0x40e768 | 1 | 1 |
| 12 | 0x40e700 | 0x40e720 | 1 | 1 |
| 13 | 0x40e780 | 0x40e794 | 4 | 2 |
| 14 | 0x40e798 | 0x40e7a0 | 2 | 2 |
| 15 | 0x40e7c8 | 0x40e89c | 1 | 1 |
| 16 | 0x40e7a4 | 0x40e7c4 | 1 | 1 |
| 17 | 0x40e8a0 | 0x40e8bc | 2 | 2 |
| 18 | 0x40e8c0 | 0x40e8d0 | 1 | 1 |
| 19 | 0x40e8d4 | 0x40e8e4 | 2 | 2 |
| 20 | 0x40e8e8 | 0x40e8fc | 1 | 1 |
| 21 | 0x40e900 | 0x40e904 | 2 | 2 |
| 22 | 0x40e908 | 0x40e90c | 1 | 2 |
| 23 | 0x40e918 | 0x40e920 | 1 | 2 |
| 24 | 0x40e924 | 0x40e92c | 1 | 1 |
| 25 | 0x40e930 | 0x40e93c | 2 | 2 |
| 26 | 0x40e940 | 0x40e940 | 1 | 2 |
| 27 | 0x40e910 | 0x40e914 | 1 | 1 |
| 28 | 0x40e944 | 0x40e950 | 3 | 1 |
| 29 | 0x40e954 | 0x40e95c | 2 | 2 |
| 30 | 0x40e960 | 0x40e97c | 3 | 2 |
| 31 | 0x40e97c | 0x40e97c | 1 | 1 |
| 32 | 0x40e97c | 0x40e9c0 | 2 | 7 |
| 33 | 0x40e9d4 | 0x40e9d4 | 1 | 2 |
| 34 | 0x40e9d8 | 0x40e9dc | 1 | 1 |
| 35 | 0x40eaa0 | 0x40eaa0 | 1 | 2 |
| 36 | 0x40eaa0 | 0x40eaa0 | 1 | 1 |
| 37 | 0x40eaa4 | 0x40eaac | 2 | 2 |
| 38 | 0x40eab0 | 0x40eab4 | 2 | 2 |
| 39 | 0x40eab8 | 0x40eabc | 1 | 2 |
| 40 | 0x40eac0 | 0x40eae4 | 1 | 2 |
| 41 | 0x40eae8 | 0x40eaec | 1 | 2 |
| 42 | 0x40eba4 | 0x40ebb0 | 1 | 2 |
| 43 | 0x40ebb4 | 0x40ebcc | 1 | 1 |
| 44 | 0x40ebd0 | 0x40ec08 | 2 | 2 |
| 45 | 0x40ec0c | 0x40ec14 | 1 | 2 |
| 46 | 0x40eaf0 | 0x40eaf8 | 1 | 1 |
| 47 | 0x40ec18 | 0x40ec2c | 3 | 1 |
| 48 | 0x40ec30 | 0x40ec4c | 2 | 2 |
| 49 | 0x40ea50 | 0x40ea50 | 1 | 2 |
| 50 | 0x40ea50 | 0x40ea50 | 1 | 1 |
| 51 | 0x40ea54 | 0x40ea5c | 2 | 2 |
| 52 | 0x40ea60 | 0x40ea64 | 2 | 2 |
| 53 | 0x40ea68 | 0x40ea88 | 1 | 2 |
| 54 | 0x40ea88 | 0x40ea88 | 1 | 1 |
| 55 | 0x40ea8c | 0x40ea8c | 2 | 2 |
| 56 | 0x40ea90 | 0x40ea94 | 1 | 2 |
| 57 | 0x40eb04 | 0x40eb0c | 1 | 2 |
| 58 | 0x40eb10 | 0x40eb24 | 1 | 1 |
| 59 | 0x40eb28 | 0x40eb44 | 2 | 2 |
| 60 | 0x40eb48 | 0x40eb48 | 1 | 2 |
| 61 | 0x40ea98 | 0x40ea9c | 1 | 1 |
| 62 | 0x40eb4c | 0x40eb64 | 3 | 1 |
| 63 | 0x40eb68 | 0x40eb7c | 2 | 2 |
| 64 | 0x40eb7c | 0x40eb7c | 1 | 1 |
| 65 | 0x40eb80 | 0x40eb84 | 2 | 2 |
| 66 | 0x40e9e0 | 0x40e9e0 | 1 | 2 |
| 67 | 0x40e9e0 | 0x40e9e0 | 1 | 1 |
| 68 | 0x40e9e4 | 0x40e9ec | 2 | 2 |
| 69 | 0x40e9f0 | 0x40e9f4 | 1 | 2 |
| 70 | 0x40e9c4 | 0x40e9cc | 1 | 2 |
| 71 | 0x40e9f8 | 0x40ea0c | 2 | 2 |
| 72 | 0x40ea0c | 0x40ea0c | 1 | 1 |
| 73 | 0x40ea10 | 0x40ea14 | 2 | 2 |
| 74 | 0x40ea18 | 0x40ea20 | 1 | 1 |
| 75 | 0x40ea24 | 0x40ea30 | 2 | 2 |
| 76 | 0x40ea34 | 0x40ea38 | 1 | 1 |
| 77 | 0x40ea3c | 0x40ea48 | 2 | 2 |
| 78 | 0x40ec5c | 0x40ec68 | 15 | 2 |
| 79 | 0x40ec6c | 0x40ec70 | 1 | 2 |
| 80 | 0x40ec7c | 0x40ec84 | 1 | 2 |
| 81 | 0x40ec88 | 0x40ec9c | 1 | 1 |
| 82 | 0x40eca0 | 0x40ecbc | 2 | 2 |
| 83 | 0x40ecc0 | 0x40ecc0 | 1 | 2 |
| 84 | 0x40ec74 | 0x40ec78 | 1 | 1 |
| 85 | 0x40ecc4 | 0x40ecd8 | 3 | 1 |
| 86 | 0x40ecdc | 0x40ecec | 2 | 2 |
| 87 | 0x40ecf0 | 0x40ecf8 | 6 | 2 |
| 88 | 0x40ecfc | 0x40ed00 | 1 | 2 |
| 89 | 0x40ed04 | 0x40ed0c | 1 | 2 |
| 90 | 0x40ed0c | 0x40ed0c | 1 | 1 |
| 91 | 0x40ed10 | 0x40ed30 | 2 | 2 |
| 92 | 0x40ed34 | 0x40ed48 | 1 | 2 |
| 93 | 0x40ed4c | 0x40ed54 | 1 | 2 |
| 94 | 0x40ed58 | 0x40ed64 | 1 | 2 |
| 95 | 0x40edec | 0x40edec | 2 | 1 |
| 96 | 0x40ed68 | 0x40ed94 | 1 | 1 |
| 97 | 0x40ed98 | 0x40edd8 | 2 | 2 |
| 98 | 0x40eddc | 0x40ede4 | 1 | 2 |
| 99 | 0x40edf0 | 0x40ee04 | 2 | 1 |
| 100 | 0x40ee08 | 0x40ee24 | 2 | 2 |
| 101 | 0x40ee28 | 0x40ee2c | 6 | 2 |
| 102 | 0x40ee30 | 0x40ee34 | 1 | 2 |
| 103 | 0x40ee38 | 0x40ee64 | 1 | 1 |
| 104 | 0x40ee68 | 0x40ee70 | 2 | 2 |
| 105 | 0x40ee74 | 0x40ee88 | 1 | 1 |
| 106 | 0x40ee8c | 0x40ee98 | 2 | 2 |
| 107 | 0x40ee9c | 0x40eed8 | 3 | 2 |
| 108 | 0x40eedc | 0x40eee0 | 1 | 2 |
| 109 | 0x40ef34 | 0x40ef40 | 2 | 2 |
| 110 | 0x40efe0 | 0x40efe8 | 1 | 1 |
| 111 | 0x40ef44 | 0x40ef4c | 1 | 1 |
| 112 | 0x40eee4 | 0x40ef18 | 1 | 1 |
| 113 | 0x40ef4c | 0x40ef4c | 3 | 2 |
| 114 | 0x40ef1c | 0x40ef20 | 1 | 2 |
| 115 | 0x40ef24 | 0x40ef28 | 1 | 2 |
| 116 | 0x40ef54 | 0x40ef5c | 1 | 2 |
| 117 | 0x40ef60 | 0x40ef6c | 1 | 1 |
| 118 | 0x40ef70 | 0x40ef88 | 2 | 2 |
| 119 | 0x40ef8c | 0x40ef8c | 1 | 2 |
| 120 | 0x40ef2c | 0x40ef30 | 1 | 1 |
| 121 | 0x40ef90 | 0x40ef98 | 3 | 1 |
| 122 | 0x40ef9c | 0x40efac | 2 | 2 |
| 123 | 0x40efb0 | 0x40efc0 | 4 | 2 |
| 124 | 0x40efc0 | 0x40efc0 | 1 | 1 |
| 125 | 0x40efc4 | 0x40efc4 | 2 | 2 |
| 126 | 0x40efc8 | 0x40efcc | 1 | 2 |
| 127 | 0x40efd0 | 0x40efd4 | 1 | 2 |
| 128 | 0x40eff0 | 0x40eff8 | 1 | 2 |
| 129 | 0x40effc | 0x40f008 | 1 | 1 |
| 130 | 0x40f00c | 0x40f024 | 2 | 2 |
| 131 | 0x40f028 | 0x40f028 | 1 | 2 |
| 132 | 0x40efd8 | 0x40efdc | 1 | 1 |
| 133 | 0x40f02c | 0x40f034 | 3 | 1 |
| 134 | 0x40f038 | 0x40f048 | 2 | 2 |
| 135 | 0x40f04c | 0x40f050 | 4 | 2 |
| 136 | 0x40f054 | 0x40f058 | 1 | 2 |
| 137 | 0x40f064 | 0x40f06c | 1 | 2 |
| 138 | 0x40f070 | 0x40f080 | 1 | 1 |
| 139 | 0x40f084 | 0x40f0a4 | 2 | 2 |
| 140 | 0x40f0a8 | 0x40f0a8 | 1 | 2 |
| 141 | 0x40f05c | 0x40f060 | 1 | 1 |
| 142 | 0x40f0ac | 0x40f0b4 | 3 | 1 |
| 143 | 0x40f0b8 | 0x40f0cc | 2 | 2 |
| 144 | 0x40f0d0 | 0x40f0ec | 3 | 2 |
| 145 | 0x40f0f0 | 0x40f0f4 | 1 | 2 |
| 146 | 0x40f100 | 0x40f10c | 1 | 2 |
| 147 | 0x40f10c | 0x40f10c | 1 | 1 |
| 148 | 0x40f10c | 0x40f114 | 2 | 2 |
| 149 | 0x40f118 | 0x40f130 | 1 | 1 |
| 150 | 0x40f134 | 0x40f160 | 2 | 2 |
| 151 | 0x40f164 | 0x40f164 | 1 | 2 |
| 152 | 0x40f0f8 | 0x40f0fc | 1 | 1 |
| 153 | 0x40f168 | 0x40f184 | 3 | 1 |
| 154 | 0x40f188 | 0x40f1b0 | 2 | 2 |
| 155 | 0x40f1b4 | 0x40f1bc | 3 | 2 |
| 156 | 0x40f1c0 | 0x40f1d8 | 1 | 2 |
| 157 | 0x40f1dc | 0x40f1e4 | 1 | 1 |
| 158 | 0x40f1e8 | 0x40f22c | 2 | 2 |
| 159 | 0x40f22c | 0x40f22c | 1 | 1 |
| 160 | 0x40f230 | 0x40f230 | 2 | 2 |
| 161 | 0x40f230 | 0x40f230 | 1 | 1 |
| 162 | 0x40f234 | 0x40f240 | 2 | 1 |
| 163 | 0x40f244 | 0x40f250 | 2 | 1 |
| 164 | 0x40f250 | 0x40f250 | 2 | 2 |
| 165 | 0x40f254 | 0x40f258 | 1 | 2 |
| 166 | 0x40f2f4 | 0x40f338 | 1 | 2 |
| 167 | 0x40f338 | 0x40f338 | 1 | 1 |
| 168 | 0x40f338 | 0x40f348 | 2 | 2 |
| 169 | 0x40f4d8 | 0x40f4e0 | 1 | 2 |
| 170 | 0x40f4f8 | 0x40f500 | 1 | 1 |
| 171 | 0x40f4e4 | 0x40f4e8 | 1 | 2 |
| 172 | 0x40f34c | 0x40f358 | 1 | 1 |
| 173 | 0x40f504 | 0x40f50c | 2 | 2 |
| 174 | 0x40f4ec | 0x40f4f4 | 2 | 1 |
| 175 | 0x40f510 | 0x40f530 | 2 | 2 |
| 176 | 0x40f530 | 0x40f530 | 1 | 1 |
| 177 | 0x40f530 | 0x40f538 | 2 | 2 |
| 178 | 0x40f538 | 0x40f538 | 1 | 1 |
| 179 | 0x40f53c | 0x40f544 | 3 | 1 |
| 180 | 0x40f25c | 0x40f260 | 1 | 1 |
| 181 | 0x40f544 | 0x40f544 | 2 | 2 |
| 182 | 0x40f548 | 0x40f58c | 1 | 2 |
| 183 | 0x40f590 | 0x40f5d4 | 1 | 1 |
| 184 | 0x40f5d8 | 0x40f5e0 | 2 | 2 |
| 185 | 0x40f5e4 | 0x40f604 | 1 | 1 |
| 186 | 0x40f608 | 0x40f618 | 2 | 2 |
| 187 | 0x40f618 | 0x40f618 | 1 | 1 |
| 188 | 0x40f61c | 0x40f628 | 2 | 2 |
| 189 | 0x40f26c | 0x40f298 | 1 | 2 |
| 190 | 0x40f35c | 0x40f35c | 1 | 1 |
| 191 | 0x40f29c | 0x40f2f0 | 1 | 1 |
| 192 | 0x40f360 | 0x40f368 | 2 | 2 |
| 193 | 0x40f478 | 0x40f4a4 | 1 | 1 |
| 194 | 0x40f36c | 0x40f37c | 1 | 2 |
| 195 | 0x40f37c | 0x40f37c | 1 | 1 |
| 196 | 0x40f380 | 0x40f380 | 2 | 2 |
| 197 | 0x40f380 | 0x40f380 | 1 | 1 |
| 198 | 0x40f384 | 0x40f3a0 | 2 | 2 |
| 199 | 0x40f3a4 | 0x40f3a8 | 1 | 2 |
| 200 | 0x40f3ac | 0x40f3d4 | 2 | 2 |
| 201 | 0x40f3d8 | 0x40f3e4 | 1 | 2 |
| 202 | 0x40f3e8 | 0x40f414 | 2 | 1 |
| 203 | 0x40f418 | 0x40f420 | 3 | 2 |
| 204 | 0x40f420 | 0x40f420 | 1 | 1 |
| 205 | 0x40f424 | 0x40f434 | 2 | 2 |
| 206 | 0x40f438 | 0x40f474 | 1 | 1 |
| 207 | 0x40f4a8 | 0x40f4bc | 2 | 1 |
| 208 | 0x40f4c0 | 0x40f4d4 | 2 | 1 |
| 209 | 0x40f62c | 0x40f634 | 3 | 2 |
| 210 | 0x40f638 | 0x40f63c | 1 | 2 |
| 211 | 0x40f648 | 0x40f650 | 1 | 2 |
| 212 | 0x40f654 | 0x40f664 | 1 | 1 |
| 213 | 0x40f668 | 0x40f67c | 2 | 2 |
| 214 | 0x40f680 | 0x40f680 | 1 | 2 |
| 215 | 0x40f640 | 0x40f644 | 1 | 1 |
| 216 | 0x40f684 | 0x40f69c | 3 | 1 |
| 217 | 0x40f6a0 | 0x40f6ac | 2 | 2 |
| 218 | 0x40f6b0 | 0x40f6d4 | 3 | 2 |
| 219 | 0x40f6d8 | 0x40f710 | 1 | 1 |
| 220 | 0x40f714 | 0x40f720 | 2 | 2 |
| 221 | 0x40f724 | 0x40f734 | 1 | 2 |
| 222 | 0x40f740 | 0x40f748 | 1 | 2 |
| 223 | 0x40f74c | 0x40f768 | 1 | 1 |
| 224 | 0x40f76c | 0x40f778 | 2 | 2 |
| 225 | 0x40f778 | 0x40f778 | 1 | 1 |
| 226 | 0x40f77c | 0x40f77c | 2 | 2 |
| 227 | 0x40f77c | 0x40f77c | 1 | 1 |
| 228 | 0x40f780 | 0x40f7cc | 2 | 2 |
| 229 | 0x40f7cc | 0x40f7cc | 1 | 1 |
| 230 | 0x40f7d0 | 0x40f7d4 | 2 | 2 |
| 231 | 0x40f7d4 | 0x40f7d4 | 1 | 1 |
| 232 | 0x40f7d8 | 0x40f7e0 | 2 | 2 |
| 233 | 0x40f7e4 | 0x40f7e4 | 1 | 2 |
| 234 | 0x40f854 | 0x40f880 | 1 | 0 |
| 235 | 0x40f738 | 0x40f73c | 1 | 1 |
| 236 | 0x40f7e8 | 0x40f808 | 3 | 1 |
| 237 | 0x40f80c | 0x40f818 | 2 | 2 |
| 238 | 0x40f81c | 0x40f81c | 1 | 2 |
| 239 | 0x40f81c | 0x40f81c | 1 | 1 |
| 240 | 0x40f820 | 0x40f840 | 2 | 1 |
| 241 | 0x40f844 | 0x40f850 | 2 | 2 |
| 242 | 0x40f854 | 0x40f880 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 206 | **Edges:** 337

```mermaid
flowchart TD
    BB0["Block 0\n0x40e584\n0x40e6ab"]
    BB1["Block 1\n0x40e6ac\n0x40e6eb"]
    BB2["Block 2\n0x40e6ec\n0x40e6ff"]
    BB3["Block 3\n0x40e700\n0x40e723"]
    BB4["Block 4\n0x40e724\n0x40e72b"]

---

[Next part →](CalcSourceParams_0x40e584_2.md)