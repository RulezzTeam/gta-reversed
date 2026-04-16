# Function: `EAXVerbProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x416434` |
| **Signature** | `ALvoid EAXVerbProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 343 |
| **Body Range** | `0x416434` .. `0x41698f` |

## Function Metadata

**Comment:**

alcReverb.c:583
DWARF DIE: 225e76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x416434
 * Signature: ALvoid EAXVerbProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: LateReverb @ 0x416990 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: _func_ALvoid_ALeffectState_ptr * | _func_ALvoid_ALeffectState_ptr
 * TYPE: _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr * | _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr
 * TYPE: ulong | ulong
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat[2048] * | ALfloat[2048
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:583
   DWARF DIE: 225e76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid EAXVerbProcess(ALeffectState *effect,ALuint SamplesToDo,ALfloat *SamplesIn,
                     ALfloat (*SamplesOut) [2048])

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  ulong uVar8;
  float *pfVar9;
  ALfloat *pAVar10;
  ulong uVar11;
  long lVar12;
  _func_ALvoid_ALeffectState_ptr *p_Var13;
  uint uVar14;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var15;
  ulong uVar16;
  ALfloat *pAVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  uint uVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 uVar30;
  float fVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  float *pfVar7;
  
                    /* Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALuint c@[???]
                       Unresolved local var: ALverbState * State@[???]
                       Unresolved local var: ALfloat[4] * early@[???]
                       Unresolved local var: ALfloat[4] * late@[???] */
  if (SamplesToDo != 0) {
    uVar21 = *(uint *)&effect[0x14].Update;
    uVar20 = (ulong)SamplesToDo;
                    /* Begin: inline ALvoid EAXVerbPass(ALverbState * State, ALfloat in, ALfloat *
                       early, ALfloat * late)
                       Unresolved local var: ALfloat[4] taps@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat EAXModulation(ALverbState * State, ALfloat in)
                       Unresolved local var: ALfloat sinus@[???]
                       Unresolved local var: ALfloat frac@[???]
                       Unresolved local var: ALuint offset@[???]
                       Unresolved local var: ALfloat out0@[???]
                       Unresolved local var: ALfloat out1@[???] */
    lVar19 = 0;
    do {
                    /* Begin: inline ALfloat lpFilter2P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat output@[???]
                       Unresolved local var: ALfloat a@[???] */
      fVar25 = *(float *)((long)&effect[1].DeviceUpdate + 4);
      fVar27 = *(float *)((long)&effect[1].Update + 4);
      fVar22 = *SamplesIn + (*(float *)&effect[1].Update - *SamplesIn) * fVar25;
      *(float *)&effect[1].Update = fVar22;
      fVar22 = fVar22 + (fVar27 - fVar22) * fVar25;
      uVar23 = *(undefined4 *)&effect[2].DeviceUpdate;
      uVar24 = *(undefined4 *)((long)&effect[2].DeviceUpdate + 4);
      *(float *)((long)&effect[1].Update + 4) = fVar22;
      fVar25 = (float)NEON_ucvtf(uVar23);
      fVar27 = (float)NEON_ucvtf(uVar24);
      fVar25 = cosf((fVar25 * 6.2831855) / fVar27);
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      uVar1 = *(uint *)&effect[1].Process;
      p_Var13 = effect[2].Destroy;
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      fVar27 = *(float *)&effect[2].Process +
               *(float *)((long)&effect[2].Update + 4) *
               (*(float *)&effect[2].Update - *(float *)&effect[2].Process);
      fVar25 = fVar27 * (1.0 - fVar25) + 1.0;
      uVar14 = (uint)fVar25;
      *(float *)&effect[2].Process = fVar27;
      uVar4 = uVar21 - uVar14;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      fVar27 = *(float *)(p_Var13 + (ulong)(uVar4 & uVar1) * 4);
      fVar26 = *(float *)(p_Var13 + (ulong)(uVar4 - 1 & uVar1) * 4);
      *(float *)(p_Var13 + (ulong)(uVar1 & uVar21) * 4) = fVar22;
      uVar1 = *(uint *)((long)&effect[2].DeviceUpdate + 4);
      uVar4 = *(uint *)&effect[0x14].Update;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      uVar2 = *(uint *)&effect[3].Destroy;
      uVar21 = *(int *)&effect[2].DeviceUpdate + 1;
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = uVar21 / uVar1;
      }
      *(uint *)&effect[2].DeviceUpdate = uVar21 - uVar5 * uVar1;
      *(float *)(effect[3].DeviceUpdate + (ulong)(uVar2 & uVar4) * 4) =
           fVar27 + (fVar25 - (float)uVar14) * (fVar26 - fVar27);
      uVar21 = *(uint *)&effect[0x14].Update;
                    /* Begin: inline ALvoid EarlyReflection(ALverbState * State, ALfloat in, ALfloat
                       * out)
                       Unresolved local var: ALfloat[4] d@[???]
                       Unresolved local var: ALfloat v@[???]
                       Unresolved local var: ALfloat[4] f@[???]
                       Begin: inline ALfloat EarlyDelayLineOut(ALverbState * State, ALuint index) */
                    /* Begin: inline ALfloat EarlyDelayLineOut(ALverbState * State, ALuint index)
                       Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat EarlyDelayLineOut(ALverbState * State, ALuint index)
                       Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat EarlyDelayLineOut(ALverbState * State, ALuint index)
                       Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      fVar27 = *(float *)((long)&effect[3].Process + 4) *
               *(float *)(effect[4].Process +
                         (ulong)(*(uint *)&effect[4].Update & uVar21 - *(int *)&effect[6].Update) *
                         4);
      fVar22 = *(float *)&effect[4].Destroy *
               *(float *)(effect[5].DeviceUpdate +
                         (ulong)(*(uint *)&effect[5].Destroy &
                                uVar21 - *(int *)((long)&effect[6].Update + 4)) * 4);
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar25 = *(float *)((long)&effect[4].Destroy + 4) *
               *(float *)(effect[5].Process +
                         (ulong)(*(uint *)&effect[5].Update & uVar21 - *(int *)&effect[6].Process) *
                         4);
      fVar28 = *(float *)&effect[4].DeviceUpdate *
               *(float *)(effect[6].DeviceUpdate +
                         (ulong)(*(uint *)&effect[6].Destroy &
                                uVar21 - *(int *)((long)&effect[6].Process + 4)) * 4);
      fVar26 = *(float *)(effect[3].DeviceUpdate +
                         (ulong)(*(uint *)&effect[3].Destroy & uVar21 - *(int *)&effect[3].Update) *
                         4) + (fVar27 + fVar22 + fVar25 + fVar28) * 0.5;
      fVar27 = fVar26 - fVar27;
      *(float *)(effect[4].Process + (ulong)(*(uint *)&effect[4].Update & uVar21) * 4) = fVar27;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar22 = fVar26 - fVar22;
      fVar25 = fVar26 - fVar25;
      *(float *)(effect[5].DeviceUpdate +
                (ulong)(*(uint *)&effect[5].Destroy & *(uint *)&effect[0x14].Update) * 4) = fVar22;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar26 = fVar26 - fVar28;
      *(float *)(effect[5].Process +
                (ulong)(*(uint *)&effect[5].Update & *(uint *)&effect[0x14].Update) * 4) = fVar25;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      *(float *)(effect[6].DeviceUpdate +
                (ulong)(*(uint *)&effect[6].Destroy & *(uint *)&effect[0x14].Update) * 4) = fVar26;
      fVar28 = *(float *)&effect[3].Process;
      *(float *)((long)&effect[0x415].Destroy + lVar19) = fVar27 * fVar28;
      *(float *)((long)&effect[0x415].Destroy + lVar19 + 4) = fVar22 * fVar28;
      *(float *)((long)&effect[0x415].DeviceUpdate + lVar19) = fVar25 * fVar28;
      *(float *)((long)&effect[0x415].DeviceUpdate + lVar19 + 4) = fVar26 * fVar28;
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar31 = *(float *)(effect[3].DeviceUpdate +
                         (ulong)(*(uint *)&effect[3].Destroy &
                                *(uint *)&effect[0x14].Update -
                                *(int *)((long)&effect[3].Update + 4)) * 4);
      local_90 = fVar31 * *(float *)((long)&effect[9].DeviceUpdate + 4);
      *(float *)(effect[8].Update +
                (ulong)(*(uint *)&effect[8].DeviceUpdate & *(uint *)&effect[0x14].Update) * 4) =
           local_90;
      iVar3 = *(int *)&effect[0x14].Update;
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      uVar21 = *(uint *)&effect[8].DeviceUpdate;
      p_Var15 = effect[8].Update;
      local_8c = *(undefined4 *)(p_Var15 + (ulong)(uVar21 & iVar3 - *(int *)&effect[8].Process) * 4)
      ;
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      local_88 = *(undefined4 *)
                  (p_Var15 + (ulong)(iVar3 - *(int *)((long)&effect[8].Process + 4) & uVar21) * 4);
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      local_84 = *(undefined4 *)(p_Var15 + (ulong)(iVar3 - *(int *)&effect[9].Destroy & uVar21) * 4)
      ;
      LateReverb((ALverbState *)effect,&local_90,(ALfloat *)((long)&effect[0x15].Destroy + lVar19));
                    /* Begin: inline ALvoid EAXEcho(ALverbState * State, ALfloat in, ALfloat * late)
                       Unresolved local var: ALfloat feed@[???]
                       Unresolved local var: ALfloat out@[???] */
      uVar21 = *(uint *)&effect[0x14].Update;
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
      fVar27 = *(float *)&effect[0x14].DeviceUpdate;
      fVar28 = *(float *)((long)&effect[0x15].Destroy + lVar19 + 4);
      fVar29 = *(float *)((long)&effect[0x15].DeviceUpdate + lVar19);
      fVar22 = *(float *)&effect[0x13].DeviceUpdate *
               *(float *)(effect[0x12].Update +
                         (ulong)(*(uint *)&effect[0x12].DeviceUpdate &
                                uVar21 - *(int *)((long)&effect[0x13].Update + 4)) * 4);
      fVar26 = *(float *)((long)&effect[0x15].DeviceUpdate + lVar19 + 4);
      fVar25 = *(float *)((long)&effect[0x14].Destroy + 4) * fVar22;
      *(float *)((long)&effect[0x15].Destroy + lVar19) =
           fVar25 + *(float *)((long)&effect[0x15].Destroy + lVar19) * fVar27;
      *(float *)((long)&effect[0x15].Destroy + lVar19 + 4) = fVar25 + fVar28 * fVar27;
      *(float *)((long)&effect[0x15].DeviceUpdate + lVar19) = fVar25 + fVar29 * fVar27;
      *(float *)((long)&effect[0x15].DeviceUpdate + lVar19 + 4) = fVar25 + fVar26 * fVar27;
      iVar3 = *(int *)&effect[0x13].Process;
                    /* Begin: inline ALfloat AllpassInOut(DelayLine * Delay, ALuint outOffset,
                       ALuint inOffset, ALfloat in, ALfloat feedCoeff, ALfloat coeff)
                       Unresolved local var: ALfloat out@[???]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      uVar1 = *(uint *)&effect[0x12].Process;
      fVar22 = fVar22 + *(float *)&effect[0x12].Destroy * fVar31;
                    /* Begin: inline ALfloat lerp(ALfloat val1, ALfloat val2, ALfloat mu) */
      fVar22 = fVar22 + (*(float *)&effect[0x14].Destroy - fVar22) *
                        *(float *)((long)&effect[0x13].Process + 4);
      fVar28 = *(float *)((long)&effect[0x13].DeviceUpdate + 4);
      *(float *)&effect[0x14].Destroy = fVar22;
      fVar25 = *(float *)(effect[0x13].Destroy + (ulong)(uVar1 & uVar21 - iVar3) * 4);
      fVar26 = fVar22 * fVar28;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar27 = *(float *)&effect[0x13].Update;
      *(float *)(effect[0x13].Destroy + (ulong)(uVar1 & uVar21) * 4) =
           fVar22 + (fVar25 - fVar26) * fVar28;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      uVar20 = uVar20 - 1;
      *(float *)(effect[0x12].Update +
                (ulong)(*(uint *)&effect[0x12].DeviceUpdate & *(uint *)&effect[0x14].Update) * 4) =
           fVar27 * fVar25 - fVar26;
      lVar19 = lVar19 + 0x10;
      uVar21 = *(int *)&effect[0x14].Update + 1;
      *(uint *)&effect[0x14].Update = uVar21;
      SamplesIn = SamplesIn + 1;
    } while (uVar20 != 0);
  }
  uVar16 = (ulong)SamplesToDo;
  uVar20 = 8;
  if ((SamplesToDo & 7) != 0) {
    uVar20 = (ulong)(SamplesToDo & 7);
  }
  lVar19 = 0;
  pAVar17 = *SamplesOut + 4;
  uVar18 = uVar16 - uVar20;
  do {
    uVar8 = lVar19 * 4;
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat earlyGain@[???]
                       Unresolved local var: ALfloat lateGain@[???] */
    fVar25 = *(float *)((long)&effect[7].Destroy + uVar8);
    fVar22 = *(float *)((long)&effect[0x10].Process + uVar8);
    uVar8 = uVar8 & 0xc;
    if ((1e-05 < fVar25) && (SamplesToDo != 0)) {
      uVar11 = 0;
      if ((7 < SamplesToDo) && (uVar18 != 0)) {
        pfVar9 = (float *)((long)&effect[0x417].Destroy + uVar8);
        uVar11 = uVar18;
        pAVar10 = pAVar17;
        do {
          fVar27 = *pfVar9;
          fVar26 = pfVar9[4];
          fVar28 = pfVar9[8];
          fVar29 = pfVar9[0xc];
          uVar30 = *(undefined8 *)*(ALfloat (*) [2048])(pAVar10 + -4);
          uVar33 = *(undefined8 *)(pAVar10 + 2);
          uVar32 = *(undefined8 *)pAVar10;
          fVar31 = pfVar9[-0x10];
          fVar34 = pfVar9[-0xc];
          pfVar6 = pfVar9 + -8;
          pfVar7 = pfVar9 + -4;
          pfVar9 = pfVar9 + 0x20;
          uVar11 = uVar11 - 8;
          *(ulong *)(pAVar10 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pAVar10 + -2) >> 0x20) + *pfVar7 * fVar25,
                        (float)*(undefined8 *)(pAVar10 + -2) + *pfVar6 * fVar25);
          *(ulong *)*(ALfloat (*) [2048])(pAVar10 + -4) =
               CONCAT44((float)((ulong)uVar30 >> 0x20) + fVar34 * fVar25,
                        (float)uVar30 + fVar31 * fVar25);
          *(ulong *)(pAVar10 + 2) =
               CONCAT44((float)((ulong)uVar33 >> 0x20) + fVar29 * fVar25,
                        (float)uVar33 + fVar28 * fVar25);
          *(ulong *)pAVar10 =
               CONCAT44((float)((ulong)uVar32 >> 0x20) + fVar26 * fVar25,
                        (float)uVar32 + fVar27 * fVar25);
          pAVar10 = pAVar10 + 8;
        } while (uVar11 != 0);
        uVar11 = uVar18;
        if (uVar20 == 0) goto code_r0x004168d0;
      }
      lVar12 = uVar16 - uVar11;
      pAVar10 = *SamplesOut + uVar11;
      pfVar9 = (float *)((long)&effect[0x415].Destroy + uVar8 + uVar11 * 0x10);
      do {
        lVar12 = lVar12 + -1;
        *pAVar10 = *pAVar10 + *pfVar9 * fVar25;
        pAVar10 = pAVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (lVar12 != 0);
    }
code_r0x004168d0:
    if ((1e-05 < fVar22) && (SamplesToDo != 0)) {
      uVar11 = 0;
      if ((7 < SamplesToDo) && (uVar18 != 0)) {
        pfVar9 = (float *)((long)&effect[0x17].Destroy + uVar8);
        uVar11 = uVar18;
        pAVar10 = pAVar17;
        do {
          fVar25 = *pfVar9;
          fVar27 = pfVar9[4];
          fVar26 = pfVar9[8];
          fVar28 = pfVar9[0xc];
          uVar30 = *(undefined8 *)*(ALfloat (*) [2048])(pAVar10 + -4);
          uVar33 = *(undefined8 *)(pAVar10 + 2);
          uVar32 = *(undefined8 *)pAVar10;
          fVar29 = pfVar9[-0x10];
          fVar31 = pfVar9[-0xc];
          pfVar6 = pfVar9 + -8;
          pfVar7 = pfVar9 + -4;
          pfVar9 = pfVar9 + 0x20;
          uVar11 = uVar11 - 8;
          *(ulong *)(pAVar10 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pAVar10 + -2) >> 0x20) + *pfVar7 * fVar22,
                        (float)*(undefined8 *)(pAVar10 + -2) + *pfVar6 * fVar22);
          *(ulong *)*(ALfloat (*) [2048])(pAVar10 + -4) =
               CONCAT44((float)((ulong)uVar30 >> 0x20) + fVar31 * fVar22,
                        (float)uVar30 + fVar29 * fVar22);
          *(ulong *)(pAVar10 + 2) =
               CONCAT44((float)((ulong)uVar33 >> 0x20) + fVar28 * fVar22,
                        (float)uVar33 + fVar26 * fVar22);
          *(ulong *)pAVar10 =
               CONCAT44((float)((ulong)uVar32 >> 0x20) + fVar27 * fVar22,
                        (float)uVar32 + fVar25 * fVar22);
          pAVar10 = pAVar10 + 8;
        } while (uVar11 != 0);
        uVar11 = uVar18;
        if (uVar20 == 0) goto LAB_00416954;
      }
      pfVar9 = (float *)((long)&effect[0x15].Destroy + uVar8 + uVar11 * 0x10);
      do {
        uVar8 = uVar11 + 1;
        (*SamplesOut)[uVar11] = (*SamplesOut)[uVar11] + *pfVar9 * fVar22;
        pfVar9 = pfVar9 + 4;
        uVar11 = uVar8;
      } while (uVar16 != uVar8);
    }
LAB_00416954:
    lVar19 = lVar19 + 1;
    pAVar17 = pAVar17 + 0x800;
    SamplesOut = SamplesOut + 1;
    if (lVar19 == 9) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41646c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x41646c` | **CBRANCH** | `` | `(ram, 0x4167e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x416478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c20, 8)` | Load value from memory address |
