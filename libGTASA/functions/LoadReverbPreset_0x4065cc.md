# Function: `LoadReverbPreset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4065cc` |
| **Signature** | `ALvoid LoadReverbPreset(char * name, ALeffect * effect)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 265 |
| **Body Range** | `0x4065cc` .. `0x4069ef` |

## Function Metadata

**Comment:**

alEffect.c:1463
DWARF DIE: 21a0e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4065cc
 * Signature: ALvoid LoadReverbPreset(char * name, ALeffect * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * TYPE: undefined * | undefined
 * TYPE: long | long
 * TYPE: anon_struct_140_2_2091dbc6 * | anon_struct_140_2_2091dbc6
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ALeffect * | ALeffect
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:1463
   DWARF DIE: 21a0e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid LoadReverbPreset(char *name,ALeffect *effect)

{
  int iVar1;
  char *type;
  char *fmt;
  ALenum AVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  anon_struct_140_2_2091dbc6 *__s2;
  long lVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  
                    /* Unresolved local var: int i@[???] */
  iVar1 = strcasecmp(name,"NONE");
  if (iVar1 == 0) {
    effect->SetParami = alEffect_null_SetParami;
    effect->SetParamiv = alEffect_null_SetParamiv;
    effect->GetParamiv = alEffect_null_GetParamiv;
    effect->GetParami = alEffect_null_GetParami;
    effect->SetParamf = alEffect_null_SetParamf;
    effect->SetParamfv = alEffect_null_SetParamfv;
                    /* Begin: inline void InitEffectParams(ALeffect * effect, ALenum type) */
    effect->type = 0;
    effect->GetParamfv = alEffect_null_GetParamfv;
    effect->GetParamf = alEffect_null_GetParamf;
    if (LogLevel < LogTrace) {
      return;
    }
    type = "(II)";
    fmt = "Loading reverb \'%s\'\n";
    name = "NONE";
    goto LAB_004068c4;
  }
  if (DisabledEffects[0] == '\0') {
                    /* Begin: inline void InitEffectParams(ALeffect * effect, ALenum type) */
    (effect->Reverb).ReflectionsGain = 0.05;
    (effect->Reverb).ReflectionsDelay = 0.007;
    (effect->Reverb).DecayTime = 1.49;
    (effect->Reverb).DecayHFRatio = 0.83;
    pcVar8 = eaxreverb_GetParamf;
    (effect->Reverb).LateReverbGain = 1.26;
    (effect->Reverb).LateReverbDelay = 0.011;
    pcVar9 = eaxreverb_GetParamfv;
    (effect->Reverb).Gain = 0.32;
    (effect->Reverb).GainHF = 0.89;
    (effect->Reverb).Density = 1.0;
    (effect->Reverb).Diffusion = 1.0;
    pcVar10 = eaxreverb_GetParami;
    pcVar11 = eaxreverb_GetParamiv;
    (effect->Reverb).EchoTime = 0.25;
    (effect->Reverb).EchoDepth = 0.0;
    (effect->Reverb).LateReverbPan[1] = 0.0;
    (effect->Reverb).LateReverbPan[2] = 0.0;
    (effect->Reverb).HFReference = 5000.0;
    (effect->Reverb).LFReference = 250.0;
    (effect->Reverb).ModulationTime = 0.25;
    (effect->Reverb).ModulationDepth = 0.0;
    *(undefined8 *)((effect->Reverb).ReflectionsPan + 2) = 0;
    (effect->Reverb).AirAbsorptionGainHF = 0.994;
    AVar2 = 0x8000;
    (effect->Reverb).ReflectionsPan[0] = 0.0;
    (effect->Reverb).ReflectionsPan[1] = 0.0;
    (effect->Reverb).GainLF = 1.0;
    (effect->Reverb).DecayLFRatio = 1.0;
    pcVar3 = eaxreverb_SetParamfv;
    pcVar4 = eaxreverb_SetParamf;
    pcVar5 = eaxreverb_SetParamiv;
    pcVar6 = eaxreverb_SetParami;
LAB_00406840:
    (effect->Reverb).RoomRolloffFactor = 0.0;
    (effect->Reverb).DecayHFLimit = '\x01';
  }
  else {
    if (DisabledEffects[1] == '\0') {
                    /* Begin: inline void InitEffectParams(ALeffect * effect, ALenum type) */
      pcVar8 = reverb_GetParamf;
      pcVar10 = reverb_GetParami;
      pcVar9 = reverb_GetParamfv;
      (effect->Reverb).LateReverbGain = 1.26;
      (effect->Reverb).LateReverbDelay = 0.011;
      pcVar11 = reverb_GetParamiv;
      (effect->Reverb).AirAbsorptionGainHF = 0.994;
      (effect->Reverb).Gain = 0.32;
      (effect->Reverb).GainHF = 0.89;
      (effect->Reverb).Density = 1.0;
      (effect->Reverb).Diffusion = 1.0;
      (effect->Reverb).ReflectionsGain = 0.05;
      (effect->Reverb).ReflectionsDelay = 0.007;
      (effect->Reverb).DecayTime = 1.49;
      (effect->Reverb).DecayHFRatio = 0.83;
      AVar2 = 1;
      pcVar3 = reverb_SetParamfv;
      pcVar4 = reverb_SetParamf;
      pcVar5 = reverb_SetParamiv;
      pcVar6 = reverb_SetParami;
      goto LAB_00406840;
    }
    pcVar8 = alEffect_null_GetParamf;
    pcVar10 = alEffect_null_GetParami;
    pcVar9 = alEffect_null_GetParamfv;
    pcVar11 = alEffect_null_GetParamiv;
    AVar2 = 0;
    pcVar3 = alEffect_null_SetParamfv;
    pcVar4 = alEffect_null_SetParamf;
    pcVar5 = alEffect_null_SetParamiv;
    pcVar6 = alEffect_null_SetParami;
  }
  lVar7 = -1;
  __s2 = reverblist;
  effect->SetParami = pcVar6;
  effect->SetParamiv = pcVar5;
  effect->SetParamf = pcVar4;
  effect->SetParamfv = pcVar3;
  effect->GetParamiv = pcVar11;
  effect->GetParami = pcVar10;
  effect->GetParamfv = pcVar9;
  effect->GetParamf = pcVar8;
  effect->type = AVar2;
  do {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: EFXEAXREVERBPROPERTIES * props@[???] */
    iVar1 = strcasecmp(name,__s2->name);
    if (iVar1 == 0) {
      if (LogWarning < LogLevel) {
        al_print("(II)","LoadReverbPreset","Loading reverb \'%s\'\n",__s2);
      }
      (effect->Reverb).Density = (__s2->props).flDensity;
      (effect->Reverb).Diffusion = (__s2->props).flDiffusion;
      (effect->Reverb).Gain = (__s2->props).flGain;
      (effect->Reverb).GainHF = (__s2->props).flGainHF;
      (effect->Reverb).GainLF = (__s2->props).flGainLF;
      (effect->Reverb).DecayTime = (__s2->props).flDecayTime;
      (effect->Reverb).DecayHFRatio = (__s2->props).flDecayHFRatio;
      (effect->Reverb).DecayLFRatio = (__s2->props).flDecayLFRatio;
      (effect->Reverb).ReflectionsGain = (__s2->props).flReflectionsGain;
      (effect->Reverb).ReflectionsDelay = (__s2->props).flReflectionsDelay;
      (effect->Reverb).ReflectionsPan[0] = (__s2->props).flReflectionsPan[0];
      (effect->Reverb).ReflectionsPan[1] = (__s2->props).flReflectionsPan[1];
      (effect->Reverb).ReflectionsPan[2] = (__s2->props).flReflectionsPan[2];
      (effect->Reverb).LateReverbGain = (__s2->props).flLateReverbGain;
      (effect->Reverb).LateReverbDelay = (__s2->props).flLateReverbDelay;
      (effect->Reverb).LateReverbPan[0] = (__s2->props).flLateReverbPan[0];
      (effect->Reverb).LateReverbPan[1] = (__s2->props).flLateReverbPan[1];
      (effect->Reverb).LateReverbPan[2] = (__s2->props).flLateReverbPan[2];
      (effect->Reverb).EchoTime = (__s2->props).flEchoTime;
      (effect->Reverb).EchoDepth = (__s2->props).flEchoDepth;
      (effect->Reverb).ModulationTime = (__s2->props).flModulationTime;
      (effect->Reverb).ModulationDepth = (__s2->props).flModulationDepth;
      (effect->Reverb).AirAbsorptionGainHF = (__s2->props).flAirAbsorptionGainHF;
      (effect->Reverb).HFReference = (__s2->props).flHFReference;
      (effect->Reverb).LFReference = (__s2->props).flLFReference;
      (effect->Reverb).RoomRolloffFactor = (__s2->props).flRoomRolloffFactor;
      (effect->Reverb).DecayHFLimit = (ALboolean)(__s2->props).iDecayHFLimit;
      return;
    }
    lVar7 = lVar7 + 1;
    __s2 = __s2 + 1;
  } while (lVar7 < 0x70);
  if (((int)lVar7 != 0x70) || (LogLevel < LogWarning)) {
    return;
  }
  type = "(WW)";
  fmt = "Reverb preset \'%s\' not found\n";
LAB_004068c4:
  al_print(type,"LoadReverbPreset",fmt,name);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4065ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000129, 8)` | Direct function call |
