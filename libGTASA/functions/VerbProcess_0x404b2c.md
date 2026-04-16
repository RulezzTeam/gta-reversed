# Function: `VerbProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404b2c` |
| **Signature** | `ALvoid VerbProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x404b2c` .. `0x404e6f` |

## Function Metadata

**Comment:**

alcReverb.c:560
DWARF DIE: 218c59
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x404b2c
 * Signature: ALvoid VerbProcess(ALeffectState * effect, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LateReverb @ 0x416990 | (global)
 * TYPE: float | float
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALfloat[2048] * | ALfloat[2048
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr * | _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat[2048]_ptr
 * TYPE: long | long
 * TYPE: _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr * | _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr
 * TYPE: _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr * | _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcReverb.c:560
   DWARF DIE: 218c59
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid VerbProcess(ALeffectState *effect,ALuint SamplesToDo,ALfloat *SamplesIn,
                  ALfloat (*SamplesOut) [2048])

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  ALfloat *pAVar5;
  uint uVar6;
  long lVar7;
  _func_ALvoid_ALeffectState_ptr_ALuint_ALfloat_ptr_ALfloat_2048__ptr *p_Var8;
  _func_ALboolean_ALeffectState_ptr_ALCdevice_ptr *p_Var9;
  _func_ALvoid_ALeffectState_ptr_ALCdevice_ptr_ALeffectslot_ptr *p_Var10;
  long lVar11;
  ALfloat *pAVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float *pfVar4;
  
                    /* Unresolved local var: ALuint index@[???]
                       Unresolved local var: ALuint c@[???]
                       Unresolved local var: ALverbState * State@[???]
                       Unresolved local var: ALfloat[4] * out@[???] */
  if (SamplesToDo != 0) {
    uVar6 = *(uint *)&effect[0x14].Update;
    uVar17 = (ulong)SamplesToDo;
    pfVar14 = (float *)((long)&effect[0x15].DeviceUpdate + 4);
    do {
                    /* Begin: inline ALvoid VerbPass(ALverbState * State, ALfloat in, ALfloat * out)
                       Unresolved local var: ALfloat[4] late@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALfloat[4] taps@[DW_OP_breg31(sp): 0]
                       Unresolved local var: ALfloat feed@[???]
                       Begin: inline ALfloat lpFilter2P(FILTER * iir, ALuint offset, ALfloat input)
                       Unresolved local var: ALfloat output@[???]
                       Unresolved local var: ALfloat a@[???] */
      fVar19 = *(float *)((long)&effect[1].DeviceUpdate + 4);
      fVar20 = *(float *)((long)&effect[1].Update + 4);
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      uVar1 = *(uint *)&effect[3].Destroy;
      p_Var9 = effect[3].DeviceUpdate;
      fVar18 = *SamplesIn + (*(float *)&effect[1].Update - *SamplesIn) * fVar19;
      *(float *)&effect[1].Update = fVar18;
      fVar18 = fVar18 + (fVar20 - fVar18) * fVar19;
      *(float *)((long)&effect[1].Update + 4) = fVar18;
      *(float *)(p_Var9 + (ulong)(uVar1 & uVar6) * 4) = fVar18;
      uVar6 = *(uint *)&effect[0x14].Update;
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
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALfloat EarlyDelayLineOut(ALverbState * State, ALuint index) */
                    /* Begin: inline ALfloat AttenuatedDelayLineOut(DelayLine * Delay, ALuint
                       offset, ALfloat coeff) */
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      fVar20 = *(float *)((long)&effect[3].Process + 4) *
               *(float *)(effect[4].Process +
                         (ulong)(*(uint *)&effect[4].Update & uVar6 - *(int *)&effect[6].Update) * 4
                         );
      fVar18 = *(float *)&effect[4].Destroy *
               *(float *)(effect[5].DeviceUpdate +
                         (ulong)(*(uint *)&effect[5].Destroy &
                                uVar6 - *(int *)((long)&effect[6].Update + 4)) * 4);
      fVar19 = *(float *)((long)&effect[4].Destroy + 4) *
               *(float *)(effect[5].Process +
                         (ulong)(*(uint *)&effect[5].Update & uVar6 - *(int *)&effect[6].Process) *
                         4);
      fVar22 = *(float *)&effect[4].DeviceUpdate *
               *(float *)(effect[6].DeviceUpdate +
                         (ulong)(*(uint *)&effect[6].Destroy &
                                uVar6 - *(int *)((long)&effect[6].Process + 4)) * 4);
      fVar21 = *(float *)(effect[3].DeviceUpdate +
                         (ulong)(*(uint *)&effect[3].Destroy & uVar6 - *(int *)&effect[3].Update) *
                         4) + (fVar20 + fVar18 + fVar19 + fVar22) * 0.5;
      fVar20 = fVar21 - fVar20;
      *(float *)(effect[4].Process + (ulong)(*(uint *)&effect[4].Update & uVar6) * 4) = fVar20;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar18 = fVar21 - fVar18;
      fVar19 = fVar21 - fVar19;
      *(float *)(effect[5].DeviceUpdate +
                (ulong)(*(uint *)&effect[5].Destroy & *(uint *)&effect[0x14].Update) * 4) = fVar18;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar21 = fVar21 - fVar22;
      *(float *)(effect[5].Process +
                (ulong)(*(uint *)&effect[5].Update & *(uint *)&effect[0x14].Update) * 4) = fVar19;
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      *(float *)(effect[6].DeviceUpdate +
                (ulong)(*(uint *)&effect[6].Destroy & *(uint *)&effect[0x14].Update) * 4) = fVar21;
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
                    /* Begin: inline ALvoid DelayLineIn(DelayLine * Delay, ALuint offset, ALfloat
                       in) */
      fVar22 = *(float *)&effect[3].Process;
      local_90 = *(float *)(effect[3].DeviceUpdate +
                           (ulong)(*(uint *)&effect[3].Destroy &
                                  *(uint *)&effect[0x14].Update -
                                  *(int *)((long)&effect[3].Update + 4)) * 4) *
                 *(float *)((long)&effect[9].DeviceUpdate + 4);
      *(float *)(effect[8].Update +
                (ulong)(*(uint *)&effect[8].DeviceUpdate & *(uint *)&effect[0x14].Update) * 4) =
           local_90;
      iVar2 = *(int *)&effect[0x14].Update;
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      uVar6 = *(uint *)&effect[8].DeviceUpdate;
      p_Var10 = effect[8].Update;
      local_8c = *(undefined4 *)(p_Var10 + (ulong)(uVar6 & iVar2 - *(int *)&effect[8].Process) * 4);
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      local_88 = *(undefined4 *)
                  (p_Var10 + (ulong)(iVar2 - *(int *)((long)&effect[8].Process + 4) & uVar6) * 4);
                    /* Begin: inline ALfloat DelayLineOut(DelayLine * Delay, ALuint offset) */
      local_84 = *(undefined4 *)(p_Var10 + (ulong)(iVar2 - *(int *)&effect[9].Destroy & uVar6) * 4);
      LateReverb((ALverbState *)effect,&local_90,&local_80);
      uVar17 = uVar17 - 1;
      *(float *)&((ALeffectState *)(pfVar14 + -3))->Destroy = local_80 + fVar22 * fVar20;
      pfVar14[-2] = local_7c + fVar22 * fVar18;
      pfVar14[-1] = local_78 + fVar22 * fVar19;
      *pfVar14 = local_74 + fVar22 * fVar21;
      uVar6 = *(int *)&effect[0x14].Update + 1;
      *(uint *)&effect[0x14].Update = uVar6;
      SamplesIn = SamplesIn + 1;
      pfVar14 = pfVar14 + 4;
    } while (uVar17 != 0);
  }
  p_Var8 = effect[0x14].Process;
  uVar17 = 8;
  if ((SamplesToDo & 7) != 0) {
    uVar17 = (ulong)(SamplesToDo & 7);
  }
  lVar7 = 0;
  lVar11 = SamplesToDo - uVar17;
  pAVar12 = *SamplesOut + 4;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALfloat gain@[???] */
    fVar18 = *(float *)(p_Var8 + lVar7 * 4);
    if ((1e-05 < fVar18) && (SamplesToDo != 0)) {
      uVar13 = lVar7 * 4 & 0xc;
      lVar15 = 0;
      if ((7 < SamplesToDo) && (lVar11 != 0)) {
        pfVar14 = (float *)((long)&effect[0x17].Destroy + uVar13);
        pAVar5 = pAVar12;
        lVar15 = lVar11;
        do {
          fVar19 = *pfVar14;
          fVar20 = pfVar14[4];
          fVar21 = pfVar14[8];
          fVar22 = pfVar14[0xc];
          uVar23 = *(undefined8 *)*(ALfloat (*) [2048])(pAVar5 + -4);
          uVar25 = *(undefined8 *)(pAVar5 + 2);
          uVar24 = *(undefined8 *)pAVar5;
          fVar26 = pfVar14[-0x10];
          fVar27 = pfVar14[-0xc];
          pfVar3 = pfVar14 + -8;
          pfVar4 = pfVar14 + -4;
          pfVar14 = pfVar14 + 0x20;
          lVar15 = lVar15 + -8;
          *(ulong *)(pAVar5 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pAVar5 + -2) >> 0x20) + *pfVar4 * fVar18,
                        (float)*(undefined8 *)(pAVar5 + -2) + *pfVar3 * fVar18);
          *(ulong *)*(ALfloat (*) [2048])(pAVar5 + -4) =
               CONCAT44((float)((ulong)uVar23 >> 0x20) + fVar27 * fVar18,
                        (float)uVar23 + fVar26 * fVar18);
          *(ulong *)(pAVar5 + 2) =
               CONCAT44((float)((ulong)uVar25 >> 0x20) + fVar22 * fVar18,
                        (float)uVar25 + fVar21 * fVar18);
          *(ulong *)pAVar5 =
               CONCAT44((float)((ulong)uVar24 >> 0x20) + fVar20 * fVar18,
                        (float)uVar24 + fVar19 * fVar18);
          pAVar5 = pAVar5 + 8;
        } while (lVar15 != 0);
        lVar15 = lVar11;
        if (uVar17 == 0) goto LAB_00404e38;
      }
      lVar16 = (ulong)SamplesToDo - lVar15;
      pfVar14 = (float *)((long)&effect[0x15].Destroy + uVar13 + lVar15 * 0x10);
      pAVar5 = *SamplesOut + lVar15;
      do {
        lVar16 = lVar16 + -1;
        *pAVar5 = *pAVar5 + *pfVar14 * fVar18;
        pfVar14 = pfVar14 + 4;
        pAVar5 = pAVar5 + 1;
      } while (lVar16 != 0);
    }