| 3 | `0x416478` | **PTRADD** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x416478` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x416478` | **CAST** | `(unique, 0x10000c20, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 6 | `0x416480` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x41648c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x41649c` | **COPY** | `(unique, 0x10000c10, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 9 | `0x4164a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 10 | `0x4164a0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000c10, 8), (unique, 0x10000c18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4164a0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4164a0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4164a0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4164a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4164a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4164a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4164a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4164a0` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4164a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 20 | `0x4164a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c38, 8)` | Load value from memory address |
| 21 | `0x4164a4` | **PTRADD** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4164a4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4164a4` | **INT_ADD** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x4, 8)` | Integer addition |
| 24 | `0x4164a4` | **PTRADD** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4164a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000140, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4164a4` | **CAST** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 27 | `0x4164a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c30, 8)` | Type cast without changing bit representation |
| 28 | `0x4164a4` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 29 | `0x4164a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x4164a8` | **PTRADD** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4164a8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0x10000150, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4164a8` | **INT_ADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x4, 8)` | Integer addition |
| 33 | `0x4164a8` | **CAST** | `(unique, 0x10000c40, 8)` | `(unique, 0x10000158, 8)` | Type cast without changing bit representation |
| 34 | `0x4164a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c48, 8)` | Type cast without changing bit representation |
| 35 | `0x4164b4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 36 | `0x4164b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 37 | `0x4164b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 38 | `0x4164bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 39 | `0x4164c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8), (register, 0x5000, 4)` | Store value to memory address |
| 40 | `0x4164c0` | **PTRADD** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4164c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4164c0` | **CAST** | `(unique, 0x10000c50, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x4164c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 44 | `0x4164c4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x4164c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8)` | Load value from memory address |
| 46 | `0x4164c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 47 | `0x4164c8` | **PTRADD** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4164c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4164c8` | **PTRADD** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4164c8` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4164c8` | **INT_ADD** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c60, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x4164c8` | **CAST** | `(unique, 0x10000c58, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 53 | `0x4164c8` | **CAST** | `(unique, 0x10000c60, 8)` | `(unique, 0x100001f0, 8)` | Type cast without changing bit representation |
| 54 | `0x4164c8` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c68, 8)` | Type cast without changing bit representation |
| 55 | `0x4164cc` | **PTRADD** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4164cc` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4164cc` | **INT_ADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c70, 8), (register, 0x40c0, 8)` | Integer addition |
| 58 | `0x4164cc` | **CAST** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000208, 8)` | Type cast without changing bit representation |
| 59 | `0x4164cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c78, 8)` | Type cast without changing bit representation |
| 60 | `0x4164d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4)` | Store value to memory address |
| 61 | `0x4164d0` | **PTRADD** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4164d0` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000218, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4164d0` | **INT_ADD** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000c80, 8), (const, 0x4, 8)` | Integer addition |
| 64 | `0x4164d0` | **CAST** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 65 | `0x4164d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c88, 8)` | Type cast without changing bit representation |
| 66 | `0x4164d4` | **CALLOTHER** | `(unique, 0x10000c90, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x4164d4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000c90, 4)` | Type cast without changing bit representation |
| 68 | `0x4164d8` | **CALLOTHER** | `(unique, 0x10000c94, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 69 | `0x4164d8` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000c94, 4)` | Type cast without changing bit representation |
| 70 | `0x4164dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 71 | `0x4164e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 72 | `0x4164e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 73 | `0x4164e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4164e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4164e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4164e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4164e8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 78 | `0x4164e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca8, 8)` | Load value from memory address |
| 79 | `0x4164e8` | **PTRADD** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x4164e8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000230, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4164e8` | **INT_ADD** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000c98, 8), (const, 0x4, 8)` | Integer addition |
| 82 | `0x4164e8` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4164e8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000248, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4164e8` | **CAST** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000238, 8)` | Type cast without changing bit representation |
| 85 | `0x4164e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000ca0, 8)` | Type cast without changing bit representation |
| 86 | `0x4164e8` | **CAST** | `(unique, 0x10000ca8, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 87 | `0x4164ec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8)` | Load value from memory address |
| 88 | `0x4164ec` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x4164ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4164ec` | **CAST** | `(unique, 0x10000cb0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 91 | `0x4164f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 92 | `0x4164f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb8, 8)` | Load value from memory address |
| 93 | `0x4164f4` | **PTRADD** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4164f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4164f4` | **CAST** | `(unique, 0x10000cb8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 96 | `0x4164f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000280, 8)` | Load value from memory address |
| 97 | `0x4164f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4164f8` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4164fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 100 | `0x416500` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 101 | `0x416500` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x416504` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 103 | `0x416504` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 104 | `0x416508` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 105 | `0x41650c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 106 | `0x41650c` | **PTRADD** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x41650c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000288, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x41650c` | **CAST** | `(unique, 0x10000cc0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 109 | `0x416510` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4058, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x416510` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 111 | `0x416514` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40d0, 4), (register, 0x4058, 4)` | Integer subtraction |
| 112 | `0x416518` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 113 | `0x41651c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 114 | `0x416520` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x40d0, 4)` | Bitwise AND |
| 115 | `0x416524` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 116 | `0x416528` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 117 | `0x41652c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x41652c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 119 | `0x41652c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x41652c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8)` | Load value from memory address |
| 121 | `0x41652c` | **CAST** | `(unique, 0x10000cc8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 122 | `0x416530` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x416530` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 124 | `0x416530` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x416530` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd0, 8)` | Load value from memory address |
| 126 | `0x416530` | **CAST** | `(unique, 0x10000cd0, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 127 | `0x416534` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x416534` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 129 | `0x416534` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x416534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8), (register, 0x5160, 4)` | Store value to memory address |
| 131 | `0x416534` | **CAST** | `(unique, 0x10000cd8, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 132 | `0x416538` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8)` | Load value from memory address |
| 133 | `0x416538` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 134 | `0x416538` | **PTRADD** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x416538` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000298, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x416538` | **PTRADD** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x416538` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x416538` | **INT_ADD** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000ce8, 8), (const, 0x4, 8)` | Integer addition |
| 139 | `0x416538` | **CAST** | `(unique, 0x10000ce0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 140 | `0x416538` | **CAST** | `(unique, 0x10000ce8, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 141 | `0x416538` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000cf0, 8)` | Type cast without changing bit representation |
| 142 | `0x41653c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf8, 8)` | Load value from memory address |
| 143 | `0x41653c` | **PTRADD** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x41653c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x41653c` | **CAST** | `(unique, 0x10000cf8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 146 | `0x416540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8)` | Load value from memory address |
| 147 | `0x416540` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x416540` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x416540` | **CAST** | `(unique, 0x10000d00, 8)` | `(unique, 0x100002d8, 8)` | Type cast without changing bit representation |
| 150 | `0x416544` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x416544` | **PTRADD** | `(unique, 0x100002e0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x416544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x416548` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x47c00, 4), (const, 0x1, 4)` | Integer addition |
| 154 | `0x41654c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 155 | `0x416550` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 156 | `0x416554` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x416554` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x416554` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 159 | `0x416554` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Unsigned integer division |
| 160 | `0x416554` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x416558` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 162 | `0x416558` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 163 | `0x41655c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x48000, 4)` | Integer multiplication |
| 164 | `0x41655c` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 165 | `0x416560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d08, 8), (unique, 0x55700, 4)` | Store value to memory address |
| 166 | `0x416560` | **PTRADD** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x416560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x416560` | **CAST** | `(unique, 0x10000d08, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 169 | `0x416564` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x416564` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 171 | `0x416564` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x416564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8), (register, 0x5000, 4)` | Store value to memory address |
| 173 | `0x416564` | **CAST** | `(unique, 0x10000d10, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 174 | `0x416568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8)` | Load value from memory address |
| 175 | `0x416568` | **PTRADD** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x416568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000300, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x416568` | **CAST** | `(unique, 0x10000d18, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 178 | `0x41656c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d20, 8)` | Load value from memory address |
| 179 | `0x41656c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 180 | `0x41656c` | **PTRADD** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x41656c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000310, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x41656c` | **PTRADD** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x41656c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000320, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x41656c` | **INT_ADD** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000d28, 8), (const, 0x4, 8)` | Integer addition |
| 185 | `0x41656c` | **CAST** | `(unique, 0x10000d20, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 186 | `0x41656c` | **CAST** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000328, 8)` | Type cast without changing bit representation |
| 187 | `0x41656c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000d30, 8)` | Type cast without changing bit representation |
| 188 | `0x416570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d38, 8)` | Load value from memory address |
| 189 | `0x416570` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x416570` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x416570` | **CAST** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000340, 8)` | Type cast without changing bit representation |
| 192 | `0x416574` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x416574` | **PTRADD** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x416574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x416578` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8)` | Load value from memory address |
| 196 | `0x416578` | **PTRADD** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x416578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000358, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x416578` | **CAST** | `(unique, 0x10000d40, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 199 | `0x41657c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 200 | `0x416580` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 201 | `0x416584` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 202 | `0x416584` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 203 | `0x416584` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x416584` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d48, 8)` | Load value from memory address |
| 205 | `0x416584` | **CAST** | `(unique, 0x10000d48, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 206 | `0x416588` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d50, 8)` | Load value from memory address |
| 207 | `0x416588` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 208 | `0x416588` | **PTRADD** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x416588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000368, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x416588` | **PTRADD** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x416588` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x416588` | **INT_ADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d58, 8), (const, 0x4, 8)` | Integer addition |
| 213 | `0x416588` | **CAST** | `(unique, 0x10000d50, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 214 | `0x416588` | **CAST** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 215 | `0x416588` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000d60, 8)` | Type cast without changing bit representation |
| 216 | `0x41658c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x41658c` | **PTRADD** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x41658c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x416590` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 220 | `0x416594` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 221 | `0x416594` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d78, 8)` | Load value from memory address |
| 222 | `0x416594` | **PTRADD** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x416594` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(unique, 0x100003a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x416594` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x4, 8)` | Integer addition |
| 225 | `0x416594` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x416594` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x416594` | **CAST** | `(unique, 0x10000d68, 8)` | `(unique, 0x100003a8, 8)` | Type cast without changing bit representation |
| 228 | `0x416594` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 229 | `0x416594` | **CAST** | `(unique, 0x10000d78, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 230 | `0x416598` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 231 | `0x41659c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 232 | `0x4165a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d80, 8)` | Load value from memory address |
| 233 | `0x4165a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4165a0` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x4165a0` | **CAST** | `(unique, 0x10000d80, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 236 | `0x4165a4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x4165a4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 238 | `0x4165a4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x4165a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8)` | Load value from memory address |
| 240 | `0x4165a4` | **CAST** | `(unique, 0x10000d88, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 241 | `0x4165a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8)` | Load value from memory address |
| 242 | `0x4165a8` | **PTRADD** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x4165a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x4165a8` | **CAST** | `(unique, 0x10000d90, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 245 | `0x4165ac` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x4165ac` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x4165ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x4165b0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 249 | `0x4165b4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 250 | `0x4165b8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x4165b8` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x4165b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x4165bc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 254 | `0x4165c0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4165c0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 256 | `0x4165c0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x4165c0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d98, 8)` | Load value from memory address |
| 258 | `0x4165c0` | **CAST** | `(unique, 0x10000d98, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 259 | `0x4165c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da0, 8)` | Load value from memory address |
| 260 | `0x4165c4` | **PTRADD** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x4165c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000408, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x4165c4` | **CAST** | `(unique, 0x10000da0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 263 | `0x4165c8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 264 | `0x4165c8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 265 | `0x4165c8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x4165c8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da8, 8)` | Load value from memory address |
| 267 | `0x4165c8` | **CAST** | `(unique, 0x10000da8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 268 | `0x4165cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000db0, 8)` | Load value from memory address |
| 269 | `0x4165cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x4165cc` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4165cc` | **CAST** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000420, 8)` | Type cast without changing bit representation |
| 272 | `0x4165d0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x4165d0` | **PTRADD** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x4165d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4165d4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 276 | `0x4165d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 277 | `0x4165dc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 278 | `0x4165dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc8, 8)` | Load value from memory address |
| 279 | `0x4165dc` | **PTRADD** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x4165dc` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4165dc` | **INT_ADD** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db8, 8), (const, 0x4, 8)` | Integer addition |
| 282 | `0x4165dc` | **PTRADD** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4165dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000450, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4165dc` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000440, 8)` | Type cast without changing bit representation |
| 285 | `0x4165dc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000dc0, 8)` | Type cast without changing bit representation |
| 286 | `0x4165dc` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 287 | `0x4165e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 288 | `0x4165e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 289 | `0x4165e8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 290 | `0x4165ec` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 291 | `0x4165f0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x4165f0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 293 | `0x4165f0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x4165f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd0, 8)` | Load value from memory address |
| 295 | `0x4165f0` | **CAST** | `(unique, 0x10000dd0, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 296 | `0x4165f4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 297 | `0x4165f8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 298 | `0x4165fc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 299 | `0x416600` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 300 | `0x416604` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 301 | `0x416604` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 302 | `0x416608` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 303 | `0x41660c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 304 | `0x41660c` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 305 | `0x41660c` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x41660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd8, 8), (register, 0x5040, 4)` | Store value to memory address |
| 307 | `0x41660c` | **CAST** | `(unique, 0x10000dd8, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 308 | `0x416610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de0, 8)` | Load value from memory address |
| 309 | `0x416610` | **PTRADD** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 310 | `0x416610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000460, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x416610` | **CAST** | `(unique, 0x10000de0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 312 | `0x416614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8)` | Load value from memory address |
| 313 | `0x416614` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x416614` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x416614` | **CAST** | `(unique, 0x10000de8, 8)` | `(unique, 0x10000478, 8)` | Type cast without changing bit representation |
| 316 | `0x416618` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x416618` | **PTRADD** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x416618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x41661c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 320 | `0x416620` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 321 | `0x416624` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 322 | `0x416628` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 323 | `0x416628` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 324 | `0x416628` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x416628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 326 | `0x416628` | **CAST** | `(unique, 0x10000df0, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 327 | `0x41662c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df8, 8)` | Load value from memory address |
| 328 | `0x41662c` | **PTRADD** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x41662c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000490, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x41662c` | **CAST** | `(unique, 0x10000df8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 331 | `0x416630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8)` | Load value from memory address |
| 332 | `0x416630` | **PTRADD** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x416630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x416630` | **CAST** | `(unique, 0x10000e00, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 335 | `0x416634` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x416634` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x416634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x416638` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 339 | `0x41663c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x416640` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 341 | `0x416644` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x416644` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 343 | `0x416644` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x416644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8), (register, 0x5020, 4)` | Store value to memory address |
| 345 | `0x416644` | **CAST** | `(unique, 0x10000e08, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 346 | `0x416648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e10, 8)` | Load value from memory address |
| 347 | `0x416648` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x416648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x416648` | **CAST** | `(unique, 0x10000e10, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 350 | `0x41664c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e18, 8)` | Load value from memory address |
| 351 | `0x41664c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x41664c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x41664c` | **CAST** | `(unique, 0x10000e18, 8)` | `(unique, 0x100004e0, 8)` | Type cast without changing bit representation |
| 354 | `0x416650` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 355 | `0x416650` | **PTRADD** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x416650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x41665c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 358 | `0x416660` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 359 | `0x416660` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 360 | `0x416660` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x416660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8), (register, 0x5060, 4)` | Store value to memory address |
| 362 | `0x416660` | **CAST** | `(unique, 0x10000e20, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 363 | `0x416664` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e28, 8)` | Load value from memory address |
| 364 | `0x416664` | **PTRADD** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x416664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x416664` | **CAST** | `(unique, 0x10000e28, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 367 | `0x416668` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 368 | `0x41666c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 369 | `0x416670` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 370 | `0x416674` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 371 | `0x416678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 372 | `0x416678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 373 | `0x416678` | **PTRADD** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x416678` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x10000510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x416678` | **INT_ADD** | `(unique, 0x10000e38, 8)` | `(unique, 0x10000e30, 8), (register, 0x40c0, 8)` | Integer addition |
| 376 | `0x416678` | **INT_ADD** | `(unique, 0x10000528, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 377 | `0x416678` | **PTRADD** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x416678` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x416678` | **INT_ADD** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (unique, 0x10000528, 8)` | Integer addition |
| 380 | `0x416678` | **CAST** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000518, 8)` | Type cast without changing bit representation |
| 381 | `0x416678` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000e38, 8)` | Type cast without changing bit representation |
| 382 | `0x416678` | **CAST** | `(unique, 0x10000e40, 8)` | `(unique, 0x10000538, 8)` | Type cast without changing bit representation |
| 383 | `0x416678` | **CAST** | `(unique, 0x282500, 8)` | `(unique, 0x10000e48, 8)` | Type cast without changing bit representation |
| 384 | `0x41667c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4)` | Store value to memory address |
| 385 | `0x41667c` | **PTRADD** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x41667c` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x10000550, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x41667c` | **INT_ADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x10000e50, 8), (register, 0x40c0, 8)` | Integer addition |
| 388 | `0x41667c` | **CAST** | `(unique, 0x10000e50, 8)` | `(unique, 0x10000558, 8)` | Type cast without changing bit representation |
| 389 | `0x41667c` | **CAST** | `(unique, 0x284300, 8)` | `(unique, 0x10000e58, 8)` | Type cast without changing bit representation |
| 390 | `0x416680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 391 | `0x416680` | **INT_ADD** | `(unique, 0x10000568, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 392 | `0x416680` | **PTRADD** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x416680` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x416680` | **INT_ADD** | `(unique, 0x10000e68, 8)` | `(unique, 0x10000e60, 8), (unique, 0x10000568, 8)` | Integer addition |
| 395 | `0x416680` | **CAST** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000578, 8)` | Type cast without changing bit representation |
| 396 | `0x416680` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e68, 8)` | Type cast without changing bit representation |
| 397 | `0x416684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e70, 8)` | Load value from memory address |
| 398 | `0x416684` | **PTRADD** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x416684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x416684` | **CAST** | `(unique, 0x10000e70, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 401 | `0x416688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x416688` | **PTRADD** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x416688` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x10000598, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x416688` | **INT_ADD** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000e78, 8), (const, 0x4, 8)` | Integer addition |
| 405 | `0x416688` | **CAST** | `(unique, 0x10000e78, 8)` | `(unique, 0x100005a0, 8)` | Type cast without changing bit representation |
| 406 | `0x416688` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e80, 8)` | Type cast without changing bit representation |
| 407 | `0x41668c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e88, 8)` | Load value from memory address |
| 408 | `0x41668c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x41668c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x41668c` | **CAST** | `(unique, 0x10000e88, 8)` | `(unique, 0x100005b8, 8)` | Type cast without changing bit representation |
| 411 | `0x416690` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x416690` | **PTRADD** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x416690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x416694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x416694` | **PTRADD** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x416694` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(unique, 0x100005d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x416694` | **INT_ADD** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000e90, 8), (const, 0x4, 8)` | Integer addition |
| 418 | `0x416694` | **CAST** | `(unique, 0x10000e90, 8)` | `(unique, 0x100005d8, 8)` | Type cast without changing bit representation |
| 419 | `0x416694` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000e98, 8)` | Type cast without changing bit representation |
| 420 | `0x416698` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 421 | `0x41669c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 422 | `0x4166a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea0, 8)` | Load value from memory address |
| 423 | `0x4166a0` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x4166a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x4166a0` | **CAST** | `(unique, 0x10000ea0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 426 | `0x4166a4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x4166a4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 428 | `0x4166a4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x4166a4` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ea8, 8)` | Load value from memory address |
| 430 | `0x4166a4` | **CAST** | `(unique, 0x10000ea8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 431 | `0x4166a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x4166a8` | **PTRADD** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x4166a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x4166ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 435 | `0x4166b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 436 | `0x4166b4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x4166b4` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 438 | `0x4166b4` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x4166b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 440 | `0x4166b4` | **CAST** | `(unique, 0x10000eb0, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 441 | `0x4166bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb8, 8)` | Load value from memory address |
| 442 | `0x4166bc` | **PTRADD** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x4166bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000608, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x4166bc` | **CAST** | `(unique, 0x10000eb8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 445 | `0x4166c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec0, 8)` | Load value from memory address |
| 446 | `0x4166c0` | **PTRADD** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x4166c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000618, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x4166c0` | **CAST** | `(unique, 0x10000ec0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 449 | `0x4166c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ec8, 8)` | Load value from memory address |
| 450 | `0x4166c4` | **PTRADD** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x4166c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4166c4` | **CAST** | `(unique, 0x10000ec8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 453 | `0x4166c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x4166c8` | **PTRADD** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4166c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000638, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x4166cc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 457 | `0x4166d0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 458 | `0x4166d4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 459 | `0x4166d4` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 460 | `0x4166d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x4166d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ed0, 8)` | Load value from memory address |
| 462 | `0x4166d4` | **CAST** | `(unique, 0x10000ed0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 463 | `0x4166dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x4166dc` | **PTRADD** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x4166dc` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(unique, 0x10000648, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4166dc` | **INT_ADD** | `(unique, 0x10000ee0, 8)` | `(unique, 0x10000ed8, 8), (const, 0x4, 8)` | Integer addition |
| 467 | `0x4166dc` | **CAST** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000650, 8)` | Type cast without changing bit representation |
| 468 | `0x4166dc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee0, 8)` | Type cast without changing bit representation |
| 469 | `0x4166e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 470 | `0x4166e4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 471 | `0x4166e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x4166e8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 473 | `0x4166e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x4166e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee8, 8)` | Load value from memory address |
| 475 | `0x4166e8` | **CAST** | `(unique, 0x10000ee8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 476 | `0x4166f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef0, 8)` | Load value from memory address |
| 477 | `0x4166f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x4166f0` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x4166f0` | **CAST** | `(unique, 0x10000ef0, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 480 | `0x4166f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 481 | `0x4166f8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 482 | `0x4166fc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 483 | `0x4166fc` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 484 | `0x4166fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x4166fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef8, 8)` | Load value from memory address |
| 486 | `0x4166fc` | **CAST** | `(unique, 0x10000ef8, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 487 | `0x416704` | **CALL** | `` | `(ram, 0x416990, 8), (unique, 0x10000f00, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 488 | `0x416704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x416704` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x49a00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x416704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x49a00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x416704` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x49a00, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x416704` | **CAST** | `(unique, 0x10000f00, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 493 | `0x416708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f08, 8)` | Load value from memory address |
| 494 | `0x416708` | **PTRADD** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x416708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000670, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x416708` | **CAST** | `(unique, 0x10000f08, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 497 | `0x41670c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 498 | `0x41670c` | **PTRADD** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x41670c` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(unique, 0x10000680, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x41670c` | **INT_ADD** | `(unique, 0x10000f18, 8)` | `(unique, 0x10000f10, 8), (const, 0x4, 8)` | Integer addition |
| 501 | `0x41670c` | **CAST** | `(unique, 0x10000f10, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 502 | `0x41670c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f18, 8)` | Type cast without changing bit representation |
| 503 | `0x416710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f20, 8)` | Load value from memory address |
| 504 | `0x416710` | **PTRADD** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x416710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x416710` | **CAST** | `(unique, 0x10000f20, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 507 | `0x416714` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x416714` | **PTRADD** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x416714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x416718` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f28, 8)` | Load value from memory address |
| 511 | `0x416718` | **PTRADD** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x416718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x416718` | **CAST** | `(unique, 0x10000f28, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 514 | `0x41671c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 515 | `0x416720` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 516 | `0x416724` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 517 | `0x416724` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 518 | `0x416724` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x416724` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f30, 8)` | Load value from memory address |
| 520 | `0x416724` | **CAST** | `(unique, 0x10000f30, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 521 | `0x416728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x416728` | **PTRADD** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x416728` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0x100006c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x416728` | **INT_ADD** | `(unique, 0x10000f40, 8)` | `(unique, 0x10000f38, 8), (const, 0x4, 8)` | Integer addition |
| 525 | `0x416728` | **CAST** | `(unique, 0x10000f38, 8)` | `(unique, 0x100006d0, 8)` | Type cast without changing bit representation |
| 526 | `0x416728` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f40, 8)` | Type cast without changing bit representation |
| 527 | `0x41672c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f48, 8)` | Load value from memory address |
| 528 | `0x41672c` | **PTRADD** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x41672c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x41672c` | **CAST** | `(unique, 0x10000f48, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 531 | `0x416730` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 532 | `0x416730` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x416730` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x416730` | **INT_ADD** | `(unique, 0x10000f58, 8)` | `(unique, 0x10000f50, 8), (register, 0x40c0, 8)` | Integer addition |
| 535 | `0x416730` | **CAST** | `(unique, 0x10000f50, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 536 | `0x416730` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f58, 8)` | Type cast without changing bit representation |
| 537 | `0x416734` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x416734` | **INT_ADD** | `(unique, 0x10000708, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 539 | `0x416734` | **PTRADD** | `(unique, 0x10000710, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x416734` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x416734` | **INT_ADD** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f60, 8), (unique, 0x10000708, 8)` | Integer addition |
| 542 | `0x416734` | **CAST** | `(unique, 0x10000f60, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 543 | `0x416734` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f68, 8)` | Type cast without changing bit representation |
| 544 | `0x416738` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x416738` | **PTRADD** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x416738` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(unique, 0x10000730, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x416738` | **INT_ADD** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f70, 8), (register, 0x40c0, 8)` | Integer addition |
| 548 | `0x416738` | **CAST** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000738, 8)` | Type cast without changing bit representation |
| 549 | `0x416738` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f78, 8)` | Type cast without changing bit representation |
| 550 | `0x41673c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 551 | `0x416740` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x416740` | **INT_ADD** | `(unique, 0x10000748, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 553 | `0x416740` | **PTRADD** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x416740` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000750, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x416740` | **INT_ADD** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f80, 8), (unique, 0x10000748, 8)` | Integer addition |
| 556 | `0x416740` | **CAST** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000758, 8)` | Type cast without changing bit representation |
| 557 | `0x416740` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f88, 8)` | Type cast without changing bit representation |
| 558 | `0x416744` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 559 | `0x416748` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 560 | `0x416748` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 561 | `0x41674c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 562 | `0x41674c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 563 | `0x416750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 564 | `0x416750` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x416754` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 566 | `0x416754` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 567 | `0x416758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 568 | `0x416758` | **PTRADD** | `(unique, 0x10000768, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x416758` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x416758` | **INT_ADD** | `(unique, 0x10000f98, 8)` | `(unique, 0x10000f90, 8), (register, 0x40c0, 8)` | Integer addition |
| 571 | `0x416758` | **CAST** | `(unique, 0x10000f90, 8)` | `(unique, 0x10000770, 8)` | Type cast without changing bit representation |
| 572 | `0x416758` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000f98, 8)` | Type cast without changing bit representation |
| 573 | `0x41675c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 574 | `0x41675c` | **INT_ADD** | `(unique, 0x10000780, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 575 | `0x41675c` | **PTRADD** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x41675c` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x41675c` | **INT_ADD** | `(unique, 0x10000fa8, 8)` | `(unique, 0x10000fa0, 8), (unique, 0x10000780, 8)` | Integer addition |
| 578 | `0x41675c` | **CAST** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 579 | `0x41675c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa8, 8)` | Type cast without changing bit representation |
| 580 | `0x416760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 581 | `0x416760` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x416760` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x416760` | **INT_ADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x10000fb0, 8), (register, 0x40c0, 8)` | Integer addition |
| 584 | `0x416760` | **CAST** | `(unique, 0x10000fb0, 8)` | `(unique, 0x100007b0, 8)` | Type cast without changing bit representation |
| 585 | `0x416760` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb8, 8)` | Type cast without changing bit representation |
| 586 | `0x416764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 587 | `0x416764` | **INT_ADD** | `(unique, 0x100007c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8)` | Integer addition |
| 588 | `0x416764` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x416764` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x416764` | **INT_ADD** | `(unique, 0x10000fc8, 8)` | `(unique, 0x10000fc0, 8), (unique, 0x100007c0, 8)` | Integer addition |
| 591 | `0x416764` | **CAST** | `(unique, 0x10000fc0, 8)` | `(unique, 0x100007d0, 8)` | Type cast without changing bit representation |
| 592 | `0x416764` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc8, 8)` | Type cast without changing bit representation |
| 593 | `0x416768` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd0, 8)` | Load value from memory address |
| 594 | `0x416768` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x416768` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x416768` | **CAST** | `(unique, 0x10000fd0, 8)` | `(unique, 0x100007e8, 8)` | Type cast without changing bit representation |
| 597 | `0x41676c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd8, 8)` | Load value from memory address |
| 598 | `0x41676c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x41676c` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x41676c` | **CAST** | `(unique, 0x10000fd8, 8)` | `(unique, 0x100007f8, 8)` | Type cast without changing bit representation |
| 601 | `0x416770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x416770` | **PTRADD** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 603 | `0x416770` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(unique, 0x10000800, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x416770` | **INT_ADD** | `(unique, 0x10000fe8, 8)` | `(unique, 0x10000fe0, 8), (const, 0x4, 8)` | Integer addition |
| 605 | `0x416770` | **CAST** | `(unique, 0x10000fe0, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 606 | `0x416770` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe8, 8)` | Type cast without changing bit representation |
| 607 | `0x416774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff0, 8)` | Load value from memory address |
| 608 | `0x416774` | **PTRADD** | `(unique, 0x10000818, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x416774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000818, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x416774` | **CAST** | `(unique, 0x10000ff0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 611 | `0x416778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff8, 8)` | Load value from memory address |
| 612 | `0x416778` | **PTRADD** | `(unique, 0x10000828, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x416778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000828, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x416778` | **CAST** | `(unique, 0x10000ff8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 615 | `0x41677c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000840, 8)` | Load value from memory address |
| 616 | `0x41677c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x41677c` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x416780` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 619 | `0x416780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 620 | `0x416784` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 621 | `0x416788` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 622 | `0x41678c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 623 | `0x41678c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 624 | `0x416790` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x416790` | **PTRADD** | `(unique, 0x10000848, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x416790` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(unique, 0x10000848, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x416790` | **INT_ADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10001000, 8), (const, 0x4, 8)` | Integer addition |
| 628 | `0x416790` | **CAST** | `(unique, 0x10001000, 8)` | `(unique, 0x10000850, 8)` | Type cast without changing bit representation |
| 629 | `0x416790` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001008, 8)` | Type cast without changing bit representation |
| 630 | `0x416794` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 631 | `0x416798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 632 | `0x416798` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 633 | `0x416798` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x416798` | **CAST** | `(unique, 0x10001010, 8)` | `(unique, 0x10000868, 8)` | Type cast without changing bit representation |
| 635 | `0x41679c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 636 | `0x41679c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 637 | `0x41679c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x41679c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001018, 8)` | Load value from memory address |
| 639 | `0x41679c` | **CAST** | `(unique, 0x10001018, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 640 | `0x4167a0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 641 | `0x4167a4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 642 | `0x4167a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001020, 8)` | Load value from memory address |
| 643 | `0x4167a8` | **PTRADD** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x4167a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000870, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4167a8` | **CAST** | `(unique, 0x10001020, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 646 | `0x4167ac` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 647 | `0x4167b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 648 | `0x4167b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 649 | `0x4167b4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 650 | `0x4167b4` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 651 | `0x4167b4` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x4167b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001028, 8), (register, 0x5000, 4)` | Store value to memory address |
| 653 | `0x4167b4` | **CAST** | `(unique, 0x10001028, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 654 | `0x4167b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001030, 8)` | Load value from memory address |
| 655 | `0x4167b8` | **PTRADD** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x4167b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000880, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x4167b8` | **CAST** | `(unique, 0x10001030, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 658 | `0x4167bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001038, 8)` | Load value from memory address |
| 659 | `0x4167bc` | **PTRADD** | `(unique, 0x10000890, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x4167bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000890, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x4167bc` | **CAST** | `(unique, 0x10001038, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 662 | `0x4167c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 663 | `0x4167c0` | **PTRADD** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x4167c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4167c4` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 666 | `0x4167c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 667 | `0x4167c8` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer subtraction |
| 668 | `0x4167cc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 669 | `0x4167d0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 670 | `0x4167d0` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 671 | `0x4167d0` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x4167d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 673 | `0x4167d0` | **CAST** | `(unique, 0x10001040, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 674 | `0x4167d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001048, 8)` | Load value from memory address |
| 675 | `0x4167d4` | **PTRADD** | `(unique, 0x100008b0, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x4167d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4167d4` | **CAST** | `(unique, 0x10001048, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 678 | `0x4167d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x10, 8)` | Integer addition |
| 679 | `0x4167dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 680 | `0x4167e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001050, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 681 | `0x4167e0` | **PTRADD** | `(unique, 0x100008c0, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x4167e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x4167e0` | **CAST** | `(unique, 0x10001050, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 684 | `0x4167e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 685 | `0x4167e4` | **CBRANCH** | `` | `(ram, 0x4164a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 686 | `0x4167e4` | **COPY** | `(unique, 0x10000c18, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 687 | `0x4167f8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 688 | `0x4167f8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 689 | `0x4167fc` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 690 | `0x4167fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 691 | `0x416800` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x41680c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 693 | `0x41680c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 694 | `0x41680c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b70, 8), (unique, 0x10000b78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x41680c` | **COPY** | `(unique, 0x10000b70, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 696 | `0x41680c` | **COPY** | `(unique, 0x10000b78, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 697 | `0x416810` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 698 | `0x41681c` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x41681c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008e0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x416824` | **INT_SUB** | `(register, 0x4078, 8)` | `(register, 0x4058, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 701 | `0x416834` | **INT_MULT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 702 | `0x416834` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x416834` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x416834` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4018, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x416838` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 706 | `0x416838` | **PTRADD** | `(unique, 0x10000910, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x416838` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x416838` | **INT_ADD** | `(unique, 0x10001060, 8)` | `(unique, 0x10001058, 8), (register, 0x4000, 8)` | Integer addition |
| 709 | `0x416838` | **CAST** | `(unique, 0x10001058, 8)` | `(unique, 0x10000918, 8)` | Type cast without changing bit representation |
| 710 | `0x416838` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001060, 8)` | Type cast without changing bit representation |
| 711 | `0x41683c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 712 | `0x41683c` | **PTRADD** | `(unique, 0x10000930, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x41683c` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(unique, 0x10000930, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x41683c` | **INT_ADD** | `(unique, 0x10001070, 8)` | `(unique, 0x10001068, 8), (register, 0x4000, 8)` | Integer addition |
| 715 | `0x41683c` | **CAST** | `(unique, 0x10001068, 8)` | `(unique, 0x10000938, 8)` | Type cast without changing bit representation |
| 716 | `0x41683c` | **CAST** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10001070, 8)` | Type cast without changing bit representation |
| 717 | `0x416840` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Bitwise AND |
| 718 | `0x416848` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 719 | `0x416848` | **CBRANCH** | `` | `(ram, 0x4168cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 720 | `0x41684c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 721 | `0x41684c` | **CBRANCH** | `` | `(ram, 0x4168cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 722 | `0x416850` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 723 | `0x416854` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 724 | `0x416858` | **CBRANCH** | `` | `(ram, 0x4168a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 725 | `0x416858` | **COPY** | `(unique, 0x10000bf0, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 726 | `0x41685c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 727 | `0x41685c` | **CBRANCH** | `` | `(ram, 0x4168a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 728 | `0x416860` | **PTRADD** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x417, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x416860` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x416860` | **INT_ADD** | `(unique, 0x10001080, 8)` | `(unique, 0x10001078, 8), (register, 0x4000, 8)` | Integer addition |
| 731 | `0x416860` | **CAST** | `(unique, 0x10001078, 8)` | `(unique, 0x10000950, 8)` | Type cast without changing bit representation |
| 732 | `0x416860` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001080, 8)` | Type cast without changing bit representation |
| 733 | `0x41686c` | **COPY** | `(unique, 0x10000bd0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 734 | `0x41686c` | **COPY** | `(unique, 0x10000c08, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 735 | `0x416870` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x416870` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000bd0, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x416870` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000c08, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x416870` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 739 | `0x416874` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 740 | `0x416874` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 741 | `0x416874` | **LOAD** | `(register, 0x5088, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 742 | `0x416874` | **LOAD** | `(register, 0x508c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 743 | `0x416874` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x416874` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 745 | `0x416874` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x416878` | **LOAD** | `(register, 0x5208, 8)` | `(const, 0x1b1, 4), (unique, 0x10001090, 8)` | Load value from memory address |
| 747 | `0x416878` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x10001098, 8)` | Load value from memory address |
| 748 | `0x416878` | **LOAD** | `(register, 0x5228, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a0, 8)` | Load value from memory address |
| 749 | `0x416878` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a8, 8)` | Load value from memory address |
| 750 | `0x416878` | **PTRADD** | `(unique, 0x10001088, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 751 | `0x416878` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x416878` | **PTRADD** | `(unique, 0x10000022, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x416878` | **PTRADD** | `(unique, 0x10000042, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x416878` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001088, 8)` | Type cast without changing bit representation |
| 755 | `0x416878` | **CAST** | `(unique, 0x10001090, 8)` | `(unique, 0x10000022, 8)` | Type cast without changing bit representation |
| 756 | `0x416878` | **CAST** | `(unique, 0x10001098, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 757 | `0x416878` | **CAST** | `(unique, 0x100010a0, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 758 | `0x416878` | **CAST** | `(unique, 0x100010a8, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 759 | `0x41687c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 760 | `0x41687c` | **LOAD** | `(register, 0x5244, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 761 | `0x41687c` | **LOAD** | `(register, 0x5248, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 762 | `0x41687c` | **LOAD** | `(register, 0x524c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 763 | `0x41687c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x41687c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x41687c` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x416880` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x416884` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer subtraction |
| 768 | `0x416888` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 769 | `0x416888` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 770 | `0x416888` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5088, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 771 | `0x416888` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x508c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 772 | `0x416888` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x4800, 4)` | Floating-point addition |
| 773 | `0x416888` | **FLOAT_ADD** | `(register, 0x5224, 4)` | `(register, 0x5224, 4), (register, 0x4804, 4)` | Floating-point addition |
| 774 | `0x416888` | **FLOAT_ADD** | `(register, 0x5228, 4)` | `(register, 0x5228, 4), (register, 0x4808, 4)` | Floating-point addition |
| 775 | `0x416888` | **FLOAT_ADD** | `(register, 0x522c, 4)` | `(register, 0x522c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 776 | `0x416888` | **SUBPIECE** | `(register, 0x5220, 4)` | `(register, 0x5220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 777 | `0x416888` | **SUBPIECE** | `(register, 0x5224, 4)` | `(unique, 0x10000b30, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x416888` | **PIECE** | `(register, 0x5220, 8)` | `(register, 0x5224, 4), (register, 0x5220, 4)` | Concatenate two values into a larger one |
| 779 | `0x416888` | **SUBPIECE** | `(register, 0x5228, 4)` | `(register, 0x5228, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 780 | `0x416888` | **SUBPIECE** | `(register, 0x522c, 4)` | `(unique, 0x10000b38, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 781 | `0x416888` | **PIECE** | `(register, 0x5228, 8)` | `(register, 0x522c, 4), (register, 0x5228, 4)` | Concatenate two values into a larger one |
| 782 | `0x416888` | **INT_RIGHT** | `(unique, 0x10000b30, 8)` | `(unique, 0x100010b0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 783 | `0x416888` | **INT_RIGHT** | `(unique, 0x10000b38, 8)` | `(unique, 0x100010b8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 784 | `0x416888` | **CAST** | `(unique, 0x100010b0, 8)` | `(register, 0x5220, 8)` | Type cast without changing bit representation |
| 785 | `0x416888` | **CAST** | `(unique, 0x100010b8, 8)` | `(register, 0x5228, 8)` | Type cast without changing bit representation |
| 786 | `0x41688c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 787 | `0x41688c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5244, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 788 | `0x41688c` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5248, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 789 | `0x41688c` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x524c, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 790 | `0x41688c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 791 | `0x41688c` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 792 | `0x41688c` | **FLOAT_ADD** | `(register, 0x5208, 4)` | `(register, 0x5208, 4), (register, 0x4808, 4)` | Floating-point addition |
| 793 | `0x41688c` | **FLOAT_ADD** | `(register, 0x520c, 4)` | `(register, 0x520c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 794 | `0x41688c` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x41688c` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10000b40, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x41688c` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x5204, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 797 | `0x41688c` | **SUBPIECE** | `(register, 0x5208, 4)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x41688c` | **SUBPIECE** | `(register, 0x520c, 4)` | `(unique, 0x10000b48, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x41688c` | **PIECE** | `(register, 0x5208, 8)` | `(register, 0x520c, 4), (register, 0x5208, 4)` | Concatenate two values into a larger one |
| 800 | `0x41688c` | **INT_RIGHT** | `(unique, 0x10000b40, 8)` | `(unique, 0x100010c0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 801 | `0x41688c` | **INT_RIGHT** | `(unique, 0x10000b48, 8)` | `(unique, 0x100010c8, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 802 | `0x41688c` | **CAST** | `(unique, 0x100010c0, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 803 | `0x41688c` | **CAST** | `(unique, 0x100010c8, 8)` | `(register, 0x5208, 8)` | Type cast without changing bit representation |
| 804 | `0x416890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d8, 8), (register, 0x5208, 8)` | Store value to memory address |
| 805 | `0x416890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e0, 8), (register, 0x5200, 8)` | Store value to memory address |
| 806 | `0x416890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e8, 8), (register, 0x5228, 8)` | Store value to memory address |
| 807 | `0x416890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010f0, 8), (register, 0x5220, 8)` | Store value to memory address |
| 808 | `0x416890` | **PTRADD** | `(unique, 0x100010d0, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x416890` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x416890` | **PTRADD** | `(unique, 0x10000032, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x416890` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x416890` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100010d0, 8)` | Type cast without changing bit representation |
| 813 | `0x416890` | **CAST** | `(unique, 0x100010d8, 8)` | `(unique, 0x10000032, 8)` | Type cast without changing bit representation |
| 814 | `0x416890` | **CAST** | `(unique, 0x100010e0, 8)` | `(unique, 0x100009c8, 8)` | Type cast without changing bit representation |
| 815 | `0x416890` | **CAST** | `(unique, 0x100010e8, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 816 | `0x416890` | **CAST** | `(unique, 0x100010f0, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 817 | `0x416894` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x416898` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x416898` | **CBRANCH** | `` | `(ram, 0x416870, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 820 | `0x4168a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 821 | `0x4168a0` | **CBRANCH** | `` | `(ram, 0x4168cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 822 | `0x4168a0` | **COPY** | `(unique, 0x10000c00, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 823 | `0x4168a4` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4018, 8), (const, 0x10, 8)` | Integer multiplication |
| 824 | `0x4168a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8)` | Integer addition |
| 825 | `0x4168a4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000bf0, 8), (unique, 0x10000bf0, 8), (unique, 0x10000c00...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x4168a8` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x4168a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100009e8, 8), (register, 0x4018, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x4168ac` | **PTRADD** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x4168ac` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x4168ac` | **INT_ADD** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (unique, 0x24100, 8)` | Integer addition |
| 831 | `0x4168ac` | **CAST** | `(unique, 0x100010f8, 8)` | `(unique, 0x10000a00, 8)` | Type cast without changing bit representation |
| 832 | `0x4168ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001100, 8)` | Type cast without changing bit representation |
| 833 | `0x4168b0` | **INT_SUB** | `(register, 0x4018, 8)` | `(register, 0x4058, 8), (register, 0x4018, 8)` | Integer subtraction |
| 834 | `0x4168b0` | **COPY** | `(unique, 0x10000bb8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 835 | `0x4168b0` | **COPY** | `(unique, 0x10000bd8, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 836 | `0x4168b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 837 | `0x4168b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000bb8, 8), (unique, 0x10000bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4168b4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000bd8, 8), (unique, 0x10000be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4168b4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4168b4` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x4168b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 842 | `0x4168bc` | **INT_ADD** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 843 | `0x4168c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 844 | `0x4168c0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 845 | `0x4168c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5060, 4)` | Store value to memory address |
| 846 | `0x4168c4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x4168c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 848 | `0x4168c8` | **CBRANCH** | `` | `(ram, 0x4168b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 849 | `0x4168c8` | **COPY** | `(unique, 0x10000bc0, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 850 | `0x4168c8` | **COPY** | `(unique, 0x10000be0, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 851 | `0x4168d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 852 | `0x4168d0` | **CBRANCH** | `` | `(ram, 0x416954, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 853 | `0x4168d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 854 | `0x4168d4` | **CBRANCH** | `` | `(ram, 0x416954, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 855 | `0x4168d8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 856 | `0x4168dc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 857 | `0x4168e0` | **CBRANCH** | `` | `(ram, 0x41692c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 858 | `0x4168e0` | **COPY** | `(unique, 0x10000b90, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 859 | `0x4168e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 860 | `0x4168e4` | **CBRANCH** | `` | `(ram, 0x41692c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 861 | `0x4168e8` | **PTRADD** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x4168e8` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x10000a20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x4168e8` | **INT_ADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10001108, 8), (register, 0x4000, 8)` | Integer addition |
| 864 | `0x4168e8` | **CAST** | `(unique, 0x10001108, 8)` | `(unique, 0x10000a28, 8)` | Type cast without changing bit representation |
| 865 | `0x4168e8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001110, 8)` | Type cast without changing bit representation |
| 866 | `0x4168f4` | **COPY** | `(unique, 0x10000bc8, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 867 | `0x4168f4` | **COPY** | `(unique, 0x10000be8, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 868 | `0x4168f8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x4168f8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000bc8, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x4168f8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10000be8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x4168f8` | **PTRADD** | `(register, 0x4020, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x4168fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 873 | `0x4168fc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 874 | `0x4168fc` | **LOAD** | `(register, 0x5068, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 875 | `0x4168fc` | **LOAD** | `(register, 0x506c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 876 | `0x4168fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 877 | `0x4168fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x4168fc` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 879 | `0x416900` | **LOAD** | `(register, 0x50e8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001120, 8)` | Load value from memory address |
| 880 | `0x416900` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001128, 8)` | Load value from memory address |
| 881 | `0x416900` | **LOAD** | `(register, 0x5208, 8)` | `(const, 0x1b1, 4), (unique, 0x10001130, 8)` | Load value from memory address |
| 882 | `0x416900` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x10001138, 8)` | Load value from memory address |
| 883 | `0x416900` | **PTRADD** | `(unique, 0x10001118, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x416900` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 885 | `0x416900` | **PTRADD** | `(unique, 0x10000012, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 886 | `0x416900` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x416900` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001118, 8)` | Type cast without changing bit representation |
| 888 | `0x416900` | **CAST** | `(unique, 0x10001120, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 889 | `0x416900` | **CAST** | `(unique, 0x10001128, 8)` | `(unique, 0x10000a60, 8)` | Type cast without changing bit representation |
| 890 | `0x416900` | **CAST** | `(unique, 0x10001130, 8)` | `(unique, 0x1000002a, 8)` | Type cast without changing bit representation |
| 891 | `0x416900` | **CAST** | `(unique, 0x10001138, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 892 | `0x416904` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 893 | `0x416904` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 894 | `0x416904` | **LOAD** | `(register, 0x5228, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 895 | `0x416904` | **LOAD** | `(register, 0x522c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 896 | `0x416904` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x416904` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x416904` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4008, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 899 | `0x416908` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 900 | `0x41690c` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x8, 8)` | Integer subtraction |
| 901 | `0x416910` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 902 | `0x416910` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 903 | `0x416910` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5068, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 904 | `0x416910` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x506c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 905 | `0x416910` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 906 | `0x416910` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 907 | `0x416910` | **FLOAT_ADD** | `(register, 0x5208, 4)` | `(register, 0x5208, 4), (register, 0x4808, 4)` | Floating-point addition |
| 908 | `0x416910` | **FLOAT_ADD** | `(register, 0x520c, 4)` | `(register, 0x520c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 909 | `0x416910` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 910 | `0x416910` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x10000b50, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 911 | `0x416910` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x5204, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 912 | `0x416910` | **SUBPIECE** | `(register, 0x5208, 4)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 913 | `0x416910` | **SUBPIECE** | `(register, 0x520c, 4)` | `(unique, 0x10000b58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 914 | `0x416910` | **PIECE** | `(register, 0x5208, 8)` | `(register, 0x520c, 4), (register, 0x5208, 4)` | Concatenate two values into a larger one |
| 915 | `0x416910` | **INT_RIGHT** | `(unique, 0x10000b50, 8)` | `(unique, 0x10001140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 916 | `0x416910` | **INT_RIGHT** | `(unique, 0x10000b58, 8)` | `(unique, 0x10001148, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 917 | `0x416910` | **CAST** | `(unique, 0x10001140, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 918 | `0x416910` | **CAST** | `(unique, 0x10001148, 8)` | `(register, 0x5208, 8)` | Type cast without changing bit representation |
| 919 | `0x416914` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 920 | `0x416914` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5224, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 921 | `0x416914` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5228, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 922 | `0x416914` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x522c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 923 | `0x416914` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 924 | `0x416914` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 925 | `0x416914` | **FLOAT_ADD** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 926 | `0x416914` | **FLOAT_ADD** | `(register, 0x50ec, 4)` | `(register, 0x50ec, 4), (register, 0x480c, 4)` | Floating-point addition |
| 927 | `0x416914` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 928 | `0x416914` | **SUBPIECE** | `(register, 0x50e4, 4)` | `(unique, 0x10000b60, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 929 | `0x416914` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e4, 4), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 930 | `0x416914` | **SUBPIECE** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 931 | `0x416914` | **SUBPIECE** | `(register, 0x50ec, 4)` | `(unique, 0x10000b68, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 932 | `0x416914` | **PIECE** | `(register, 0x50e8, 8)` | `(register, 0x50ec, 4), (register, 0x50e8, 4)` | Concatenate two values into a larger one |
| 933 | `0x416914` | **INT_RIGHT** | `(unique, 0x10000b60, 8)` | `(unique, 0x10001150, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 934 | `0x416914` | **INT_RIGHT** | `(unique, 0x10000b68, 8)` | `(unique, 0x10001158, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 935 | `0x416914` | **CAST** | `(unique, 0x10001150, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 936 | `0x416914` | **CAST** | `(unique, 0x10001158, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 937 | `0x416918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001168, 8), (register, 0x50e8, 8)` | Store value to memory address |
| 938 | `0x416918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001170, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 939 | `0x416918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001178, 8), (register, 0x5208, 8)` | Store value to memory address |
| 940 | `0x416918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001180, 8), (register, 0x5200, 8)` | Store value to memory address |
| 941 | `0x416918` | **PTRADD** | `(unique, 0x10001160, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x416918` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x416918` | **PTRADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4018, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x416918` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 945 | `0x416918` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001160, 8)` | Type cast without changing bit representation |
| 946 | `0x416918` | **CAST** | `(unique, 0x10001168, 8)` | `(unique, 0x1000001a, 8)` | Type cast without changing bit representation |
| 947 | `0x416918` | **CAST** | `(unique, 0x10001170, 8)` | `(unique, 0x10000aa0, 8)` | Type cast without changing bit representation |
| 948 | `0x416918` | **CAST** | `(unique, 0x10001178, 8)` | `(unique, 0x1000003a, 8)` | Type cast without changing bit representation |
| 949 | `0x416918` | **CAST** | `(unique, 0x10001180, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 950 | `0x41691c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4018, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x416920` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 952 | `0x416920` | **CBRANCH** | `` | `(ram, 0x4168f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 953 | `0x416928` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 954 | `0x416928` | **CBRANCH** | `` | `(ram, 0x416954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 955 | `0x416928` | **COPY** | `(unique, 0x10000ba0, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 956 | `0x41692c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Integer multiplication |
| 957 | `0x41692c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8)` | Integer addition |
| 958 | `0x41692c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000b90, 8), (unique, 0x10000b90, 8), (unique, 0x10000ba0...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x416930` | **PTRADD** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x416930` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(unique, 0x10000ac0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x416930` | **INT_ADD** | `(unique, 0x10001190, 8)` | `(unique, 0x10001188, 8), (unique, 0x24100, 8)` | Integer addition |
| 962 | `0x416930` | **COPY** | `(unique, 0x10000b80, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 963 | `0x416930` | **COPY** | `(unique, 0x10000ba8, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 964 | `0x416930` | **CAST** | `(unique, 0x10001188, 8)` | `(unique, 0x10000ac8, 8)` | Type cast without changing bit representation |
| 965 | `0x416930` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001190, 8)` | Type cast without changing bit representation |
| 966 | `0x416934` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000b80, 8), (unique, 0x10000b88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x416934` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000ba8, 8), (unique, 0x10000bb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x416938` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 969 | `0x416938` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 970 | `0x41693c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 971 | `0x41693c` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x41693c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x10000ae0, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x416940` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer addition |
| 974 | `0x416944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 975 | `0x416948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 976 | `0x416948` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 977 | `0x41694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5040, 4)` | Store value to memory address |
| 978 | `0x41694c` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x41694c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000af0, 8), (register, 0x4008, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 980 | `0x416950` | **CBRANCH** | `` | `(ram, 0x416934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 981 | `0x416950` | **COPY** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 982 | `0x416950` | **COPY** | `(unique, 0x10000bb0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 983 | `0x416954` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 984 | `0x416958` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4060, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x41695c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 986 | `0x416960` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x416964` | **CBRANCH** | `` | `(ram, 0x416834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 988 | `0x41698c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_88 | (unique, 0x49a00, 4) | ? | — | 674 | 3080 | 2406 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3082 | 3082 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3079 | 3082 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3079 | 3079 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3080 | 3082 | 2 |
| local_84 | (unique, 0x49a00, 4) | ? | — | 689 | 3084 | 2395 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3086 | 3086 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3083 | 3086 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3083 | 3083 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3084 | 3086 | 2 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 276 | 295 | 19 |
| uVar4 | (unique, 0x79a00, 4) | ? | — | 232 | 236 | 4 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 304 | 1700 | 1396 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 297 | 1700 | 1403 |
| uVar5 | (unique, 0x82b00, 4) | ? | — | 300 | 1700 | 1400 |
| pfVar6 | (register, 0x3104, 8) | ? | — | 1108 | 3446 | 2338 |
| pfVar6 | (register, 0x3104, 8) | ? | — | 1320 | 3473 | 2153 |
| pfVar7 | (register, 0x3104, 8) | ? | — | 1116 | 3447 | 2331 |
| pfVar7 | (register, 0x3104, 8) | ? | — | 1328 | 3474 | 2146 |
| uVar1 | (unique, 0x48000, 4) | ? | — | 271 | 304 | 33 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 209 | 240 | 31 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 808 | 846 | 38 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 279 | 295 | 16 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 641 | 681 | 40 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 805 | 819 | 14 |
| lVar12 | (register, 0x4018, 8) | ? | — | 1205 | 1912 | 707 |
| lVar12 | (register, 0x4018, 8) | ? | — | 1191 | 1912 | 721 |
| lVar12 | (register, 0x4018, 8) | ? | — | 1205 | 1912 | 707 |
| p_Var13 | (register, 0x4048, 8) | ? | — | 212 | 265 | 53 |
| uVar14 | (register, 0x4058, 4) | ? | — | 222 | 232 | 10 |
| p_Var15 | (register, 0x4058, 8) | ? | — | 650 | 688 | 38 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 1413 | 3511 | 2098 |
| uVar8 | (register, 0x4000, 8) | ? | — | 1000 | 3463 | 2463 |
| uVar8 | (register, 0x4000, 8) | ? | — | 985 | 3433 | 2448 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1884 | 3448 | 1564 |
| pfVar9 | (unique, 0x23700, 8) | ? | — | 1882 | 3475 | 1593 |
| pfVar9 | (unique, 0x24100, 8) | ? | — | 1884 | 3666 | 1782 |
| pfVar9 | (unique, 0x24100, 8) | ? | — | 1882 | 3684 | 1802 |
| pfVar9 | (unique, 0x10000b80, 8) | ? | — | 1871 | 3505 | 1634 |
| pfVar9 | (unique, 0x10000b88, 8) | ? | — | 1871 | 3506 | 1635 |
| pfVar9 | (unique, 0x10000bd8, 8) | ? | — | 1900 | 3516 | 1616 |
| pfVar9 | (unique, 0x10000be0, 8) | ? | — | 1900 | 3517 | 1617 |
| pfVar9 | (register, 0x4000, 8) | ? | — | 1398 | 3484 | 2086 |
| pfVar9 | (register, 0x4008, 8) | ? | — | 1051 | 3448 | 2397 |
| pfVar9 | (register, 0x4008, 8) | ? | — | 1263 | 3475 | 2212 |
| pfVar9 | (register, 0x4010, 8) | ? | — | 1194 | 3459 | 2265 |
| pAVar10 | (unique, 0x23700, 8) | ? | — | 1911 | 3453 | 1542 |
| pAVar10 | (unique, 0x23700, 8) | ? | — | 1906 | 3480 | 1574 |
| pAVar10 | (unique, 0x10000bb8, 8) | ? | — | 1887 | 3512 | 1625 |
| pAVar10 | (unique, 0x10000bc0, 8) | ? | — | 1887 | 3513 | 1626 |
| pAVar10 | (unique, 0x10000be8, 8) | ? | — | 1906 | 3518 | 1612 |
| pAVar10 | (unique, 0x10000c08, 8) | ? | — | 1911 | 3522 | 1611 |
| pAVar10 | (register, 0x4008, 8) | ? | — | 1200 | 3460 | 2260 |
| pAVar10 | (register, 0x4018, 8) | ? | — | 1911 | 3680 | 1769 |
| pAVar10 | (register, 0x4018, 8) | ? | — | 1906 | 3698 | 1792 |
| uVar11 | (unique, 0x10000b90, 8) | ? | — | 1881 | 3507 | 1626 |
| uVar11 | (unique, 0x10000ba0, 8) | ? | — | 1881 | 3509 | 1628 |
| uVar11 | (unique, 0x10000ba8, 8) | ? | — | 1883 | 3510 | 1627 |
| uVar11 | (unique, 0x10000bb0, 8) | ? | — | 1883 | 3511 | 1628 |
| uVar11 | (unique, 0x10000bc8, 8) | ? | — | 1893 | 3514 | 1621 |
| uVar11 | (unique, 0x10000bd0, 8) | ? | — | 1897 | 3515 | 1618 |
| uVar11 | (unique, 0x10000bf0, 8) | ? | — | 1910 | 3519 | 1609 |
| uVar11 | (unique, 0x10000c00, 8) | ? | — | 1910 | 3521 | 1611 |
| uVar11 | (register, 0x4008, 8) | ? | — | 1413 | 3494 | 2081 |
| uVar11 | (register, 0x4008, 8) | ? | — | 1380 | 3510 | 2130 |
| uVar11 | (register, 0x4010, 8) | ? | — | 1131 | 1897 | 766 |
| uVar11 | (register, 0x4010, 8) | ? | — | 1131 | 1897 | 766 |
| uVar11 | (register, 0x4010, 8) | ? | — | 1343 | 1893 | 550 |
| uVar11 | (register, 0x4010, 8) | ? | — | 1343 | 1893 | 550 |
| uVar11 | (register, 0x4018, 8) | ? | — | 1168 | 3492 | 2324 |
| uVar20 | (unique, 0x3b500, 8) | ? | — | 963 | 1677 | 714 |
| uVar20 | (unique, 0x10000b70, 8) | ? | — | 1677 | 3503 | 1826 |
| uVar20 | (unique, 0x10000b78, 8) | ? | — | 1677 | 3504 | 1827 |
| uVar20 | (register, 0x40c8, 8) | ? | — | 879 | 2108 | 1229 |
| uVar20 | (register, 0x40c8, 8) | ? | — | 72 | 2108 | 2036 |
| uVar20 | (register, 0x40c8, 8) | ? | — | 879 | 2108 | 1229 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 899 | 2919 | 2020 |
| uVar21 | (unique, 0x22f00, 4) | ? | — | 286 | 305 | 19 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 64 | 2919 | 2855 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 314 | 446 | 132 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 647 | 683 | 36 |
| uVar21 | (unique, 0x48f00, 4) | ? | — | 696 | 846 | 150 |
| uVar21 | (register, 0x40d0, 4) | ? | — | 232 | 2919 | 2687 |
| effect | (register, 0x4000, 8) | ? | — | 3169 | 3618 | 449 |
| fVar22 | (register, 0x5000, 4) | ? | — | 140 | 149 | 9 |
| fVar22 | (register, 0x5000, 4) | ? | — | 500 | 569 | 69 |
| fVar22 | (register, 0x5000, 4) | ? | — | 425 | 500 | 75 |
| fVar22 | (register, 0x5000, 4) | ? | — | 822 | 860 | 38 |
| fVar22 | (register, 0x5000, 4) | ? | — | 813 | 822 | 9 |
| fVar22 | (register, 0x5000, 4) | ? | — | 754 | 813 | 59 |
| fVar22 | (register, 0x5020, 4) | ? | — | 995 | 1426 | 431 |
| fVar22 | (register, 0x5160, 4) | ? | — | 149 | 266 | 117 |
| SamplesToDo | (register, 0x4008, 4) | ? | — | 57 | 1231 | 1174 |
| uVar23 | (register, 0x5000, 4) | ? | — | 151 | 171 | 20 |
| SamplesIn | (unique, 0x10000c10, 8) | ? | — | 2102 | 3523 | 1421 |
| SamplesIn | (unique, 0x10000c18, 8) | ? | — | 2102 | 3524 | 1422 |
| SamplesIn | (register, 0x4010, 8) | ? | — | 3523 | 3523 | 0 |
| SamplesIn | (register, 0x40b0, 8) | ? | — | 97 | 3173 | 3076 |
| uVar16 | (register, 0x4058, 8) | ? | — | 927 | 1421 | 494 |
| SamplesOut | (unique, 0x23a00, 8) | ? | — | 2099 | 3490 | 1391 |
| SamplesOut | (register, 0x4018, 8) | ? | — | 2099 | 3421 | 1322 |
| SamplesOut | (register, 0x4098, 8) | ? | — | 2099 | 3490 | 1391 |
| pAVar17 | (unique, 0x23700, 8) | ? | — | 2069 | 3491 | 1422 |
| pAVar17 | (unique, 0x23a00, 8) | ? | — | 2069 | 3489 | 1420 |
| pAVar17 | (register, 0x4060, 8) | ? | — | 2069 | 3522 | 1453 |
| uVar18 | (register, 0x4078, 8) | ? | — | 963 | 3521 | 2558 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 892 | 2106 | 1214 |
| lVar19 | (unique, 0x23700, 8) | ? | — | 1436 | 1986 | 550 |
| lVar19 | (register, 0x4040, 8) | ? | — | 985 | 1986 | 1001 |
| lVar19 | (register, 0x4040, 8) | ? | — | 934 | 1986 | 1052 |
| lVar19 | (register, 0x40c0, 8) | ? | — | 892 | 3385 | 2493 |
| lVar19 | (register, 0x40c0, 8) | ? | — | 81 | 2106 | 2025 |
| fVar28 | (register, 0x506c, 4) | ? | — | 1287 | 1347 | 60 |
| fVar28 | (register, 0x5080, 4) | ? | — | 461 | 524 | 63 |
| fVar28 | (register, 0x5080, 4) | ? | — | 559 | 579 | 20 |
| fVar28 | (register, 0x5080, 4) | ? | — | 824 | 859 | 35 |
| fVar28 | (register, 0x5088, 4) | ? | — | 1067 | 1134 | 67 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 743 | 772 | 29 |
| fVar29 | (register, 0x508c, 4) | ? | — | 1075 | 1135 | 60 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 749 | 774 | 25 |
| fVar29 | (register, 0x5220, 4) | ? | — | 1304 | 1354 | 50 |
| uVar30 | (register, 0x50e0, 8) | ? | — | 1539 | 3692 | 2153 |
| uVar30 | (register, 0x5200, 8) | ? | — | 1545 | 3674 | 2129 |
| fVar31 | (register, 0x5160, 4) | ? | — | 620 | 812 | 192 |
| fVar31 | (register, 0x5224, 4) | ? | — | 1312 | 1355 | 43 |
| fVar31 | (register, 0x5240, 4) | ? | — | 1092 | 1142 | 50 |
| uVar24 | (register, 0x5020, 4) | ? | — | 157 | 172 | 15 |
| fVar25 | (register, 0x5000, 4) | ? | — | 173 | 3539 | 3366 |
| fVar25 | (register, 0x5000, 4) | ? | — | 184 | 203 | 19 |
| fVar25 | (register, 0x5000, 4) | ? | — | 221 | 242 | 21 |
| fVar25 | (register, 0x5020, 4) | ? | — | 505 | 574 | 69 |
| fVar25 | (register, 0x5020, 4) | ? | — | 448 | 505 | 57 |
| fVar25 | (register, 0x5020, 4) | ? | — | 765 | 777 | 12 |
| fVar25 | (register, 0x5020, 4) | ? | — | 836 | 873 | 37 |
| fVar25 | (register, 0x5040, 4) | ? | — | 103 | 148 | 45 |
| fVar25 | (register, 0x5040, 4) | ? | — | 988 | 1206 | 218 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1263 | 1344 | 81 |
| fVar26 | (register, 0x5040, 4) | ? | — | 258 | 290 | 32 |
| fVar26 | (register, 0x5060, 4) | ? | — | 524 | 579 | 55 |
| fVar26 | (register, 0x5060, 4) | ? | — | 482 | 524 | 42 |
| fVar26 | (register, 0x5060, 4) | ? | — | 760 | 776 | 16 |
| fVar26 | (register, 0x5060, 4) | ? | — | 841 | 874 | 33 |
| fVar26 | (register, 0x5068, 4) | ? | — | 1279 | 1346 | 67 |
| fVar26 | (register, 0x5084, 4) | ? | — | 1059 | 1133 | 74 |
| fVar27 | (register, 0x5020, 4) | ? | — | 178 | 3540 | 3362 |
| fVar27 | (register, 0x5020, 4) | ? | — | 219 | 225 | 6 |
| fVar27 | (register, 0x5020, 4) | ? | — | 250 | 303 | 53 |
| fVar27 | (register, 0x5040, 4) | ? | — | 483 | 564 | 81 |
| fVar27 | (register, 0x5040, 4) | ? | — | 420 | 483 | 63 |
| fVar27 | (register, 0x5040, 4) | ? | — | 731 | 776 | 45 |
| fVar27 | (register, 0x5040, 4) | ? | — | 849 | 873 | 24 |
| fVar27 | (register, 0x5060, 4) | ? | — | 115 | 141 | 26 |
| fVar27 | (register, 0x5064, 4) | ? | — | 1271 | 1345 | 74 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1051 | 1132 | 81 |
| uVar32 | (register, 0x5200, 8) | ? | — | 1548 | 3690 | 2142 |
| uVar32 | (register, 0x5220, 8) | ? | — | 1557 | 3672 | 2115 |
| uVar33 | (register, 0x5208, 8) | ? | — | 1547 | 3691 | 2144 |
| uVar33 | (register, 0x5228, 8) | ? | — | 1556 | 3673 | 2117 |
| fVar34 | (register, 0x5244, 4) | ? | — | 1100 | 1143 | 43 |
| local_90 | (register, 0x5000, 4) | ? | — | 629 | 3072 | 2443 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3074 | 3074 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3071 | 3074 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3071 | 3071 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3072 | 3074 | 2 |
| local_8c | (unique, 0x49a00, 4) | ? | — | 659 | 3076 | 2417 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3078 | 3078 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3075 | 3078 | 3 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3075 | 3075 | 0 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3076 | 3078 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| SamplesIn | ALfloat * | 4 |
| SamplesOut | ALfloat[2048] * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4164a0 | INDIRECT@0x4164e4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4164a0 | INDIRECT@0x4164e4 |
| uVar5 | (unique, 0x82b00, 4) | 0x416554 | INT_MULT@0x41655c |
| lVar12 | (register, 0x4018, 8) | 0x4168b4 | INT_ADD@0x4168bc |
| pfVar9 | (register, 0x4000, 8) | 0x416934 | PTRADD@0x416938, LOAD@0x416938 |
| pfVar9 | (register, 0x4008, 8) | 0x416870 | PTRADD@0x416870, LOAD@0x416874, PTRADD@0x416874, PTRADD@0x416874, PTRADD@0x416874, PTRA... |
| pfVar9 | (register, 0x4008, 8) | 0x4168f8 | PTRADD@0x4168f8, LOAD@0x4168fc, PTRADD@0x4168fc, PTRADD@0x4168fc, PTRADD@0x4168fc, PTRA... |
| pfVar9 | (register, 0x4010, 8) | 0x4168b4 | PTRADD@0x4168b4, LOAD@0x4168b4 |
| pAVar10 | (register, 0x4008, 8) | 0x4168b4 | LOAD@0x4168b8, PTRADD@0x4168c4, STORE@0x4168c4 |
| pAVar10 | (register, 0x4018, 8) | 0x416870 | PTRADD@0x416878, PTRADD@0x416878, PTRADD@0x416878, CAST@0x416878, PTRADD@0x416890, PTRA... |
| pAVar10 | (register, 0x4018, 8) | 0x4168f8 | PTRADD@0x416900, PTRADD@0x416900, PTRADD@0x416900, CAST@0x416900, PTRADD@0x416918, PTRA... |
| uVar11 | (register, 0x4008, 8) | 0x416934 | PTRADD@0x41693c, INT_ADD@0x416940, PTRADD@0x41694c |
| uVar11 | (register, 0x4008, 8) | 0x41692c | INT_MULT@0x41692c, COPY@0x416930 |
| uVar11 | (register, 0x4010, 8) | 0x416870 | INT_SUB@0x416884 |
| uVar11 | (register, 0x4010, 8) | 0x4168f8 | INT_SUB@0x41690c |
| uVar11 | (register, 0x4018, 8) | 0x4168a4 | INT_MULT@0x4168a4, PTRADD@0x4168a8, INT_SUB@0x4168b0 |
| uVar20 | (unique, 0x3b500, 8) | 0x41680c | INT_SUB@0x416824, INT_EQUAL@0x4168a0, INT_EQUAL@0x416928 |
| uVar20 | (register, 0x40c8, 8) | 0x4164a0 | INT_SUB@0x4167c8 |
| uVar21 | (register, 0x40d0, 4) | 0x4164a0 | INT_SUB@0x416514, INT_AND@0x416520 |
| SamplesIn | (register, 0x40b0, 8) | 0x4164a0 | PTRADD@0x4164a0, LOAD@0x4164a0 |
| SamplesOut | (register, 0x4098, 8) | 0x416834 | PTRSUB@0x4168a8, PTRSUB@0x41693c, PTRSUB@0x41694c, PTRADD@0x416960 |
| pAVar17 | (register, 0x4060, 8) | 0x416834 | COPY@0x41686c, COPY@0x4168f4, PTRADD@0x416958 |
| lVar19 | (register, 0x4040, 8) | 0x416834 | INT_MULT@0x416834, INT_ADD@0x416954 |
| lVar19 | (register, 0x40c0, 8) | 0x4164a0 | INT_ADD@0x4164cc, INT_ADD@0x416678, INT_ADD@0x416678, INT_ADD@0x41667c, INT_ADD@0x41668... |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x4164a0 | INDIRECT@0x4164e4 |
| local_8c | (stack, 0xffffffffffffff74, 4) | 0x4164a0 | INDIRECT@0x4164e4 |

### SSA Def-Use Graph

Nodes: 169 | Edges: 606

## Decompiler AST

Nodes: 2007 | Edges: 2006

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x416434 | — |
| block_1 | BlockNode | B1 | 0x416470 | — |
| block_2 | BlockNode | B2 | 0x4164a0 | — |
| block_3 | BlockNode | B3 | 0x416554 | — |
| block_4 | BlockNode | B4 | 0x416554 | — |
| block_5 | BlockNode | B5 | 0x4167e8 | — |
| block_6 | BlockNode | B6 | 0x41680c | — |
| block_7 | BlockNode | B7 | 0x41680c | — |
| block_8 | BlockNode | B8 | 0x416834 | — |
| block_9 | BlockNode | B9 | 0x41684c | — |
| block_10 | BlockNode | B10 | 0x416850 | — |
| block_11 | BlockNode | B11 | 0x41685c | — |
| block_12 | BlockNode | B12 | 0x416860 | — |
| block_13 | BlockNode | B13 | 0x416870 | — |
| block_14 | BlockNode | B14 | 0x41689c | — |
| block_15 | BlockNode | B15 | 0x4168a4 | — |
| block_16 | BlockNode | B16 | 0x4168b4 | — |
| block_17 | BlockNode | B17 | 0x4168cc | — |
| block_18 | BlockNode | B18 | 0x4168d4 | — |
| block_19 | BlockNode | B19 | 0x4168d8 | — |
| block_20 | BlockNode | B20 | 0x4168e4 | — |
| block_21 | BlockNode | B21 | 0x4168e8 | — |
| block_22 | BlockNode | B22 | 0x4168f8 | — |
| block_23 | BlockNode | B23 | 0x416924 | — |
| block_24 | BlockNode | B24 | 0x41692c | — |
| block_25 | BlockNode | B25 | 0x416934 | — |
| block_26 | BlockNode | B26 | 0x416954 | — |
| block_27 | BlockNode | B27 | 0x416968 | — |
| stmt_0 | StmtNode | assignment | 0x41646c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x41646c | 1 |
| expr_3 | ExprNode | None (ram, 0x4167e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x416478 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000c20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x416478 | 3 |
| expr_7 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_8 | StmtNode | assignment | 0x416478 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x416478 | 5 |
| expr_11 | ExprNode | (unique, 0x10000c20, 8) (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x416480 | 6 |
| expr_13 | ExprNode | (register, 0x40c8, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x41648c | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41649c | 8 |
| expr_17 | ExprNode | (unique, 0x10000c10, 8) (register, 0x4010, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4164a0 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4164a0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000c10, 8), (unique, 0x10000c18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4164a0 | 11 |
| expr_23 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4164a0 | 12 |
| expr_25 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (register, 0x40c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4164a0 | 13 |
| expr_27 | ExprNode | (register, 0x40d0, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4164a0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x4164a0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x4164a0 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x4164a0 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x4164a0 | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x4164a4 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4164a4 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000c38, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4164a4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4164a4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4164a4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000c28, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4164a4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4164a4 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000140, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4164a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x10000130, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4164a4 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000c30, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4164a4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000c38, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4164a8 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4164a8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4164a8 | 31 |
| expr_63 | ExprNode | (unique, 0x10000158, 8) (unique, 0x10000150, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4164a8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000c48, 8) (unique, 0x10000c40, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4164a8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000c40, 8) (unique, 0x10000158, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4164a8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c48, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4164b4 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4164b8 | 36 |
| expr_73 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4164b8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4164bc | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | store | 0x4164c0 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c50, 8), (register, 0x5000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4164c0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4164c0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c8, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4164c0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000c50, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4164c4 | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4164c4 | 44 |
| expr_89 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | load | 0x4164c8 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000c58, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4164c8 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4164c8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4164c8 | 48 |
| expr_97 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001d8, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4164c8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4164c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4164c8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000c68, 8) (unique, 0x10000c60, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4164c8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000c58, 8) (unique, 0xef00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4164c8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x100001f0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4164c8 | 54 |
| expr_109 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000c68, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4164cc | 55 |
| expr_111 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x15, 8), (const, 0x20... | — | — |
| stmt_112 | StmtNode | assignment | 0x4164cc | 56 |
| expr_113 | ExprNode | (unique, 0x10000208, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4164cc | 57 |
| expr_115 | ExprNode | (unique, 0x10000c78, 8) (unique, 0x10000c70, 8), (register, 0x40c0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4164cc | 58 |
| expr_117 | ExprNode | (unique, 0x10000c70, 8) (unique, 0x10000208, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4164cc | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000c78, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4164d0 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4164d0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4164d0 | 62 |
| expr_125 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000218, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4164d0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000c88, 8) (unique, 0x10000c80, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4164d0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000c80, 8) (unique, 0x10000220, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4164d0 | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c88, 8) | — | — |
| stmt_132 | StmtNode | call | 0x4164d4 | 66 |
| expr_133 | ExprNode | (unique, 0x10000c90, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4164d4 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (unique, 0x10000c90, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4164d8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000c94, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4164d8 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (unique, 0x10000c94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4164dc | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4164e0 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4164e4 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4164e4 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xb8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4164e4 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xb8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4164e4 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4164e4 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4) | — | — |
| stmt_154 | StmtNode | load | 0x4164e8 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4164e8 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ca8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4164e8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4164e8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000230, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4164e8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000ca0, 8) (unique, 0x10000c98, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4164e8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4164e8 | 83 |
| expr_167 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000248, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4164e8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c98, 8) (unique, 0x10000238, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4164e8 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000ca0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4164e8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000ca8, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4164ec | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000cb0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4164ec | 88 |
| expr_177 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4164ec | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4164ec | 90 |
| expr_181 | ExprNode | (unique, 0x10000cb0, 8) (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4164f0 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_184 | StmtNode | load | 0x4164f4 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000cb8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4164f4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000268, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4164f4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4164f4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000cb8, 8) (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4164f8 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000280, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4164f8 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4164f8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000280, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4164fc | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x416500 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x416500 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x416504 | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x416504 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f800000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x416508 | 104 |
| expr_209 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_210 | StmtNode | store | 0x41650c | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cc0, 8), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41650c | 106 |
| expr_213 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x41650c | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000288, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41650c | 108 |
| expr_217 | ExprNode | (unique, 0x10000cc0, 8) (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x416510 | 109 |
| expr_219 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4058, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x416510 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x416514 | 111 |
| expr_223 | ExprNode | (unique, 0x79a00, 4) (register, 0x40d0, 4), (register, 0x4058, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x416518 | 112 |
| expr_225 | ExprNode | (unique, 0x24900, 4) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x41651c | 113 |
| expr_227 | ExprNode | (unique, 0x78c00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x416520 | 114 |
| expr_229 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x40d0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x416524 | 115 |
| expr_231 | ExprNode | (unique, 0x24900, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x416528 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41652c | 117 |
| expr_235 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x41652c | 118 |
| expr_237 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x41652c | 119 |
| expr_239 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_240 | StmtNode | load | 0x41652c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000cc8, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x41652c | 121 |
| expr_243 | ExprNode | (unique, 0x10000cc8, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x416530 | 122 |
| expr_245 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x416530 | 123 |
| expr_247 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x416530 | 124 |
| expr_249 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | load | 0x416530 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000cd0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x416530 | 126 |
| expr_253 | ExprNode | (unique, 0x10000cd0, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x416534 | 127 |
| expr_255 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x416534 | 128 |
| expr_257 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x416534 | 129 |
| expr_259 | ExprNode | (unique, 0x283f00, 8) (register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_260 | StmtNode | store | 0x416534 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cd8, 8), (register, 0x5160, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x416534 | 131 |
| expr_263 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x283f00, 8) | — | — |
| stmt_264 | StmtNode | load | 0x416538 | 132 |
| expr_265 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000ce0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x416538 | 133 |
| expr_267 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x416538 | 134 |
| expr_269 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x416538 | 135 |
| expr_271 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000298, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x416538 | 136 |
| expr_273 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x416538 | 137 |
| expr_275 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x416538 | 138 |
| expr_277 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0x10000ce8, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x416538 | 139 |
| expr_279 | ExprNode | (unique, 0x10000ce0, 8) (unique, 0xef00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x416538 | 140 |
| expr_281 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x100002b0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x416538 | 141 |
| expr_283 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000cf0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x41653c | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000cf8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x41653c | 143 |
| expr_287 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_288 | StmtNode | assignment | 0x41653c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0x10, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x41653c | 145 |
| expr_291 | ExprNode | (unique, 0x10000cf8, 8) (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x416540 | 146 |
| expr_293 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x416540 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x416540 | 148 |
| expr_297 | ExprNode | (unique, 0x100002d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x416540 | 149 |
| expr_299 | ExprNode | (unique, 0x10000d00, 8) (unique, 0x100002d8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x416544 | 150 |
| expr_301 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x416544 | 151 |
| expr_303 | ExprNode | (unique, 0x100002e0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x416544 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e0, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x416548 | 153 |
| expr_307 | ExprNode | (unique, 0x22f00, 4) (unique, 0x47c00, 4), (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x41654c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x416550 | 155 |
| expr_311 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x416554 | 156 |
| expr_313 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x416554 | 157 |
| expr_315 | ExprNode | (unique, 0x82c00, 1) (unique, 0x48000, 4), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | branch | 0x416554 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x416554 | 159 |
| expr_319 | ExprNode | (unique, 0x82b00, 4) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x416554 | 160 |
| expr_321 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x416558 | 161 |
| expr_323 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x416558 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x41655c | 163 |
| expr_327 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x48000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x41655c | 164 |
| expr_329 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_330 | StmtNode | store | 0x416560 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d08, 8), (unique, 0x55700, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x416560 | 166 |
| expr_333 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x416560 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f0, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x416560 | 168 |
| expr_337 | ExprNode | (unique, 0x10000d08, 8) (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x416564 | 169 |
| expr_339 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x416564 | 170 |
| expr_341 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x416564 | 171 |
| expr_343 | ExprNode | (unique, 0x283f00, 8) (register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | store | 0x416564 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d10, 8), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x416564 | 173 |
| expr_347 | ExprNode | (unique, 0x10000d10, 8) (unique, 0x283f00, 8) | — | — |
| stmt_348 | StmtNode | load | 0x416568 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x416568 | 175 |
| expr_351 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_352 | StmtNode | assignment | 0x416568 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000300, 8), (const, 0x10, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x416568 | 177 |
| expr_355 | ExprNode | (unique, 0x10000d18, 8) (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | load | 0x41656c | 178 |
| expr_357 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000d20, 8) | — | — |
| stmt_358 | StmtNode | load | 0x41656c | 179 |
| expr_359 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x41656c | 180 |
| expr_361 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x41656c | 181 |
| expr_363 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000310, 8), (const, 0x10, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x41656c | 182 |
| expr_365 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x41656c | 183 |
| expr_367 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000320, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x41656c | 184 |
| expr_369 | ExprNode | (unique, 0x10000d30, 8) (unique, 0x10000d28, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x41656c | 185 |
| expr_371 | ExprNode | (unique, 0x10000d20, 8) (unique, 0xef00, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x41656c | 186 |
| expr_373 | ExprNode | (unique, 0x10000d28, 8) (unique, 0x10000328, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x41656c | 187 |
| expr_375 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000d30, 8) | — | — |
| stmt_376 | StmtNode | load | 0x416570 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d38, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x416570 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x416570 | 190 |
| expr_381 | ExprNode | (unique, 0x10000340, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x416570 | 191 |
| expr_383 | ExprNode | (unique, 0x10000d38, 8) (unique, 0x10000340, 8) | — | — |
| stmt_384 | StmtNode | load | 0x416574 | 192 |
| expr_385 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x416574 | 193 |
| expr_387 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x416574 | 194 |
| expr_389 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000348, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | load | 0x416578 | 195 |
| expr_391 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d40, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x416578 | 196 |
| expr_393 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x416578 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000358, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x416578 | 198 |
| expr_397 | ExprNode | (unique, 0x10000d40, 8) (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x41657c | 199 |
| expr_399 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x416580 | 200 |
| expr_401 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x416584 | 201 |
| expr_403 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x416584 | 202 |
| expr_405 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x416584 | 203 |
| expr_407 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_408 | StmtNode | load | 0x416584 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d48, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x416584 | 205 |
| expr_411 | ExprNode | (unique, 0x10000d48, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_412 | StmtNode | load | 0x416588 | 206 |
| expr_413 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000d50, 8) | — | — |
| stmt_414 | StmtNode | load | 0x416588 | 207 |
| expr_415 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x416588 | 208 |
| expr_417 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x416588 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000368, 8), (const, 0x18, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x416588 | 210 |
| expr_421 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x416588 | 211 |
| expr_423 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000378, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x416588 | 212 |
| expr_425 | ExprNode | (unique, 0x10000d60, 8) (unique, 0x10000d58, 8), (const, 0x4, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x416588 | 213 |
| expr_427 | ExprNode | (unique, 0x10000d50, 8) (unique, 0xef00, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x416588 | 214 |
| expr_429 | ExprNode | (unique, 0x10000d58, 8) (unique, 0x10000380, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x416588 | 215 |
| expr_431 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000d60, 8) | — | — |
| stmt_432 | StmtNode | load | 0x41658c | 216 |
| expr_433 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x41658c | 217 |
| expr_435 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x41658c | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000390, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x416590 | 219 |
| expr_439 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_440 | StmtNode | load | 0x416594 | 220 |
| expr_441 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_442 | StmtNode | load | 0x416594 | 221 |
| expr_443 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000d78, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x416594 | 222 |
| expr_445 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x416594 | 223 |
| expr_447 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x100003a0, 8), (const, 0x18, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x416594 | 224 |
| expr_449 | ExprNode | (unique, 0x10000d70, 8) (unique, 0x10000d68, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x416594 | 225 |
| expr_451 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x416594 | 226 |
| expr_453 | ExprNode | (unique, 0x100003c0, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x416594 | 227 |
| expr_455 | ExprNode | (unique, 0x10000d68, 8) (unique, 0x100003a8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x416594 | 228 |
| expr_457 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000d70, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x416594 | 229 |
| expr_459 | ExprNode | (unique, 0x10000d78, 8) (unique, 0x100003c0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x416598 | 230 |
| expr_461 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x41659c | 231 |
| expr_463 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_464 | StmtNode | load | 0x4165a0 | 232 |
| expr_465 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d80, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x4165a0 | 233 |
| expr_467 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4165a0 | 234 |
| expr_469 | ExprNode | (unique, 0x100003d0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x4165a0 | 235 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41646c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 1 | 0x41646c | if ((unique, 0x31500, 1)) goto (ram, 0x4167e8, 1) |  | (ram, 0x4167e8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x416478 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000c20, 8) | exact |
| 3 | 0x416478 | (unique, 0x10000100, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 4 | 0x416478 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8), (const, 0x10, 8) | inferred |
| 5 | 0x416478 | (unique, 0x10000c20, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c20, 8) | (unique, 0xc000, 8) | inferred |
| 6 | 0x416480 | (register, 0x40c8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40c8, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x41648c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x41649c | (unique, 0x10000c10, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000c10, 8) | (register, 0x4010, 8) | inferred |
| 9 | 0x4164a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 10 | 0x4164a0 | (register, 0x40b0, 8) = phi((unique, 0x10000c10, 8), (unique, 0x10000c18, 8)) | (register, 0x40b0, 8) | (unique, 0x10000c10, 8), (unique, 0x10000c18, 8) | inferred |
| 11 | 0x4164a0 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4164a0 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 13 | 0x4164a0 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x4164a0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 15 | 0x4164a0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 16 | 0x4164a0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 17 | 0x4164a0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 18 | 0x4164a0 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 19 | 0x4164a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 20 | 0x4164a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000c38, 8) | exact |
| 21 | 0x4164a4 | (unique, 0x10000128, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 22 | 0x4164a4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x8, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x8, 8) | inferred |
| 23 | 0x4164a4 | (unique, 0x10000c30, 8) = (unique, 0x10000c28, 8) + (const, 0x4, 8) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x4, 8) | exact |
| 24 | 0x4164a4 | (unique, 0x10000140, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 25 | 0x4164a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000140, 8), (const, 0x10, 8) | inferred |
| 26 | 0x4164a4 | (unique, 0x10000c28, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x10000c28, 8) | (unique, 0x10000130, 8) | inferred |
| 27 | 0x4164a4 | (unique, 0xef00, 8) = cast((unique, 0x10000c30, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c30, 8) | inferred |
| 28 | 0x4164a4 | (unique, 0x10000c38, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000c38, 8) | (unique, 0x1a2300, 8) | inferred |
| 29 | 0x4164a8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x4164a8 | (unique, 0x10000150, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 31 | 0x4164a8 | (unique, 0x10000158, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x10, 8)) | (unique, 0x10000158, 8) | (unique, 0x10000150, 8), (const, 0x10, 8) | inferred |
| 32 | 0x4164a8 | (unique, 0x10000c48, 8) = (unique, 0x10000c40, 8) + (const, 0x4, 8) | (unique, 0x10000c48, 8) | (unique, 0x10000c40, 8), (const, 0x4, 8) | exact |
| 33 | 0x4164a8 | (unique, 0x10000c40, 8) = cast((unique, 0x10000158, 8)) | (unique, 0x10000c40, 8) | (unique, 0x10000158, 8) | inferred |
| 34 | 0x4164a8 | (unique, 0xc000, 8) = cast((unique, 0x10000c48, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c48, 8) | inferred |
| 35 | 0x4164b4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4164b8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x4164b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 38 | 0x4164bc | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4164c0 | *((unique, 0x10000c50, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c50, 8), (register, 0x5000, 4) | exact |
| 40 | 0x4164c0 | (unique, 0x100001c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 41 | 0x4164c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c8, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4164c0 | (unique, 0x10000c50, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000c50, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x4164c4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x4164c4 | (register, 0x5160, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x4164c8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000c58, 8) | exact |
| 46 | 0x4164c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 47 | 0x4164c8 | (unique, 0x100001d8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 48 | 0x4164c8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001d8, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4164c8 | (unique, 0x100001e8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 50 | 0x4164c8 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 51 | 0x4164c8 | (unique, 0x10000c68, 8) = (unique, 0x10000c60, 8) + (const, 0x4, 8) | (unique, 0x10000c68, 8) | (unique, 0x10000c60, 8), (const, 0x4, 8) | exact |
| 52 | 0x4164c8 | (unique, 0x10000c58, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000c58, 8) | (unique, 0xef00, 8) | inferred |
| 53 | 0x4164c8 | (unique, 0x10000c60, 8) = cast((unique, 0x100001f0, 8)) | (unique, 0x10000c60, 8) | (unique, 0x100001f0, 8) | inferred |
| 54 | 0x4164c8 | (unique, 0x1a2300, 8) = cast((unique, 0x10000c68, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c68, 8) | inferred |
| 55 | 0x4164cc | (unique, 0x10000200, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 56 | 0x4164cc | (unique, 0x10000208, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4164cc | (unique, 0x10000c78, 8) = (unique, 0x10000c70, 8) + (register, 0x40c0, 8) | (unique, 0x10000c78, 8) | (unique, 0x10000c70, 8), (register, 0x40c0, 8) | exact |
| 58 | 0x4164cc | (unique, 0x10000c70, 8) = cast((unique, 0x10000208, 8)) | (unique, 0x10000c70, 8) | (unique, 0x10000208, 8) | inferred |
| 59 | 0x4164cc | (unique, 0x23700, 8) = cast((unique, 0x10000c78, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c78, 8) | inferred |
| 60 | 0x4164d0 | *((unique, 0xc000, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5160, 4) | exact |
| 61 | 0x4164d0 | (unique, 0x10000218, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x4164d0 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x10, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000218, 8), (const, 0x10, 8) | inferred |
| 63 | 0x4164d0 | (unique, 0x10000c88, 8) = (unique, 0x10000c80, 8) + (const, 0x4, 8) | (unique, 0x10000c88, 8) | (unique, 0x10000c80, 8), (const, 0x4, 8) | exact |
| 64 | 0x4164d0 | (unique, 0x10000c80, 8) = cast((unique, 0x10000220, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000220, 8) | inferred |
| 65 | 0x4164d0 | (unique, 0xc000, 8) = cast((unique, 0x10000c88, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c88, 8) | inferred |
| 66 | 0x4164d4 | (unique, 0x10000c90, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000c90, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x4164d4 | (register, 0x5000, 4) = cast((unique, 0x10000c90, 4)) | (register, 0x5000, 4) | (unique, 0x10000c90, 4) | inferred |
| 68 | 0x4164d8 | (unique, 0x10000c94, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000c94, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x4164d8 | (register, 0x5020, 4) = cast((unique, 0x10000c94, 4)) | (register, 0x5020, 4) | (unique, 0x10000c94, 4) | inferred |
| 70 | 0x4164dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 71 | 0x4164e0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 72 | 0x4164e4 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 73 | 0x4164e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xb8, 4) | inferred |
| 74 | 0x4164e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xb8, 4) | inferred |
| 75 | 0x4164e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xb8, 4) | inferred |
| 76 | 0x4164e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xb8, 4) | inferred |
| 77 | 0x4164e8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 78 | 0x4164e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ca8, 8) | exact |
| 79 | 0x4164e8 | (unique, 0x10000230, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 80 | 0x4164e8 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000230, 8), (const, 0x10, 8) | inferred |
| 81 | 0x4164e8 | (unique, 0x10000ca0, 8) = (unique, 0x10000c98, 8) + (const, 0x4, 8) | (unique, 0x10000ca0, 8) | (unique, 0x10000c98, 8), (const, 0x4, 8) | exact |
| 82 | 0x4164e8 | (unique, 0x10000248, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 83 | 0x4164e8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000248, 8), (const, 0x18, 8) | inferred |
| 84 | 0x4164e8 | (unique, 0x10000c98, 8) = cast((unique, 0x10000238, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000238, 8) | inferred |
| 85 | 0x4164e8 | (unique, 0xef00, 8) = cast((unique, 0x10000ca0, 8)) | (unique, 0xef00, 8) | (unique, 0x10000ca0, 8) | inferred |
| 86 | 0x4164e8 | (unique, 0x10000ca8, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000ca8, 8) | (unique, 0x1a2300, 8) | inferred |
| 87 | 0x4164ec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cb0, 8) | exact |
| 88 | 0x4164ec | (unique, 0x10000258, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 89 | 0x4164ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (const, 0x10, 8) | inferred |
| 90 | 0x4164ec | (unique, 0x10000cb0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cb0, 8) | (unique, 0xc000, 8) | inferred |
| 91 | 0x4164f0 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 92 | 0x4164f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cb8, 8) | exact |
| 93 | 0x4164f4 | (unique, 0x10000268, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 94 | 0x4164f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x18, 8) | inferred |
| 95 | 0x4164f4 | (unique, 0x10000cb8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cb8, 8) | (unique, 0xc000, 8) | inferred |
| 96 | 0x4164f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000280, 8) | exact |
| 97 | 0x4164f8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 98 | 0x4164f8 | (unique, 0x10000280, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4164fc | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x416500 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 101 | 0x416500 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x416504 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 103 | 0x416504 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f800000, 4) | inferred |
| 104 | 0x416508 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 105 | 0x41650c | *((unique, 0x10000cc0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc0, 8), (register, 0x5020, 4) | exact |
| 106 | 0x41650c | (unique, 0x10000288, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 107 | 0x41650c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000288, 8), (const, 0x18, 8) | inferred |
| 108 | 0x41650c | (unique, 0x10000cc0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cc0, 8) | (unique, 0xc000, 8) | inferred |
| 109 | 0x416510 | (unique, 0x2b9700, 8) = int_zext((register, 0x4058, 4)) | (unique, 0x2b9700, 8) | (register, 0x4058, 4) | inferred |
| 110 | 0x416510 | (register, 0x5020, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5020, 4) | (unique, 0x2b9700, 8) | inferred |
| 111 | 0x416514 | (unique, 0x79a00, 4) = (register, 0x40d0, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (register, 0x40d0, 4), (register, 0x4058, 4) | exact |
| 112 | 0x416518 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 113 | 0x41651c | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 114 | 0x416520 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x40d0, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x40d0, 4) | inferred |
| 115 | 0x416524 | (unique, 0x24900, 4) = int_and((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 116 | 0x416528 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x41652c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 118 | 0x41652c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 119 | 0x41652c | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 120 | 0x41652c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000cc8, 8) | exact |
| 121 | 0x41652c | (unique, 0x10000cc8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x1a5600, 8) | inferred |
| 122 | 0x416530 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 123 | 0x416530 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 124 | 0x416530 | (unique, 0x1a5600, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4048, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 125 | 0x416530 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000cd0, 8) | exact |
| 126 | 0x416530 | (unique, 0x10000cd0, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x1a5600, 8) | inferred |
| 127 | 0x416534 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 128 | 0x416534 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 129 | 0x416534 | (unique, 0x283f00, 8) = ptradd((register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 130 | 0x416534 | *((unique, 0x10000cd8, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd8, 8), (register, 0x5160, 4) | exact |
| 131 | 0x416534 | (unique, 0x10000cd8, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000cd8, 8) | (unique, 0x283f00, 8) | inferred |
| 132 | 0x416538 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000ce0, 8) | exact |
| 133 | 0x416538 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 134 | 0x416538 | (unique, 0x10000298, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 135 | 0x416538 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000298, 8), (const, 0x8, 8) | inferred |
| 136 | 0x416538 | (unique, 0x100002a8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 137 | 0x416538 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 138 | 0x416538 | (unique, 0x10000cf0, 8) = (unique, 0x10000ce8, 8) + (const, 0x4, 8) | (unique, 0x10000cf0, 8) | (unique, 0x10000ce8, 8), (const, 0x4, 8) | exact |
| 139 | 0x416538 | (unique, 0x10000ce0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000ce0, 8) | (unique, 0xef00, 8) | inferred |
| 140 | 0x416538 | (unique, 0x10000ce8, 8) = cast((unique, 0x100002b0, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x100002b0, 8) | inferred |
| 141 | 0x416538 | (unique, 0x47f00, 8) = cast((unique, 0x10000cf0, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000cf0, 8) | inferred |
| 142 | 0x41653c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000cf8, 8) | exact |
| 143 | 0x41653c | (unique, 0x100002c0, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 144 | 0x41653c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x10, 8) | inferred |
| 145 | 0x41653c | (unique, 0x10000cf8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000cf8, 8) | (unique, 0xc000, 8) | inferred |
| 146 | 0x416540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d00, 8) | exact |
| 147 | 0x416540 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 148 | 0x416540 | (unique, 0x100002d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x416540 | (unique, 0x10000d00, 8) = cast((unique, 0x100002d8, 8)) | (unique, 0x10000d00, 8) | (unique, 0x100002d8, 8) | inferred |
| 150 | 0x416544 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x416544 | (unique, 0x100002e0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100002e0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 152 | 0x416544 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e0, 8), (const, 0x8, 8) | inferred |
| 153 | 0x416548 | (unique, 0x22f00, 4) = (unique, 0x47c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x47c00, 4), (const, 0x1, 4) | exact |
| 154 | 0x41654c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 155 | 0x416550 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 156 | 0x416554 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x416554 | (unique, 0x82c00, 1) = int_notequal((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 158 | 0x416554 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 159 | 0x416554 | (unique, 0x82b00, 4) = int_div((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (unique, 0x82b00, 4) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 160 | 0x416554 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 161 | 0x416558 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 162 | 0x416558 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 163 | 0x41655c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x48000, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x48000, 4) | inferred |
| 164 | 0x41655c | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 165 | 0x416560 | *((unique, 0x10000d08, 8)) = (unique, 0x55700, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d08, 8), (unique, 0x55700, 4) | exact |
| 166 | 0x416560 | (unique, 0x100002f0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 167 | 0x416560 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f0, 8), (const, 0x8, 8) | inferred |
| 168 | 0x416560 | (unique, 0x10000d08, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d08, 8) | (unique, 0xc000, 8) | inferred |
| 169 | 0x416564 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 170 | 0x416564 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 171 | 0x416564 | (unique, 0x283f00, 8) = ptradd((register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 172 | 0x416564 | *((unique, 0x10000d10, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d10, 8), (register, 0x5000, 4) | exact |
| 173 | 0x416564 | (unique, 0x10000d10, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000d10, 8) | (unique, 0x283f00, 8) | inferred |
| 174 | 0x416568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d18, 8) | exact |
| 175 | 0x416568 | (unique, 0x10000300, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 176 | 0x416568 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000300, 8), (const, 0x10, 8) | inferred |
| 177 | 0x416568 | (unique, 0x10000d18, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d18, 8) | (unique, 0xc000, 8) | inferred |
| 178 | 0x41656c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000d20, 8) | exact |
| 179 | 0x41656c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 180 | 0x41656c | (unique, 0x10000310, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 181 | 0x41656c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000310, 8), (const, 0x10, 8) | inferred |
| 182 | 0x41656c | (unique, 0x10000320, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 183 | 0x41656c | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x10, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000320, 8), (const, 0x10, 8) | inferred |
| 184 | 0x41656c | (unique, 0x10000d30, 8) = (unique, 0x10000d28, 8) + (const, 0x4, 8) | (unique, 0x10000d30, 8) | (unique, 0x10000d28, 8), (const, 0x4, 8) | exact |
| 185 | 0x41656c | (unique, 0x10000d20, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d20, 8) | (unique, 0xef00, 8) | inferred |
| 186 | 0x41656c | (unique, 0x10000d28, 8) = cast((unique, 0x10000328, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000328, 8) | inferred |
| 187 | 0x41656c | (unique, 0x47f00, 8) = cast((unique, 0x10000d30, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000d30, 8) | inferred |
| 188 | 0x416570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d38, 8) | exact |
| 189 | 0x416570 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 190 | 0x416570 | (unique, 0x10000340, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x416570 | (unique, 0x10000d38, 8) = cast((unique, 0x10000340, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000340, 8) | inferred |
| 192 | 0x416574 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x416574 | (unique, 0x10000348, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 194 | 0x416574 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x8, 8) | inferred |
| 195 | 0x416578 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d40, 8) | exact |
| 196 | 0x416578 | (unique, 0x10000358, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 197 | 0x416578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000358, 8), (const, 0x10, 8) | inferred |
| 198 | 0x416578 | (unique, 0x10000d40, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d40, 8) | (unique, 0xc000, 8) | inferred |
| 199 | 0x41657c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 200 | 0x416580 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 201 | 0x416584 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 202 | 0x416584 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 203 | 0x416584 | (unique, 0x1a5600, 8) = ptradd((register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 204 | 0x416584 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d48, 8) | exact |
| 205 | 0x416584 | (unique, 0x10000d48, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000d48, 8) | (unique, 0x1a5600, 8) | inferred |
| 206 | 0x416588 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000d50, 8) | exact |
| 207 | 0x416588 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 208 | 0x416588 | (unique, 0x10000368, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 209 | 0x416588 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x10000368, 8), (const, 0x18, 8) | inferred |
| 210 | 0x416588 | (unique, 0x10000378, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 211 | 0x416588 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 212 | 0x416588 | (unique, 0x10000d60, 8) = (unique, 0x10000d58, 8) + (const, 0x4, 8) | (unique, 0x10000d60, 8) | (unique, 0x10000d58, 8), (const, 0x4, 8) | exact |
| 213 | 0x416588 | (unique, 0x10000d50, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000d50, 8) | (unique, 0xef00, 8) | inferred |
| 214 | 0x416588 | (unique, 0x10000d58, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000380, 8) | inferred |
| 215 | 0x416588 | (unique, 0x47f00, 8) = cast((unique, 0x10000d60, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000d60, 8) | inferred |
| 216 | 0x41658c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x41658c | (unique, 0x10000390, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 218 | 0x41658c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x18, 8) | inferred |
| 219 | 0x416590 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 220 | 0x416594 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 221 | 0x416594 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000d78, 8) | exact |
| 222 | 0x416594 | (unique, 0x100003a0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 223 | 0x416594 | (unique, 0x100003a8, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x18, 8)) | (unique, 0x100003a8, 8) | (unique, 0x100003a0, 8), (const, 0x18, 8) | inferred |
| 224 | 0x416594 | (unique, 0x10000d70, 8) = (unique, 0x10000d68, 8) + (const, 0x4, 8) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0x4, 8) | exact |
| 225 | 0x416594 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 226 | 0x416594 | (unique, 0x100003c0, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 227 | 0x416594 | (unique, 0x10000d68, 8) = cast((unique, 0x100003a8, 8)) | (unique, 0x10000d68, 8) | (unique, 0x100003a8, 8) | inferred |
| 228 | 0x416594 | (unique, 0xef00, 8) = cast((unique, 0x10000d70, 8)) | (unique, 0xef00, 8) | (unique, 0x10000d70, 8) | inferred |
| 229 | 0x416594 | (unique, 0x10000d78, 8) = cast((unique, 0x100003c0, 8)) | (unique, 0x10000d78, 8) | (unique, 0x100003c0, 8) | inferred |
| 230 | 0x416598 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 231 | 0x41659c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 232 | 0x4165a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d80, 8) | exact |
| 233 | 0x4165a0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 234 | 0x4165a0 | (unique, 0x100003d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x4165a0 | (unique, 0x10000d80, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0x10000d80, 8) | (unique, 0x100003d0, 8) | inferred |
| 236 | 0x4165a4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 237 | 0x4165a4 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 238 | 0x4165a4 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 239 | 0x4165a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d88, 8) | exact |
| 240 | 0x4165a4 | (unique, 0x10000d88, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000d88, 8) | (unique, 0x1a5600, 8) | inferred |
| 241 | 0x4165a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d90, 8) | exact |
| 242 | 0x4165a8 | (unique, 0x100003d8, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 243 | 0x4165a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d8, 8), (const, 0x10, 8) | inferred |
| 244 | 0x4165a8 | (unique, 0x10000d90, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d90, 8) | (unique, 0xc000, 8) | inferred |
| 245 | 0x4165ac | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x4165ac | (unique, 0x100003e8, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 247 | 0x4165ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 248 | 0x4165b0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 249 | 0x4165b4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 250 | 0x4165b8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x4165b8 | (unique, 0x100003f8, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 252 | 0x4165b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003f8, 8), (const, 0x8, 8) | inferred |
| 253 | 0x4165bc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 254 | 0x4165c0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 255 | 0x4165c0 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 256 | 0x4165c0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 257 | 0x4165c0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d98, 8) | exact |
| 258 | 0x4165c0 | (unique, 0x10000d98, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000d98, 8) | (unique, 0x1a5600, 8) | inferred |
| 259 | 0x4165c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000da0, 8) | exact |
| 260 | 0x4165c4 | (unique, 0x10000408, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 261 | 0x4165c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000408, 8), (const, 0x10, 8) | inferred |
| 262 | 0x4165c4 | (unique, 0x10000da0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000da0, 8) | (unique, 0xc000, 8) | inferred |
| 263 | 0x4165c8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 264 | 0x4165c8 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 265 | 0x4165c8 | (unique, 0x1a5600, 8) = ptradd((register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 266 | 0x4165c8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000da8, 8) | exact |
| 267 | 0x4165c8 | (unique, 0x10000da8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000da8, 8) | (unique, 0x1a5600, 8) | inferred |
| 268 | 0x4165cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000db0, 8) | exact |
| 269 | 0x4165cc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 270 | 0x4165cc | (unique, 0x10000420, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x4165cc | (unique, 0x10000db0, 8) = cast((unique, 0x10000420, 8)) | (unique, 0x10000db0, 8) | (unique, 0x10000420, 8) | inferred |
| 272 | 0x4165d0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x4165d0 | (unique, 0x10000428, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 274 | 0x4165d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8), (const, 0x8, 8) | inferred |
| 275 | 0x4165d4 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 276 | 0x4165d8 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x4165dc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 278 | 0x4165dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000dc8, 8) | exact |
| 279 | 0x4165dc | (unique, 0x10000438, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 280 | 0x4165dc | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 281 | 0x4165dc | (unique, 0x10000dc0, 8) = (unique, 0x10000db8, 8) + (const, 0x4, 8) | (unique, 0x10000dc0, 8) | (unique, 0x10000db8, 8), (const, 0x4, 8) | exact |
| 282 | 0x4165dc | (unique, 0x10000450, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 283 | 0x4165dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000450, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000450, 8), (const, 0x8, 8) | inferred |
| 284 | 0x4165dc | (unique, 0x10000db8, 8) = cast((unique, 0x10000440, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000440, 8) | inferred |
| 285 | 0x4165dc | (unique, 0xef00, 8) = cast((unique, 0x10000dc0, 8)) | (unique, 0xef00, 8) | (unique, 0x10000dc0, 8) | inferred |
| 286 | 0x4165dc | (unique, 0x10000dc8, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x1a2300, 8) | inferred |
| 287 | 0x4165e0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 288 | 0x4165e4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 289 | 0x4165e8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 290 | 0x4165ec | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 291 | 0x4165f0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 292 | 0x4165f0 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 293 | 0x4165f0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4060, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 294 | 0x4165f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000dd0, 8) | exact |
| 295 | 0x4165f0 | (unique, 0x10000dd0, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000dd0, 8) | (unique, 0x1a5600, 8) | inferred |
| 296 | 0x4165f4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 297 | 0x4165f8 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 298 | 0x4165fc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 299 | 0x416600 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 300 | 0x416604 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 301 | 0x416604 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 302 | 0x416608 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 303 | 0x41660c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 304 | 0x41660c | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 305 | 0x41660c | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 306 | 0x41660c | *((unique, 0x10000dd8, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd8, 8), (register, 0x5040, 4) | exact |
| 307 | 0x41660c | (unique, 0x10000dd8, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000dd8, 8) | (unique, 0x283f00, 8) | inferred |
| 308 | 0x416610 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000de0, 8) | exact |
| 309 | 0x416610 | (unique, 0x10000460, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 310 | 0x416610 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000460, 8), (const, 0x10, 8) | inferred |
| 311 | 0x416610 | (unique, 0x10000de0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000de0, 8) | (unique, 0xc000, 8) | inferred |
| 312 | 0x416614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000de8, 8) | exact |
| 313 | 0x416614 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 314 | 0x416614 | (unique, 0x10000478, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x416614 | (unique, 0x10000de8, 8) = cast((unique, 0x10000478, 8)) | (unique, 0x10000de8, 8) | (unique, 0x10000478, 8) | inferred |
| 316 | 0x416618 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x416618 | (unique, 0x10000480, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 318 | 0x416618 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0x8, 8) | inferred |
| 319 | 0x41661c | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 320 | 0x416620 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 321 | 0x416624 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 322 | 0x416628 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 323 | 0x416628 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 324 | 0x416628 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 325 | 0x416628 | *((unique, 0x10000df0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df0, 8), (register, 0x5000, 4) | exact |
| 326 | 0x416628 | (unique, 0x10000df0, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000df0, 8) | (unique, 0x283f00, 8) | inferred |
| 327 | 0x41662c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000df8, 8) | exact |
| 328 | 0x41662c | (unique, 0x10000490, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 329 | 0x41662c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000490, 8), (const, 0x10, 8) | inferred |
| 330 | 0x41662c | (unique, 0x10000df8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000df8, 8) | (unique, 0xc000, 8) | inferred |
| 331 | 0x416630 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e00, 8) | exact |
| 332 | 0x416630 | (unique, 0x100004a0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 333 | 0x416630 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a0, 8), (const, 0x10, 8) | inferred |
| 334 | 0x416630 | (unique, 0x10000e00, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e00, 8) | (unique, 0xc000, 8) | inferred |
| 335 | 0x416634 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x416634 | (unique, 0x100004b0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 337 | 0x416634 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x18, 8) | inferred |
| 338 | 0x416638 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 339 | 0x41663c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 340 | 0x416640 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 341 | 0x416644 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 342 | 0x416644 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 343 | 0x416644 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 344 | 0x416644 | *((unique, 0x10000e08, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e08, 8), (register, 0x5020, 4) | exact |
| 345 | 0x416644 | (unique, 0x10000e08, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000e08, 8) | (unique, 0x283f00, 8) | inferred |
| 346 | 0x416648 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e10, 8) | exact |
| 347 | 0x416648 | (unique, 0x100004c8, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 348 | 0x416648 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100004c8, 8), (const, 0x10, 8) | inferred |
| 349 | 0x416648 | (unique, 0x10000e10, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e10, 8) | (unique, 0xc000, 8) | inferred |
| 350 | 0x41664c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e18, 8) | exact |
| 351 | 0x41664c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 352 | 0x41664c | (unique, 0x100004e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x41664c | (unique, 0x10000e18, 8) = cast((unique, 0x100004e0, 8)) | (unique, 0x10000e18, 8) | (unique, 0x100004e0, 8) | inferred |
| 354 | 0x416650 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 355 | 0x416650 | (unique, 0x100004e8, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 356 | 0x416650 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e8, 8), (const, 0x8, 8) | inferred |
| 357 | 0x41665c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 358 | 0x416660 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 359 | 0x416660 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 360 | 0x416660 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 361 | 0x416660 | *((unique, 0x10000e20, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e20, 8), (register, 0x5060, 4) | exact |
| 362 | 0x416660 | (unique, 0x10000e20, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000e20, 8) | (unique, 0x283f00, 8) | inferred |
| 363 | 0x416664 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000e28, 8) | exact |
| 364 | 0x416664 | (unique, 0x100004f8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 365 | 0x416664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f8, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f8, 8), (const, 0x18, 8) | inferred |
| 366 | 0x416664 | (unique, 0x10000e28, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e28, 8) | (unique, 0xc000, 8) | inferred |
| 367 | 0x416668 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 368 | 0x41666c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 369 | 0x416670 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 370 | 0x416674 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 371 | 0x416678 | *((unique, 0xef00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 4) | exact |
| 372 | 0x416678 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 373 | 0x416678 | (unique, 0x10000510, 8) = ptradd((register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8) | inferred |
| 374 | 0x416678 | (unique, 0x10000518, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x10000510, 8), (const, 0x0, 8) | inferred |
| 375 | 0x416678 | (unique, 0x10000e38, 8) = (unique, 0x10000e30, 8) + (register, 0x40c0, 8) | (unique, 0x10000e38, 8) | (unique, 0x10000e30, 8), (register, 0x40c0, 8) | exact |
| 376 | 0x416678 | (unique, 0x10000528, 8) = (register, 0x40c0, 8) + (const, 0x4, 8) | (unique, 0x10000528, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | exact |
| 377 | 0x416678 | (unique, 0x10000530, 8) = ptradd((register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8) | inferred |
| 378 | 0x416678 | (unique, 0x10000538, 8) = ptrsub((unique, 0x10000530, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x10000530, 8), (const, 0x0, 8) | inferred |
| 379 | 0x416678 | (unique, 0x10000e48, 8) = (unique, 0x10000e40, 8) + (unique, 0x10000528, 8) | (unique, 0x10000e48, 8) | (unique, 0x10000e40, 8), (unique, 0x10000528, 8) | exact |
| 380 | 0x416678 | (unique, 0x10000e30, 8) = cast((unique, 0x10000518, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000518, 8) | inferred |
| 381 | 0x416678 | (unique, 0xef00, 8) = cast((unique, 0x10000e38, 8)) | (unique, 0xef00, 8) | (unique, 0x10000e38, 8) | inferred |
| 382 | 0x416678 | (unique, 0x10000e40, 8) = cast((unique, 0x10000538, 8)) | (unique, 0x10000e40, 8) | (unique, 0x10000538, 8) | inferred |
| 383 | 0x416678 | (unique, 0x282500, 8) = cast((unique, 0x10000e48, 8)) | (unique, 0x282500, 8) | (unique, 0x10000e48, 8) | inferred |
| 384 | 0x41667c | *((unique, 0x284300, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5020, 4) | exact |
| 385 | 0x41667c | (unique, 0x10000550, 8) = ptradd((register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8) | inferred |
| 386 | 0x41667c | (unique, 0x10000558, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x8, 8)) | (unique, 0x10000558, 8) | (unique, 0x10000550, 8), (const, 0x8, 8) | inferred |
| 387 | 0x41667c | (unique, 0x10000e58, 8) = (unique, 0x10000e50, 8) + (register, 0x40c0, 8) | (unique, 0x10000e58, 8) | (unique, 0x10000e50, 8), (register, 0x40c0, 8) | exact |
| 388 | 0x41667c | (unique, 0x10000e50, 8) = cast((unique, 0x10000558, 8)) | (unique, 0x10000e50, 8) | (unique, 0x10000558, 8) | inferred |
| 389 | 0x41667c | (unique, 0x284300, 8) = cast((unique, 0x10000e58, 8)) | (unique, 0x284300, 8) | (unique, 0x10000e58, 8) | inferred |
| 390 | 0x416680 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 391 | 0x416680 | (unique, 0x10000568, 8) = (register, 0x40c0, 8) + (const, 0x4, 8) | (unique, 0x10000568, 8) | (register, 0x40c0, 8), (const, 0x4, 8) | exact |
| 392 | 0x416680 | (unique, 0x10000570, 8) = ptradd((register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x415, 8), (const, 0x20, 8) | inferred |
| 393 | 0x416680 | (unique, 0x10000578, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 394 | 0x416680 | (unique, 0x10000e68, 8) = (unique, 0x10000e60, 8) + (unique, 0x10000568, 8) | (unique, 0x10000e68, 8) | (unique, 0x10000e60, 8), (unique, 0x10000568, 8) | exact |
| 395 | 0x416680 | (unique, 0x10000e60, 8) = cast((unique, 0x10000578, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000578, 8) | inferred |
| 396 | 0x416680 | (unique, 0xc000, 8) = cast((unique, 0x10000e68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e68, 8) | inferred |
| 397 | 0x416684 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e70, 8) | exact |
| 398 | 0x416684 | (unique, 0x10000588, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 399 | 0x416684 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000588, 8), (const, 0x10, 8) | inferred |
| 400 | 0x416684 | (unique, 0x10000e70, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000e70, 8) | (unique, 0xc000, 8) | inferred |
| 401 | 0x416688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x416688 | (unique, 0x10000598, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 403 | 0x416688 | (unique, 0x100005a0, 8) = ptrsub((unique, 0x10000598, 8), (const, 0x10, 8)) | (unique, 0x100005a0, 8) | (unique, 0x10000598, 8), (const, 0x10, 8) | inferred |
| 404 | 0x416688 | (unique, 0x10000e80, 8) = (unique, 0x10000e78, 8) + (const, 0x4, 8) | (unique, 0x10000e80, 8) | (unique, 0x10000e78, 8), (const, 0x4, 8) | exact |
| 405 | 0x416688 | (unique, 0x10000e78, 8) = cast((unique, 0x100005a0, 8)) | (unique, 0x10000e78, 8) | (unique, 0x100005a0, 8) | inferred |
| 406 | 0x416688 | (unique, 0xc000, 8) = cast((unique, 0x10000e80, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e80, 8) | inferred |
| 407 | 0x41668c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e88, 8) | exact |
| 408 | 0x41668c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 409 | 0x41668c | (unique, 0x100005b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x41668c | (unique, 0x10000e88, 8) = cast((unique, 0x100005b8, 8)) | (unique, 0x10000e88, 8) | (unique, 0x100005b8, 8) | inferred |
| 411 | 0x416690 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x416690 | (unique, 0x100005c0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 413 | 0x416690 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c0, 8), (const, 0x8, 8) | inferred |
| 414 | 0x416694 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x416694 | (unique, 0x100005d0, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100005d0, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 416 | 0x416694 | (unique, 0x100005d8, 8) = ptrsub((unique, 0x100005d0, 8), (const, 0x8, 8)) | (unique, 0x100005d8, 8) | (unique, 0x100005d0, 8), (const, 0x8, 8) | inferred |
| 417 | 0x416694 | (unique, 0x10000e98, 8) = (unique, 0x10000e90, 8) + (const, 0x4, 8) | (unique, 0x10000e98, 8) | (unique, 0x10000e90, 8), (const, 0x4, 8) | exact |
| 418 | 0x416694 | (unique, 0x10000e90, 8) = cast((unique, 0x100005d8, 8)) | (unique, 0x10000e90, 8) | (unique, 0x100005d8, 8) | inferred |
| 419 | 0x416694 | (unique, 0xc000, 8) = cast((unique, 0x10000e98, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e98, 8) | inferred |
| 420 | 0x416698 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 421 | 0x41669c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 422 | 0x4166a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ea0, 8) | exact |
| 423 | 0x4166a0 | (unique, 0x100005e8, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 424 | 0x4166a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e8, 8), (const, 0x8, 8) | inferred |
| 425 | 0x4166a0 | (unique, 0x10000ea0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ea0, 8) | (unique, 0xc000, 8) | inferred |
| 426 | 0x4166a4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 427 | 0x4166a4 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 428 | 0x4166a4 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 429 | 0x4166a4 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000ea8, 8) | exact |
| 430 | 0x4166a4 | (unique, 0x10000ea8, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x1a5600, 8) | inferred |
| 431 | 0x4166a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x4166a8 | (unique, 0x100005f8, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 433 | 0x4166a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f8, 8), (const, 0x10, 8) | inferred |
| 434 | 0x4166ac | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 435 | 0x4166b0 | (register, 0x5000, 4) = float_mult((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 436 | 0x4166b4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 437 | 0x4166b4 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 438 | 0x4166b4 | (unique, 0x283f00, 8) = ptradd((register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 439 | 0x4166b4 | *((unique, 0x10000eb0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eb0, 8), (register, 0x5000, 4) | exact |
| 440 | 0x4166b4 | (unique, 0x10000eb0, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x283f00, 8) | inferred |
| 441 | 0x4166bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000eb8, 8) | exact |
| 442 | 0x4166bc | (unique, 0x10000608, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000608, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 443 | 0x4166bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000608, 8), (const, 0x10, 8) | inferred |
| 444 | 0x4166bc | (unique, 0x10000eb8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000eb8, 8) | (unique, 0xc000, 8) | inferred |
| 445 | 0x4166c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ec0, 8) | exact |
| 446 | 0x4166c0 | (unique, 0x10000618, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 447 | 0x4166c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000618, 8), (const, 0x18, 8) | inferred |
| 448 | 0x4166c0 | (unique, 0x10000ec0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ec0, 8) | (unique, 0xc000, 8) | inferred |
| 449 | 0x4166c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ec8, 8) | exact |
| 450 | 0x4166c4 | (unique, 0x10000628, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 451 | 0x4166c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000628, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000628, 8), (const, 0x8, 8) | inferred |
| 452 | 0x4166c4 | (unique, 0x10000ec8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ec8, 8) | (unique, 0xc000, 8) | inferred |
| 453 | 0x4166c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x4166c8 | (unique, 0x10000638, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 455 | 0x4166c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000638, 8), (const, 0x10, 8) | inferred |
| 456 | 0x4166cc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 457 | 0x4166d0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 458 | 0x4166d4 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 459 | 0x4166d4 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 460 | 0x4166d4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 461 | 0x4166d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000ed0, 8) | exact |
| 462 | 0x4166d4 | (unique, 0x10000ed0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000ed0, 8) | (unique, 0xe300, 8) | inferred |
| 463 | 0x4166dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x4166dc | (unique, 0x10000648, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 465 | 0x4166dc | (unique, 0x10000650, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x18, 8)) | (unique, 0x10000650, 8) | (unique, 0x10000648, 8), (const, 0x18, 8) | inferred |
| 466 | 0x4166dc | (unique, 0x10000ee0, 8) = (unique, 0x10000ed8, 8) + (const, 0x4, 8) | (unique, 0x10000ee0, 8) | (unique, 0x10000ed8, 8), (const, 0x4, 8) | exact |
| 467 | 0x4166dc | (unique, 0x10000ed8, 8) = cast((unique, 0x10000650, 8)) | (unique, 0x10000ed8, 8) | (unique, 0x10000650, 8) | inferred |
| 468 | 0x4166dc | (unique, 0xc000, 8) = cast((unique, 0x10000ee0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ee0, 8) | inferred |
| 469 | 0x4166e0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 470 | 0x4166e4 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 471 | 0x4166e8 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 472 | 0x4166e8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 473 | 0x4166e8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 474 | 0x4166e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000ee8, 8) | exact |
| 475 | 0x4166e8 | (unique, 0x10000ee8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000ee8, 8) | (unique, 0xe300, 8) | inferred |
| 476 | 0x4166f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ef0, 8) | exact |
| 477 | 0x4166f0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 478 | 0x4166f0 | (unique, 0x10000668, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x4166f0 | (unique, 0x10000ef0, 8) = cast((unique, 0x10000668, 8)) | (unique, 0x10000ef0, 8) | (unique, 0x10000668, 8) | inferred |
| 480 | 0x4166f4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 481 | 0x4166f8 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 482 | 0x4166fc | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 483 | 0x4166fc | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 484 | 0x4166fc | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 485 | 0x4166fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000ef8, 8) | exact |
| 486 | 0x4166fc | (unique, 0x10000ef8, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000ef8, 8) | (unique, 0xe300, 8) | inferred |
| 487 | 0x416704 | (ram, 0x416990, 8)((unique, 0x10000f00, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x416990, 8), (unique, 0x10000f00, 8), (unique, 0x23700, 8), ... | inferred |
| 488 | 0x416704 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x2b6, 4) | inferred |
| 489 | 0x416704 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x49a00, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x49a00, 4), (const, 0x2b6, 4) | inferred |
| 490 | 0x416704 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x49a00, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x49a00, 4), (const, 0x2b6, 4) | inferred |
| 491 | 0x416704 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x49a00, 4), (const, 0x2b6, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x49a00, 4), (const, 0x2b6, 4) | inferred |
| 492 | 0x416704 | (unique, 0x10000f00, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000f00, 8) | (register, 0x4000, 8) | inferred |
| 493 | 0x416708 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f08, 8) | exact |
| 494 | 0x416708 | (unique, 0x10000670, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 495 | 0x416708 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000670, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000670, 8), (const, 0x10, 8) | inferred |
| 496 | 0x416708 | (unique, 0x10000f08, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000f08, 8) | (unique, 0xc000, 8) | inferred |
| 497 | 0x41670c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 498 | 0x41670c | (unique, 0x10000680, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 499 | 0x41670c | (unique, 0x10000688, 8) = ptrsub((unique, 0x10000680, 8), (const, 0x10, 8)) | (unique, 0x10000688, 8) | (unique, 0x10000680, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x416434\n0x41646c"]
    BB1["Block 1\n0x416470\n0x41649c"]
    BB2["Block 2\n0x4164a0\n0x416554"]
    BB3["Block 3\n0x416554\n0x416554"]
    BB4["Block 4\n0x416554\n0x4167e4"]
    BB5["Block 5\n0x4167e8\n0x41680c"]
    BB6["Block 6\n0x41680c\n0x41680c"]
    BB7["Block 7\n0x41680c\n0x416830"]
    BB8["Block 8\n0x416834\n0x416848"]
    BB9["Block 9\n0x41684c\n0x41684c"]
    BB10["Block 10\n0x416850\n0x416858"]
    BB11["Block 11\n0x41685c\n0x41685c"]
    BB12["Block 12\n0x416860\n0x41686c"]
    BB13["Block 13\n0x416870\n0x416898"]
    BB14["Block 14\n0x41689c\n0x4168a0"]
    BB15["Block 15\n0x4168a4\n0x4168b0"]
    BB16["Block 16\n0x4168b4\n0x4168c8"]
    BB17["Block 17\n0x4168cc\n0x4168d0"]
    BB18["Block 18\n0x4168d4\n0x4168d4"]
    BB19["Block 19\n0x4168d8\n0x4168e0"]
    BB20["Block 20\n0x4168e4\n0x4168e4"]
    BB21["Block 21\n0x4168e8\n0x4168f4"]
    BB22["Block 22\n0x4168f8\n0x416920"]
    BB23["Block 23\n0x416924\n0x416928"]
    BB24["Block 24\n0x41692c\n0x416930"]
    BB25["Block 25\n0x416934\n0x416950"]
    BB26["Block 26\n0x416954\n0x416964"]
    BB27["Block 27\n0x416968\n0x41698c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB26
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"branch false"| BB8
    BB26 -->|"branch true"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x416434 | 0x41646c | 0 | 2 |
| 1 | 0x416470 | 0x41649c | 1 | 1 |
| 2 | 0x4164a0 | 0x416554 | 2 | 2 |
| 3 | 0x416554 | 0x416554 | 1 | 1 |
| 4 | 0x416554 | 0x4167e4 | 2 | 2 |
| 5 | 0x4167e8 | 0x41680c | 2 | 2 |
| 6 | 0x41680c | 0x41680c | 1 | 1 |
| 7 | 0x41680c | 0x416830 | 2 | 1 |
| 8 | 0x416834 | 0x416848 | 2 | 2 |
| 9 | 0x41684c | 0x41684c | 1 | 2 |
| 10 | 0x416850 | 0x416858 | 1 | 2 |
| 11 | 0x41685c | 0x41685c | 1 | 2 |
| 12 | 0x416860 | 0x41686c | 1 | 1 |
| 13 | 0x416870 | 0x416898 | 2 | 2 |
| 14 | 0x41689c | 0x4168a0 | 1 | 2 |
| 15 | 0x4168a4 | 0x4168b0 | 3 | 1 |
| 16 | 0x4168b4 | 0x4168c8 | 2 | 2 |
| 17 | 0x4168cc | 0x4168d0 | 4 | 2 |
| 18 | 0x4168d4 | 0x4168d4 | 1 | 2 |
| 19 | 0x4168d8 | 0x4168e0 | 1 | 2 |
| 20 | 0x4168e4 | 0x4168e4 | 1 | 2 |
| 21 | 0x4168e8 | 0x4168f4 | 1 | 1 |
| 22 | 0x4168f8 | 0x416920 | 2 | 2 |
| 23 | 0x416924 | 0x416928 | 1 | 2 |
| 24 | 0x41692c | 0x416930 | 3 | 1 |
| 25 | 0x416934 | 0x416950 | 2 | 2 |
| 26 | 0x416954 | 0x416964 | 4 | 2 |
| 27 | 0x416968 | 0x41698c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x416434\n0x41646f"]
    BB1["Block 1\n0x416470\n0x41649f"]
    BB2["Block 2\n0x4164a0\n0x4167e7"]
    BB3["Block 3\n0x4167e8\n0x416833"]
    BB4["Block 4\n0x416834\n0x41684b"]
    BB5["Block 5\n0x41684c\n0x41684f"]
    BB6["Block 6\n0x416850\n0x41685b"]
    BB7["Block 7\n0x41685c\n0x41685f"]
    BB8["Block 8\n0x416860\n0x41686f"]
    BB9["Block 9\n0x416870\n0x41689b"]
    BB10["Block 10\n0x41689c\n0x4168a3"]
    BB11["Block 11\n0x4168a4\n0x4168b3"]
    BB12["Block 12\n0x4168b4\n0x4168cb"]
    BB13["Block 13\n0x4168cc\n0x4168d3"]
    BB14["Block 14\n0x4168d4\n0x4168d7"]
    BB15["Block 15\n0x4168d8\n0x4168e3"]
    BB16["Block 16\n0x4168e4\n0x4168e7"]
    BB17["Block 17\n0x4168e8\n0x4168f7"]
    BB18["Block 18\n0x4168f8\n0x416923"]
    BB19["Block 19\n0x416924\n0x41692b"]
    BB20["Block 20\n0x41692c\n0x416933"]
    BB21["Block 21\n0x416934\n0x416953"]
    BB22["Block 22\n0x416954\n0x416967"]
    BB23["Block 23\n0x416968\n0x41698f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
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
    BB22 -->|"CONDITIONAL JUMP"| BB4
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x416434 | 0x41646f | 15 |
| 1 | 0x416470 | 0x41649f | 12 |
| 2 | 0x4164a0 | 0x4167e7 | 210 |
| 3 | 0x4167e8 | 0x416833 | 19 |
| 4 | 0x416834 | 0x41684b | 6 |
| 5 | 0x41684c | 0x41684f | 1 |
| 6 | 0x416850 | 0x41685b | 3 |
| 7 | 0x41685c | 0x41685f | 1 |
| 8 | 0x416860 | 0x41686f | 4 |
| 9 | 0x416870 | 0x41689b | 11 |
| 10 | 0x41689c | 0x4168a3 | 2 |
| 11 | 0x4168a4 | 0x4168b3 | 4 |
| 12 | 0x4168b4 | 0x4168cb | 6 |
| 13 | 0x4168cc | 0x4168d3 | 2 |
| 14 | 0x4168d4 | 0x4168d7 | 1 |
| 15 | 0x4168d8 | 0x4168e3 | 3 |
| 16 | 0x4168e4 | 0x4168e7 | 1 |
| 17 | 0x4168e8 | 0x4168f7 | 4 |
| 18 | 0x4168f8 | 0x416923 | 11 |
| 19 | 0x416924 | 0x41692b | 2 |
| 20 | 0x41692c | 0x416933 | 2 |
| 21 | 0x416934 | 0x416953 | 8 |
| 22 | 0x416954 | 0x416967 | 5 |
| 23 | 0x416968 | 0x41698f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 8 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 19 | 24 |
| 24 | 25 |
| 17 | 26 |
| 26 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | SamplesIn | ALfloat * |
| parameter | SamplesOut | ALfloat[2048] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000c50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000cc0, 8) |
| global_write | addr: (unique, 0x10000cd8, 8) |
| global_write | addr: (unique, 0x10000d08, 8) |
| global_write | addr: (unique, 0x10000d10, 8) |
| global_write | addr: (unique, 0x10000dd8, 8) |
| global_write | addr: (unique, 0x10000df0, 8) |
| global_write | addr: (unique, 0x10000e08, 8) |
| global_write | addr: (unique, 0x10000e20, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x284300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000eb0, 8) |
| call_arg | callee: (ram, 0x416990, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001010, 8) |
| global_write | addr: (unique, 0x10001028, 8) |
| global_write | addr: (unique, 0x10001040, 8) |
| global_write | addr: (unique, 0x10001050, 8) |
| global_write | addr: (unique, 0x100010d8, 8) |
| global_write | addr: (unique, 0x100010e0, 8) |
| global_write | addr: (unique, 0x100010e8, 8) |

## Call Graph

```mermaid
flowchart LR
    EAXVerbProcess["EAXVerbProcess"]
    None_callee[""]
    EAXVerbProcess -->|"call"| None_callee
    None_callee[""]
    EAXVerbProcess -->|"call"| None_callee
    cosf_callee["cosf"]
    EAXVerbProcess -->|"call"| cosf_callee
    LateReverb_callee["LateReverb"]
    EAXVerbProcess -->|"call"| LateReverb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4164d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4164d8` | No | No |  |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4164e4` | No | Yes | cosf |
| `LateReverb` | `—` | `0x416990` | `0x416704` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb58` | — | — | INDIRECTION | No | Yes |
| `0x89fd28` | — | — | DATA | No | Yes |
| `0x404418` | ReverbUpdate | — | DATA | No | Yes |