| 1 | `0x4065ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4065ec` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4065ec` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4065ec` | **COPY** | `(unique, 0x10000129, 8)` | `(const, 0x8340bb, 8)` | Direct copy/assignment of a value |
| 5 | `0x4065f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4065f0` | **CBRANCH** | `` | `(ram, 0x406664, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x406600` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3de80, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x406600` | **CBRANCH** | `` | `(ram, 0x406700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x406608` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3de81, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x406608` | **CBRANCH** | `` | `(ram, 0x4067b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x406614` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x40661c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x406624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x406628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x406644` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x406648` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x40664c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x406650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x40665c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x406660` | **BRANCH** | `` | `(ram, 0x40684c, 1)` | Unconditional jump to target address |
| 21 | `0x406674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c1, 8)` | Store value to memory address |
| 22 | `0x406674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 23 | `0x406674` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x406674` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x406674` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x406674` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x406674` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x406674` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x406674` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x406674` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x406674` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x406674` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x406698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 34 | `0x406698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 35 | `0x406698` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x406698` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x406698` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x406698` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x406698` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x406698` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x406698` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x406698` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x406698` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x406698` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4066bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 46 | `0x4066bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 47 | `0x4066bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4066bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4066bc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4066bc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4066bc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4066bc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4066bc` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4066bc` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4066bc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4066bc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4066c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 4)` | Store value to memory address |
| 58 | `0x4066c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4066c0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4066c0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4066c0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4066c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000f9, 8)` | Store value to memory address |
| 63 | `0x4066c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 64 | `0x4066c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4066c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4066c4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4066c4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4066c4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4066c4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4066c4` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4066c4` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4066c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4066c4` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4008, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4066d4` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x95d958, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 75 | `0x4066d8` | **CBRANCH** | `` | `(ram, 0x4069e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4066ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 77 | `0x4066f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833ead, 8)` | Direct copy/assignment of a value |
| 78 | `0x4066f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8340bb, 8)` | Direct copy/assignment of a value |
| 79 | `0x4066fc` | **BRANCH** | `` | `(ram, 0x4068c4, 1)` | Unconditional jump to target address |
| 80 | `0x40672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000951, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 81 | `0x40672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000971, 8), (const, 0x3fbeb852, 4)` | Store value to memory address |
| 82 | `0x40672c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x40672c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x40672c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x40672c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x40672c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x392, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x40672c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x40672c` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x40672c` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x40672c` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x40672c` | **PTRSUB** | `(unique, 0x10000961, 8)` | `(unique, 0x10000959, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x40672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000961, 8), (const, 0x3be56042, 4)` | Store value to memory address |
| 93 | `0x40672c` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x40672c` | **PTRSUB** | `(unique, 0x10000971, 8)` | `(unique, 0x10000969, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x40672c` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x40672c` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(unique, 0x10000979, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x40672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000981, 8), (const, 0x3f547ae1, 4)` | Store value to memory address |
| 98 | `0x406740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4176d8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x406744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000991, 8), (const, 0x3fa147ae, 4)` | Store value to memory address |
| 100 | `0x406744` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x406744` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x406744` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x406744` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x406744` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0x10000989, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x406744` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x406744` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000999, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x406744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a1, 8), (const, 0x3c343958, 4)` | Store value to memory address |
| 108 | `0x406754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41783c, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x406758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b1, 8), (const, 0x3ea3d70a, 4)` | Store value to memory address |
| 110 | `0x406758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 111 | `0x406758` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x406758` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x406758` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x406758` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x406758` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x406758` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x406758` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x406758` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x406758` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x406758` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x406758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009c1, 8), (const, 0x3f63d70a, 4)` | Store value to memory address |
| 122 | `0x406758` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x406758` | **PTRSUB** | `(unique, 0x100009d1, 8)` | `(unique, 0x100009c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x406758` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x406758` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(unique, 0x100009d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x406758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 127 | `0x40675c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417608, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x40676c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417670, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f1, 8), (const, 0x459c4000, 4)` | Store value to memory address |
| 130 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a11, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 131 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 132 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8), (const, 0x0, 4)` | Store value to memory address |
| 133 | `0x406774` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x406774` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x406774` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x406774` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x406774` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x406774` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x406774` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x406774` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x406774` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x406774` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x406774` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x406774` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x406774` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x406774` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x406774` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x406774` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0x100009f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a01, 8), (const, 0x437a0000, 4)` | Store value to memory address |
| 150 | `0x406774` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x406774` | **PTRSUB** | `(unique, 0x10000a11, 8)` | `(unique, 0x10000a09, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x406774` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x406774` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000a19, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a21, 8), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x406774` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x406774` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x10000a29, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x406774` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x406774` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000a39, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x406774` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x406774` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(unique, 0x10000a49, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x406774` | **PTRADD** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a51, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x406774` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x406774` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(unique, 0x10000a61, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x406774` | **PTRADD** | `(unique, 0x10000a71, 8)` | `(unique, 0x10000a69, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x406774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a71, 8), (const, 0x0, 4)` | Store value to memory address |
| 167 | `0x40678c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b69, 8), (const, 0x0, 8)` | Store value to memory address |
| 168 | `0x40678c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x40678c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x40678c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x40678c` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x40678c` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x10000209, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x40678c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000501, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x40678c` | **CAST** | `(unique, 0x10000b69, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 175 | `0x406790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4)` | Store value to memory address |
| 176 | `0x406790` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x406790` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x406790` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x406790` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x406790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000219, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x406794` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x8000, 4)` | Direct copy/assignment of a value |
| 182 | `0x406798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a89, 8), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x406798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 184 | `0x406798` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x406798` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x406798` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x406798` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x406798` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x406798` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x406798` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x406798` | **PTRSUB** | `(unique, 0x10000a81, 8)` | `(unique, 0x10000a79, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x406798` | **PTRADD** | `(unique, 0x10000a89, 8)` | `(unique, 0x10000a81, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x406798` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x406798` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000a91, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x406798` | **PTRADD** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x406798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8), (const, 0x0, 4)` | Store value to memory address |
| 197 | `0x406798` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x406798` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000aa9, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x406798` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x406798` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000ab9, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x406798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 202 | `0x40679c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417454, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4067a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x416d50, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x4067a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x416cac, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x4067ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x416c0c, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4067b0` | **BRANCH** | `` | `(ram, 0x406840, 1)` | Unconditional jump to target address |
| 207 | `0x4067e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417f74, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4067ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417ea4, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4067f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x418078, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4067f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x3fa147ae, 4)` | Store value to memory address |
| 211 | `0x4067f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4067f8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4067f8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4067f8` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4067f8` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000ac9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4067f8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4067f8` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000ad9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4067f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae1, 8), (const, 0x3c343958, 4)` | Store value to memory address |
| 219 | `0x4067fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417f0c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x406800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4)` | Store value to memory address |
| 221 | `0x406800` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x406800` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x406800` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x20f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x406800` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x406800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000259, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x406804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af1, 8), (const, 0x3ea3d70a, 4)` | Store value to memory address |
| 227 | `0x406804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 228 | `0x406804` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x406804` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x406804` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x406804` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x406804` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x377, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x406804` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x406804` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x406804` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ae9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x406804` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x406804` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000af9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x406804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b01, 8), (const, 0x3f63d70a, 4)` | Store value to memory address |
| 239 | `0x406804` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x406804` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x10000b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x406804` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x406804` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(unique, 0x10000b19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x406804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b21, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 244 | `0x406810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b31, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 245 | `0x406810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b51, 8), (const, 0x3fbeb852, 4)` | Store value to memory address |
| 246 | `0x406810` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x406810` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x406810` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x406810` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x406810` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x406810` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x406810` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x406810` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000b29, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x406810` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x406810` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x406810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8), (const, 0x3be56042, 4)` | Store value to memory address |
| 257 | `0x406810` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x406810` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(unique, 0x10000b49, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x406810` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x406810` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000b59, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x406810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x3f547ae1, 4)` | Store value to memory address |
| 262 | `0x406824` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 263 | `0x406828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417e9c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x40682c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417a44, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x406834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4179a0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x40683c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x417900, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x406840` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x406840` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x406840` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x406840` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x406840` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x406840` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x406840` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x406840` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x406840` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x406840` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x406840` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x406840` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x406844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x406844` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x406844` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x406844` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x406844` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x406844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a1, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x406848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 286 | `0x406848` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x406848` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x406848` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x406848` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x406848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002b1, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x40684c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x40684c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x40684c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x40684c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x40684c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x23700, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x40684c` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(unique, 0x23700, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x40684c` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x23700, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x40684c` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(unique, 0x23700, 8), (register, 0x5028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x40684c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x40684c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x40684c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x40684c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x406850` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 304 | `0x406854` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x821784, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x406858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4060, 8)` | Store value to memory address |
| 306 | `0x406858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8)` | Store value to memory address |
| 307 | `0x406858` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x406858` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x406858` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x406858` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x406858` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x406858` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x406858` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x406858` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x40685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 316 | `0x40685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8)` | Store value to memory address |
| 317 | `0x40685c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x40685c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x40685c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x40685c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x40685c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x40685c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x40685c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x40685c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x406860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5028, 8)` | Store value to memory address |
| 326 | `0x406860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 327 | `0x406860` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x406860` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x406860` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x406860` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x406860` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x406860` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x406860` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x406860` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x406864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8)` | Store value to memory address |
| 336 | `0x406864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 337 | `0x406864` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x406864` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x406864` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x406864` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x406864` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x406864` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x406864` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4008, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x406864` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x406868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x4040, 4)` | Store value to memory address |
| 346 | `0x406868` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x406868` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x406868` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x406868` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x40686c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x40686c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x40686c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x40686c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x40686c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x406874` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000b71, 8)` | Direct function call |
| 356 | `0x406874` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x406874` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x406874` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x406874` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x406878` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 361 | `0x406878` | **CBRANCH** | `` | `(ram, 0x4068d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x40687c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 363 | `0x406884` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8c, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x406888` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x70, 8)` | Signed integer less-than (<) |
| 365 | `0x406888` | **CBRANCH** | `` | `(ram, 0x40686c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 366 | `0x40688c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x70, 4)` | Integer inequality comparison (!=) |
| 367 | `0x40688c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x406890` | **CBRANCH** | `` | `(ram, 0x4069e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x4068a0` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x95d958, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 370 | `0x4068a4` | **CBRANCH** | `` | `(ram, 0x4069e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 371 | `0x4068b4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 372 | `0x4068bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833ec2, 8)` | Direct copy/assignment of a value |
| 373 | `0x4068c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4068c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4068c4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4068c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4068c4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4068c4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4068d0` | **CALL** | `` | `(ram, 0x3f9044, 8), (register, 0x4000, 8), (unique, 0x10000109, 8), (...` | Direct function call |
| 380 | `0x4068d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 381 | `0x4068d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4068d0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 383 | `0x4068d0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4068d0` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 385 | `0x4068d0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4068d0` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 387 | `0x4068d0` | **COPY** | `(unique, 0x10000109, 8)` | `(const, 0x833e9c, 8)` | Direct copy/assignment of a value |
| 388 | `0x4068e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 389 | `0x4068e4` | **CBRANCH** | `` | `(ram, 0x406908, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 390 | `0x406904` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000101, 8), (unique, 0x10000111, 8),...` | Direct function call |
| 391 | `0x406904` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x406904` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x406904` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x406904` | **COPY** | `(unique, 0x10000101, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 395 | `0x406904` | **COPY** | `(unique, 0x10000111, 8)` | `(const, 0x833e9c, 8)` | Direct copy/assignment of a value |
| 396 | `0x406904` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x833ead, 8)` | Direct copy/assignment of a value |
| 397 | `0x406908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000571, 8)` | Load value from memory address |
| 398 | `0x406908` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x406908` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x406908` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x406908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x406908` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x40690c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 404 | `0x40690c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x40690c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x40690c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x40690c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x40690c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x406910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x406910` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x406910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000579, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x406914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 413 | `0x406914` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x406914` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x406914` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x406914` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x406914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x406918` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x406918` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x406918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000591, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x40691c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 422 | `0x40691c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x40691c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x40691c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x40691c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x40691c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000329, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x406920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x406920` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x406920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x406924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 431 | `0x406924` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x406924` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x406924` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x406924` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x406924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000339, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x406928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x406928` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x406928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x40692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 440 | `0x40692c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x40692c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x40692c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x40692c` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x40692c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000349, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x406930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 446 | `0x406930` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x406930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x406934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 449 | `0x406934` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x406934` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x406934` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x406934` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x406934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000359, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x406938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x406938` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x406938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x40693c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 458 | `0x40693c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x40693c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x40693c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x40693c` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x40693c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000369, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x406940` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 464 | `0x406940` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x406940` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000609, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x406944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 467 | `0x406944` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x406944` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x406944` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x406944` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x406944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000379, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x406948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x406948` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x406948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000621, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x40694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 476 | `0x40694c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x40694c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x40694c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x40694c` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x40694c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000389, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x406950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 482 | `0x406950` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x406950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000639, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x406954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 485 | `0x406954` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x406954` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x406954` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x406954` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x406954` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000399, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x406958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x406958` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x406958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000651, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x40695c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 494 | `0x40695c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x40695c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x40695c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x40695c` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x40695c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a9, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x406960` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 500 | `0x406960` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x406960` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x10000669, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x406960` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000869, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x406964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 504 | `0x406964` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x406964` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x406964` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x406964` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x406964` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x100003b9, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x406964` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x406968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 511 | `0x406968` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x406968` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000689, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x406968` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000881, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x40696c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 515 | `0x40696c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x40696c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x40696c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x40696c` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x40696c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x100003c9, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x40696c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000699, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x406970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x406970` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x406970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a9, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x406974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 525 | `0x406974` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x406974` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x406974` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x406974` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x406974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x406978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x406978` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x406978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x40697c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 534 | `0x40697c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x40697c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x40697c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x40697c` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x40697c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x406980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 540 | `0x406980` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x406980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d9, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x406984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 543 | `0x406984` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x406984` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x406984` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x406984` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x406984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003f9, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x406988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x406988` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x406988` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100006f1, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x406988` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b1, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x40698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 553 | `0x40698c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x40698c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x40698c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x40698c` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x40698c` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x10000409, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x40698c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000701, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x406990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x406990` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x406990` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x10000711, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x406990` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008c9, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 563 | `0x406994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 564 | `0x406994` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x406994` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x406994` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x406994` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x406994` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000419, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x406994` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000721, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x406998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 571 | `0x406998` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x406998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000731, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x40699c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 574 | `0x40699c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x40699c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x40699c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x40699c` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x40699c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000429, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x4069a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x4069a0` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4069a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000749, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x4069a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 583 | `0x4069a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4069a4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4069a4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4069a4` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x4069a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000439, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x4069a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 589 | `0x4069a8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4069a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000761, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x4069ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 592 | `0x4069ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4069ac` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4069ac` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4069ac` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4069ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000449, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x4069b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x4069b0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x4069b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000779, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4069b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 601 | `0x4069b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4069b4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4069b4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4069b4` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x4069b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000459, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x4069b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 607 | `0x4069b8` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x4069b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000791, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x4069bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 610 | `0x4069bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4069bc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4069bc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4069bc` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x4069bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000469, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x4069c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 616 | `0x4069c0` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x4069c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007a9, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4069c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 619 | `0x4069c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4069c4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4069c4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4069c4` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x4069c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000479, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x4069c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 625 | `0x4069c8` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x4069c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c1, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x4069cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 628 | `0x4069cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4069cc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4069cc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4069cc` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x4069cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000489, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x4069d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 634 | `0x4069d0` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4069d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d9, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x4069d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 637 | `0x4069d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4069d4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4069d4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4069d4` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x4069d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000499, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x4069d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x4069d8` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x40a8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x4069d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007f1, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x4069dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 646 | `0x4069dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x4069dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4069dc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4069dc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4069dc` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x4069dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a9, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x4069ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 653 | `0x4069ec` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 654 | `0x4069ec` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 655 | `0x4069ec` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 656 | `0x4069ec` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 657 | `0x4069ec` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 658 | `0x4069ec` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 659 | `0x4069ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 660 | `0x4069ec` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 661 | `0x4069ec` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 662 | `0x4069ec` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 663 | `0x4069ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| LOAD | Load value from memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 128 | 1245 | 1117 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 575 | 1244 | 669 |
| pcVar6 | (unique, 0x23700, 8) | ? | — | 715 | 1244 | 529 |
| pcVar6 | (register, 0x4060, 8) | ? | — | 145 | 1245 | 1100 |
| pcVar6 | (register, 0x4060, 8) | ? | — | 1244 | 1245 | 1 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 115 | 1235 | 1120 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 565 | 1234 | 669 |
| pcVar5 | (unique, 0x23700, 8) | ? | — | 705 | 1234 | 529 |
| pcVar5 | (register, 0x4058, 8) | ? | — | 147 | 1235 | 1088 |
| pcVar5 | (register, 0x4058, 8) | ? | — | 1234 | 1235 | 1 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 169 | 1283 | 1114 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 169 | 1283 | 1114 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 134 | 1283 | 1149 |
| __s2 | (unique, 0x23700, 8) | ? | — | 138 | 1277 | 1139 |
| __s2 | (unique, 0x23700, 8) | ? | — | 1277 | 1939 | 662 |
| __s2 | (register, 0x40a8, 8) | ? | — | 333 | 2149 | 1816 |
| AVar2 | (register, 0x4040, 4) | ? | — | 159 | 1453 | 1294 |
| AVar2 | (register, 0x4040, 4) | ? | — | 1452 | 1453 | 1 |
| AVar2 | (register, 0x4040, 4) | ? | — | 1453 | 1454 | 1 |
| AVar2 | (register, 0x4040, 4) | ? | — | 1454 | 1456 | 2 |
| AVar2 | (register, 0x4040, 4) | ? | — | 1454 | 1455 | 1 |
| fmt | (unique, 0x23700, 8) | ? | — | 242 | 1141 | 899 |
| fmt | (unique, 0x23700, 8) | ? | — | 856 | 1141 | 285 |
| fmt | (register, 0x4010, 8) | ? | — | 266 | 1141 | 875 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 108 | 1223 | 1115 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 555 | 1222 | 667 |
| pcVar4 | (unique, 0x23700, 8) | ? | — | 698 | 1222 | 524 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 151 | 1223 | 1072 |
| pcVar4 | (register, 0x4050, 8) | ? | — | 1222 | 1223 | 1 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 101 | 1213 | 1112 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 548 | 1212 | 664 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 691 | 1212 | 521 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 153 | 1213 | 1060 |
| pcVar3 | (register, 0x4048, 8) | ? | — | 1212 | 1213 | 1 |
| type | (unique, 0x23700, 8) | ? | — | 228 | 1125 | 897 |
| type | (unique, 0x23700, 8) | ? | — | 842 | 1125 | 283 |
| type | (register, 0x4000, 8) | ? | — | 266 | 1125 | 859 |
| iVar1 | (register, 0x4000, 4) | ? | — | 36 | 37 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 163 | 164 | 1 |
| name | (unique, 0x23700, 8) | ? | — | 863 | 1149 | 286 |
| name | (register, 0x4000, 8) | ? | — | 36 | 1149 | 1113 |
| name | (register, 0x4018, 8) | ? | — | 266 | 1149 | 883 |
| effect | (register, 0x4008, 8) | ? | — | 1806 | 2145 | 339 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 73 | 1309 | 1236 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 512 | 1308 | 796 |
| pcVar9 | (unique, 0x23700, 8) | ? | — | 637 | 1308 | 671 |
| pcVar9 | (register, 0x5008, 8) | ? | — | 884 | 1309 | 425 |
| pcVar9 | (register, 0x5008, 8) | ? | — | 1308 | 1309 | 1 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 57 | 1299 | 1242 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 496 | 1298 | 802 |
| pcVar8 | (unique, 0x23700, 8) | ? | — | 624 | 1298 | 674 |
| pcVar8 | (register, 0x5000, 8) | ? | — | 885 | 1299 | 414 |
| pcVar8 | (register, 0x5000, 8) | ? | — | 1298 | 1299 | 1 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 80 | 1349 | 1269 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 522 | 1348 | 826 |
| pcVar11 | (unique, 0x23700, 8) | ? | — | 661 | 1348 | 687 |
| pcVar11 | (register, 0x5028, 8) | ? | — | 908 | 1349 | 441 |
| pcVar11 | (register, 0x5028, 8) | ? | — | 1348 | 1349 | 1 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 65 | 1339 | 1274 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 504 | 1338 | 834 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 646 | 1338 | 692 |
| pcVar10 | (register, 0x5020, 8) | ? | — | 909 | 1339 | 430 |
| pcVar10 | (register, 0x5020, 8) | ? | — | 1338 | 1339 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | char * | 3 |
| effect | ALeffect * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar6 | (register, 0x4060, 8) | 0x40684c | STORE@0x406858 |
| pcVar6 | (register, 0x4060, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| pcVar5 | (register, 0x4058, 8) | 0x40684c | STORE@0x406858 |
| pcVar5 | (register, 0x4058, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| lVar7 | (register, 0x40b0, 8) | 0x40686c | INT_ADD@0x40687c |
| __s2 | (register, 0x40a8, 8) | 0x40686c | PTRSUB@0x406874, CALL@0x406904, PTRSUB@0x406908, PTRSUB@0x406910, PTRSUB@0x406918, PTRS... |
| AVar2 | (register, 0x4040, 4) | 0x40684c | STORE@0x406868 |
| AVar2 | (register, 0x4040, 4) | 0x406840 | MULTIEQUAL@0x40684c |
| fmt | (register, 0x4010, 8) | 0x4068c4 | CALL@0x4068d0 |
| pcVar4 | (register, 0x4050, 8) | 0x40684c | STORE@0x40685c |
| pcVar4 | (register, 0x4050, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| pcVar3 | (register, 0x4048, 8) | 0x40684c | STORE@0x40685c |
| pcVar3 | (register, 0x4048, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| type | (register, 0x4000, 8) | 0x4068c4 | CALL@0x4068d0 |
| name | (register, 0x4018, 8) | 0x4068c4 | CALL@0x4068d0 |
| pcVar9 | (register, 0x5008, 8) | 0x40684c | STORE@0x406864 |
| pcVar9 | (register, 0x5008, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| pcVar8 | (register, 0x5000, 8) | 0x40684c | STORE@0x406864 |
| pcVar8 | (register, 0x5000, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| pcVar11 | (register, 0x5028, 8) | 0x40684c | STORE@0x406860 |
| pcVar11 | (register, 0x5028, 8) | 0x406840 | MULTIEQUAL@0x40684c |
| pcVar10 | (register, 0x5020, 8) | 0x40684c | STORE@0x406860 |
| pcVar10 | (register, 0x5020, 8) | 0x406840 | MULTIEQUAL@0x40684c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 238

## Decompiler AST

Nodes: 1350 | Edges: 1349

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4065cc | — |
| block_1 | BlockNode | B1 | 0x406664 | — |
| block_2 | BlockNode | B2 | 0x4069e0 | — |
| block_3 | BlockNode | B3 | 0x4066dc | — |
| block_4 | BlockNode | B4 | 0x4065f4 | — |
| block_5 | BlockNode | B5 | 0x406700 | — |
| block_6 | BlockNode | B6 | 0x406604 | — |
| block_7 | BlockNode | B7 | 0x4067b4 | — |
| block_8 | BlockNode | B8 | 0x406840 | — |
| block_9 | BlockNode | B9 | 0x40660c | — |
| block_10 | BlockNode | B10 | 0x40684c | — |
| block_11 | BlockNode | B11 | 0x40686c | — |
| block_12 | BlockNode | B12 | 0x4068d4 | — |
| block_13 | BlockNode | B13 | 0x4068e8 | — |
| block_14 | BlockNode | B14 | 0x406908 | — |
| block_15 | BlockNode | B15 | 0x40687c | — |
| block_16 | BlockNode | B16 | 0x40688c | — |
| block_17 | BlockNode | B17 | 0x406894 | — |
| block_18 | BlockNode | B18 | 0x4069e0 | — |
| block_19 | BlockNode | B19 | 0x4068a8 | — |
| block_20 | BlockNode | B20 | 0x4068c4 | — |
| stmt_0 | StmtNode | call | 0x4065ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_2 | StmtNode | assignment | 0x4065ec | 1 |
| expr_3 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4065ec | 2 |
| expr_5 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4065ec | 3 |
| expr_7 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4065ec | 4 |
| expr_9 | ExprNode | (unique, 0x10000129, 8) (const, 0x8340bb, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4065f0 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4065f0 | 6 |
| expr_13 | ExprNode | None (ram, 0x406664, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x406600 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3de80, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x406600 | 8 |
| expr_17 | ExprNode | None (ram, 0x406700, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x406608 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3de81, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x406608 | 10 |
| expr_21 | ExprNode | None (ram, 0x4067b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x406614 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x40661c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x406624 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x406628 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x406644 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x406648 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x40664c | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x406650 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40665c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x406660 | 20 |
| expr_41 | ExprNode | None (ram, 0x40684c, 1) | — | — |
| stmt_42 | StmtNode | store | 0x406674 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_44 | StmtNode | store | 0x406674 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x406674 | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2e3, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x406674 | 24 |
| expr_49 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2e5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x406674 | 25 |
| expr_51 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x2e3, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x406674 | 26 |
| expr_53 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x2e5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x406674 | 27 |
| expr_55 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x2e3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x406674 | 28 |
| expr_57 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x2e5, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x406674 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x406674 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x406674 | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x406674 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_66 | StmtNode | store | 0x406698 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_68 | StmtNode | store | 0x406698 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x406698 | 35 |
| expr_71 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x406698 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x406698 | 37 |
| expr_75 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x37d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x406698 | 38 |
| expr_77 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x37e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x406698 | 39 |
| expr_79 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x37d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x406698 | 40 |
| expr_81 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x37e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x406698 | 41 |
| expr_83 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x406698 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x406698 | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0xb8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x406698 | 44 |
| expr_89 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0xc0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x4066bc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x4066bc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4066bc | 47 |
| expr_95 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x329, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4066bc | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x32b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4066bc | 49 |
| expr_99 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x329, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4066bc | 50 |
| expr_101 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x32b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4066bc | 51 |
| expr_103 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x329, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4066bc | 52 |
| expr_105 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x32b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4066bc | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4066bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4066bc | 55 |
| expr_111 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0xa8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4066bc | 56 |
| expr_113 | ExprNode | (unique, 0x74100, 8) (register, 0x4008, 8), (const, 0xb0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x4066c0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4066c0 | 58 |
| expr_117 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x32e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4066c0 | 59 |
| expr_119 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x32e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4066c0 | 60 |
| expr_121 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x32e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4066c0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x4066c4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_126 | StmtNode | store | 0x4066c4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4066c4 | 64 |
| expr_129 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x380, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4066c4 | 65 |
| expr_131 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x381, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4066c4 | 66 |
| expr_133 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x380, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4066c4 | 67 |
| expr_135 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x381, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4066c4 | 68 |
| expr_137 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x380, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4066c4 | 69 |
| expr_139 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x381, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4066c4 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4066c4 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4066c4 | 72 |
| expr_145 | ExprNode | (unique, 0xcb00, 8) (register, 0x4008, 8), (const, 0xc8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4066c4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000054, 8) (register, 0x4008, 8), (const, 0xd0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4066d4 | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (ram, 0x95d958, 4), (const, 0x3, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4066d8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4069e0, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4066ec | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (const, 0x833ab1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4066f4 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (const, 0x833ead, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4066f8 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (const, 0x8340bb, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x4066fc | 79 |
| expr_159 | ExprNode | None (ram, 0x4068c4, 1) | — | — |
| stmt_160 | StmtNode | store | 0x40672c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000951, 8), (const, 0x3d4ccccd, 4) | — | — |
| stmt_162 | StmtNode | store | 0x40672c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000971, 8), (const, 0x3fbeb852, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40672c | 82 |
| expr_165 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x392, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40672c | 83 |
| expr_167 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x393, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40672c | 84 |
| expr_169 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x392, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40672c | 85 |
| expr_171 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x393, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40672c | 86 |
| expr_173 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x392, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40672c | 87 |
| expr_175 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x393, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40672c | 88 |
| expr_177 | ExprNode | (unique, 0x10000949, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40672c | 89 |
| expr_179 | ExprNode | (unique, 0x10000951, 8) (unique, 0x10000949, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40672c | 90 |
| expr_181 | ExprNode | (unique, 0x10000959, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40672c | 91 |
| expr_183 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000959, 8), (const, 0x1c, 8) | — | — |
| stmt_184 | StmtNode | store | 0x40672c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000961, 8), (const, 0x3be56042, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x40672c | 93 |
| expr_187 | ExprNode | (unique, 0x10000969, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40672c | 94 |
| expr_189 | ExprNode | (unique, 0x10000971, 8) (unique, 0x10000969, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x40672c | 95 |
| expr_191 | ExprNode | (unique, 0x10000979, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40672c | 96 |
| expr_193 | ExprNode | (unique, 0x10000981, 8) (unique, 0x10000979, 8), (const, 0x14, 8) | — | — |
| stmt_194 | StmtNode | store | 0x40672c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000981, 8), (const, 0x3f547ae1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x406740 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4176d8, 8) | — | — |
| stmt_198 | StmtNode | store | 0x406744 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000991, 8), (const, 0x3fa147ae, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x406744 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x276, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x406744 | 101 |
| expr_203 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x276, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x406744 | 102 |
| expr_205 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x276, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x406744 | 103 |
| expr_207 | ExprNode | (unique, 0x10000989, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x406744 | 104 |
| expr_209 | ExprNode | (unique, 0x10000991, 8) (unique, 0x10000989, 8), (const, 0x20, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x406744 | 105 |
| expr_211 | ExprNode | (unique, 0x10000999, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x406744 | 106 |
| expr_213 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000999, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | store | 0x406744 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009a1, 8), (const, 0x3c343958, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x406754 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41783c, 8) | — | — |
| stmt_218 | StmtNode | store | 0x406758 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009b1, 8), (const, 0x3ea3d70a, 4) | — | — |
| stmt_220 | StmtNode | store | 0x406758 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x406758 | 111 |
| expr_223 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x406758 | 112 |
| expr_225 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x406758 | 113 |
| expr_227 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x37a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x406758 | 114 |
| expr_229 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x37b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x406758 | 115 |
| expr_231 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x37a, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x406758 | 116 |
| expr_233 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x37b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x406758 | 117 |
| expr_235 | ExprNode | (unique, 0x100009a9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x406758 | 118 |
| expr_237 | ExprNode | (unique, 0x100009b1, 8) (unique, 0x100009a9, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x406758 | 119 |
| expr_239 | ExprNode | (unique, 0x100009b9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x406758 | 120 |
| expr_241 | ExprNode | (unique, 0x100009c1, 8) (unique, 0x100009b9, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | store | 0x406758 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009c1, 8), (const, 0x3f63d70a, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x406758 | 122 |
| expr_245 | ExprNode | (unique, 0x100009c9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x406758 | 123 |
| expr_247 | ExprNode | (unique, 0x100009d1, 8) (unique, 0x100009c9, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x406758 | 124 |
| expr_249 | ExprNode | (unique, 0x100009d9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x406758 | 125 |
| expr_251 | ExprNode | (unique, 0x100009e1, 8) (unique, 0x100009d9, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x406758 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009e1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x40675c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417608, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x40676c | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417670, 8) | — | — |
| stmt_258 | StmtNode | store | 0x406774 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009f1, 8), (const, 0x459c4000, 4) | — | — |
| stmt_260 | StmtNode | store | 0x406774 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a11, 8), (const, 0x3e800000, 4) | — | — |
| stmt_262 | StmtNode | store | 0x406774 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a31, 8), (const, 0x3e800000, 4) | — | — |
| stmt_264 | StmtNode | store | 0x406774 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a59, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x406774 | 133 |
| expr_267 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x395, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x406774 | 134 |
| expr_269 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x396, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x406774 | 135 |
| expr_271 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3a1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x406774 | 136 |
| expr_273 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3a2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x406774 | 137 |
| expr_275 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x395, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x406774 | 138 |
| expr_277 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x396, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x406774 | 139 |
| expr_279 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x3a1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x406774 | 140 |
| expr_281 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x3a2, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x406774 | 141 |
| expr_283 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x395, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x406774 | 142 |
| expr_285 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x396, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x406774 | 143 |
| expr_287 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x3a1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x406774 | 144 |
| expr_289 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x3a2, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x406774 | 145 |
| expr_291 | ExprNode | (unique, 0x100009e9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x406774 | 146 |
| expr_293 | ExprNode | (unique, 0x100009f1, 8) (unique, 0x100009e9, 8), (const, 0x64, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x406774 | 147 |
| expr_295 | ExprNode | (unique, 0x100009f9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x406774 | 148 |
| expr_297 | ExprNode | (unique, 0x10000a01, 8) (unique, 0x100009f9, 8), (const, 0x68, 8) | — | — |
| stmt_298 | StmtNode | store | 0x406774 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a01, 8), (const, 0x437a0000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x406774 | 150 |
| expr_301 | ExprNode | (unique, 0x10000a09, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x406774 | 151 |
| expr_303 | ExprNode | (unique, 0x10000a11, 8) (unique, 0x10000a09, 8), (const, 0x5c, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x406774 | 152 |
| expr_305 | ExprNode | (unique, 0x10000a19, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x406774 | 153 |
| expr_307 | ExprNode | (unique, 0x10000a21, 8) (unique, 0x10000a19, 8), (const, 0x60, 8) | — | — |
| stmt_308 | StmtNode | store | 0x406774 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a21, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x406774 | 155 |
| expr_311 | ExprNode | (unique, 0x10000a29, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x406774 | 156 |
| expr_313 | ExprNode | (unique, 0x10000a31, 8) (unique, 0x10000a29, 8), (const, 0x54, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x406774 | 157 |
| expr_315 | ExprNode | (unique, 0x10000a39, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x406774 | 158 |
| expr_317 | ExprNode | (unique, 0x10000a41, 8) (unique, 0x10000a39, 8), (const, 0x58, 8) | — | — |
| stmt_318 | StmtNode | store | 0x406774 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a41, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x406774 | 160 |
| expr_321 | ExprNode | (unique, 0x10000a49, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x406774 | 161 |
| expr_323 | ExprNode | (unique, 0x10000a51, 8) (unique, 0x10000a49, 8), (const, 0x48, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x406774 | 162 |
| expr_325 | ExprNode | (unique, 0x10000a59, 8) (unique, 0x10000a51, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_326 | StmtNode | assignment | 0x406774 | 163 |
| expr_327 | ExprNode | (unique, 0x10000a61, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x406774 | 164 |
| expr_329 | ExprNode | (unique, 0x10000a69, 8) (unique, 0x10000a61, 8), (const, 0x48, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x406774 | 165 |
| expr_331 | ExprNode | (unique, 0x10000a71, 8) (unique, 0x10000a69, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_332 | StmtNode | store | 0x406774 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a71, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x40678c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b69, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x40678c | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2aa, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x40678c | 169 |
| expr_339 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x2aa, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x40678c | 170 |
| expr_341 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x2aa, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x40678c | 171 |
| expr_343 | ExprNode | (unique, 0x10000209, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x40678c | 172 |
| expr_345 | ExprNode | (unique, 0x10000501, 8) (unique, 0x10000209, 8), (const, 0x3c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x40678c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000501, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x40678c | 174 |
| expr_349 | ExprNode | (unique, 0x10000b69, 8) (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | store | 0x406790 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x406790 | 176 |
| expr_353 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2ac, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x406790 | 177 |
| expr_355 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x2ac, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x406790 | 178 |
| expr_357 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x2ac, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x406790 | 179 |
| expr_359 | ExprNode | (unique, 0x10000219, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x406790 | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000219, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x406794 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 4) (const, 0x8000, 4) | — | — |
| stmt_364 | StmtNode | store | 0x406798 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a89, 8), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | store | 0x406798 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x406798 | 184 |
| expr_369 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x39b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x406798 | 185 |
| expr_371 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x39c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x406798 | 186 |
| expr_373 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x39b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x406798 | 187 |
| expr_375 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x39c, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x406798 | 188 |
| expr_377 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x39b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x406798 | 189 |
| expr_379 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x39c, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x406798 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a79, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x406798 | 191 |
| expr_383 | ExprNode | (unique, 0x10000a81, 8) (unique, 0x10000a79, 8), (const, 0x3c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x406798 | 192 |
| expr_385 | ExprNode | (unique, 0x10000a89, 8) (unique, 0x10000a81, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_386 | StmtNode | assignment | 0x406798 | 193 |
| expr_387 | ExprNode | (unique, 0x10000a91, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x406798 | 194 |
| expr_389 | ExprNode | (unique, 0x10000a99, 8) (unique, 0x10000a91, 8), (const, 0x3c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x406798 | 195 |
| expr_391 | ExprNode | (unique, 0x10000aa1, 8) (unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_392 | StmtNode | store | 0x406798 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa1, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x406798 | 197 |
| expr_395 | ExprNode | (unique, 0x10000aa9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x406798 | 198 |
| expr_397 | ExprNode | (unique, 0x10000ab1, 8) (unique, 0x10000aa9, 8), (const, 0x34, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x406798 | 199 |
| expr_399 | ExprNode | (unique, 0x10000ab9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x406798 | 200 |
| expr_401 | ExprNode | (unique, 0x10000ac1, 8) (unique, 0x10000ab9, 8), (const, 0x38, 8) | — | — |
| stmt_402 | StmtNode | store | 0x406798 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x3f800000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x40679c | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417454, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4067a0 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x416d50, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x4067a4 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x416cac, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4067ac | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x416c0c, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x4067b0 | 206 |
| expr_413 | ExprNode | None (ram, 0x406840, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x4067e4 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417f74, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4067ec | 208 |
| expr_417 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417ea4, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4067f4 | 209 |
| expr_419 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x418078, 8) | — | — |
| stmt_420 | StmtNode | store | 0x4067f8 | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x3fa147ae, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4067f8 | 211 |
| expr_423 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x206, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4067f8 | 212 |
| expr_425 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x206, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4067f8 | 213 |
| expr_427 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x206, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4067f8 | 214 |
| expr_429 | ExprNode | (unique, 0x10000ac9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x4067f8 | 215 |
| expr_431 | ExprNode | (unique, 0x10000ad1, 8) (unique, 0x10000ac9, 8), (const, 0x20, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4067f8 | 216 |
| expr_433 | ExprNode | (unique, 0x10000ad9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4067f8 | 217 |
| expr_435 | ExprNode | (unique, 0x10000ae1, 8) (unique, 0x10000ad9, 8), (const, 0x24, 8) | — | — |
| stmt_436 | StmtNode | store | 0x4067f8 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ae1, 8), (const, 0x3c343958, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4067fc | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x417f0c, 8) | — | — |
| stmt_440 | StmtNode | store | 0x406800 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x406800 | 221 |
| expr_443 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x20f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x406800 | 222 |
| expr_445 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x20f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x406800 | 223 |
| expr_447 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x20f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x406800 | 224 |
| expr_449 | ExprNode | (unique, 0x10000259, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x406800 | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000259, 8), (const, 0x28, 8) | — | — |
| stmt_452 | StmtNode | store | 0x406804 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000af1, 8), (const, 0x3ea3d70a, 4) | — | — |
| stmt_454 | StmtNode | store | 0x406804 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x3f800000, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x406804 | 228 |
| expr_457 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x377, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x406804 | 229 |
| expr_459 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x378, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x406804 | 230 |
| expr_461 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x377, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x406804 | 231 |
| expr_463 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x378, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x406804 | 232 |
| expr_465 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x377, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x406804 | 233 |
| expr_467 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x378, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x406804 | 234 |
| expr_469 | ExprNode | (unique, 0x10000ae9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x406804 | 235 |
| expr_471 | ExprNode | (unique, 0x10000af1, 8) (unique, 0x10000ae9, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x406804 | 236 |
| expr_473 | ExprNode | (unique, 0x10000af9, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x406804 | 237 |
| expr_475 | ExprNode | (unique, 0x10000b01, 8) (unique, 0x10000af9, 8), (const, 0xc, 8) | — | — |
| stmt_476 | StmtNode | store | 0x406804 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b01, 8), (const, 0x3f63d70a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4065ec | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000129, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000129, 8) | inferred |
| 1 | 0x4065ec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x24, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x24, 4) | inferred |
| 2 | 0x4065ec | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x24, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x24, 4) | inferred |
| 3 | 0x4065ec | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x24, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x24, 4) | inferred |
| 4 | 0x4065ec | (unique, 0x10000129, 8) = copy((const, 0x8340bb, 8)) | (unique, 0x10000129, 8) | (const, 0x8340bb, 8) | inferred |
| 5 | 0x4065f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4065f0 | if ((unique, 0x31500, 1)) goto (ram, 0x406664, 1) |  | (ram, 0x406664, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x406600 | (unique, 0x31500, 1) = int_equal((ram, 0xe3de80, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3de80, 1), (const, 0x0, 1) | inferred |
| 8 | 0x406600 | if ((unique, 0x31500, 1)) goto (ram, 0x406700, 1) |  | (ram, 0x406700, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x406608 | (unique, 0x31500, 1) = int_equal((ram, 0xe3de81, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3de81, 1), (const, 0x0, 1) | inferred |
| 10 | 0x406608 | if ((unique, 0x31500, 1)) goto (ram, 0x4067b4, 1) |  | (ram, 0x4067b4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x406614 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 12 | 0x40661c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 13 | 0x406624 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 14 | 0x406628 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 15 | 0x406644 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x406648 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 17 | 0x40664c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 18 | 0x406650 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 19 | 0x40665c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 20 | 0x406660 | branch((ram, 0x40684c, 1)) |  | (ram, 0x40684c, 1) | inferred |
| 21 | 0x406674 | *((unique, 0xef00, 8)) = (unique, 0x100000c1, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c1, 8) | exact |
| 22 | 0x406674 | *((unique, 0x74100, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000c9, 8) | exact |
| 23 | 0x406674 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e3, 4) | inferred |
| 24 | 0x406674 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e5, 4) | inferred |
| 25 | 0x406674 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2e3, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2e3, 4) | inferred |
| 26 | 0x406674 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2e5, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2e5, 4) | inferred |
| 27 | 0x406674 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2e3, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2e3, 4) | inferred |
| 28 | 0x406674 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2e5, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2e5, 4) | inferred |
| 29 | 0x406674 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 30 | 0x406674 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 31 | 0x406674 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x98, 8) | inferred |
| 32 | 0x406674 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 33 | 0x406698 | *((unique, 0x1000004c, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004c, 8), (unique, 0x100000e9, 8) | exact |
| 34 | 0x406698 | *((unique, 0xcb00, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000e1, 8) | exact |
| 35 | 0x406698 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37d, 4) | inferred |
| 36 | 0x406698 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37e, 4) | inferred |
| 37 | 0x406698 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x37d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x37d, 4) | inferred |
| 38 | 0x406698 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x37e, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x37e, 4) | inferred |
| 39 | 0x406698 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x37d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x37d, 4) | inferred |
| 40 | 0x406698 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x37e, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x37e, 4) | inferred |
| 41 | 0x406698 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 42 | 0x406698 | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 43 | 0x406698 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 44 | 0x406698 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 45 | 0x4066bc | *((unique, 0xef00, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000d1, 8) | exact |
| 46 | 0x4066bc | *((unique, 0x74100, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000d9, 8) | exact |
| 47 | 0x4066bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x329, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x329, 4) | inferred |
| 48 | 0x4066bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32b, 4) | inferred |
| 49 | 0x4066bc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x329, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x329, 4) | inferred |
| 50 | 0x4066bc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x32b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x32b, 4) | inferred |
| 51 | 0x4066bc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x329, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x329, 4) | inferred |
| 52 | 0x4066bc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x32b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x32b, 4) | inferred |
| 53 | 0x4066bc | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 54 | 0x4066bc | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 55 | 0x4066bc | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 56 | 0x4066bc | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 57 | 0x4066c0 | *((unique, 0x10000169, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (const, 0x0, 4) | exact |
| 58 | 0x4066c0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32e, 4) | inferred |
| 59 | 0x4066c0 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x32e, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x32e, 4) | inferred |
| 60 | 0x4066c0 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x32e, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x32e, 4) | inferred |
| 61 | 0x4066c0 | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4066c4 | *((unique, 0x10000054, 8)) = (unique, 0x100000f9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000054, 8), (unique, 0x100000f9, 8) | exact |
| 63 | 0x4066c4 | *((unique, 0xcb00, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000f1, 8) | exact |
| 64 | 0x4066c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x380, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x380, 4) | inferred |
| 65 | 0x4066c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x381, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x381, 4) | inferred |
| 66 | 0x4066c4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x380, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x380, 4) | inferred |
| 67 | 0x4066c4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x381, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x381, 4) | inferred |
| 68 | 0x4066c4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x380, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x380, 4) | inferred |
| 69 | 0x4066c4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x381, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x381, 4) | inferred |
| 70 | 0x4066c4 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 71 | 0x4066c4 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 72 | 0x4066c4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 73 | 0x4066c4 | (unique, 0x10000054, 8) = ptrsub((register, 0x4008, 8), (const, 0xd0, 8)) | (unique, 0x10000054, 8) | (register, 0x4008, 8), (const, 0xd0, 8) | inferred |
| 74 | 0x4066d4 | (register, 0x105, 1) = int_less((ram, 0x95d958, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (ram, 0x95d958, 4), (const, 0x3, 4) | inferred |
| 75 | 0x4066d8 | if ((register, 0x105, 1)) goto (ram, 0x4069e0, 1) |  | (ram, 0x4069e0, 1), (register, 0x105, 1) | inferred |
| 76 | 0x4066ec | (unique, 0x23700, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x23700, 8) | (const, 0x833ab1, 8) | inferred |
| 77 | 0x4066f4 | (unique, 0x23700, 8) = copy((const, 0x833ead, 8)) | (unique, 0x23700, 8) | (const, 0x833ead, 8) | inferred |
| 78 | 0x4066f8 | (unique, 0x23700, 8) = copy((const, 0x8340bb, 8)) | (unique, 0x23700, 8) | (const, 0x8340bb, 8) | inferred |
| 79 | 0x4066fc | branch((ram, 0x4068c4, 1)) |  | (ram, 0x4068c4, 1) | inferred |
| 80 | 0x40672c | *((unique, 0x10000951, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000951, 8), (const, 0x3d4ccccd, 4) | exact |
| 81 | 0x40672c | *((unique, 0x10000971, 8)) = (const, 0x3fbeb852, 4) |  | (const, 0x1b1, 4), (unique, 0x10000971, 8), (const, 0x3fbeb852, 4) | exact |
| 82 | 0x40672c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x392, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x392, 4) | inferred |
| 83 | 0x40672c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x393, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x393, 4) | inferred |
| 84 | 0x40672c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x392, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x392, 4) | inferred |
| 85 | 0x40672c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x393, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x393, 4) | inferred |
| 86 | 0x40672c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x392, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x392, 4) | inferred |
| 87 | 0x40672c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x393, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x393, 4) | inferred |
| 88 | 0x40672c | (unique, 0x10000949, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000949, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 89 | 0x40672c | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x18, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x18, 8) | inferred |
| 90 | 0x40672c | (unique, 0x10000959, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000959, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 91 | 0x40672c | (unique, 0x10000961, 8) = ptrsub((unique, 0x10000959, 8), (const, 0x1c, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000959, 8), (const, 0x1c, 8) | inferred |
| 92 | 0x40672c | *((unique, 0x10000961, 8)) = (const, 0x3be56042, 4) |  | (const, 0x1b1, 4), (unique, 0x10000961, 8), (const, 0x3be56042, 4) | exact |
| 93 | 0x40672c | (unique, 0x10000969, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000969, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 94 | 0x40672c | (unique, 0x10000971, 8) = ptrsub((unique, 0x10000969, 8), (const, 0x10, 8)) | (unique, 0x10000971, 8) | (unique, 0x10000969, 8), (const, 0x10, 8) | inferred |
| 95 | 0x40672c | (unique, 0x10000979, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000979, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 96 | 0x40672c | (unique, 0x10000981, 8) = ptrsub((unique, 0x10000979, 8), (const, 0x14, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000979, 8), (const, 0x14, 8) | inferred |
| 97 | 0x40672c | *((unique, 0x10000981, 8)) = (const, 0x3f547ae1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000981, 8), (const, 0x3f547ae1, 4) | exact |
| 98 | 0x406740 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4176d8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4176d8, 8) | inferred |
| 99 | 0x406744 | *((unique, 0x10000991, 8)) = (const, 0x3fa147ae, 4) |  | (const, 0x1b1, 4), (unique, 0x10000991, 8), (const, 0x3fa147ae, 4) | exact |
| 100 | 0x406744 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x276, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x276, 4) | inferred |
| 101 | 0x406744 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x276, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x276, 4) | inferred |
| 102 | 0x406744 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x276, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x276, 4) | inferred |
| 103 | 0x406744 | (unique, 0x10000989, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000989, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 104 | 0x406744 | (unique, 0x10000991, 8) = ptrsub((unique, 0x10000989, 8), (const, 0x20, 8)) | (unique, 0x10000991, 8) | (unique, 0x10000989, 8), (const, 0x20, 8) | inferred |
| 105 | 0x406744 | (unique, 0x10000999, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000999, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 106 | 0x406744 | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x24, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000999, 8), (const, 0x24, 8) | inferred |
| 107 | 0x406744 | *((unique, 0x100009a1, 8)) = (const, 0x3c343958, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a1, 8), (const, 0x3c343958, 4) | exact |
| 108 | 0x406754 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41783c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41783c, 8) | inferred |
| 109 | 0x406758 | *((unique, 0x100009b1, 8)) = (const, 0x3ea3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x100009b1, 8), (const, 0x3ea3d70a, 4) | exact |
| 110 | 0x406758 | *((unique, 0x100009d1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009d1, 8), (const, 0x3f800000, 4) | exact |
| 111 | 0x406758 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37a, 4) | inferred |
| 112 | 0x406758 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37b, 4) | inferred |
| 113 | 0x406758 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x37a, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x37a, 4) | inferred |
| 114 | 0x406758 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x37b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x37b, 4) | inferred |
| 115 | 0x406758 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x37a, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x37a, 4) | inferred |
| 116 | 0x406758 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x37b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x37b, 4) | inferred |
| 117 | 0x406758 | (unique, 0x100009a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009a9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 118 | 0x406758 | (unique, 0x100009b1, 8) = ptrsub((unique, 0x100009a9, 8), (const, 0x8, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100009a9, 8), (const, 0x8, 8) | inferred |
| 119 | 0x406758 | (unique, 0x100009b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009b9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 120 | 0x406758 | (unique, 0x100009c1, 8) = ptrsub((unique, 0x100009b9, 8), (const, 0xc, 8)) | (unique, 0x100009c1, 8) | (unique, 0x100009b9, 8), (const, 0xc, 8) | inferred |
| 121 | 0x406758 | *((unique, 0x100009c1, 8)) = (const, 0x3f63d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x100009c1, 8), (const, 0x3f63d70a, 4) | exact |
| 122 | 0x406758 | (unique, 0x100009c9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009c9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 123 | 0x406758 | (unique, 0x100009d1, 8) = ptrsub((unique, 0x100009c9, 8), (const, 0x0, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100009c9, 8), (const, 0x0, 8) | inferred |
| 124 | 0x406758 | (unique, 0x100009d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009d9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 125 | 0x406758 | (unique, 0x100009e1, 8) = ptrsub((unique, 0x100009d9, 8), (const, 0x4, 8)) | (unique, 0x100009e1, 8) | (unique, 0x100009d9, 8), (const, 0x4, 8) | inferred |
| 126 | 0x406758 | *((unique, 0x100009e1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e1, 8), (const, 0x3f800000, 4) | exact |
| 127 | 0x40675c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417608, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417608, 8) | inferred |
| 128 | 0x40676c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417670, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417670, 8) | inferred |
| 129 | 0x406774 | *((unique, 0x100009f1, 8)) = (const, 0x459c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100009f1, 8), (const, 0x459c4000, 4) | exact |
| 130 | 0x406774 | *((unique, 0x10000a11, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a11, 8), (const, 0x3e800000, 4) | exact |
| 131 | 0x406774 | *((unique, 0x10000a31, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a31, 8), (const, 0x3e800000, 4) | exact |
| 132 | 0x406774 | *((unique, 0x10000a59, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a59, 8), (const, 0x0, 4) | exact |
| 133 | 0x406774 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x395, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x395, 4) | inferred |
| 134 | 0x406774 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x396, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x396, 4) | inferred |
| 135 | 0x406774 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3a1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3a1, 4) | inferred |
| 136 | 0x406774 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3a2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3a2, 4) | inferred |
| 137 | 0x406774 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x395, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x395, 4) | inferred |
| 138 | 0x406774 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x396, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x396, 4) | inferred |
| 139 | 0x406774 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3a1, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3a1, 4) | inferred |
| 140 | 0x406774 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3a2, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3a2, 4) | inferred |
| 141 | 0x406774 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x395, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x395, 4) | inferred |
| 142 | 0x406774 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x396, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x396, 4) | inferred |
| 143 | 0x406774 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3a1, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3a1, 4) | inferred |
| 144 | 0x406774 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3a2, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3a2, 4) | inferred |
| 145 | 0x406774 | (unique, 0x100009e9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009e9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 146 | 0x406774 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x64, 8)) | (unique, 0x100009f1, 8) | (unique, 0x100009e9, 8), (const, 0x64, 8) | inferred |
| 147 | 0x406774 | (unique, 0x100009f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100009f9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 148 | 0x406774 | (unique, 0x10000a01, 8) = ptrsub((unique, 0x100009f9, 8), (const, 0x68, 8)) | (unique, 0x10000a01, 8) | (unique, 0x100009f9, 8), (const, 0x68, 8) | inferred |
| 149 | 0x406774 | *((unique, 0x10000a01, 8)) = (const, 0x437a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a01, 8), (const, 0x437a0000, 4) | exact |
| 150 | 0x406774 | (unique, 0x10000a09, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a09, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 151 | 0x406774 | (unique, 0x10000a11, 8) = ptrsub((unique, 0x10000a09, 8), (const, 0x5c, 8)) | (unique, 0x10000a11, 8) | (unique, 0x10000a09, 8), (const, 0x5c, 8) | inferred |
| 152 | 0x406774 | (unique, 0x10000a19, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a19, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 153 | 0x406774 | (unique, 0x10000a21, 8) = ptrsub((unique, 0x10000a19, 8), (const, 0x60, 8)) | (unique, 0x10000a21, 8) | (unique, 0x10000a19, 8), (const, 0x60, 8) | inferred |
| 154 | 0x406774 | *((unique, 0x10000a21, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a21, 8), (const, 0x0, 4) | exact |
| 155 | 0x406774 | (unique, 0x10000a29, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a29, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 156 | 0x406774 | (unique, 0x10000a31, 8) = ptrsub((unique, 0x10000a29, 8), (const, 0x54, 8)) | (unique, 0x10000a31, 8) | (unique, 0x10000a29, 8), (const, 0x54, 8) | inferred |
| 157 | 0x406774 | (unique, 0x10000a39, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a39, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 158 | 0x406774 | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x58, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000a39, 8), (const, 0x58, 8) | inferred |
| 159 | 0x406774 | *((unique, 0x10000a41, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a41, 8), (const, 0x0, 4) | exact |
| 160 | 0x406774 | (unique, 0x10000a49, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a49, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 161 | 0x406774 | (unique, 0x10000a51, 8) = ptrsub((unique, 0x10000a49, 8), (const, 0x48, 8)) | (unique, 0x10000a51, 8) | (unique, 0x10000a49, 8), (const, 0x48, 8) | inferred |
| 162 | 0x406774 | (unique, 0x10000a59, 8) = ptradd((unique, 0x10000a51, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000a59, 8) | (unique, 0x10000a51, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 163 | 0x406774 | (unique, 0x10000a61, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a61, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 164 | 0x406774 | (unique, 0x10000a69, 8) = ptrsub((unique, 0x10000a61, 8), (const, 0x48, 8)) | (unique, 0x10000a69, 8) | (unique, 0x10000a61, 8), (const, 0x48, 8) | inferred |
| 165 | 0x406774 | (unique, 0x10000a71, 8) = ptradd((unique, 0x10000a69, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000a71, 8) | (unique, 0x10000a69, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 166 | 0x406774 | *((unique, 0x10000a71, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a71, 8), (const, 0x0, 4) | exact |
| 167 | 0x40678c | *((unique, 0x10000b69, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b69, 8), (const, 0x0, 8) | exact |
| 168 | 0x40678c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2aa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2aa, 4) | inferred |
| 169 | 0x40678c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2aa, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2aa, 4) | inferred |
| 170 | 0x40678c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2aa, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2aa, 4) | inferred |
| 171 | 0x40678c | (unique, 0x10000209, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000209, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 172 | 0x40678c | (unique, 0x10000501, 8) = ptrsub((unique, 0x10000209, 8), (const, 0x3c, 8)) | (unique, 0x10000501, 8) | (unique, 0x10000209, 8), (const, 0x3c, 8) | inferred |
| 173 | 0x40678c | (unique, 0xc200, 8) = ptradd((unique, 0x10000501, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (unique, 0x10000501, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x40678c | (unique, 0x10000b69, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000b69, 8) | (unique, 0xc200, 8) | inferred |
| 175 | 0x406790 | *((unique, 0xc000, 8)) = (const, 0x3f7e76c9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4) | exact |
| 176 | 0x406790 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ac, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ac, 4) | inferred |
| 177 | 0x406790 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2ac, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2ac, 4) | inferred |
| 178 | 0x406790 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2ac, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2ac, 4) | inferred |
| 179 | 0x406790 | (unique, 0x10000219, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000219, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 180 | 0x406790 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000219, 8), (const, 0x28, 8) | inferred |
| 181 | 0x406794 | (register, 0x4040, 4) = copy((const, 0x8000, 4)) | (register, 0x4040, 4) | (const, 0x8000, 4) | inferred |
| 182 | 0x406798 | *((unique, 0x10000a89, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a89, 8), (const, 0x0, 4) | exact |
| 183 | 0x406798 | *((unique, 0x10000ab1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ab1, 8), (const, 0x3f800000, 4) | exact |
| 184 | 0x406798 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x39b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x39b, 4) | inferred |
| 185 | 0x406798 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x39c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x39c, 4) | inferred |
| 186 | 0x406798 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x39b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x39b, 4) | inferred |
| 187 | 0x406798 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x39c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x39c, 4) | inferred |
| 188 | 0x406798 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x39b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x39b, 4) | inferred |
| 189 | 0x406798 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x39c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x39c, 4) | inferred |
| 190 | 0x406798 | (unique, 0x10000a79, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a79, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 191 | 0x406798 | (unique, 0x10000a81, 8) = ptrsub((unique, 0x10000a79, 8), (const, 0x3c, 8)) | (unique, 0x10000a81, 8) | (unique, 0x10000a79, 8), (const, 0x3c, 8) | inferred |
| 192 | 0x406798 | (unique, 0x10000a89, 8) = ptradd((unique, 0x10000a81, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000a89, 8) | (unique, 0x10000a81, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 193 | 0x406798 | (unique, 0x10000a91, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000a91, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 194 | 0x406798 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x10000a91, 8), (const, 0x3c, 8)) | (unique, 0x10000a99, 8) | (unique, 0x10000a91, 8), (const, 0x3c, 8) | inferred |
| 195 | 0x406798 | (unique, 0x10000aa1, 8) = ptradd((unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000a99, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 196 | 0x406798 | *((unique, 0x10000aa1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000aa1, 8), (const, 0x0, 4) | exact |
| 197 | 0x406798 | (unique, 0x10000aa9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000aa9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 198 | 0x406798 | (unique, 0x10000ab1, 8) = ptrsub((unique, 0x10000aa9, 8), (const, 0x34, 8)) | (unique, 0x10000ab1, 8) | (unique, 0x10000aa9, 8), (const, 0x34, 8) | inferred |
| 199 | 0x406798 | (unique, 0x10000ab9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000ab9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 200 | 0x406798 | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x10000ab9, 8), (const, 0x38, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000ab9, 8), (const, 0x38, 8) | inferred |
| 201 | 0x406798 | *((unique, 0x10000ac1, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ac1, 8), (const, 0x3f800000, 4) | exact |
| 202 | 0x40679c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417454, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417454, 8) | inferred |
| 203 | 0x4067a0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x416d50, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x416d50, 8) | inferred |
| 204 | 0x4067a4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x416cac, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x416cac, 8) | inferred |
| 205 | 0x4067ac | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x416c0c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x416c0c, 8) | inferred |
| 206 | 0x4067b0 | branch((ram, 0x406840, 1)) |  | (ram, 0x406840, 1) | inferred |
| 207 | 0x4067e4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417f74, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417f74, 8) | inferred |
| 208 | 0x4067ec | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417ea4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417ea4, 8) | inferred |
| 209 | 0x4067f4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x418078, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x418078, 8) | inferred |
| 210 | 0x4067f8 | *((unique, 0x10000ad1, 8)) = (const, 0x3fa147ae, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ad1, 8), (const, 0x3fa147ae, 4) | exact |
| 211 | 0x4067f8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x206, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x206, 4) | inferred |
| 212 | 0x4067f8 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x206, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x206, 4) | inferred |
| 213 | 0x4067f8 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x206, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x206, 4) | inferred |
| 214 | 0x4067f8 | (unique, 0x10000ac9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000ac9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 215 | 0x4067f8 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x10000ac9, 8), (const, 0x20, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x10000ac9, 8), (const, 0x20, 8) | inferred |
| 216 | 0x4067f8 | (unique, 0x10000ad9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000ad9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 217 | 0x4067f8 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x10000ad9, 8), (const, 0x24, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x10000ad9, 8), (const, 0x24, 8) | inferred |
| 218 | 0x4067f8 | *((unique, 0x10000ae1, 8)) = (const, 0x3c343958, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ae1, 8), (const, 0x3c343958, 4) | exact |
| 219 | 0x4067fc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417f0c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417f0c, 8) | inferred |
| 220 | 0x406800 | *((unique, 0xc000, 8)) = (const, 0x3f7e76c9, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f7e76c9, 4) | exact |
| 221 | 0x406800 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x20f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x20f, 4) | inferred |
| 222 | 0x406800 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x20f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x20f, 4) | inferred |
| 223 | 0x406800 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x20f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x20f, 4) | inferred |
| 224 | 0x406800 | (unique, 0x10000259, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000259, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 225 | 0x406800 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000259, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000259, 8), (const, 0x28, 8) | inferred |
| 226 | 0x406804 | *((unique, 0x10000af1, 8)) = (const, 0x3ea3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000af1, 8), (const, 0x3ea3d70a, 4) | exact |
| 227 | 0x406804 | *((unique, 0x10000b11, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b11, 8), (const, 0x3f800000, 4) | exact |
| 228 | 0x406804 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x377, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x377, 4) | inferred |
| 229 | 0x406804 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x378, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x378, 4) | inferred |
| 230 | 0x406804 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x377, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x377, 4) | inferred |
| 231 | 0x406804 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x378, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x378, 4) | inferred |
| 232 | 0x406804 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x377, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x377, 4) | inferred |
| 233 | 0x406804 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x378, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x378, 4) | inferred |
| 234 | 0x406804 | (unique, 0x10000ae9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000ae9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 235 | 0x406804 | (unique, 0x10000af1, 8) = ptrsub((unique, 0x10000ae9, 8), (const, 0x8, 8)) | (unique, 0x10000af1, 8) | (unique, 0x10000ae9, 8), (const, 0x8, 8) | inferred |
| 236 | 0x406804 | (unique, 0x10000af9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000af9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 237 | 0x406804 | (unique, 0x10000b01, 8) = ptrsub((unique, 0x10000af9, 8), (const, 0xc, 8)) | (unique, 0x10000b01, 8) | (unique, 0x10000af9, 8), (const, 0xc, 8) | inferred |
| 238 | 0x406804 | *((unique, 0x10000b01, 8)) = (const, 0x3f63d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b01, 8), (const, 0x3f63d70a, 4) | exact |
| 239 | 0x406804 | (unique, 0x10000b09, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b09, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 240 | 0x406804 | (unique, 0x10000b11, 8) = ptrsub((unique, 0x10000b09, 8), (const, 0x0, 8)) | (unique, 0x10000b11, 8) | (unique, 0x10000b09, 8), (const, 0x0, 8) | inferred |
| 241 | 0x406804 | (unique, 0x10000b19, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b19, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 242 | 0x406804 | (unique, 0x10000b21, 8) = ptrsub((unique, 0x10000b19, 8), (const, 0x4, 8)) | (unique, 0x10000b21, 8) | (unique, 0x10000b19, 8), (const, 0x4, 8) | inferred |
| 243 | 0x406804 | *((unique, 0x10000b21, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b21, 8), (const, 0x3f800000, 4) | exact |
| 244 | 0x406810 | *((unique, 0x10000b31, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b31, 8), (const, 0x3d4ccccd, 4) | exact |
| 245 | 0x406810 | *((unique, 0x10000b51, 8)) = (const, 0x3fbeb852, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b51, 8), (const, 0x3fbeb852, 4) | exact |
| 246 | 0x406810 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x38f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x38f, 4) | inferred |
| 247 | 0x406810 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x390, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x390, 4) | inferred |
| 248 | 0x406810 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x38f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x38f, 4) | inferred |
| 249 | 0x406810 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x390, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x390, 4) | inferred |
| 250 | 0x406810 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x38f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x38f, 4) | inferred |
| 251 | 0x406810 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x390, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x390, 4) | inferred |
| 252 | 0x406810 | (unique, 0x10000b29, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b29, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 253 | 0x406810 | (unique, 0x10000b31, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x18, 8)) | (unique, 0x10000b31, 8) | (unique, 0x10000b29, 8), (const, 0x18, 8) | inferred |
| 254 | 0x406810 | (unique, 0x10000b39, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b39, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 255 | 0x406810 | (unique, 0x10000b41, 8) = ptrsub((unique, 0x10000b39, 8), (const, 0x1c, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0x1c, 8) | inferred |
| 256 | 0x406810 | *((unique, 0x10000b41, 8)) = (const, 0x3be56042, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b41, 8), (const, 0x3be56042, 4) | exact |
| 257 | 0x406810 | (unique, 0x10000b49, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b49, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 258 | 0x406810 | (unique, 0x10000b51, 8) = ptrsub((unique, 0x10000b49, 8), (const, 0x10, 8)) | (unique, 0x10000b51, 8) | (unique, 0x10000b49, 8), (const, 0x10, 8) | inferred |
| 259 | 0x406810 | (unique, 0x10000b59, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000b59, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 260 | 0x406810 | (unique, 0x10000b61, 8) = ptrsub((unique, 0x10000b59, 8), (const, 0x14, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000b59, 8), (const, 0x14, 8) | inferred |
| 261 | 0x406810 | *((unique, 0x10000b61, 8)) = (const, 0x3f547ae1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b61, 8), (const, 0x3f547ae1, 4) | exact |
| 262 | 0x406824 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 263 | 0x406828 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417e9c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417e9c, 8) | inferred |
| 264 | 0x40682c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417a44, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417a44, 8) | inferred |
| 265 | 0x406834 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4179a0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4179a0, 8) | inferred |
| 266 | 0x40683c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x417900, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x417900, 8) | inferred |
| 267 | 0x406840 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x406840 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 269 | 0x406840 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 270 | 0x406840 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x406840 | (register, 0x5000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x406840 | (register, 0x5008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 273 | 0x406840 | (register, 0x5020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 274 | 0x406840 | (register, 0x5028, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x5028, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 275 | 0x406840 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 276 | 0x406840 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 277 | 0x406840 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 278 | 0x406840 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 279 | 0x406844 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 280 | 0x406844 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x246, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x246, 4) | inferred |
| 281 | 0x406844 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x246, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x246, 4) | inferred |
| 282 | 0x406844 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x246, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x246, 4) | inferred |
| 283 | 0x406844 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002a1, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 284 | 0x406844 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a1, 8), (const, 0x2c, 8) | inferred |
| 285 | 0x406848 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 286 | 0x406848 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x249, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x249, 4) | inferred |
| 287 | 0x406848 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x249, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x249, 4) | inferred |
| 288 | 0x406848 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x249, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x249, 4) | inferred |
| 289 | 0x406848 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100002b1, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 290 | 0x406848 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002b1, 8), (const, 0x30, 8) | inferred |
| 291 | 0x40684c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 292 | 0x40684c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 293 | 0x40684c | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 294 | 0x40684c | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (register, 0x4060, 8) | inferred |
| 295 | 0x40684c | (register, 0x5000, 8) = phi((unique, 0x23700, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (unique, 0x23700, 8), (register, 0x5000, 8) | inferred |
| 296 | 0x40684c | (register, 0x5008, 8) = phi((unique, 0x23700, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (unique, 0x23700, 8), (register, 0x5008, 8) | inferred |
| 297 | 0x40684c | (register, 0x5020, 8) = phi((unique, 0x23700, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (unique, 0x23700, 8), (register, 0x5020, 8) | inferred |
| 298 | 0x40684c | (register, 0x5028, 8) = phi((unique, 0x23700, 8), (register, 0x5028, 8)) | (register, 0x5028, 8) | (unique, 0x23700, 8), (register, 0x5028, 8) | inferred |
| 299 | 0x40684c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 300 | 0x40684c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 301 | 0x40684c | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 302 | 0x40684c | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 303 | 0x406850 | (register, 0x40b0, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b0, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 304 | 0x406854 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x821784, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x821784, 8) | inferred |
| 305 | 0x406858 | *((unique, 0xef00, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4060, 8) | exact |
| 306 | 0x406858 | *((unique, 0x74100, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4058, 8) | exact |
| 307 | 0x406858 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x91, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x91, 4) | inferred |
| 308 | 0x406858 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x93, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x93, 4) | inferred |
| 309 | 0x406858 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x91, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x91, 4) | inferred |
| 310 | 0x406858 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x93, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x93, 4) | inferred |
| 311 | 0x406858 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x91, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x91, 4) | inferred |
| 312 | 0x406858 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x93, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x93, 4) | inferred |
| 313 | 0x406858 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x98, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x98, 8) | inferred |
| 314 | 0x406858 | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 315 | 0x40685c | *((unique, 0xef00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4050, 8) | exact |
| 316 | 0x40685c | *((unique, 0x74100, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4048, 8) | exact |
| 317 | 0x40685c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x97, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x97, 4) | inferred |
| 318 | 0x40685c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x99, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x99, 4) | inferred |
| 319 | 0x40685c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x97, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x97, 4) | inferred |
| 320 | 0x40685c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x99, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x99, 4) | inferred |
| 321 | 0x40685c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x97, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x97, 4) | inferred |
| 322 | 0x40685c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x99, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x99, 4) | inferred |
| 323 | 0x40685c | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0xa8, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0xa8, 8) | inferred |
| 324 | 0x40685c | (unique, 0x74100, 8) = ptrsub((register, 0x4008, 8), (const, 0xb0, 8)) | (unique, 0x74100, 8) | (register, 0x4008, 8), (const, 0xb0, 8) | inferred |
| 325 | 0x406860 | *((unique, 0x10000074, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5028, 8) | exact |
| 326 | 0x406860 | *((unique, 0xcb00, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5020, 8) | exact |
| 327 | 0x406860 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x38c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x38c, 4) | inferred |
| 328 | 0x406860 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x38d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x38d, 4) | inferred |
| 329 | 0x406860 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x38c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x38c, 4) | inferred |
| 330 | 0x406860 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x38d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x38d, 4) | inferred |
| 331 | 0x406860 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x38c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x38c, 4) | inferred |
| 332 | 0x406860 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x38d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x38d, 4) | inferred |
| 333 | 0x406860 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0xb8, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0xb8, 8) | inferred |
| 334 | 0x406860 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0xc0, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0xc0, 8) | inferred |
| 335 | 0x406864 | *((unique, 0x10000034, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000034, 8), (register, 0x5008, 8) | exact |
| 336 | 0x406864 | *((unique, 0xcb00, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x5000, 8) | exact |
| 337 | 0x406864 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x374, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x374, 4) | inferred |
| 338 | 0x406864 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x375, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x375, 4) | inferred |
| 339 | 0x406864 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x374, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x374, 4) | inferred |
| 340 | 0x406864 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x375, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x375, 4) | inferred |
| 341 | 0x406864 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x374, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x374, 4) | inferred |
| 342 | 0x406864 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x375, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x375, 4) | inferred |
| 343 | 0x406864 | (unique, 0xcb00, 8) = ptrsub((register, 0x4008, 8), (const, 0xc8, 8)) | (unique, 0xcb00, 8) | (register, 0x4008, 8), (const, 0xc8, 8) | inferred |
| 344 | 0x406864 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0xd0, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0xd0, 8) | inferred |
| 345 | 0x406868 | *((unique, 0x10000301, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (register, 0x4040, 4) | exact |
| 346 | 0x406868 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x9f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x9f, 4) | inferred |
| 347 | 0x406868 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x9f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x9f, 4) | inferred |
| 348 | 0x406868 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x9f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x9f, 4) | inferred |
| 349 | 0x406868 | (unique, 0x10000301, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 350 | 0x40686c | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 351 | 0x40686c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 352 | 0x40686c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 353 | 0x40686c | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 354 | 0x40686c | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 355 | 0x406874 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (unique, 0x10000b71, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000b71, 8) | inferred |
| 356 | 0x406874 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa3, 4) | inferred |
| 357 | 0x406874 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0xa3, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0xa3, 4) | inferred |
| 358 | 0x406874 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0xa3, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0xa3, 4) | inferred |
| 359 | 0x406874 | (unique, 0x10000b71, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x10000b71, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 360 | 0x406878 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 361 | 0x406878 | if ((unique, 0x31500, 1)) goto (ram, 0x4068d4, 1) |  | (ram, 0x4068d4, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x40687c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 363 | 0x406884 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8c, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x8c, 8) | inferred |
| 364 | 0x406888 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x70, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x70, 8) | inferred |
| 365 | 0x406888 | if ((unique, 0x2400, 1)) goto (ram, 0x40686c, 1) |  | (ram, 0x40686c, 1), (unique, 0x2400, 1) | inferred |
| 366 | 0x40688c | (register, 0x108, 1) = int_notequal((register, 0x40b0, 4), (const, 0x70, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x70, 4) | inferred |
| 367 | 0x40688c | (register, 0x40b0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 368 | 0x406890 | if ((register, 0x108, 1)) goto (ram, 0x4069e0, 1) |  | (ram, 0x4069e0, 1), (register, 0x108, 1) | inferred |
| 369 | 0x4068a0 | (register, 0x105, 1) = int_less((ram, 0x95d958, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (ram, 0x95d958, 4), (const, 0x2, 4) | inferred |
| 370 | 0x4068a4 | if ((register, 0x105, 1)) goto (ram, 0x4069e0, 1) |  | (ram, 0x4069e0, 1), (register, 0x105, 1) | inferred |
| 371 | 0x4068b4 | (unique, 0x23700, 8) = copy((const, 0x833db6, 8)) | (unique, 0x23700, 8) | (const, 0x833db6, 8) | inferred |
| 372 | 0x4068bc | (unique, 0x23700, 8) = copy((const, 0x833ec2, 8)) | (unique, 0x23700, 8) | (const, 0x833ec2, 8) | inferred |
| 373 | 0x4068c4 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 374 | 0x4068c4 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 375 | 0x4068c4 | (register, 0x4018, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4018, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 376 | 0x4068c4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 377 | 0x4068c4 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 378 | 0x4068c4 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 379 | 0x4068d0 | (ram, 0x3f9044, 8)((register, 0x4000, 8), (unique, 0x10000109, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (register, 0x4000, 8), (unique, 0x10000109, 8),... | inferred |
| 380 | 0x4068d0 | return  |  | (const, 0x0, 8) | inferred |
| 381 | 0x4068d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10a, 4) | inferred |
| 382 | 0x4068d0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 383 | 0x4068d0 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x10a, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x10a, 4) | inferred |
| 384 | 0x4068d0 | (ram, 0xe3de80, 1) = copy((ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1) | inferred |
| 385 | 0x4068d0 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x10a, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x10a, 4) | inferred |
| 386 | 0x4068d0 | (ram, 0xe3de81, 1) = copy((ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1) | inferred |
| 387 | 0x4068d0 | (unique, 0x10000109, 8) = copy((const, 0x833e9c, 8)) | (unique, 0x10000109, 8) | (const, 0x833e9c, 8) | inferred |
| 388 | 0x4068e0 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 389 | 0x4068e4 | if ((register, 0x105, 1)) goto (ram, 0x406908, 1) |  | (ram, 0x406908, 1), (register, 0x105, 1) | inferred |
| 390 | 0x406904 | (ram, 0x3f9044, 8)((unique, 0x10000101, 8), (unique, 0x10000111, 8), (unique, 0x10000119, 8), (register, 0x40a8, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000101, 8), (unique, 0x10000111, 8... | inferred |
| 391 | 0x406904 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x14d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x14d, 4) | inferred |
| 392 | 0x406904 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x14d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x14d, 4) | inferred |
| 393 | 0x406904 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x14d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x14d, 4) | inferred |
| 394 | 0x406904 | (unique, 0x10000101, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x10000101, 8) | (const, 0x833ab1, 8) | inferred |
| 395 | 0x406904 | (unique, 0x10000111, 8) = copy((const, 0x833e9c, 8)) | (unique, 0x10000111, 8) | (const, 0x833e9c, 8) | inferred |
| 396 | 0x406904 | (unique, 0x10000119, 8) = copy((const, 0x833ead, 8)) | (unique, 0x10000119, 8) | (const, 0x833ead, 8) | inferred |
| 397 | 0x406908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000571, 8) | exact |
| 398 | 0x406908 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 399 | 0x406908 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 400 | 0x406908 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 401 | 0x406908 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 402 | 0x406908 | (unique, 0x10000571, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x40690c | *((unique, 0x10000311, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (unique, 0x48f00, 4) | exact |
| 404 | 0x40690c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x152, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x152, 4) | inferred |
| 405 | 0x40690c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x152, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x152, 4) | inferred |
| 406 | 0x40690c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x152, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x152, 4) | inferred |
| 407 | 0x40690c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 408 | 0x40690c | (unique, 0x10000311, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 409 | 0x406910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x406910 | (unique, 0x10000579, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000579, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 411 | 0x406910 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000579, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000579, 8), (const, 0x4, 8) | inferred |
| 412 | 0x406914 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 413 | 0x406914 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x157, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x157, 4) | inferred |
| 414 | 0x406914 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x157, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x157, 4) | inferred |
| 415 | 0x406914 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x157, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x157, 4) | inferred |
| 416 | 0x406914 | (unique, 0x10000319, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000319, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 417 | 0x406914 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x4, 8) | inferred |
| 418 | 0x406918 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x406918 | (unique, 0x10000591, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000591, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 420 | 0x406918 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000591, 8), (const, 0x8, 8) | inferred |
| 421 | 0x40691c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 422 | 0x40691c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x15c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x15c, 4) | inferred |
| 423 | 0x40691c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x15c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x15c, 4) | inferred |
| 424 | 0x40691c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x15c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x15c, 4) | inferred |
| 425 | 0x40691c | (unique, 0x10000329, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000329, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 426 | 0x40691c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000329, 8), (const, 0x8, 8) | inferred |
| 427 | 0x406920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x406920 | (unique, 0x100005a9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005a9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 429 | 0x406920 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a9, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a9, 8), (const, 0xc, 8) | inferred |
| 430 | 0x406924 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 431 | 0x406924 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x161, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x161, 4) | inferred |
| 432 | 0x406924 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x161, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x161, 4) | inferred |
| 433 | 0x406924 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x161, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x161, 4) | inferred |
| 434 | 0x406924 | (unique, 0x10000339, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000339, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 435 | 0x406924 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000339, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000339, 8), (const, 0xc, 8) | inferred |
| 436 | 0x406928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x406928 | (unique, 0x100005c1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005c1, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 438 | 0x406928 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c1, 8), (const, 0x10, 8) | inferred |
| 439 | 0x40692c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 440 | 0x40692c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x166, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x166, 4) | inferred |
| 441 | 0x40692c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x166, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x166, 4) | inferred |
| 442 | 0x40692c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x166, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x166, 4) | inferred |
| 443 | 0x40692c | (unique, 0x10000349, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000349, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 444 | 0x40692c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000349, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000349, 8), (const, 0x34, 8) | inferred |
| 445 | 0x406930 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 446 | 0x406930 | (unique, 0x100005d9, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005d9, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 447 | 0x406930 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d9, 8), (const, 0x14, 8) | inferred |
| 448 | 0x406934 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 449 | 0x406934 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x16b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x16b, 4) | inferred |
| 450 | 0x406934 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x16b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x16b, 4) | inferred |
| 451 | 0x406934 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x16b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x16b, 4) | inferred |
| 452 | 0x406934 | (unique, 0x10000359, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000359, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 453 | 0x406934 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000359, 8), (const, 0x10, 8) | inferred |
| 454 | 0x406938 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x406938 | (unique, 0x100005f1, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x100005f1, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 456 | 0x406938 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100005f1, 8), (const, 0x18, 8) | inferred |
| 457 | 0x40693c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 458 | 0x40693c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x170, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x170, 4) | inferred |
| 459 | 0x40693c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x170, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x170, 4) | inferred |
| 460 | 0x40693c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x170, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x170, 4) | inferred |
| 461 | 0x40693c | (unique, 0x10000369, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000369, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 462 | 0x40693c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000369, 8), (const, 0x14, 8) | inferred |
| 463 | 0x406940 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 464 | 0x406940 | (unique, 0x10000609, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000609, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 465 | 0x406940 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000609, 8), (const, 0x1c, 8) | inferred |
| 466 | 0x406944 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 467 | 0x406944 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x175, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x175, 4) | inferred |
| 468 | 0x406944 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x175, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x175, 4) | inferred |
| 469 | 0x406944 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x175, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x175, 4) | inferred |
| 470 | 0x406944 | (unique, 0x10000379, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000379, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 471 | 0x406944 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x10000379, 8), (const, 0x38, 8) | inferred |
| 472 | 0x406948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x406948 | (unique, 0x10000621, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000621, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 474 | 0x406948 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000621, 8), (const, 0x20, 8) | inferred |
| 475 | 0x40694c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 476 | 0x40694c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17a, 4) | inferred |
| 477 | 0x40694c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x17a, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x17a, 4) | inferred |
| 478 | 0x40694c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x17a, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x17a, 4) | inferred |
| 479 | 0x40694c | (unique, 0x10000389, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000389, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 480 | 0x40694c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000389, 8), (const, 0x18, 8) | inferred |
| 481 | 0x406950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 482 | 0x406950 | (unique, 0x10000639, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000639, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 483 | 0x406950 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x10000639, 8), (const, 0x24, 8) | inferred |
| 484 | 0x406954 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 485 | 0x406954 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17f, 4) | inferred |
| 486 | 0x406954 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x17f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x17f, 4) | inferred |
| 487 | 0x406954 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x17f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x17f, 4) | inferred |
| 488 | 0x406954 | (unique, 0x10000399, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x10000399, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 489 | 0x406954 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000399, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000399, 8), (const, 0x1c, 8) | inferred |
| 490 | 0x406958 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x406958 | (unique, 0x10000651, 8) = ptrsub((register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000651, 8) | (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 492 | 0x406958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x10000651, 8), (const, 0x28, 8) | inferred |
| 493 | 0x40695c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 494 | 0x40695c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x184, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x184, 4) | inferred |
| 495 | 0x40695c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x184, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x184, 4) | inferred |
| 496 | 0x40695c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x184, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x184, 4) | inferred |
| 497 | 0x40695c | (unique, 0x100003a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0x100003a9, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 498 | 0x40695c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a9, 8), (const, 0x3c, 8) | inferred |
| 499 | 0x406960 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4065cc\n0x4065f0"]
    BB1["Block 1\n0x406664\n0x4066d8"]
    BB2["Block 2\n0x4069e0\n0x4069ec"]
    BB3["Block 3\n0x4066dc\n0x4066fc"]
    BB4["Block 4\n0x4065f4\n0x406600"]
    BB5["Block 5\n0x406700\n0x4067b0"]
    BB6["Block 6\n0x406604\n0x406608"]
    BB7["Block 7\n0x4067b4\n0x40683c"]
    BB8["Block 8\n0x406840\n0x406848"]
    BB9["Block 9\n0x40660c\n0x406660"]
    BB10["Block 10\n0x40684c\n0x406868"]
    BB11["Block 11\n0x40686c\n0x406878"]
    BB12["Block 12\n0x4068d4\n0x4068e4"]
    BB13["Block 13\n0x4068e8\n0x406904"]
    BB14["Block 14\n0x406908\n0x4069ec"]
    BB15["Block 15\n0x40687c\n0x406888"]
    BB16["Block 16\n0x40688c\n0x406890"]
    BB17["Block 17\n0x406894\n0x4068a4"]
    BB18["Block 18\n0x4069e0\n0x4069ec"]
    BB19["Block 19\n0x4068a8\n0x4068c0"]
    BB20["Block 20\n0x4068c4\n0x4068d0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4065cc | 0x4065f0 | 0 | 2 |
| 1 | 0x406664 | 0x4066d8 | 1 | 2 |
| 2 | 0x4069e0 | 0x4069ec | 1 | 0 |
| 3 | 0x4066dc | 0x4066fc | 1 | 1 |
| 4 | 0x4065f4 | 0x406600 | 1 | 2 |
| 5 | 0x406700 | 0x4067b0 | 1 | 1 |
| 6 | 0x406604 | 0x406608 | 1 | 2 |
| 7 | 0x4067b4 | 0x40683c | 1 | 1 |
| 8 | 0x406840 | 0x406848 | 2 | 1 |
| 9 | 0x40660c | 0x406660 | 1 | 1 |
| 10 | 0x40684c | 0x406868 | 2 | 1 |
| 11 | 0x40686c | 0x406878 | 2 | 2 |
| 12 | 0x4068d4 | 0x4068e4 | 1 | 2 |
| 13 | 0x4068e8 | 0x406904 | 1 | 1 |
| 14 | 0x406908 | 0x4069ec | 2 | 0 |
| 15 | 0x40687c | 0x406888 | 1 | 2 |
| 16 | 0x40688c | 0x406890 | 1 | 2 |
| 17 | 0x406894 | 0x4068a4 | 1 | 2 |
| 18 | 0x4069e0 | 0x4069ec | 2 | 0 |
| 19 | 0x4068a8 | 0x4068c0 | 1 | 1 |
| 20 | 0x4068c4 | 0x4068d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4065cc\n0x4065f3"]
    BB1["Block 1\n0x4065f4\n0x406603"]
    BB2["Block 2\n0x406604\n0x40660b"]
    BB3["Block 3\n0x40660c\n0x406663"]
    BB4["Block 4\n0x406664\n0x4066db"]
    BB5["Block 5\n0x4066dc\n0x4066ff"]
    BB6["Block 6\n0x406700\n0x4067b3"]
    BB7["Block 7\n0x4067b4\n0x40683f"]
    BB8["Block 8\n0x406840\n0x40684b"]
    BB9["Block 9\n0x40684c\n0x40686b"]
    BB10["Block 10\n0x40686c\n0x40687b"]
    BB11["Block 11\n0x40687c\n0x40688b"]
    BB12["Block 12\n0x40688c\n0x406893"]
    BB13["Block 13\n0x406894\n0x4068a7"]
    BB14["Block 14\n0x4068a8\n0x4068c3"]
    BB15["Block 15\n0x4068c4\n0x4068d3"]
    BB16["Block 16\n0x4068d4\n0x4068e7"]
    BB17["Block 17\n0x4068e8\n0x406907"]
    BB18["Block 18\n0x406908\n0x4069df"]
    BB19["Block 19\n0x4069e0\n0x4069ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB15
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4065cc | 0x4065f3 | 10 |
| 1 | 0x4065f4 | 0x406603 | 4 |
| 2 | 0x406604 | 0x40660b | 2 |
| 3 | 0x40660c | 0x406663 | 22 |
| 4 | 0x406664 | 0x4066db | 30 |
| 5 | 0x4066dc | 0x4066ff | 9 |
| 6 | 0x406700 | 0x4067b3 | 45 |
| 7 | 0x4067b4 | 0x40683f | 35 |
| 8 | 0x406840 | 0x40684b | 3 |
| 9 | 0x40684c | 0x40686b | 8 |
| 10 | 0x40686c | 0x40687b | 4 |
| 11 | 0x40687c | 0x40688b | 4 |
| 12 | 0x40688c | 0x406893 | 2 |
| 13 | 0x406894 | 0x4068a7 | 5 |
| 14 | 0x4068a8 | 0x4068c3 | 7 |
| 15 | 0x4068c4 | 0x4068d3 | 4 |
| 16 | 0x4068d4 | 0x4068e7 | 5 |
| 17 | 0x4068e8 | 0x406907 | 8 |
| 18 | 0x406908 | 0x4069df | 54 |
| 19 | 0x4069e0 | 0x4069ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 4 | 8 |
| 6 | 9 |
| 4 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |
| 17 | 19 |
| 0 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | char * |
| parameter | effect | ALeffect * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000004c, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000054, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000951, 8) |
| global_write | addr: (unique, 0x10000971, 8) |
| global_write | addr: (unique, 0x10000961, 8) |
| global_write | addr: (unique, 0x10000981, 8) |
| global_write | addr: (unique, 0x10000991, 8) |
| global_write | addr: (unique, 0x100009a1, 8) |
| global_write | addr: (unique, 0x100009b1, 8) |
| global_write | addr: (unique, 0x100009d1, 8) |
| global_write | addr: (unique, 0x100009c1, 8) |
| global_write | addr: (unique, 0x100009e1, 8) |
| global_write | addr: (unique, 0x100009f1, 8) |
| global_write | addr: (unique, 0x10000a11, 8) |
| global_write | addr: (unique, 0x10000a31, 8) |
| global_write | addr: (unique, 0x10000a59, 8) |
| global_write | addr: (unique, 0x10000a01, 8) |
| global_write | addr: (unique, 0x10000a21, 8) |
| global_write | addr: (unique, 0x10000a41, 8) |
| global_write | addr: (unique, 0x10000a71, 8) |
| global_write | addr: (unique, 0x10000b69, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadReverbPreset["LoadReverbPreset"]
    alc_initconfig_caller["alc_initconfig"]
    alc_initconfig_caller --> LoadReverbPreset
    strcasecmp_callee["strcasecmp"]
    LoadReverbPreset -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    LoadReverbPreset -->|"call"| strcasecmp_callee
    al_print_callee["al_print"]
    LoadReverbPreset -->|"call"| al_print_callee
    al_print_callee["al_print"]
    LoadReverbPreset -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alc_initconfig` | `—` | `0x3fdb94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4065ec` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x406874` | No | Yes | strcasecmp |
| `al_print` | `—` | `0x3f9044` | `0x4068d0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x406904` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c660` | — | — | INDIRECTION | No | Yes |
| `0x89e770` | — | — | DATA | No | Yes |
| `0x3fe740` | alc_initconfig | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | LoadReverbPreset | — | WRITE | Yes | Yes |