LAB_00404e38:
    lVar7 = lVar7 + 1;
    pAVar12 = pAVar12 + 0x800;
    SamplesOut = SamplesOut + 1;
    if (lVar7 == 9) {
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404b2c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x404b60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x404b60` | **CBRANCH** | `` | `(ram, 0x404d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x404b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000655, 8)` | Load value from memory address |
| 4 | `0x404b64` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x404b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x404b64` | **CAST** | `(unique, 0x10000655, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x404b68` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x404b6c` | **PTRADD** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x404b6c` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x404b6c` | **INT_ADD** | `(unique, 0x10000665, 8)` | `(unique, 0x1000065d, 8), (const, 0x4, 8)` | Integer addition |
| 11 | `0x404b6c` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x100000bd, 8)` | Type cast without changing bit representation |
| 12 | `0x404b6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000665, 8)` | Type cast without changing bit representation |
| 13 | `0x404b70` | **COPY** | `(unique, 0x10000635, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 14 | `0x404b70` | **COPY** | `(unique, 0x10000645, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 15 | `0x404b74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 16 | `0x404b74` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000635, 8), (unique, 0x1000063d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x404b74` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x404b74` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000645, 8), (unique, 0x1000064d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x404b74` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x404b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x404b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x404b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x404b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x404b74` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x404b78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 26 | `0x404b78` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8)` | Load value from memory address |
| 27 | `0x404b78` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x404b78` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x100000d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x404b78` | **INT_ADD** | `(unique, 0x10000675, 8)` | `(unique, 0x1000066d, 8), (const, 0x4, 8)` | Integer addition |
| 30 | `0x404b78` | **PTRADD** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x404b78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x404b78` | **CAST** | `(unique, 0x1000066d, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 33 | `0x404b78` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000675, 8)` | Type cast without changing bit representation |
| 34 | `0x404b78` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 35 | `0x404b7c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x404b7c` | **PTRADD** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x404b7c` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100000fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x404b7c` | **INT_ADD** | `(unique, 0x1000068d, 8)` | `(unique, 0x10000685, 8), (const, 0x4, 8)` | Integer addition |
| 39 | `0x404b7c` | **CAST** | `(unique, 0x10000685, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 40 | `0x404b7c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000068d, 8)` | Type cast without changing bit representation |
| 41 | `0x404b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000695, 8)` | Load value from memory address |
| 42 | `0x404b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x404b80` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x404b80` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 45 | `0x404b84` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x404b84` | **PTRADD** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x404b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x404b88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 49 | `0x404b8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 50 | `0x404b8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x404b90` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 52 | `0x404b94` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Bitwise AND |
| 53 | `0x404b98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000069d, 8), (register, 0x5000, 4)` | Store value to memory address |
| 54 | `0x404b98` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x404b98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x404b98` | **CAST** | `(unique, 0x1000069d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 57 | `0x404b9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 58 | `0x404b9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x404ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 60 | `0x404ba0` | **PTRADD** | `(unique, 0x10000145, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x404ba0` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(unique, 0x10000145, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x404ba0` | **INT_ADD** | `(unique, 0x100006ad, 8)` | `(unique, 0x100006a5, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x404ba0` | **CAST** | `(unique, 0x100006a5, 8)` | `(unique, 0x1000014d, 8)` | Type cast without changing bit representation |
| 64 | `0x404ba0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8)` | Type cast without changing bit representation |
| 65 | `0x404ba4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x404ba4` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 67 | `0x404ba4` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x404ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b5, 8), (register, 0x5000, 4)` | Store value to memory address |
| 69 | `0x404ba4` | **CAST** | `(unique, 0x100006b5, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 70 | `0x404ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bd, 8)` | Load value from memory address |
| 71 | `0x404ba8` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x404ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x404ba8` | **CAST** | `(unique, 0x100006bd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 74 | `0x404bac` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c5, 8)` | Load value from memory address |
| 75 | `0x404bac` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 76 | `0x404bac` | **PTRADD** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x404bac` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000016d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x404bac` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x404bac` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x404bac` | **INT_ADD** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006cd, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x404bac` | **CAST** | `(unique, 0x100006c5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 82 | `0x404bac` | **CAST** | `(unique, 0x100006cd, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 83 | `0x404bac` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100006d5, 8)` | Type cast without changing bit representation |
| 84 | `0x404bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8)` | Load value from memory address |
| 85 | `0x404bb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x404bb0` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x404bb0` | **CAST** | `(unique, 0x100006dd, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 88 | `0x404bb4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x404bb4` | **PTRADD** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x404bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x404bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e5, 8)` | Load value from memory address |
| 92 | `0x404bb8` | **PTRADD** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x404bb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x404bb8` | **CAST** | `(unique, 0x100006e5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 95 | `0x404bbc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 96 | `0x404bc0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 97 | `0x404bc4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 98 | `0x404bc4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 99 | `0x404bc4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x404bc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ed, 8)` | Load value from memory address |
| 101 | `0x404bc4` | **CAST** | `(unique, 0x100006ed, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 102 | `0x404bc8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 103 | `0x404bc8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 104 | `0x404bc8` | **PTRADD** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x404bc8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x404bc8` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x404bc8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x404bc8` | **INT_ADD** | `(unique, 0x10000705, 8)` | `(unique, 0x100006fd, 8), (const, 0x4, 8)` | Integer addition |
| 109 | `0x404bc8` | **CAST** | `(unique, 0x100006f5, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 110 | `0x404bc8` | **CAST** | `(unique, 0x100006fd, 8)` | `(unique, 0x100001dd, 8)` | Type cast without changing bit representation |
| 111 | `0x404bc8` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000705, 8)` | Type cast without changing bit representation |
| 112 | `0x404bcc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x404bcc` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x404bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x404bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 116 | `0x404bd0` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x404bd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x404bd0` | **CAST** | `(unique, 0x1000070d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x404bd4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 120 | `0x404bd8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 121 | `0x404bdc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 122 | `0x404be0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x404be0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 124 | `0x404be0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x404be0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 126 | `0x404be0` | **CAST** | `(unique, 0x10000715, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 127 | `0x404be4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000071d, 8)` | Load value from memory address |
| 128 | `0x404be4` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x404be4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x404be4` | **CAST** | `(unique, 0x1000071d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 131 | `0x404be8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 132 | `0x404bec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 133 | `0x404bf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000725, 8)` | Load value from memory address |
| 134 | `0x404bf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x404bf0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x404bf0` | **CAST** | `(unique, 0x10000725, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 137 | `0x404bf4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 138 | `0x404bf8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 139 | `0x404bfc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x404bfc` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x404bfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x404c00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 143 | `0x404c00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000073d, 8)` | Load value from memory address |
| 144 | `0x404c00` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x404c00` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x404c00` | **INT_ADD** | `(unique, 0x10000735, 8)` | `(unique, 0x1000072d, 8), (const, 0x4, 8)` | Integer addition |
| 147 | `0x404c00` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x404c00` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x404c00` | **CAST** | `(unique, 0x1000072d, 8)` | `(unique, 0x10000245, 8)` | Type cast without changing bit representation |
| 150 | `0x404c00` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000735, 8)` | Type cast without changing bit representation |
| 151 | `0x404c00` | **CAST** | `(unique, 0x1000073d, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 152 | `0x404c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 153 | `0x404c04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x404c04` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x404c04` | **CAST** | `(unique, 0x10000745, 8)` | `(unique, 0x1000026d, 8)` | Type cast without changing bit representation |
| 156 | `0x404c08` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 157 | `0x404c0c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x404c0c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 159 | `0x404c0c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x404c0c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000074d, 8)` | Load value from memory address |
| 161 | `0x404c0c` | **CAST** | `(unique, 0x1000074d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 162 | `0x404c10` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 163 | `0x404c10` | **PTRADD** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x404c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000275, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x404c14` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x404c14` | **PTRADD** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x404c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000285, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x404c18` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 169 | `0x404c18` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000765, 8)` | Load value from memory address |
| 170 | `0x404c18` | **PTRADD** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x404c18` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x404c18` | **INT_ADD** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000755, 8), (const, 0x4, 8)` | Integer addition |
| 173 | `0x404c18` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x404c18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x404c18` | **CAST** | `(unique, 0x10000755, 8)` | `(unique, 0x1000029d, 8)` | Type cast without changing bit representation |
| 176 | `0x404c18` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000075d, 8)` | Type cast without changing bit representation |
| 177 | `0x404c18` | **CAST** | `(unique, 0x10000765, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 178 | `0x404c1c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 179 | `0x404c20` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x404c20` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 181 | `0x404c20` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x404c20` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076d, 8)` | Load value from memory address |
| 183 | `0x404c20` | **CAST** | `(unique, 0x1000076d, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 184 | `0x404c24` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 185 | `0x404c28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 186 | `0x404c2c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 187 | `0x404c2c` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 188 | `0x404c2c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x404c2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 190 | `0x404c2c` | **CAST** | `(unique, 0x10000775, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 191 | `0x404c30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 192 | `0x404c34` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 193 | `0x404c38` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 194 | `0x404c3c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 195 | `0x404c40` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point addition |
| 196 | `0x404c44` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 197 | `0x404c44` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x404c48` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 199 | `0x404c4c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 200 | `0x404c4c` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 201 | `0x404c4c` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x404c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000077d, 8), (register, 0x5120, 4)` | Store value to memory address |
| 203 | `0x404c4c` | **CAST** | `(unique, 0x1000077d, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 204 | `0x404c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000785, 8)` | Load value from memory address |
| 205 | `0x404c50` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x404c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x404c50` | **CAST** | `(unique, 0x10000785, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 208 | `0x404c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078d, 8)` | Load value from memory address |
| 209 | `0x404c54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x404c54` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x404c54` | **CAST** | `(unique, 0x1000078d, 8)` | `(unique, 0x100002d5, 8)` | Type cast without changing bit representation |
| 212 | `0x404c58` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x404c58` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x404c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x404c5c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 216 | `0x404c60` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 217 | `0x404c64` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 218 | `0x404c68` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 219 | `0x404c68` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 220 | `0x404c68` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x404c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000795, 8), (register, 0x5140, 4)` | Store value to memory address |
| 222 | `0x404c68` | **CAST** | `(unique, 0x10000795, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 223 | `0x404c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079d, 8)` | Load value from memory address |
| 224 | `0x404c6c` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x404c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ed, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x404c6c` | **CAST** | `(unique, 0x1000079d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 227 | `0x404c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a5, 8)` | Load value from memory address |
| 228 | `0x404c70` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x404c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x404c70` | **CAST** | `(unique, 0x100007a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 231 | `0x404c74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x404c74` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x404c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x404c78` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 235 | `0x404c80` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 236 | `0x404c84` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x404c84` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 238 | `0x404c84` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x404c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (register, 0x5160, 4)` | Store value to memory address |
| 240 | `0x404c84` | **CAST** | `(unique, 0x100007ad, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 241 | `0x404c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b5, 8)` | Load value from memory address |
| 242 | `0x404c88` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x404c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x404c88` | **CAST** | `(unique, 0x100007b5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 245 | `0x404c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007bd, 8)` | Load value from memory address |
| 246 | `0x404c8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x404c8c` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x404c8c` | **CAST** | `(unique, 0x100007bd, 8)` | `(unique, 0x10000335, 8)` | Type cast without changing bit representation |
| 249 | `0x404c90` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 250 | `0x404c90` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x404c90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x404c94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x404c9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 254 | `0x404ca0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x404ca0` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 256 | `0x404ca0` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x404ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c5, 8), (register, 0x5180, 4)` | Store value to memory address |
| 258 | `0x404ca0` | **CAST** | `(unique, 0x100007c5, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 259 | `0x404ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007cd, 8)` | Load value from memory address |
| 260 | `0x404ca4` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x404ca4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000355, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x404ca4` | **CAST** | `(unique, 0x100007cd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 263 | `0x404ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x404ca8` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x404ca8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x404ca8` | **INT_ADD** | `(unique, 0x100007dd, 8)` | `(unique, 0x100007d5, 8), (const, 0x4, 8)` | Integer addition |
| 267 | `0x404ca8` | **CAST** | `(unique, 0x100007d5, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 268 | `0x404ca8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007dd, 8)` | Type cast without changing bit representation |
| 269 | `0x404cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 270 | `0x404cac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x404cac` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x404cac` | **CAST** | `(unique, 0x100007e5, 8)` | `(unique, 0x10000385, 8)` | Type cast without changing bit representation |
| 273 | `0x404cb0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x404cb0` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x404cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x404cb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x404cb4` | **PTRADD** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x404cb4` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x404cb4` | **INT_ADD** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007ed, 8), (const, 0x4, 8)` | Integer addition |
| 280 | `0x404cb4` | **CAST** | `(unique, 0x100007ed, 8)` | `(unique, 0x100003a5, 8)` | Type cast without changing bit representation |
| 281 | `0x404cb4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007f5, 8)` | Type cast without changing bit representation |
| 282 | `0x404cb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 283 | `0x404cbc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 284 | `0x404cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007fd, 8)` | Load value from memory address |
| 285 | `0x404cc0` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x404cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x404cc0` | **CAST** | `(unique, 0x100007fd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 288 | `0x404cc4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 289 | `0x404cc4` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 290 | `0x404cc4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x404cc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000805, 8)` | Load value from memory address |
| 292 | `0x404cc4` | **CAST** | `(unique, 0x10000805, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 293 | `0x404cc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x404cc8` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x404cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x404ccc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080d, 8)` | Load value from memory address |
| 297 | `0x404ccc` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x404ccc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x404ccc` | **CAST** | `(unique, 0x1000080d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 300 | `0x404cd0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 301 | `0x404cd4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 302 | `0x404cd8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 303 | `0x404cd8` | **INT_MULT** | `(unique, 0x283d00, 8)` | `(unique, 0x1a3700, 8), (const, 0x4, 8)` | Integer multiplication |
| 304 | `0x404cd8` | **PTRADD** | `(unique, 0x283f00, 8)` | `(register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x404cd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000815, 8), (register, 0x5000, 4)` | Store value to memory address |
| 306 | `0x404cd8` | **CAST** | `(unique, 0x10000815, 8)` | `(unique, 0x283f00, 8)` | Type cast without changing bit representation |
| 307 | `0x404ce0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8)` | Load value from memory address |
| 308 | `0x404ce0` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x404ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x404ce0` | **CAST** | `(unique, 0x1000081d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 311 | `0x404ce4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000825, 8)` | Load value from memory address |
| 312 | `0x404ce4` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x404ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x404ce4` | **CAST** | `(unique, 0x10000825, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 315 | `0x404ce8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000082d, 8)` | Load value from memory address |
| 316 | `0x404ce8` | **PTRADD** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x404ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x404ce8` | **CAST** | `(unique, 0x1000082d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 319 | `0x404cec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x404cec` | **PTRADD** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x404cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000415, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x404cf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 323 | `0x404cf4` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (unique, 0x79a00, 4)` | Bitwise AND |
| 324 | `0x404cf8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 325 | `0x404cf8` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 326 | `0x404cf8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x404cf8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000835, 8)` | Load value from memory address |
| 328 | `0x404cf8` | **CAST** | `(unique, 0x10000835, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 329 | `0x404d00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 330 | `0x404d00` | **PTRADD** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x404d00` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(unique, 0x10000425, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x404d00` | **INT_ADD** | `(unique, 0x10000845, 8)` | `(unique, 0x1000083d, 8), (const, 0x4, 8)` | Integer addition |
| 333 | `0x404d00` | **CAST** | `(unique, 0x1000083d, 8)` | `(unique, 0x1000042d, 8)` | Type cast without changing bit representation |
| 334 | `0x404d00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000845, 8)` | Type cast without changing bit representation |
| 335 | `0x404d04` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 336 | `0x404d08` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 337 | `0x404d0c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 338 | `0x404d0c` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 339 | `0x404d0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x404d0c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8)` | Load value from memory address |
| 341 | `0x404d0c` | **CAST** | `(unique, 0x1000084d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 342 | `0x404d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000855, 8)` | Load value from memory address |
| 343 | `0x404d14` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x404d14` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x404d14` | **CAST** | `(unique, 0x10000855, 8)` | `(unique, 0x10000445, 8)` | Type cast without changing bit representation |
| 346 | `0x404d18` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 347 | `0x404d1c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Bitwise AND |
| 348 | `0x404d20` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24900, 4)` | Zero-extend integer to a larger bit-width |
| 349 | `0x404d20` | **INT_MULT** | `(unique, 0xd800, 8)` | `(unique, 0xab00, 8), (const, 0x4, 8)` | Integer multiplication |
| 350 | `0x404d20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x404d20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8)` | Load value from memory address |
| 352 | `0x404d20` | **CAST** | `(unique, 0x1000085d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 353 | `0x404d28` | **CALL** | `` | `(ram, 0x416990, 8), (unique, 0x10000865, 8), (register, 0x8, 8), (uni...` | Direct function call |
| 354 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x49a00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x49a00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x49a00, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x404d28` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x404d28` | **CAST** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 363 | `0x404d30` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 364 | `0x404d34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 365 | `0x404d34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 366 | `0x404d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000875, 8), (register, 0x5000, 4)` | Store value to memory address |
| 367 | `0x404d38` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x404d38` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x404d38` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000086d, 8)` | Type cast without changing bit representation |
| 370 | `0x404d38` | **CAST** | `(unique, 0x10000875, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 371 | `0x404d40` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 372 | `0x404d40` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 373 | `0x404d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 374 | `0x404d44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x404d4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 376 | `0x404d4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 377 | `0x404d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 378 | `0x404d50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x404d58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51a0, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 380 | `0x404d58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 381 | `0x404d5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 382 | `0x404d5c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x404d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8)` | Load value from memory address |
| 384 | `0x404d60` | **PTRADD** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x404d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000475, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x404d60` | **CAST** | `(unique, 0x1000087d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 387 | `0x404d64` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 388 | `0x404d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000885, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 389 | `0x404d68` | **PTRADD** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x404d68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000485, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x404d68` | **CAST** | `(unique, 0x10000885, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 392 | `0x404d6c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x404d6c` | **CBRANCH** | `` | `(ram, 0x404b74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x404d6c` | **COPY** | `(unique, 0x1000063d, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 395 | `0x404d6c` | **COPY** | `(unique, 0x1000064d, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 396 | `0x404d74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x404d74` | **PTRADD** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x404d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000495, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x404d7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 400 | `0x404d7c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x404d80` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4008, 4), (const, 0x7, 4)` | Bitwise AND |
| 402 | `0x404d80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 403 | `0x404d88` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 404 | `0x404d8c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 405 | `0x404d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x404d8c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005dd, 8), (unique, 0x100005e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x404d8c` | **COPY** | `(unique, 0x100005dd, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 408 | `0x404d8c` | **COPY** | `(unique, 0x100005e5, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 409 | `0x404d90` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 410 | `0x404d94` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4050, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 411 | `0x404d9c` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x404d9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x404da4` | **INT_MULT** | `(register, 0x4080, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 414 | `0x404da4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x404da4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x23700, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x404da4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4018, 8), (unique, 0x23a00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x404da8` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x404da8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8)` | Load value from memory address |
| 419 | `0x404da8` | **CAST** | `(unique, 0x1000088d, 8)` | `(unique, 0x1a5b00, 8)` | Type cast without changing bit representation |
| 420 | `0x404db0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3727c5ac, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 421 | `0x404db0` | **CBRANCH** | `` | `(ram, 0x404e38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x404db4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x404db4` | **CBRANCH** | `` | `(ram, 0x404e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 424 | `0x404db8` | **COPY** | `(register, 0x4090, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 425 | `0x404dbc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 426 | `0x404dc0` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0xc, 8)` | Bitwise AND |
| 427 | `0x404dc4` | **CBRANCH** | `` | `(ram, 0x404e10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 428 | `0x404dc4` | **COPY** | `(unique, 0x10000615, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 429 | `0x404dc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x404dc8` | **CBRANCH** | `` | `(ram, 0x404e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 431 | `0x404dcc` | **PTRADD** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x404dcc` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(unique, 0x100004c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x404dcc` | **INT_ADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (register, 0x4080, 8)` | Integer addition |
| 434 | `0x404dcc` | **CAST** | `(unique, 0x10000895, 8)` | `(unique, 0x100004cd, 8)` | Type cast without changing bit representation |
| 435 | `0x404dcc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000089d, 8)` | Type cast without changing bit representation |
| 436 | `0x404dd8` | **COPY** | `(unique, 0x100005ed, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 437 | `0x404dd8` | **COPY** | `(unique, 0x1000062d, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 438 | `0x404ddc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100005ed, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x404ddc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x404ddc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x1000062d, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x404ddc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x404de0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 443 | `0x404de0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 444 | `0x404de0` | **LOAD** | `(register, 0x5068, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 445 | `0x404de0` | **LOAD** | `(register, 0x506c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 446 | `0x404de0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x404de0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x404de0` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x404de4` | **LOAD** | `(register, 0x50e8, 8)` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8)` | Load value from memory address |
| 450 | `0x404de4` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b5, 8)` | Load value from memory address |
| 451 | `0x404de4` | **LOAD** | `(register, 0x5208, 8)` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8)` | Load value from memory address |
| 452 | `0x404de4` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0x100008c5, 8)` | Load value from memory address |
| 453 | `0x404de4` | **PTRADD** | `(unique, 0x100008a5, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x404de4` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x404de4` | **PTRADD** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x404de4` | **PTRADD** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x404de4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008a5, 8)` | Type cast without changing bit representation |
| 458 | `0x404de4` | **CAST** | `(unique, 0x100008ad, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 459 | `0x404de4` | **CAST** | `(unique, 0x100008b5, 8)` | `(unique, 0x10000505, 8)` | Type cast without changing bit representation |
| 460 | `0x404de4` | **CAST** | `(unique, 0x100008bd, 8)` | `(unique, 0x10000019, 8)` | Type cast without changing bit representation |
| 461 | `0x404de4` | **CAST** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 462 | `0x404de8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 463 | `0x404de8` | **LOAD** | `(register, 0x5224, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 464 | `0x404de8` | **LOAD** | `(register, 0x5228, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 465 | `0x404de8` | **LOAD** | `(register, 0x522c, 4)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 466 | `0x404de8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x404de8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x404de8` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x404dec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x404df0` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 471 | `0x404df4` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 472 | `0x404df4` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5064, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 473 | `0x404df4` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5068, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 474 | `0x404df4` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x506c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 475 | `0x404df4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x4800, 4)` | Floating-point addition |
| 476 | `0x404df4` | **FLOAT_ADD** | `(register, 0x5204, 4)` | `(register, 0x5204, 4), (register, 0x4804, 4)` | Floating-point addition |
| 477 | `0x404df4` | **FLOAT_ADD** | `(register, 0x5208, 4)` | `(register, 0x5208, 4), (register, 0x4808, 4)` | Floating-point addition |
| 478 | `0x404df4` | **FLOAT_ADD** | `(register, 0x520c, 4)` | `(register, 0x520c, 4), (register, 0x480c, 4)` | Floating-point addition |
| 479 | `0x404df4` | **SUBPIECE** | `(register, 0x5200, 4)` | `(register, 0x5200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x404df4` | **SUBPIECE** | `(register, 0x5204, 4)` | `(unique, 0x100005bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x404df4` | **PIECE** | `(register, 0x5200, 8)` | `(register, 0x5204, 4), (register, 0x5200, 4)` | Concatenate two values into a larger one |
| 482 | `0x404df4` | **SUBPIECE** | `(register, 0x5208, 4)` | `(register, 0x5208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 483 | `0x404df4` | **SUBPIECE** | `(register, 0x520c, 4)` | `(unique, 0x100005c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 484 | `0x404df4` | **PIECE** | `(register, 0x5208, 8)` | `(register, 0x520c, 4), (register, 0x5208, 4)` | Concatenate two values into a larger one |
| 485 | `0x404df4` | **INT_RIGHT** | `(unique, 0x100005bd, 8)` | `(unique, 0x100008cd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 486 | `0x404df4` | **INT_RIGHT** | `(unique, 0x100005c5, 8)` | `(unique, 0x100008d5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 487 | `0x404df4` | **CAST** | `(unique, 0x100008cd, 8)` | `(register, 0x5200, 8)` | Type cast without changing bit representation |
| 488 | `0x404df4` | **CAST** | `(unique, 0x100008d5, 8)` | `(register, 0x5208, 8)` | Type cast without changing bit representation |
| 489 | `0x404df8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5220, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 490 | `0x404df8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5224, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 491 | `0x404df8` | **FLOAT_MULT** | `(register, 0x4808, 4)` | `(register, 0x5228, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 492 | `0x404df8` | **FLOAT_MULT** | `(register, 0x480c, 4)` | `(register, 0x522c, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 493 | `0x404df8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x4800, 4)` | Floating-point addition |
| 494 | `0x404df8` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x50e4, 4), (register, 0x4804, 4)` | Floating-point addition |
| 495 | `0x404df8` | **FLOAT_ADD** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 4), (register, 0x4808, 4)` | Floating-point addition |
| 496 | `0x404df8` | **FLOAT_ADD** | `(register, 0x50ec, 4)` | `(register, 0x50ec, 4), (register, 0x480c, 4)` | Floating-point addition |
| 497 | `0x404df8` | **SUBPIECE** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x404df8` | **SUBPIECE** | `(register, 0x50e4, 4)` | `(unique, 0x100005cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 499 | `0x404df8` | **PIECE** | `(register, 0x50e0, 8)` | `(register, 0x50e4, 4), (register, 0x50e0, 4)` | Concatenate two values into a larger one |
| 500 | `0x404df8` | **SUBPIECE** | `(register, 0x50e8, 4)` | `(register, 0x50e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 501 | `0x404df8` | **SUBPIECE** | `(register, 0x50ec, 4)` | `(unique, 0x100005d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x404df8` | **PIECE** | `(register, 0x50e8, 8)` | `(register, 0x50ec, 4), (register, 0x50e8, 4)` | Concatenate two values into a larger one |
| 503 | `0x404df8` | **INT_RIGHT** | `(unique, 0x100005cd, 8)` | `(unique, 0x100008dd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 504 | `0x404df8` | **INT_RIGHT** | `(unique, 0x100005d5, 8)` | `(unique, 0x100008e5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 505 | `0x404df8` | **CAST** | `(unique, 0x100008dd, 8)` | `(register, 0x50e0, 8)` | Type cast without changing bit representation |
| 506 | `0x404df8` | **CAST** | `(unique, 0x100008e5, 8)` | `(register, 0x50e8, 8)` | Type cast without changing bit representation |
| 507 | `0x404dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8), (register, 0x50e8, 8)` | Store value to memory address |
| 508 | `0x404dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 509 | `0x404dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000905, 8), (register, 0x5208, 8)` | Store value to memory address |
| 510 | `0x404dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8), (register, 0x5200, 8)` | Store value to memory address |
| 511 | `0x404dfc` | **PTRADD** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x404dfc` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x404dfc` | **PTRADD** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x404dfc` | **PTRADD** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x404dfc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100008ed, 8)` | Type cast without changing bit representation |
| 516 | `0x404dfc` | **CAST** | `(unique, 0x100008f5, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 517 | `0x404dfc` | **CAST** | `(unique, 0x100008fd, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 518 | `0x404dfc` | **CAST** | `(unique, 0x10000905, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 519 | `0x404dfc` | **CAST** | `(unique, 0x1000090d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 520 | `0x404e00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x404e04` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 522 | `0x404e04` | **CBRANCH** | `` | `(ram, 0x404ddc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 523 | `0x404e0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 524 | `0x404e0c` | **CBRANCH** | `` | `(ram, 0x404e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x404e0c` | **COPY** | `(unique, 0x10000625, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 526 | `0x404e10` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4090, 8), (const, 0x10, 8)` | Integer multiplication |
| 527 | `0x404e10` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4080, 8), (unique, 0x8800, 8)` | Integer addition |
| 528 | `0x404e10` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x10000615, 8), (unique, 0x10000615, 8), (unique, 0x10000625...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x404e14` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x404e14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000565, 8), (register, 0x4090, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x404e18` | **PTRADD** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x404e18` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x404e18` | **INT_ADD** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (unique, 0x24100, 8)` | Integer addition |
| 534 | `0x404e18` | **CAST** | `(unique, 0x10000915, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 535 | `0x404e18` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000091d, 8)` | Type cast without changing bit representation |
| 536 | `0x404e1c` | **INT_SUB** | `(register, 0x4090, 8)` | `(register, 0x4050, 8), (register, 0x4090, 8)` | Integer subtraction |
| 537 | `0x404e1c` | **COPY** | `(unique, 0x100005f5, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 538 | `0x404e1c` | **COPY** | `(unique, 0x10000605, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 539 | `0x404e20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4080, 8)` | Load value from memory address |
| 540 | `0x404e20` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(unique, 0x100005f5, 8), (unique, 0x100005fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x404e20` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x10000605, 8), (unique, 0x1000060d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x404e20` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x404e20` | **PTRADD** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x404e24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 545 | `0x404e28` | **INT_ADD** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 546 | `0x404e2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 547 | `0x404e2c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 548 | `0x404e30` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (register, 0x5040, 4)` | Store value to memory address |
| 549 | `0x404e30` | **PTRADD** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x404e34` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 551 | `0x404e34` | **CBRANCH** | `` | `(ram, 0x404e20, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 552 | `0x404e34` | **COPY** | `(unique, 0x100005fd, 8)` | `(register, 0x4080, 8)` | Direct copy/assignment of a value |
| 553 | `0x404e34` | **COPY** | `(unique, 0x1000060d, 8)` | `(register, 0x4088, 8)` | Direct copy/assignment of a value |
| 554 | `0x404e38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 555 | `0x404e3c` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4070, 8), (const, 0x800, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x404e40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 557 | `0x404e44` | **PTRADD** | `(unique, 0x23a00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x2000, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x404e48` | **CBRANCH** | `` | `(ram, 0x404da4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 559 | `0x404e6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| fVar27 | (register, 0x5224, 4) | ? | — | 684 | 727 | 43 |
| effect | (register, 0x4000, 8) | ? | — | 1973 | 2221 | 248 |
| SamplesToDo | (register, 0x4008, 4) | ? | — | 48 | 603 | 555 |
| SamplesIn | (unique, 0x10000635, 8) | ? | — | 1253 | 2151 | 898 |
| SamplesIn | (unique, 0x1000063d, 8) | ? | — | 1253 | 2152 | 899 |
| SamplesIn | (register, 0x4010, 8) | ? | — | 2151 | 2151 | 0 |
| SamplesIn | (register, 0x40b0, 8) | ? | — | 68 | 1978 | 1910 |
| SamplesOut | (unique, 0x23a00, 8) | ? | — | 1242 | 2133 | 891 |
| SamplesOut | (register, 0x4018, 8) | ? | — | 1242 | 2102 | 860 |
| SamplesOut | (register, 0x4098, 8) | ? | — | 1242 | 2133 | 891 |
| local_8c | (unique, 0x49a00, 4) | ? | — | 437 | 1899 | 1462 |
| local_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 1899 | 1899 | 0 |
| local_90 | (register, 0x5000, 4) | ? | — | 407 | 1896 | 1489 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 1896 | 1896 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1913 | 1913 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1911 | 1913 | 2 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 491 | 1913 | 1422 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1910 | 1910 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1908 | 1910 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 481 | 1910 | 1429 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 419 | 459 | 40 |
| local_84 | (unique, 0x49a00, 4) | ? | — | 467 | 1905 | 1438 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1905 | 1905 | 0 |
| local_88 | (unique, 0x49a00, 4) | ? | — | 452 | 1902 | 1450 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 1902 | 1902 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 92 | 108 | 16 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1919 | 1919 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1917 | 1919 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 511 | 1919 | 1408 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1916 | 1916 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1914 | 1916 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 501 | 1916 | 1415 |
| p_Var8 | (register, 0x4048, 8) | ? | — | 531 | 578 | 47 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 800 | 1153 | 353 |
| lVar7 | (register, 0x4040, 8) | ? | — | 576 | 1153 | 577 |
| lVar7 | (register, 0x4040, 8) | ? | — | 553 | 1153 | 600 |
| p_Var10 | (register, 0x4058, 8) | ? | — | 428 | 466 | 38 |
| p_Var9 | (register, 0x4050, 8) | ? | — | 95 | 118 | 23 |
| pfVar4 | (register, 0x3104, 8) | ? | — | 700 | 2118 | 1418 |
| pfVar3 | (register, 0x3104, 8) | ? | — | 692 | 2117 | 1425 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 521 | 1798 | 1277 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 51 | 1798 | 1747 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 121 | 188 | 67 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 425 | 461 | 36 |
| uVar6 | (register, 0x4040, 4) | ? | — | 108 | 1798 | 1690 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 1103 | 2124 | 1021 |
| pAVar5 | (unique, 0x100005ed, 8) | ? | — | 1103 | 2142 | 1039 |
| pAVar5 | (unique, 0x10000605, 8) | ? | — | 1230 | 2145 | 915 |
| pAVar5 | (unique, 0x1000060d, 8) | ? | — | 1230 | 2146 | 916 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 1103 | 2242 | 1139 |
| pAVar5 | (register, 0x4088, 8) | ? | — | 784 | 2131 | 1347 |
| lVar16 | (register, 0x4090, 8) | ? | — | 789 | 1238 | 449 |
| lVar16 | (register, 0x4090, 8) | ? | — | 775 | 1238 | 463 |
| lVar16 | (register, 0x4090, 8) | ? | — | 789 | 1238 | 449 |
| lVar15 | (unique, 0x10000615, 8) | ? | — | 1236 | 2147 | 911 |
| lVar15 | (unique, 0x10000625, 8) | ? | — | 1236 | 2149 | 913 |
| lVar15 | (unique, 0x1000062d, 8) | ? | — | 1237 | 2150 | 913 |
| lVar15 | (register, 0x4090, 8) | ? | — | 752 | 2135 | 1383 |
| lVar15 | (register, 0x4090, 8) | ? | — | 715 | 1237 | 522 |
| lVar15 | (register, 0x4090, 8) | ? | — | 715 | 1237 | 522 |
| fVar18 | (register, 0x5000, 4) | ? | — | 113 | 119 | 6 |
| fVar18 | (register, 0x5000, 4) | ? | — | 102 | 113 | 11 |
| fVar18 | (register, 0x5000, 4) | ? | — | 250 | 307 | 57 |
| fVar18 | (register, 0x5020, 4) | ? | — | 579 | 790 | 211 |
| fVar18 | (register, 0x5140, 4) | ? | — | 307 | 490 | 183 |
| uVar17 | (unique, 0x3b500, 8) | ? | — | 554 | 993 | 439 |
| uVar17 | (unique, 0x100005dd, 8) | ? | — | 993 | 2140 | 1147 |
| uVar17 | (unique, 0x100005e5, 8) | ? | — | 993 | 2141 | 1148 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 479 | 1255 | 776 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 53 | 1255 | 1202 |
| uVar17 | (register, 0x40b8, 8) | ? | — | 479 | 1255 | 776 |
| pAVar12 | (unique, 0x23700, 8) | ? | — | 1214 | 2134 | 920 |
| pAVar12 | (unique, 0x23a00, 8) | ? | — | 1214 | 2132 | 918 |
| pAVar12 | (register, 0x4070, 8) | ? | — | 1214 | 2142 | 928 |
| lVar11 | (register, 0x4060, 8) | ? | — | 554 | 2150 | 1596 |
| pfVar14 | (unique, 0x23700, 8) | ? | — | 1227 | 2119 | 892 |
| pfVar14 | (unique, 0x24100, 8) | ? | — | 1227 | 2228 | 1001 |
| pfVar14 | (unique, 0x100005f5, 8) | ? | — | 1222 | 2143 | 921 |
| pfVar14 | (unique, 0x100005fd, 8) | ? | — | 1222 | 2144 | 922 |
| pfVar14 | (unique, 0x10000645, 8) | ? | — | 1257 | 2153 | 896 |
| pfVar14 | (unique, 0x1000064d, 8) | ? | — | 1257 | 2154 | 897 |
| pfVar14 | (register, 0x4080, 8) | ? | — | 778 | 2130 | 1352 |
| pfVar14 | (register, 0x4088, 8) | ? | — | 635 | 2119 | 1484 |
| pfVar14 | (register, 0x40c0, 8) | ? | — | 514 | 2094 | 1580 |
| uVar13 | (register, 0x4080, 8) | ? | — | 612 | 2107 | 1495 |
| uVar24 | (register, 0x5200, 8) | ? | — | 905 | 2234 | 1329 |
| uVar23 | (register, 0x50e0, 8) | ? | — | 899 | 2236 | 1337 |
| fVar26 | (register, 0x5220, 4) | ? | — | 676 | 726 | 50 |
| uVar25 | (register, 0x5208, 8) | ? | — | 904 | 2235 | 1331 |
| fVar20 | (register, 0x5040, 4) | ? | — | 235 | 290 | 55 |
| fVar20 | (register, 0x5060, 4) | ? | — | 86 | 103 | 17 |
| fVar20 | (register, 0x5064, 4) | ? | — | 643 | 717 | 74 |
| fVar20 | (register, 0x5120, 4) | ? | — | 290 | 480 | 190 |
| fVar19 | (register, 0x5020, 4) | ? | — | 74 | 112 | 38 |
| fVar19 | (register, 0x5020, 4) | ? | — | 263 | 312 | 49 |
| fVar19 | (register, 0x5060, 4) | ? | — | 635 | 716 | 81 |
| fVar19 | (register, 0x5160, 4) | ? | — | 312 | 500 | 188 |
| fVar22 | (register, 0x506c, 4) | ? | — | 659 | 719 | 60 |
| fVar22 | (register, 0x5080, 4) | ? | — | 273 | 331 | 58 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 400 | 510 | 110 |
| fVar21 | (register, 0x5060, 4) | ? | — | 289 | 331 | 42 |
| fVar21 | (register, 0x5068, 4) | ? | — | 651 | 718 | 67 |
| fVar21 | (register, 0x5180, 4) | ? | — | 331 | 510 | 179 |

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
| SamplesIn | (register, 0x40b0, 8) | 0x404b74 | PTRADD@0x404b74, LOAD@0x404b74 |
| SamplesOut | (register, 0x4098, 8) | 0x404da4 | PTRSUB@0x404e14, PTRADD@0x404e44 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x404b74 | INDIRECT@0x404d28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x404b74 | INDIRECT@0x404d28 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x404b74 | INDIRECT@0x404d28 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x404b74 | INDIRECT@0x404d28 |
| lVar7 | (register, 0x4040, 8) | 0x404da4 | INT_MULT@0x404da4, INT_ADD@0x404e38 |
| uVar6 | (register, 0x4040, 4) | 0x404b74 | INT_AND@0x404b94 |
| pAVar5 | (register, 0x4000, 8) | 0x404ddc | PTRADD@0x404de4, PTRADD@0x404de4, PTRADD@0x404de4, CAST@0x404de4, PTRADD@0x404dfc, PTRA... |
| pAVar5 | (register, 0x4088, 8) | 0x404e20 | LOAD@0x404e24, PTRADD@0x404e30, STORE@0x404e30 |
| lVar16 | (register, 0x4090, 8) | 0x404e20 | INT_ADD@0x404e28 |
| lVar15 | (register, 0x4090, 8) | 0x404e10 | INT_MULT@0x404e10, PTRADD@0x404e14, INT_SUB@0x404e1c |
| lVar15 | (register, 0x4090, 8) | 0x404ddc | INT_ADD@0x404df0 |
| uVar17 | (unique, 0x3b500, 8) | 0x404d8c | INT_SUB@0x404d94, INT_EQUAL@0x404e0c |
| uVar17 | (register, 0x40b8, 8) | 0x404b74 | INT_SUB@0x404d30 |
| pAVar12 | (register, 0x4070, 8) | 0x404da4 | COPY@0x404dd8, PTRADD@0x404e3c |
| pfVar14 | (register, 0x4080, 8) | 0x404e20 | PTRADD@0x404e20, LOAD@0x404e20 |
| pfVar14 | (register, 0x4088, 8) | 0x404ddc | PTRADD@0x404ddc, LOAD@0x404de0, PTRADD@0x404de0, PTRADD@0x404de0, PTRADD@0x404de0, PTRA... |
| pfVar14 | (register, 0x40c0, 8) | 0x404b74 | PTRADD@0x404d38, PTRADD@0x404d44, PTRADD@0x404d50, PTRADD@0x404d5c, STORE@0x404d5c |

### SSA Def-Use Graph

Nodes: 103 | Edges: 343

## Decompiler AST

Nodes: 1138 | Edges: 1137

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x404b2c | — |
| block_1 | BlockNode | B1 | 0x404b64 | — |
| block_2 | BlockNode | B2 | 0x404b74 | — |
| block_3 | BlockNode | B3 | 0x404d70 | — |
| block_4 | BlockNode | B4 | 0x404d8c | — |
| block_5 | BlockNode | B5 | 0x404d8c | — |
| block_6 | BlockNode | B6 | 0x404da4 | — |
| block_7 | BlockNode | B7 | 0x404db4 | — |
| block_8 | BlockNode | B8 | 0x404db8 | — |
| block_9 | BlockNode | B9 | 0x404dc8 | — |
| block_10 | BlockNode | B10 | 0x404dcc | — |
| block_11 | BlockNode | B11 | 0x404ddc | — |
| block_12 | BlockNode | B12 | 0x404e08 | — |
| block_13 | BlockNode | B13 | 0x404e10 | — |
| block_14 | BlockNode | B14 | 0x404e20 | — |
| block_15 | BlockNode | B15 | 0x404e38 | — |
| block_16 | BlockNode | B16 | 0x404e4c | — |
| stmt_0 | StmtNode | assignment | 0x404b2c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x404b60 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x404b60 | 2 |
| expr_5 | ExprNode | None (ram, 0x404d70, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x404b64 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000655, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x404b64 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_10 | StmtNode | assignment | 0x404b64 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x404b64 | 6 |
| expr_13 | ExprNode | (unique, 0x10000655, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x404b68 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x404b6c | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x15, 8), (const, 0x20... | — | — |
| stmt_18 | StmtNode | assignment | 0x404b6c | 9 |
| expr_19 | ExprNode | (unique, 0x100000bd, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x404b6c | 10 |
| expr_21 | ExprNode | (unique, 0x10000665, 8) (unique, 0x1000065d, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x404b6c | 11 |
| expr_23 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x100000bd, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x404b6c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000665, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x404b70 | 13 |
| expr_27 | ExprNode | (unique, 0x10000635, 8) (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x404b70 | 14 |
| expr_29 | ExprNode | (unique, 0x10000645, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | load | 0x404b74 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x404b74 | 16 |
| expr_33 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000635, 8), (unique, 0x1000063d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x404b74 | 17 |
| expr_35 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x404b74 | 18 |
| expr_37 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000645, 8), (unique, 0x1000064d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x404b74 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x404b74 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x404b74 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x404b74 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x404b74 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x404b74 | 24 |
| expr_49 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | load | 0x404b78 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_52 | StmtNode | load | 0x404b78 | 26 |
| expr_53 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000067d, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x404b78 | 27 |
| expr_55 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x404b78 | 28 |
| expr_57 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x100000d5, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x404b78 | 29 |
| expr_59 | ExprNode | (unique, 0x10000675, 8) (unique, 0x1000066d, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x404b78 | 30 |
| expr_61 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x404b78 | 31 |
| expr_63 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000ed, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x404b78 | 32 |
| expr_65 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x100000dd, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x404b78 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000675, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x404b78 | 34 |
| expr_69 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | load | 0x404b7c | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x404b7c | 36 |
| expr_73 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x404b7c | 37 |
| expr_75 | ExprNode | (unique, 0x10000105, 8) (unique, 0x100000fd, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x404b7c | 38 |
| expr_77 | ExprNode | (unique, 0x1000068d, 8) (unique, 0x10000685, 8), (const, 0x4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x404b7c | 39 |
| expr_79 | ExprNode | (unique, 0x10000685, 8) (unique, 0x10000105, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x404b7c | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000068d, 8) | — | — |
| stmt_82 | StmtNode | load | 0x404b80 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000695, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x404b80 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x404b80 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x404b80 | 44 |
| expr_89 | ExprNode | (unique, 0x10000695, 8) (unique, 0x1000011d, 8) | — | — |
| stmt_90 | StmtNode | load | 0x404b84 | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x404b84 | 46 |
| expr_93 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x404b84 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000125, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x404b88 | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x404b8c | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x404b8c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x404b90 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x404b94 | 52 |
| expr_105 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_106 | StmtNode | store | 0x404b98 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000069d, 8), (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x404b98 | 54 |
| expr_109 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x404b98 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000135, 8), (const, 0x10, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x404b98 | 56 |
| expr_113 | ExprNode | (unique, 0x1000069d, 8) (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x404b9c | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x404b9c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | store | 0x404ba0 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x404ba0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000145, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x404ba0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000014d, 8) (unique, 0x10000145, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x404ba0 | 62 |
| expr_125 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x100006a5, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x404ba0 | 63 |
| expr_127 | ExprNode | (unique, 0x100006a5, 8) (unique, 0x1000014d, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x404ba0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006ad, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x404ba4 | 65 |
| expr_131 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x404ba4 | 66 |
| expr_133 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x404ba4 | 67 |
| expr_135 | ExprNode | (unique, 0x283f00, 8) (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_136 | StmtNode | store | 0x404ba4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006b5, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x404ba4 | 69 |
| expr_139 | ExprNode | (unique, 0x100006b5, 8) (unique, 0x283f00, 8) | — | — |
| stmt_140 | StmtNode | load | 0x404ba8 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006bd, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x404ba8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_144 | StmtNode | assignment | 0x404ba8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015d, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x404ba8 | 73 |
| expr_147 | ExprNode | (unique, 0x100006bd, 8) (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | load | 0x404bac | 74 |
| expr_149 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100006c5, 8) | — | — |
| stmt_150 | StmtNode | load | 0x404bac | 75 |
| expr_151 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x404bac | 76 |
| expr_153 | ExprNode | (unique, 0x1000016d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x404bac | 77 |
| expr_155 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000016d, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x404bac | 78 |
| expr_157 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x404bac | 79 |
| expr_159 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x404bac | 80 |
| expr_161 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100006cd, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x404bac | 81 |
| expr_163 | ExprNode | (unique, 0x100006c5, 8) (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x404bac | 82 |
| expr_165 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x10000185, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x404bac | 83 |
| expr_167 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100006d5, 8) | — | — |
| stmt_168 | StmtNode | load | 0x404bb0 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006dd, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x404bb0 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x404bb0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000019d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x404bb0 | 87 |
| expr_175 | ExprNode | (unique, 0x100006dd, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_176 | StmtNode | load | 0x404bb4 | 88 |
| expr_177 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x404bb4 | 89 |
| expr_179 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x404bb4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x404bb8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006e5, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x404bb8 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x404bb8 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x404bb8 | 94 |
| expr_189 | ExprNode | (unique, 0x100006e5, 8) (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x404bbc | 95 |
| expr_191 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x404bc0 | 96 |
| expr_193 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x404bc4 | 97 |
| expr_195 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x404bc4 | 98 |
| expr_197 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x404bc4 | 99 |
| expr_199 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x404bc4 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006ed, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x404bc4 | 101 |
| expr_203 | ExprNode | (unique, 0x100006ed, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_204 | StmtNode | load | 0x404bc8 | 102 |
| expr_205 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x100006f5, 8) | — | — |
| stmt_206 | StmtNode | load | 0x404bc8 | 103 |
| expr_207 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x404bc8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x404bc8 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c5, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x404bc8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x404bc8 | 107 |
| expr_215 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x18, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x404bc8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000705, 8) (unique, 0x100006fd, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x404bc8 | 109 |
| expr_219 | ExprNode | (unique, 0x100006f5, 8) (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x404bc8 | 110 |
| expr_221 | ExprNode | (unique, 0x100006fd, 8) (unique, 0x100001dd, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x404bc8 | 111 |
| expr_223 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000705, 8) | — | — |
| stmt_224 | StmtNode | load | 0x404bcc | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x404bcc | 113 |
| expr_227 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x404bcc | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ed, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | load | 0x404bd0 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000070d, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x404bd0 | 116 |
| expr_233 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x404bd0 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fd, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x404bd0 | 118 |
| expr_237 | ExprNode | (unique, 0x1000070d, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x404bd4 | 119 |
| expr_239 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x404bd8 | 120 |
| expr_241 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x404bdc | 121 |
| expr_243 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x404be0 | 122 |
| expr_245 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x404be0 | 123 |
| expr_247 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x404be0 | 124 |
| expr_249 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | load | 0x404be0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000715, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x404be0 | 126 |
| expr_253 | ExprNode | (unique, 0x10000715, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_254 | StmtNode | load | 0x404be4 | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000071d, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x404be4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x404be4 | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020d, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x404be4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000071d, 8) (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x404be8 | 131 |
| expr_263 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x404bec | 132 |
| expr_265 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_266 | StmtNode | load | 0x404bf0 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000725, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x404bf0 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x404bf0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000225, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x404bf0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000725, 8) (unique, 0x10000225, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x404bf4 | 137 |
| expr_275 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x404bf8 | 138 |
| expr_277 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_278 | StmtNode | load | 0x404bfc | 139 |
| expr_279 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x404bfc | 140 |
| expr_281 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x404bfc | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022d, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | load | 0x404c00 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_286 | StmtNode | load | 0x404c00 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000073d, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x404c00 | 144 |
| expr_289 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x404c00 | 145 |
| expr_291 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x404c00 | 146 |
| expr_293 | ExprNode | (unique, 0x10000735, 8) (unique, 0x1000072d, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x404c00 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x404c00 | 148 |
| expr_297 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x1a2300, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x404c00 | 149 |
| expr_299 | ExprNode | (unique, 0x1000072d, 8) (unique, 0x10000245, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x404c00 | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000735, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x404c00 | 151 |
| expr_303 | ExprNode | (unique, 0x1000073d, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_304 | StmtNode | load | 0x404c04 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000745, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x404c04 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x404c04 | 154 |
| expr_309 | ExprNode | (unique, 0x1000026d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x404c04 | 155 |
| expr_311 | ExprNode | (unique, 0x10000745, 8) (unique, 0x1000026d, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x404c08 | 156 |
| expr_313 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x404c0c | 157 |
| expr_315 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x404c0c | 158 |
| expr_317 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x404c0c | 159 |
| expr_319 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_320 | StmtNode | load | 0x404c0c | 160 |
| expr_321 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000074d, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x404c0c | 161 |
| expr_323 | ExprNode | (unique, 0x1000074d, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_324 | StmtNode | load | 0x404c10 | 162 |
| expr_325 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x404c10 | 163 |
| expr_327 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x404c10 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000275, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x404c14 | 165 |
| expr_331 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x404c14 | 166 |
| expr_333 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x404c14 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000285, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x404c18 | 168 |
| expr_337 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_338 | StmtNode | load | 0x404c18 | 169 |
| expr_339 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x10000765, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x404c18 | 170 |
| expr_341 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x404c18 | 171 |
| expr_343 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x404c18 | 172 |
| expr_345 | ExprNode | (unique, 0x1000075d, 8) (unique, 0x10000755, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x404c18 | 173 |
| expr_347 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x404c18 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ad, 8), (const, 0x8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x404c18 | 175 |
| expr_351 | ExprNode | (unique, 0x10000755, 8) (unique, 0x1000029d, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x404c18 | 176 |
| expr_353 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000075d, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x404c18 | 177 |
| expr_355 | ExprNode | (unique, 0x10000765, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x404c1c | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x404c20 | 179 |
| expr_359 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x404c20 | 180 |
| expr_361 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x404c20 | 181 |
| expr_363 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_364 | StmtNode | load | 0x404c20 | 182 |
| expr_365 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000076d, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x404c20 | 183 |
| expr_367 | ExprNode | (unique, 0x1000076d, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x404c24 | 184 |
| expr_369 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x404c28 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x404c2c | 186 |
| expr_373 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x404c2c | 187 |
| expr_375 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x404c2c | 188 |
| expr_377 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0... | — | — |
| stmt_378 | StmtNode | load | 0x404c2c | 189 |
| expr_379 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000775, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x404c2c | 190 |
| expr_381 | ExprNode | (unique, 0x10000775, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x404c30 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x404c34 | 192 |
| expr_385 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x404c38 | 193 |
| expr_387 | ExprNode | (register, 0x5080, 4) (register, 0x50c0, 4), (register, 0x5080, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x404c3c | 194 |
| expr_389 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x404c40 | 195 |
| expr_391 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x404c44 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (const, 0x3f000000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x404c44 | 197 |
| expr_395 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x404c48 | 198 |
| expr_397 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x404c4c | 199 |
| expr_399 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x404c4c | 200 |
| expr_401 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x404c4c | 201 |
| expr_403 | ExprNode | (unique, 0x283f00, 8) (register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_404 | StmtNode | store | 0x404c4c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000077d, 8), (register, 0x5120, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x404c4c | 203 |
| expr_407 | ExprNode | (unique, 0x1000077d, 8) (unique, 0x283f00, 8) | — | — |
| stmt_408 | StmtNode | load | 0x404c50 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000785, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x404c50 | 205 |
| expr_411 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_412 | StmtNode | assignment | 0x404c50 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002bd, 8), (const, 0x10, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x404c50 | 207 |
| expr_415 | ExprNode | (unique, 0x10000785, 8) (unique, 0xc000, 8) | — | — |
| stmt_416 | StmtNode | load | 0x404c54 | 208 |
| expr_417 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000078d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x404c54 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x404c54 | 210 |
| expr_421 | ExprNode | (unique, 0x100002d5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x404c54 | 211 |
| expr_423 | ExprNode | (unique, 0x1000078d, 8) (unique, 0x100002d5, 8) | — | — |
| stmt_424 | StmtNode | load | 0x404c58 | 212 |
| expr_425 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x404c58 | 213 |
| expr_427 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x404c58 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002dd, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x404c5c | 215 |
| expr_431 | ExprNode | (register, 0x5140, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x404c60 | 216 |
| expr_433 | ExprNode | (register, 0x5160, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x404c64 | 217 |
| expr_435 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x404c68 | 218 |
| expr_437 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x404c68 | 219 |
| expr_439 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x404c68 | 220 |
| expr_441 | ExprNode | (unique, 0x283f00, 8) (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_442 | StmtNode | store | 0x404c68 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000795, 8), (register, 0x5140, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x404c68 | 222 |
| expr_445 | ExprNode | (unique, 0x10000795, 8) (unique, 0x283f00, 8) | — | — |
| stmt_446 | StmtNode | load | 0x404c6c | 223 |
| expr_447 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000079d, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x404c6c | 224 |
| expr_449 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20... | — | — |
| stmt_450 | StmtNode | assignment | 0x404c6c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ed, 8), (const, 0x10, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x404c6c | 226 |
| expr_453 | ExprNode | (unique, 0x1000079d, 8) (unique, 0xc000, 8) | — | — |
| stmt_454 | StmtNode | load | 0x404c70 | 227 |
| expr_455 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007a5, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x404c70 | 228 |
| expr_457 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x404c70 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fd, 8), (const, 0x10, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x404c70 | 230 |
| expr_461 | ExprNode | (unique, 0x100007a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | load | 0x404c74 | 231 |
| expr_463 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x404c74 | 232 |
| expr_465 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x404c74 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8), (const, 0x18, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x404c78 | 234 |
| expr_469 | ExprNode | (register, 0x5180, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x404c80 | 235 |
| expr_471 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x404c84 | 236 |
| expr_473 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24900, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x404c84 | 237 |
| expr_475 | ExprNode | (unique, 0x283d00, 8) (unique, 0x1a3700, 8), (const, 0x4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x404c84 | 238 |
| expr_477 | ExprNode | (unique, 0x283f00, 8) (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0... | — | — |
| stmt_478 | StmtNode | store | 0x404c84 | 239 |
| expr_479 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ad, 8), (register, 0x5160, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x404c84 | 240 |
| expr_481 | ExprNode | (unique, 0x100007ad, 8) (unique, 0x283f00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x404b2c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x404b60 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 2 | 0x404b60 | if ((unique, 0x31500, 1)) goto (ram, 0x404d70, 1) |  | (ram, 0x404d70, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x404b64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000655, 8) | exact |
| 4 | 0x404b64 | (unique, 0x100000a5, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 5 | 0x404b64 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 6 | 0x404b64 | (unique, 0x10000655, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000655, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x404b68 | (register, 0x40b8, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40b8, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x404b6c | (unique, 0x100000b5, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 9 | 0x404b6c | (unique, 0x100000bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x100000bd, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x404b6c | (unique, 0x10000665, 8) = (unique, 0x1000065d, 8) + (const, 0x4, 8) | (unique, 0x10000665, 8) | (unique, 0x1000065d, 8), (const, 0x4, 8) | exact |
| 11 | 0x404b6c | (unique, 0x1000065d, 8) = cast((unique, 0x100000bd, 8)) | (unique, 0x1000065d, 8) | (unique, 0x100000bd, 8) | inferred |
| 12 | 0x404b6c | (unique, 0x23700, 8) = cast((unique, 0x10000665, 8)) | (unique, 0x23700, 8) | (unique, 0x10000665, 8) | inferred |
| 13 | 0x404b70 | (unique, 0x10000635, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000635, 8) | (register, 0x4010, 8) | inferred |
| 14 | 0x404b70 | (unique, 0x10000645, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000645, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x404b74 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 16 | 0x404b74 | (register, 0x40b0, 8) = phi((unique, 0x10000635, 8), (unique, 0x1000063d, 8)) | (register, 0x40b0, 8) | (unique, 0x10000635, 8), (unique, 0x1000063d, 8) | inferred |
| 17 | 0x404b74 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 18 | 0x404b74 | (register, 0x40c0, 8) = phi((unique, 0x10000645, 8), (unique, 0x1000064d, 8)) | (register, 0x40c0, 8) | (unique, 0x10000645, 8), (unique, 0x1000064d, 8) | inferred |
| 19 | 0x404b74 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 20 | 0x404b74 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 21 | 0x404b74 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 22 | 0x404b74 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 23 | 0x404b74 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 24 | 0x404b74 | (register, 0x40b0, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 25 | 0x404b78 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 26 | 0x404b78 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000067d, 8) | exact |
| 27 | 0x404b78 | (unique, 0x100000d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 28 | 0x404b78 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x8, 8)) | (unique, 0x100000dd, 8) | (unique, 0x100000d5, 8), (const, 0x8, 8) | inferred |
| 29 | 0x404b78 | (unique, 0x10000675, 8) = (unique, 0x1000066d, 8) + (const, 0x4, 8) | (unique, 0x10000675, 8) | (unique, 0x1000066d, 8), (const, 0x4, 8) | exact |
| 30 | 0x404b78 | (unique, 0x100000ed, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 31 | 0x404b78 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000ed, 8), (const, 0x10, 8) | inferred |
| 32 | 0x404b78 | (unique, 0x1000066d, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x1000066d, 8) | (unique, 0x100000dd, 8) | inferred |
| 33 | 0x404b78 | (unique, 0xef00, 8) = cast((unique, 0x10000675, 8)) | (unique, 0xef00, 8) | (unique, 0x10000675, 8) | inferred |
| 34 | 0x404b78 | (unique, 0x1000067d, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1a2300, 8) | inferred |
| 35 | 0x404b7c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x404b7c | (unique, 0x100000fd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 37 | 0x404b7c | (unique, 0x10000105, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x10, 8)) | (unique, 0x10000105, 8) | (unique, 0x100000fd, 8), (const, 0x10, 8) | inferred |
| 38 | 0x404b7c | (unique, 0x1000068d, 8) = (unique, 0x10000685, 8) + (const, 0x4, 8) | (unique, 0x1000068d, 8) | (unique, 0x10000685, 8), (const, 0x4, 8) | exact |
| 39 | 0x404b7c | (unique, 0x10000685, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x10000685, 8) | (unique, 0x10000105, 8) | inferred |
| 40 | 0x404b7c | (unique, 0xc000, 8) = cast((unique, 0x1000068d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000068d, 8) | inferred |
| 41 | 0x404b80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000695, 8) | exact |
| 42 | 0x404b80 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 43 | 0x404b80 | (unique, 0x1000011d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x404b80 | (unique, 0x10000695, 8) = cast((unique, 0x1000011d, 8)) | (unique, 0x10000695, 8) | (unique, 0x1000011d, 8) | inferred |
| 45 | 0x404b84 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x404b84 | (unique, 0x10000125, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 47 | 0x404b84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 48 | 0x404b88 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 49 | 0x404b8c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 50 | 0x404b8c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x404b90 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x404b94 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (register, 0x4040, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 53 | 0x404b98 | *((unique, 0x1000069d, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000069d, 8), (register, 0x5000, 4) | exact |
| 54 | 0x404b98 | (unique, 0x10000135, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 55 | 0x404b98 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x10, 8) | inferred |
| 56 | 0x404b98 | (unique, 0x1000069d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000069d, 8) | (unique, 0xc000, 8) | inferred |
| 57 | 0x404b9c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x404b9c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x404ba0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 60 | 0x404ba0 | (unique, 0x10000145, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000145, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 61 | 0x404ba0 | (unique, 0x1000014d, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x10, 8)) | (unique, 0x1000014d, 8) | (unique, 0x10000145, 8), (const, 0x10, 8) | inferred |
| 62 | 0x404ba0 | (unique, 0x100006ad, 8) = (unique, 0x100006a5, 8) + (const, 0x4, 8) | (unique, 0x100006ad, 8) | (unique, 0x100006a5, 8), (const, 0x4, 8) | exact |
| 63 | 0x404ba0 | (unique, 0x100006a5, 8) = cast((unique, 0x1000014d, 8)) | (unique, 0x100006a5, 8) | (unique, 0x1000014d, 8) | inferred |
| 64 | 0x404ba0 | (unique, 0xc000, 8) = cast((unique, 0x100006ad, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ad, 8) | inferred |
| 65 | 0x404ba4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 66 | 0x404ba4 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 67 | 0x404ba4 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 68 | 0x404ba4 | *((unique, 0x100006b5, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b5, 8), (register, 0x5000, 4) | exact |
| 69 | 0x404ba4 | (unique, 0x100006b5, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x100006b5, 8) | (unique, 0x283f00, 8) | inferred |
| 70 | 0x404ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006bd, 8) | exact |
| 71 | 0x404ba8 | (unique, 0x1000015d, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 72 | 0x404ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015d, 8), (const, 0x10, 8) | inferred |
| 73 | 0x404ba8 | (unique, 0x100006bd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006bd, 8) | (unique, 0xc000, 8) | inferred |
| 74 | 0x404bac | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100006c5, 8) | exact |
| 75 | 0x404bac | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 76 | 0x404bac | (unique, 0x1000016d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 77 | 0x404bac | (unique, 0xef00, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000016d, 8), (const, 0x10, 8) | inferred |
| 78 | 0x404bac | (unique, 0x1000017d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000017d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 79 | 0x404bac | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x10, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x10, 8) | inferred |
| 80 | 0x404bac | (unique, 0x100006d5, 8) = (unique, 0x100006cd, 8) + (const, 0x4, 8) | (unique, 0x100006d5, 8) | (unique, 0x100006cd, 8), (const, 0x4, 8) | exact |
| 81 | 0x404bac | (unique, 0x100006c5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006c5, 8) | (unique, 0xef00, 8) | inferred |
| 82 | 0x404bac | (unique, 0x100006cd, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x100006cd, 8) | (unique, 0x10000185, 8) | inferred |
| 83 | 0x404bac | (unique, 0x47f00, 8) = cast((unique, 0x100006d5, 8)) | (unique, 0x47f00, 8) | (unique, 0x100006d5, 8) | inferred |
| 84 | 0x404bb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006dd, 8) | exact |
| 85 | 0x404bb0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 86 | 0x404bb0 | (unique, 0x1000019d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x404bb0 | (unique, 0x100006dd, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x100006dd, 8) | (unique, 0x1000019d, 8) | inferred |
| 88 | 0x404bb4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x404bb4 | (unique, 0x100001a5, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 90 | 0x404bb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8), (const, 0x8, 8) | inferred |
| 91 | 0x404bb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006e5, 8) | exact |
| 92 | 0x404bb8 | (unique, 0x100001b5, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 93 | 0x404bb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x10, 8) | inferred |
| 94 | 0x404bb8 | (unique, 0x100006e5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006e5, 8) | (unique, 0xc000, 8) | inferred |
| 95 | 0x404bbc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 96 | 0x404bc0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 97 | 0x404bc4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 98 | 0x404bc4 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 99 | 0x404bc4 | (unique, 0x1a5600, 8) = ptradd((register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 100 | 0x404bc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006ed, 8) | exact |
| 101 | 0x404bc4 | (unique, 0x100006ed, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100006ed, 8) | (unique, 0x1a5600, 8) | inferred |
| 102 | 0x404bc8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x100006f5, 8) | exact |
| 103 | 0x404bc8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 104 | 0x404bc8 | (unique, 0x100001c5, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 105 | 0x404bc8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c5, 8), (const, 0x18, 8) | inferred |
| 106 | 0x404bc8 | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 107 | 0x404bc8 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x18, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x18, 8) | inferred |
| 108 | 0x404bc8 | (unique, 0x10000705, 8) = (unique, 0x100006fd, 8) + (const, 0x4, 8) | (unique, 0x10000705, 8) | (unique, 0x100006fd, 8), (const, 0x4, 8) | exact |
| 109 | 0x404bc8 | (unique, 0x100006f5, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100006f5, 8) | (unique, 0xef00, 8) | inferred |
| 110 | 0x404bc8 | (unique, 0x100006fd, 8) = cast((unique, 0x100001dd, 8)) | (unique, 0x100006fd, 8) | (unique, 0x100001dd, 8) | inferred |
| 111 | 0x404bc8 | (unique, 0x47f00, 8) = cast((unique, 0x10000705, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000705, 8) | inferred |
| 112 | 0x404bcc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x404bcc | (unique, 0x100001ed, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 114 | 0x404bcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ed, 8), (const, 0x18, 8) | inferred |
| 115 | 0x404bd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000070d, 8) | exact |
| 116 | 0x404bd0 | (unique, 0x100001fd, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 117 | 0x404bd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fd, 8), (const, 0x10, 8) | inferred |
| 118 | 0x404bd0 | (unique, 0x1000070d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000070d, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x404bd4 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 120 | 0x404bd8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x47c00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x47c00, 4) | exact |
| 121 | 0x404bdc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 122 | 0x404be0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 123 | 0x404be0 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 124 | 0x404be0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 125 | 0x404be0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000715, 8) | exact |
| 126 | 0x404be0 | (unique, 0x10000715, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000715, 8) | (unique, 0x1a5600, 8) | inferred |
| 127 | 0x404be4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000071d, 8) | exact |
| 128 | 0x404be4 | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 129 | 0x404be4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020d, 8), (const, 0x10, 8) | inferred |
| 130 | 0x404be4 | (unique, 0x1000071d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000071d, 8) | (unique, 0xc000, 8) | inferred |
| 131 | 0x404be8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 132 | 0x404bec | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | exact |
| 133 | 0x404bf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000725, 8) | exact |
| 134 | 0x404bf0 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 135 | 0x404bf0 | (unique, 0x10000225, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x404bf0 | (unique, 0x10000725, 8) = cast((unique, 0x10000225, 8)) | (unique, 0x10000725, 8) | (unique, 0x10000225, 8) | inferred |
| 137 | 0x404bf4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 138 | 0x404bf8 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 139 | 0x404bfc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x404bfc | (unique, 0x1000022d, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 141 | 0x404bfc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022d, 8), (const, 0x18, 8) | inferred |
| 142 | 0x404c00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 143 | 0x404c00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000073d, 8) | exact |
| 144 | 0x404c00 | (unique, 0x1000023d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 145 | 0x404c00 | (unique, 0x10000245, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x18, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0x18, 8) | inferred |
| 146 | 0x404c00 | (unique, 0x10000735, 8) = (unique, 0x1000072d, 8) + (const, 0x4, 8) | (unique, 0x10000735, 8) | (unique, 0x1000072d, 8), (const, 0x4, 8) | exact |
| 147 | 0x404c00 | (unique, 0x1a2300, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 148 | 0x404c00 | (unique, 0x1000025d, 8) = ptrsub((unique, 0x1a2300, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x1a2300, 8), (const, 0x0, 8) | inferred |
| 149 | 0x404c00 | (unique, 0x1000072d, 8) = cast((unique, 0x10000245, 8)) | (unique, 0x1000072d, 8) | (unique, 0x10000245, 8) | inferred |
| 150 | 0x404c00 | (unique, 0xef00, 8) = cast((unique, 0x10000735, 8)) | (unique, 0xef00, 8) | (unique, 0x10000735, 8) | inferred |
| 151 | 0x404c00 | (unique, 0x1000073d, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0x1000073d, 8) | (unique, 0x1000025d, 8) | inferred |
| 152 | 0x404c04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 153 | 0x404c04 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 154 | 0x404c04 | (unique, 0x1000026d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x404c04 | (unique, 0x10000745, 8) = cast((unique, 0x1000026d, 8)) | (unique, 0x10000745, 8) | (unique, 0x1000026d, 8) | inferred |
| 156 | 0x404c08 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 157 | 0x404c0c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 158 | 0x404c0c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 159 | 0x404c0c | (unique, 0x1a5600, 8) = ptradd((register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4058, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 160 | 0x404c0c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000074d, 8) | exact |
| 161 | 0x404c0c | (unique, 0x1000074d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000074d, 8) | (unique, 0x1a5600, 8) | inferred |
| 162 | 0x404c10 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 163 | 0x404c10 | (unique, 0x10000275, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 164 | 0x404c10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000275, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000275, 8), (const, 0x8, 8) | inferred |
| 165 | 0x404c14 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x404c14 | (unique, 0x10000285, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 167 | 0x404c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000285, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000285, 8), (const, 0x8, 8) | inferred |
| 168 | 0x404c18 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 169 | 0x404c18 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10000765, 8) | exact |
| 170 | 0x404c18 | (unique, 0x10000295, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 171 | 0x404c18 | (unique, 0x1000029d, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 172 | 0x404c18 | (unique, 0x1000075d, 8) = (unique, 0x10000755, 8) + (const, 0x4, 8) | (unique, 0x1000075d, 8) | (unique, 0x10000755, 8), (const, 0x4, 8) | exact |
| 173 | 0x404c18 | (unique, 0x100002ad, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 174 | 0x404c18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ad, 8), (const, 0x8, 8) | inferred |
| 175 | 0x404c18 | (unique, 0x10000755, 8) = cast((unique, 0x1000029d, 8)) | (unique, 0x10000755, 8) | (unique, 0x1000029d, 8) | inferred |
| 176 | 0x404c18 | (unique, 0xef00, 8) = cast((unique, 0x1000075d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000075d, 8) | inferred |
| 177 | 0x404c18 | (unique, 0x10000765, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000765, 8) | (unique, 0x1a2300, 8) | inferred |
| 178 | 0x404c1c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x404c20 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 180 | 0x404c20 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 181 | 0x404c20 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 182 | 0x404c20 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000076d, 8) | exact |
| 183 | 0x404c20 | (unique, 0x1000076d, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x1000076d, 8) | (unique, 0x1a5600, 8) | inferred |
| 184 | 0x404c24 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 185 | 0x404c28 | (register, 0x5000, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 186 | 0x404c2c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 187 | 0x404c2c | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 188 | 0x404c2c | (unique, 0x1a5600, 8) = ptradd((register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4068, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 189 | 0x404c2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 190 | 0x404c2c | (unique, 0x10000775, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000775, 8) | (unique, 0x1a5600, 8) | inferred |
| 191 | 0x404c30 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 192 | 0x404c34 | (register, 0x50a0, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x404c38 | (register, 0x5080, 4) = float_mult((register, 0x50c0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4) | inferred |
| 194 | 0x404c3c | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x404c40 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 196 | 0x404c44 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (const, 0x3f000000, 4) | inferred |
| 197 | 0x404c44 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x404c48 | (register, 0x5120, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x404c4c | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 200 | 0x404c4c | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 201 | 0x404c4c | (unique, 0x283f00, 8) = ptradd((register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4058, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 202 | 0x404c4c | *((unique, 0x1000077d, 8)) = (register, 0x5120, 4) |  | (const, 0x1b1, 4), (unique, 0x1000077d, 8), (register, 0x5120, 4) | exact |
| 203 | 0x404c4c | (unique, 0x1000077d, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x1000077d, 8) | (unique, 0x283f00, 8) | inferred |
| 204 | 0x404c50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000785, 8) | exact |
| 205 | 0x404c50 | (unique, 0x100002bd, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 206 | 0x404c50 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bd, 8), (const, 0x10, 8) | inferred |
| 207 | 0x404c50 | (unique, 0x10000785, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000785, 8) | (unique, 0xc000, 8) | inferred |
| 208 | 0x404c54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000078d, 8) | exact |
| 209 | 0x404c54 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 210 | 0x404c54 | (unique, 0x100002d5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x404c54 | (unique, 0x1000078d, 8) = cast((unique, 0x100002d5, 8)) | (unique, 0x1000078d, 8) | (unique, 0x100002d5, 8) | inferred |
| 212 | 0x404c58 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x404c58 | (unique, 0x100002dd, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 214 | 0x404c58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002dd, 8), (const, 0x8, 8) | inferred |
| 215 | 0x404c5c | (register, 0x5140, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 216 | 0x404c60 | (register, 0x5160, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 217 | 0x404c64 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 218 | 0x404c68 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 219 | 0x404c68 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 220 | 0x404c68 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 221 | 0x404c68 | *((unique, 0x10000795, 8)) = (register, 0x5140, 4) |  | (const, 0x1b1, 4), (unique, 0x10000795, 8), (register, 0x5140, 4) | exact |
| 222 | 0x404c68 | (unique, 0x10000795, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000795, 8) | (unique, 0x283f00, 8) | inferred |
| 223 | 0x404c6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000079d, 8) | exact |
| 224 | 0x404c6c | (unique, 0x100002ed, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 225 | 0x404c6c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ed, 8), (const, 0x10, 8) | inferred |
| 226 | 0x404c6c | (unique, 0x1000079d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000079d, 8) | (unique, 0xc000, 8) | inferred |
| 227 | 0x404c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007a5, 8) | exact |
| 228 | 0x404c70 | (unique, 0x100002fd, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 229 | 0x404c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fd, 8), (const, 0x10, 8) | inferred |
| 230 | 0x404c70 | (unique, 0x100007a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007a5, 8) | (unique, 0xc000, 8) | inferred |
| 231 | 0x404c74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x404c74 | (unique, 0x1000030d, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 233 | 0x404c74 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | inferred |
| 234 | 0x404c78 | (register, 0x5180, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5180, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 235 | 0x404c80 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 236 | 0x404c84 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 237 | 0x404c84 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 238 | 0x404c84 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 239 | 0x404c84 | *((unique, 0x100007ad, 8)) = (register, 0x5160, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ad, 8), (register, 0x5160, 4) | exact |
| 240 | 0x404c84 | (unique, 0x100007ad, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x100007ad, 8) | (unique, 0x283f00, 8) | inferred |
| 241 | 0x404c88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007b5, 8) | exact |
| 242 | 0x404c88 | (unique, 0x1000031d, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 243 | 0x404c88 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031d, 8), (const, 0x10, 8) | inferred |
| 244 | 0x404c88 | (unique, 0x100007b5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007b5, 8) | (unique, 0xc000, 8) | inferred |
| 245 | 0x404c8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007bd, 8) | exact |
| 246 | 0x404c8c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 247 | 0x404c8c | (unique, 0x10000335, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x404c8c | (unique, 0x100007bd, 8) = cast((unique, 0x10000335, 8)) | (unique, 0x100007bd, 8) | (unique, 0x10000335, 8) | inferred |
| 249 | 0x404c90 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 250 | 0x404c90 | (unique, 0x1000033d, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 251 | 0x404c90 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 252 | 0x404c94 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 253 | 0x404c9c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 254 | 0x404ca0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 255 | 0x404ca0 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 256 | 0x404ca0 | (unique, 0x283f00, 8) = ptradd((register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4050, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 257 | 0x404ca0 | *((unique, 0x100007c5, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0x100007c5, 8), (register, 0x5180, 4) | exact |
| 258 | 0x404ca0 | (unique, 0x100007c5, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x100007c5, 8) | (unique, 0x283f00, 8) | inferred |
| 259 | 0x404ca4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007cd, 8) | exact |
| 260 | 0x404ca4 | (unique, 0x10000355, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 261 | 0x404ca4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000355, 8), (const, 0x10, 8) | inferred |
| 262 | 0x404ca4 | (unique, 0x100007cd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007cd, 8) | (unique, 0xc000, 8) | inferred |
| 263 | 0x404ca8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x404ca8 | (unique, 0x10000365, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 265 | 0x404ca8 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x10, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x10, 8) | inferred |
| 266 | 0x404ca8 | (unique, 0x100007dd, 8) = (unique, 0x100007d5, 8) + (const, 0x4, 8) | (unique, 0x100007dd, 8) | (unique, 0x100007d5, 8), (const, 0x4, 8) | exact |
| 267 | 0x404ca8 | (unique, 0x100007d5, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x100007d5, 8) | (unique, 0x1000036d, 8) | inferred |
| 268 | 0x404ca8 | (unique, 0xc000, 8) = cast((unique, 0x100007dd, 8)) | (unique, 0xc000, 8) | (unique, 0x100007dd, 8) | inferred |
| 269 | 0x404cac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007e5, 8) | exact |
| 270 | 0x404cac | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 271 | 0x404cac | (unique, 0x10000385, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x404cac | (unique, 0x100007e5, 8) = cast((unique, 0x10000385, 8)) | (unique, 0x100007e5, 8) | (unique, 0x10000385, 8) | inferred |
| 273 | 0x404cb0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x404cb0 | (unique, 0x1000038d, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 275 | 0x404cb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038d, 8), (const, 0x8, 8) | inferred |
| 276 | 0x404cb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x404cb4 | (unique, 0x1000039d, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 278 | 0x404cb4 | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x8, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x8, 8) | inferred |
| 279 | 0x404cb4 | (unique, 0x100007f5, 8) = (unique, 0x100007ed, 8) + (const, 0x4, 8) | (unique, 0x100007f5, 8) | (unique, 0x100007ed, 8), (const, 0x4, 8) | exact |
| 280 | 0x404cb4 | (unique, 0x100007ed, 8) = cast((unique, 0x100003a5, 8)) | (unique, 0x100007ed, 8) | (unique, 0x100003a5, 8) | inferred |
| 281 | 0x404cb4 | (unique, 0xc000, 8) = cast((unique, 0x100007f5, 8)) | (unique, 0xc000, 8) | (unique, 0x100007f5, 8) | inferred |
| 282 | 0x404cb8 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 283 | 0x404cbc | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 284 | 0x404cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007fd, 8) | exact |
| 285 | 0x404cc0 | (unique, 0x100003b5, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100003b5, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 286 | 0x404cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b5, 8), (const, 0x8, 8) | inferred |
| 287 | 0x404cc0 | (unique, 0x100007fd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007fd, 8) | (unique, 0xc000, 8) | inferred |
| 288 | 0x404cc4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 289 | 0x404cc4 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 290 | 0x404cc4 | (unique, 0x1a5600, 8) = ptradd((register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (register, 0x4050, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 291 | 0x404cc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000805, 8) | exact |
| 292 | 0x404cc4 | (unique, 0x10000805, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000805, 8) | (unique, 0x1a5600, 8) | inferred |
| 293 | 0x404cc8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x404cc8 | (unique, 0x100003c5, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 295 | 0x404cc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c5, 8), (const, 0x10, 8) | inferred |
| 296 | 0x404ccc | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1000080d, 8) | exact |
| 297 | 0x404ccc | (unique, 0x100003d5, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 298 | 0x404ccc | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d5, 8), (const, 0x18, 8) | inferred |
| 299 | 0x404ccc | (unique, 0x1000080d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000080d, 8) | (unique, 0xc000, 8) | inferred |
| 300 | 0x404cd0 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 301 | 0x404cd4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 302 | 0x404cd8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24900, 4) | inferred |
| 303 | 0x404cd8 | (unique, 0x283d00, 8) = int_mult((unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x283d00, 8) | (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 304 | 0x404cd8 | (unique, 0x283f00, 8) = ptradd((register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8)) | (unique, 0x283f00, 8) | (register, 0x4048, 8), (unique, 0x283d00, 8), (const, 0x1, 8) | inferred |
| 305 | 0x404cd8 | *((unique, 0x10000815, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000815, 8), (register, 0x5000, 4) | exact |
| 306 | 0x404cd8 | (unique, 0x10000815, 8) = cast((unique, 0x283f00, 8)) | (unique, 0x10000815, 8) | (unique, 0x283f00, 8) | inferred |
| 307 | 0x404ce0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000081d, 8) | exact |
| 308 | 0x404ce0 | (unique, 0x100003e5, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 309 | 0x404ce0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e5, 8), (const, 0x10, 8) | inferred |
| 310 | 0x404ce0 | (unique, 0x1000081d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000081d, 8) | (unique, 0xc000, 8) | inferred |
| 311 | 0x404ce4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000825, 8) | exact |
| 312 | 0x404ce4 | (unique, 0x100003f5, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 313 | 0x404ce4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003f5, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f5, 8), (const, 0x18, 8) | inferred |
| 314 | 0x404ce4 | (unique, 0x10000825, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000825, 8) | (unique, 0xc000, 8) | inferred |
| 315 | 0x404ce8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000082d, 8) | exact |
| 316 | 0x404ce8 | (unique, 0x10000405, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 317 | 0x404ce8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000405, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000405, 8), (const, 0x8, 8) | inferred |
| 318 | 0x404ce8 | (unique, 0x1000082d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000082d, 8) | (unique, 0xc000, 8) | inferred |
| 319 | 0x404cec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x404cec | (unique, 0x10000415, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 321 | 0x404cec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000415, 8), (const, 0x10, 8) | inferred |
| 322 | 0x404cf0 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 323 | 0x404cf4 | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (unique, 0x79a00, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (unique, 0x79a00, 4) | inferred |
| 324 | 0x404cf8 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 325 | 0x404cf8 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 326 | 0x404cf8 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 327 | 0x404cf8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000835, 8) | exact |
| 328 | 0x404cf8 | (unique, 0x10000835, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000835, 8) | (unique, 0xe300, 8) | inferred |
| 329 | 0x404d00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 330 | 0x404d00 | (unique, 0x10000425, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 331 | 0x404d00 | (unique, 0x1000042d, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x18, 8)) | (unique, 0x1000042d, 8) | (unique, 0x10000425, 8), (const, 0x18, 8) | inferred |
| 332 | 0x404d00 | (unique, 0x10000845, 8) = (unique, 0x1000083d, 8) + (const, 0x4, 8) | (unique, 0x10000845, 8) | (unique, 0x1000083d, 8), (const, 0x4, 8) | exact |
| 333 | 0x404d00 | (unique, 0x1000083d, 8) = cast((unique, 0x1000042d, 8)) | (unique, 0x1000083d, 8) | (unique, 0x1000042d, 8) | inferred |
| 334 | 0x404d00 | (unique, 0xc000, 8) = cast((unique, 0x10000845, 8)) | (unique, 0xc000, 8) | (unique, 0x10000845, 8) | inferred |
| 335 | 0x404d04 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 336 | 0x404d08 | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 337 | 0x404d0c | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 338 | 0x404d0c | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 339 | 0x404d0c | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 340 | 0x404d0c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000084d, 8) | exact |
| 341 | 0x404d0c | (unique, 0x1000084d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000084d, 8) | (unique, 0xe300, 8) | inferred |
| 342 | 0x404d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000855, 8) | exact |
| 343 | 0x404d14 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 344 | 0x404d14 | (unique, 0x10000445, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x404d14 | (unique, 0x10000855, 8) = cast((unique, 0x10000445, 8)) | (unique, 0x10000855, 8) | (unique, 0x10000445, 8) | inferred |
| 346 | 0x404d18 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 347 | 0x404d1c | (unique, 0x24900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x24900, 4) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 348 | 0x404d20 | (unique, 0xab00, 8) = int_zext((unique, 0x24900, 4)) | (unique, 0xab00, 8) | (unique, 0x24900, 4) | inferred |
| 349 | 0x404d20 | (unique, 0xd800, 8) = int_mult((unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xd800, 8) | (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 350 | 0x404d20 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (unique, 0xd800, 8), (const, 0x1, 8) | inferred |
| 351 | 0x404d20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000085d, 8) | exact |
| 352 | 0x404d20 | (unique, 0x1000085d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000085d, 8) | (unique, 0xe300, 8) | inferred |
| 353 | 0x404d28 | (ram, 0x416990, 8)((unique, 0x10000865, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x416990, 8), (unique, 0x10000865, 8), (register, 0x8, 8), (u... | inferred |
| 354 | 0x404d28 | (stack, 0xffffffffffffff70, 4) = indirect((register, 0x5000, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4), (const, 0x1d8, 4) | inferred |
| 355 | 0x404d28 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x49a00, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x49a00, 4), (const, 0x1d8, 4) | inferred |
| 356 | 0x404d28 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x49a00, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x49a00, 4), (const, 0x1d8, 4) | inferred |
| 357 | 0x404d28 | (stack, 0xffffffffffffff7c, 4) = indirect((unique, 0x49a00, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff7c, 4) | (unique, 0x49a00, 4), (const, 0x1d8, 4) | inferred |
| 358 | 0x404d28 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x1d8, 4) | inferred |
| 359 | 0x404d28 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x1d8, 4) | inferred |
| 360 | 0x404d28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1d8, 4) | inferred |
| 361 | 0x404d28 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d8, 4) | inferred |
| 362 | 0x404d28 | (unique, 0x10000865, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000865, 8) | (register, 0x4000, 8) | inferred |
| 363 | 0x404d30 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (const, 0x1, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 364 | 0x404d34 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5120, 4) | inferred |
| 365 | 0x404d34 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (unique, 0x176400, 4) | inferred |
| 366 | 0x404d38 | *((unique, 0x10000875, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000875, 8), (register, 0x5000, 4) | exact |
| 367 | 0x404d38 | (unique, 0x1000086d, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x1000086d, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 368 | 0x404d38 | (unique, 0x10000455, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 369 | 0x404d38 | (unique, 0xcb00, 8) = cast((unique, 0x1000086d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000086d, 8) | inferred |
| 370 | 0x404d38 | (unique, 0x10000875, 8) = cast((unique, 0x10000455, 8)) | (unique, 0x10000875, 8) | (unique, 0x10000455, 8) | inferred |
| 371 | 0x404d40 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5140, 4) | inferred |
| 372 | 0x404d40 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4), (unique, 0x176400, 4) | inferred |
| 373 | 0x404d44 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 374 | 0x404d44 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 375 | 0x404d4c | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5160, 4) | inferred |
| 376 | 0x404d4c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (unique, 0x176400, 4) | inferred |
| 377 | 0x404d50 | *((unique, 0xcb00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 4) | exact |
| 378 | 0x404d50 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 379 | 0x404d58 | (unique, 0x176400, 4) = float_mult((register, 0x51a0, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x51a0, 4), (register, 0x5180, 4) | inferred |
| 380 | 0x404d58 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff8c, 4), (unique, 0x176400, 4) | inferred |
| 381 | 0x404d5c | *((register, 0x40c0, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x5000, 4) | exact |
| 382 | 0x404d5c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 383 | 0x404d60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000087d, 8) | exact |
| 384 | 0x404d60 | (unique, 0x10000475, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 385 | 0x404d60 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000475, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000475, 8), (const, 0x10, 8) | inferred |
| 386 | 0x404d60 | (unique, 0x1000087d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000087d, 8) | (unique, 0xc000, 8) | inferred |
| 387 | 0x404d64 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 388 | 0x404d68 | *((unique, 0x10000885, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000885, 8), (unique, 0x22f00, 4) | exact |
| 389 | 0x404d68 | (unique, 0x10000485, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 390 | 0x404d68 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000485, 8), (const, 0x10, 8) | inferred |
| 391 | 0x404d68 | (unique, 0x10000885, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000885, 8) | (unique, 0xc000, 8) | inferred |
| 392 | 0x404d6c | (unique, 0x31400, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 393 | 0x404d6c | if ((unique, 0x31400, 1)) goto (ram, 0x404b74, 1) |  | (ram, 0x404b74, 1), (unique, 0x31400, 1) | inferred |
| 394 | 0x404d6c | (unique, 0x1000063d, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000063d, 8) | (register, 0x40b0, 8) | inferred |
| 395 | 0x404d6c | (unique, 0x1000064d, 8) = copy((register, 0x40c0, 8)) | (unique, 0x1000064d, 8) | (register, 0x40c0, 8) | inferred |
| 396 | 0x404d74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x404d74 | (unique, 0x10000495, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 398 | 0x404d74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000495, 8), (const, 0x18, 8) | inferred |
| 399 | 0x404d7c | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 400 | 0x404d7c | (register, 0x4058, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4058, 8) | (unique, 0x24300, 4) | inferred |
| 401 | 0x404d80 | (unique, 0x7e200, 4) = int_and((register, 0x4008, 4), (const, 0x7, 4)) | (unique, 0x7e200, 4) | (register, 0x4008, 4), (const, 0x7, 4) | inferred |
| 402 | 0x404d80 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 403 | 0x404d88 | (register, 0x4050, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 404 | 0x404d8c | (unique, 0x3b500, 8) = copy((const, 0x8, 8)) | (unique, 0x3b500, 8) | (const, 0x8, 8) | inferred |
| 405 | 0x404d8c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x404d8c | (unique, 0x3b500, 8) = phi((unique, 0x100005dd, 8), (unique, 0x100005e5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005dd, 8), (unique, 0x100005e5, 8) | inferred |
| 407 | 0x404d8c | (unique, 0x100005dd, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100005dd, 8) | (unique, 0x3b500, 8) | inferred |
| 408 | 0x404d8c | (unique, 0x100005e5, 8) = copy((register, 0x4058, 8)) | (unique, 0x100005e5, 8) | (register, 0x4058, 8) | inferred |
| 409 | 0x404d90 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 410 | 0x404d94 | (register, 0x4060, 8) = (register, 0x4050, 8) - (unique, 0x3b500, 8) | (register, 0x4060, 8) | (register, 0x4050, 8), (unique, 0x3b500, 8) | exact |
| 411 | 0x404d9c | (unique, 0x100004ad, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100004ad, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 412 | 0x404d9c | (unique, 0x23700, 8) = ptradd((unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ad, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 413 | 0x404da4 | (register, 0x4080, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4080, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 414 | 0x404da4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x404da4 | (register, 0x4070, 8) = phi((unique, 0x23700, 8), (unique, 0x23a00, 8)) | (register, 0x4070, 8) | (unique, 0x23700, 8), (unique, 0x23a00, 8) | inferred |
| 416 | 0x404da4 | (register, 0x4098, 8) = phi((register, 0x4018, 8), (unique, 0x23a00, 8)) | (register, 0x4098, 8) | (register, 0x4018, 8), (unique, 0x23a00, 8) | inferred |
| 417 | 0x404da8 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4048, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4048, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 418 | 0x404da8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000088d, 8) | exact |
| 419 | 0x404da8 | (unique, 0x1000088d, 8) = cast((unique, 0x1a5b00, 8)) | (unique, 0x1000088d, 8) | (unique, 0x1a5b00, 8) | inferred |
| 420 | 0x404db0 | (unique, 0x2b00, 1) = float_less((const, 0x3727c5ac, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3727c5ac, 4), (register, 0x5020, 4) | inferred |
| 421 | 0x404db0 | if ((unique, 0x2b00, 1)) goto (ram, 0x404e38, 1) |  | (ram, 0x404e38, 1), (unique, 0x2b00, 1) | inferred |
| 422 | 0x404db4 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 423 | 0x404db4 | if ((unique, 0x31500, 1)) goto (ram, 0x404e38, 1) |  | (ram, 0x404e38, 1), (unique, 0x31500, 1) | inferred |
| 424 | 0x404db8 | (register, 0x4090, 8) = copy((const, 0x0, 8)) | (register, 0x4090, 8) | (const, 0x0, 8) | inferred |
| 425 | 0x404dbc | (register, 0x105, 1) = int_less((const, 0x7, 4), (register, 0x4008, 4)) | (register, 0x105, 1) | (const, 0x7, 4), (register, 0x4008, 4) | inferred |
| 426 | 0x404dc0 | (register, 0x4080, 8) = int_and((register, 0x4080, 8), (const, 0xc, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (const, 0xc, 8) | inferred |
| 427 | 0x404dc4 | if ((register, 0x105, 1)) goto (ram, 0x404e10, 1) |  | (ram, 0x404e10, 1), (register, 0x105, 1) | inferred |
| 428 | 0x404dc4 | (unique, 0x10000615, 8) = copy((register, 0x4090, 8)) | (unique, 0x10000615, 8) | (register, 0x4090, 8) | inferred |
| 429 | 0x404dc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 430 | 0x404dc8 | if ((unique, 0x31600, 1)) goto (ram, 0x404e10, 1) |  | (ram, 0x404e10, 1), (unique, 0x31600, 1) | inferred |
| 431 | 0x404dcc | (unique, 0x100004c5, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x20, 8)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x20, 8) | inferred |
| 432 | 0x404dcc | (unique, 0x100004cd, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x0, 8)) | (unique, 0x100004cd, 8) | (unique, 0x100004c5, 8), (const, 0x0, 8) | inferred |
| 433 | 0x404dcc | (unique, 0x1000089d, 8) = (unique, 0x10000895, 8) + (register, 0x4080, 8) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (register, 0x4080, 8) | exact |
| 434 | 0x404dcc | (unique, 0x10000895, 8) = cast((unique, 0x100004cd, 8)) | (unique, 0x10000895, 8) | (unique, 0x100004cd, 8) | inferred |
| 435 | 0x404dcc | (unique, 0x24100, 8) = cast((unique, 0x1000089d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000089d, 8) | inferred |
| 436 | 0x404dd8 | (unique, 0x100005ed, 8) = copy((register, 0x4070, 8)) | (unique, 0x100005ed, 8) | (register, 0x4070, 8) | inferred |
| 437 | 0x404dd8 | (unique, 0x1000062d, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000062d, 8) | (register, 0x4060, 8) | inferred |
| 438 | 0x404ddc | (register, 0x4000, 8) = phi((unique, 0x100005ed, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x100005ed, 8), (unique, 0x23700, 8) | inferred |
| 439 | 0x404ddc | (register, 0x4088, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 440 | 0x404ddc | (register, 0x4090, 8) = phi((unique, 0x1000062d, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (unique, 0x1000062d, 8), (register, 0x4090, 8) | inferred |
| 441 | 0x404ddc | (register, 0x4008, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8)) | (register, 0x4008, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff0, 8), (const, 0x4, 8) | inferred |
| 442 | 0x404de0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 443 | 0x404de0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 444 | 0x404de0 | (register, 0x5068, 4) = *((const, 0x1b1, 4)) | (register, 0x5068, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 445 | 0x404de0 | (register, 0x506c, 4) = *((const, 0x1b1, 4)) | (register, 0x506c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 446 | 0x404de0 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 447 | 0x404de0 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 448 | 0x404de0 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 449 | 0x404de4 | (register, 0x50e8, 8) = *((const, 0x1b1, 4)) | (register, 0x50e8, 8) | (const, 0x1b1, 4), (unique, 0x100008ad, 8) | exact |
| 450 | 0x404de4 | (register, 0x50e0, 8) = *((const, 0x1b1, 4)) | (register, 0x50e0, 8) | (const, 0x1b1, 4), (unique, 0x100008b5, 8) | exact |
| 451 | 0x404de4 | (register, 0x5208, 8) = *((const, 0x1b1, 4)) | (register, 0x5208, 8) | (const, 0x1b1, 4), (unique, 0x100008bd, 8) | exact |
| 452 | 0x404de4 | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0x100008c5, 8) | exact |
| 453 | 0x404de4 | (unique, 0x100008a5, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x100008a5, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 454 | 0x404de4 | (unique, 0x10000505, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 455 | 0x404de4 | (unique, 0x10000009, 8) = ptradd((register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 456 | 0x404de4 | (unique, 0x10000019, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 457 | 0x404de4 | (unique, 0xef00, 8) = cast((unique, 0x100008a5, 8)) | (unique, 0xef00, 8) | (unique, 0x100008a5, 8) | inferred |
| 458 | 0x404de4 | (unique, 0x100008ad, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x100008ad, 8) | (unique, 0x10000009, 8) | inferred |
| 459 | 0x404de4 | (unique, 0x100008b5, 8) = cast((unique, 0x10000505, 8)) | (unique, 0x100008b5, 8) | (unique, 0x10000505, 8) | inferred |
| 460 | 0x404de4 | (unique, 0x100008bd, 8) = cast((unique, 0x10000019, 8)) | (unique, 0x100008bd, 8) | (unique, 0x10000019, 8) | inferred |
| 461 | 0x404de4 | (unique, 0x100008c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8) | inferred |
| 462 | 0x404de8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 463 | 0x404de8 | (register, 0x5224, 4) = *((const, 0x1b1, 4)) | (register, 0x5224, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 464 | 0x404de8 | (register, 0x5228, 4) = *((const, 0x1b1, 4)) | (register, 0x5228, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 465 | 0x404de8 | (register, 0x522c, 4) = *((const, 0x1b1, 4)) | (register, 0x522c, 4) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 466 | 0x404de8 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x4, 8) | inferred |
| 467 | 0x404de8 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x4, 8) | inferred |
| 468 | 0x404de8 | (register, 0x3104, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 469 | 0x404dec | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 470 | 0x404df0 | (register, 0x4090, 8) = (register, 0x4090, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4090, 8) | (register, 0x4090, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 471 | 0x404df4 | (register, 0x4800, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 472 | 0x404df4 | (register, 0x4804, 4) = float_mult((register, 0x5064, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (register, 0x5064, 4), (register, 0x5020, 4) | inferred |
| 473 | 0x404df4 | (register, 0x4808, 4) = float_mult((register, 0x5068, 4), (register, 0x5020, 4)) | (register, 0x4808, 4) | (register, 0x5068, 4), (register, 0x5020, 4) | inferred |
| 474 | 0x404df4 | (register, 0x480c, 4) = float_mult((register, 0x506c, 4), (register, 0x5020, 4)) | (register, 0x480c, 4) | (register, 0x506c, 4), (register, 0x5020, 4) | inferred |
| 475 | 0x404df4 | (register, 0x5200, 4) = float_add((register, 0x5200, 4), (register, 0x4800, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x4800, 4) | inferred |
| 476 | 0x404df4 | (register, 0x5204, 4) = float_add((register, 0x5204, 4), (register, 0x4804, 4)) | (register, 0x5204, 4) | (register, 0x5204, 4), (register, 0x4804, 4) | inferred |
| 477 | 0x404df4 | (register, 0x5208, 4) = float_add((register, 0x5208, 4), (register, 0x4808, 4)) | (register, 0x5208, 4) | (register, 0x5208, 4), (register, 0x4808, 4) | inferred |
| 478 | 0x404df4 | (register, 0x520c, 4) = float_add((register, 0x520c, 4), (register, 0x480c, 4)) | (register, 0x520c, 4) | (register, 0x520c, 4), (register, 0x480c, 4) | inferred |
| 479 | 0x404df4 | (register, 0x5200, 4) = subpiece((register, 0x5200, 8), (const, 0x0, 4)) | (register, 0x5200, 4) | (register, 0x5200, 8), (const, 0x0, 4) | inferred |
| 480 | 0x404df4 | (register, 0x5204, 4) = subpiece((unique, 0x100005bd, 8), (const, 0x0, 4)) | (register, 0x5204, 4) | (unique, 0x100005bd, 8), (const, 0x0, 4) | inferred |
| 481 | 0x404df4 | (register, 0x5200, 8) = piece((register, 0x5204, 4), (register, 0x5200, 4)) | (register, 0x5200, 8) | (register, 0x5204, 4), (register, 0x5200, 4) | inferred |
| 482 | 0x404df4 | (register, 0x5208, 4) = subpiece((register, 0x5208, 8), (const, 0x0, 4)) | (register, 0x5208, 4) | (register, 0x5208, 8), (const, 0x0, 4) | inferred |
| 483 | 0x404df4 | (register, 0x520c, 4) = subpiece((unique, 0x100005c5, 8), (const, 0x0, 4)) | (register, 0x520c, 4) | (unique, 0x100005c5, 8), (const, 0x0, 4) | inferred |
| 484 | 0x404df4 | (register, 0x5208, 8) = piece((register, 0x520c, 4), (register, 0x5208, 4)) | (register, 0x5208, 8) | (register, 0x520c, 4), (register, 0x5208, 4) | inferred |
| 485 | 0x404df4 | (unique, 0x100005bd, 8) = int_right((unique, 0x100008cd, 8), (const, 0x20, 4)) | (unique, 0x100005bd, 8) | (unique, 0x100008cd, 8), (const, 0x20, 4) | inferred |
| 486 | 0x404df4 | (unique, 0x100005c5, 8) = int_right((unique, 0x100008d5, 8), (const, 0x20, 4)) | (unique, 0x100005c5, 8) | (unique, 0x100008d5, 8), (const, 0x20, 4) | inferred |
| 487 | 0x404df4 | (unique, 0x100008cd, 8) = cast((register, 0x5200, 8)) | (unique, 0x100008cd, 8) | (register, 0x5200, 8) | inferred |
| 488 | 0x404df4 | (unique, 0x100008d5, 8) = cast((register, 0x5208, 8)) | (unique, 0x100008d5, 8) | (register, 0x5208, 8) | inferred |
| 489 | 0x404df8 | (register, 0x4800, 4) = float_mult((register, 0x5220, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (register, 0x5220, 4), (register, 0x5020, 4) | inferred |
| 490 | 0x404df8 | (register, 0x4804, 4) = float_mult((register, 0x5224, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (register, 0x5224, 4), (register, 0x5020, 4) | inferred |
| 491 | 0x404df8 | (register, 0x4808, 4) = float_mult((register, 0x5228, 4), (register, 0x5020, 4)) | (register, 0x4808, 4) | (register, 0x5228, 4), (register, 0x5020, 4) | inferred |
| 492 | 0x404df8 | (register, 0x480c, 4) = float_mult((register, 0x522c, 4), (register, 0x5020, 4)) | (register, 0x480c, 4) | (register, 0x522c, 4), (register, 0x5020, 4) | inferred |
| 493 | 0x404df8 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x4800, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x4800, 4) | inferred |
| 494 | 0x404df8 | (register, 0x50e4, 4) = float_add((register, 0x50e4, 4), (register, 0x4804, 4)) | (register, 0x50e4, 4) | (register, 0x50e4, 4), (register, 0x4804, 4) | inferred |
| 495 | 0x404df8 | (register, 0x50e8, 4) = float_add((register, 0x50e8, 4), (register, 0x4808, 4)) | (register, 0x50e8, 4) | (register, 0x50e8, 4), (register, 0x4808, 4) | inferred |
| 496 | 0x404df8 | (register, 0x50ec, 4) = float_add((register, 0x50ec, 4), (register, 0x480c, 4)) | (register, 0x50ec, 4) | (register, 0x50ec, 4), (register, 0x480c, 4) | inferred |
| 497 | 0x404df8 | (register, 0x50e0, 4) = subpiece((register, 0x50e0, 8), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 8), (const, 0x0, 4) | inferred |
| 498 | 0x404df8 | (register, 0x50e4, 4) = subpiece((unique, 0x100005cd, 8), (const, 0x0, 4)) | (register, 0x50e4, 4) | (unique, 0x100005cd, 8), (const, 0x0, 4) | inferred |
| 499 | 0x404df8 | (register, 0x50e0, 8) = piece((register, 0x50e4, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 8) | (register, 0x50e4, 4), (register, 0x50e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x404b2c\n0x404b60"]
    BB1["Block 1\n0x404b64\n0x404b70"]
    BB2["Block 2\n0x404b74\n0x404d6c"]
    BB3["Block 3\n0x404d70\n0x404d8c"]
    BB4["Block 4\n0x404d8c\n0x404d8c"]
    BB5["Block 5\n0x404d8c\n0x404da0"]
    BB6["Block 6\n0x404da4\n0x404db0"]
    BB7["Block 7\n0x404db4\n0x404db4"]
    BB8["Block 8\n0x404db8\n0x404dc4"]
    BB9["Block 9\n0x404dc8\n0x404dc8"]
    BB10["Block 10\n0x404dcc\n0x404dd8"]
    BB11["Block 11\n0x404ddc\n0x404e04"]
    BB12["Block 12\n0x404e08\n0x404e0c"]
    BB13["Block 13\n0x404e10\n0x404e1c"]
    BB14["Block 14\n0x404e20\n0x404e34"]
    BB15["Block 15\n0x404e38\n0x404e48"]
    BB16["Block 16\n0x404e4c\n0x404e6c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB6
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404b2c | 0x404b60 | 0 | 2 |
| 1 | 0x404b64 | 0x404b70 | 1 | 1 |
| 2 | 0x404b74 | 0x404d6c | 2 | 2 |
| 3 | 0x404d70 | 0x404d8c | 2 | 2 |
| 4 | 0x404d8c | 0x404d8c | 1 | 1 |
| 5 | 0x404d8c | 0x404da0 | 2 | 1 |
| 6 | 0x404da4 | 0x404db0 | 2 | 2 |
| 7 | 0x404db4 | 0x404db4 | 1 | 2 |
| 8 | 0x404db8 | 0x404dc4 | 1 | 2 |
| 9 | 0x404dc8 | 0x404dc8 | 1 | 2 |
| 10 | 0x404dcc | 0x404dd8 | 1 | 1 |
| 11 | 0x404ddc | 0x404e04 | 2 | 2 |
| 12 | 0x404e08 | 0x404e0c | 1 | 2 |
| 13 | 0x404e10 | 0x404e1c | 3 | 1 |
| 14 | 0x404e20 | 0x404e34 | 2 | 2 |
| 15 | 0x404e38 | 0x404e48 | 4 | 2 |
| 16 | 0x404e4c | 0x404e6c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x404b2c\n0x404b63"]
    BB1["Block 1\n0x404b64\n0x404b73"]
    BB2["Block 2\n0x404b74\n0x404d6f"]
    BB3["Block 3\n0x404d70\n0x404da3"]
    BB4["Block 4\n0x404da4\n0x404db3"]
    BB5["Block 5\n0x404db4\n0x404db7"]
    BB6["Block 6\n0x404db8\n0x404dc7"]
    BB7["Block 7\n0x404dc8\n0x404dcb"]
    BB8["Block 8\n0x404dcc\n0x404ddb"]
    BB9["Block 9\n0x404ddc\n0x404e07"]
    BB10["Block 10\n0x404e08\n0x404e0f"]
    BB11["Block 11\n0x404e10\n0x404e1f"]
    BB12["Block 12\n0x404e20\n0x404e37"]
    BB13["Block 13\n0x404e38\n0x404e4b"]
    BB14["Block 14\n0x404e4c\n0x404e6f"]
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
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x404b2c | 0x404b63 | 14 |
| 1 | 0x404b64 | 0x404b73 | 4 |
| 2 | 0x404b74 | 0x404d6f | 127 |
| 3 | 0x404d70 | 0x404da3 | 13 |
| 4 | 0x404da4 | 0x404db3 | 4 |
| 5 | 0x404db4 | 0x404db7 | 1 |
| 6 | 0x404db8 | 0x404dc7 | 4 |
| 7 | 0x404dc8 | 0x404dcb | 1 |
| 8 | 0x404dcc | 0x404ddb | 4 |
| 9 | 0x404ddc | 0x404e07 | 11 |
| 10 | 0x404e08 | 0x404e0f | 2 |
| 11 | 0x404e10 | 0x404e1f | 4 |
| 12 | 0x404e20 | 0x404e37 | 6 |
| 13 | 0x404e38 | 0x404e4b | 5 |
| 14 | 0x404e4c | 0x404e6f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 6 | 15 |
| 15 | 16 |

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
| global_write | addr: (unique, 0x1000069d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006b5, 8) |
| global_write | addr: (unique, 0x1000077d, 8) |
| global_write | addr: (unique, 0x10000795, 8) |
| global_write | addr: (unique, 0x100007ad, 8) |
| global_write | addr: (unique, 0x100007c5, 8) |
| global_write | addr: (unique, 0x10000815, 8) |
| call_arg | callee: (ram, 0x416990, 8) |
| global_write | addr: (unique, 0x10000875, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x10000885, 8) |
| global_write | addr: (unique, 0x100008f5, 8) |
| global_write | addr: (unique, 0x100008fd, 8) |
| global_write | addr: (unique, 0x10000905, 8) |
| global_write | addr: (unique, 0x1000090d, 8) |
| global_write | addr: (register, 0x4088, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    VerbProcess["VerbProcess"]
    LateReverb_callee["LateReverb"]
    VerbProcess -->|"call"| LateReverb_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LateReverb` | `—` | `0x416990` | `0x404d28` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c5b0` | — | — | INDIRECTION | No | Yes |
| `0x89e410` | — | — | DATA | No | Yes |
| `0x3ede8c` | ReverbCreate | — | DATA | No | Yes |
| `0x404458` | ReverbUpdate | — | DATA | No | Yes |
