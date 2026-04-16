# Function: `alEffecti`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4059b8` |
| **Signature** | `ALvoid alEffecti(ALuint effect, ALenum param, ALint value)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 317 |
| **Body Range** | `0x4059b8` .. `0x405eab` |

## Function Metadata

**Comment:**

alEffect.c:142
DWARF DIE: 219857
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4059b8
 * Signature: ALvoid alEffecti(ALuint effect, ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: undefined * | undefined
 * TYPE: typedef ALint int | typedef ALint int
 * TYPE: ALint * | ALint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Removing unreachable block (ram,0x00405b1c) */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:142
   DWARF DIE: 219857
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alEffecti(ALuint effect,ALenum param,ALint value)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALboolean AVar4;
  ALCcontext *context;
  ALint *pAVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  code *pcVar9;
  code *pcVar10;
  code *pcVar11;
  code *pcVar12;
  code *pcVar13;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALCdevice * Device@[???]
                       Unresolved local var: ALeffect * ALEffect@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
  pAVar5 = LookupUIntMapKey(&context->Device->EffectMap,effect);
  if (pAVar5 == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00405cd8;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    goto LAB_00405e98;
  }
  if (param != 0x8001) {
    (**(code **)(pAVar5 + 0x26))(pAVar5,context,param,value);
    goto LAB_00405e98;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: ALint i@[???]
                       Unresolved local var: ALboolean isOk@[???] */
  if (0x7fff < value) {
    if (value != 0x9001) {
      if (value != 0x9000) {
        AVar4 = DisabledEffects[0];
        if (value == 0x8000) goto joined_r0x00405b10;
        goto switchD_00405a74_caseD_2;
      }
LAB_00405b5c:
      if (DisabledEffects[4] == '\0') goto LAB_00405b88;
LAB_00405b6c:
      if (value != 0x9001) goto switchD_00405a74_caseD_2;
    }
    if (DisabledEffects[4] != '\0') {
switchD_00405a74_caseD_2:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_00405cd8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      goto LAB_00405e98;
    }
    goto LAB_00405b88;
  }
  pcVar6 = alEffect_null_SetParamfv;
  pcVar7 = alEffect_null_SetParamf;
  pcVar8 = alEffect_null_SetParamiv;
  pcVar9 = alEffect_null_SetParami;
  pcVar10 = alEffect_null_GetParamf;
  pcVar11 = alEffect_null_GetParamfv;
  pcVar12 = alEffect_null_GetParami;
  pcVar13 = alEffect_null_GetParamiv;
  switch(value) {
  case 0:
    goto switchD_00405a74_caseD_0;
  case 1:
    AVar4 = DisabledEffects[1];
joined_r0x00405b10:
    if (AVar4 != '\0') {
      if (value == 4) goto switchD_00405a74_caseD_4;
      goto LAB_00405b3c;
    }
    break;
  default:
    goto switchD_00405a74_caseD_2;
  case 4:
switchD_00405a74_caseD_4:
    if (DisabledEffects[2] != '\0') {
LAB_00405b3c:
      if (value == 9) goto switchD_00405a74_caseD_9;
      goto LAB_00405b54;
    }
    break;
  case 9:
switchD_00405a74_caseD_9:
    if (DisabledEffects[3] != '\0') {
LAB_00405b54:
      if (value == 0x9000) goto LAB_00405b5c;
      goto LAB_00405b6c;
    }
  }
LAB_00405b88:
  pcVar10 = alEffect_null_GetParamf;
  pcVar12 = alEffect_null_GetParami;
  pcVar6 = alEffect_null_SetParamfv;
  pcVar7 = alEffect_null_SetParamf;
  pcVar8 = alEffect_null_SetParamiv;
                    /* Begin: inline void InitEffectParams(ALeffect * effect, ALenum type) */
  pcVar11 = alEffect_null_GetParamfv;
  pcVar13 = alEffect_null_GetParamiv;
  pcVar9 = alEffect_null_SetParami;
  if (value < 0x8000) {
    if (value == 1) {
      *(undefined1 *)(pAVar5 + 0xd) = 1;
      pAVar5[3] = 0x3ea3d70a;
      pAVar5[4] = 0x3f63d70a;
      pAVar5[1] = 0x3f800000;
      pAVar5[2] = 0x3f800000;
      pAVar5[7] = 0x3d4ccccd;
      pAVar5[8] = 0x3be56042;
      pAVar5[5] = 0x3fbeb852;
      pAVar5[6] = 0x3f547ae1;
      pcVar10 = reverb_GetParamf;
      pcVar12 = reverb_GetParami;
      pcVar6 = reverb_SetParamfv;
      pAVar5[0xb] = 0x3f7e76c9;
      pAVar5[0xc] = 0;
      pAVar5[9] = 0x3fa147ae;
      pAVar5[10] = 0x3c343958;
      pcVar7 = reverb_SetParamf;
      pcVar11 = reverb_GetParamfv;
      pcVar8 = reverb_SetParamiv;
      pcVar13 = reverb_GetParamiv;
      pcVar9 = reverb_SetParami;
    }
    else if (value == 4) {
      pAVar5[0x20] = -0x40800000;
      pcVar10 = echo_GetParamf;
      pAVar5[0x1e] = 0x3f000000;
      pAVar5[0x1f] = 0x3f000000;
      pAVar5[0x1c] = 0x3dcccccd;
      pAVar5[0x1d] = 0x3dcccccd;
      pcVar12 = echo_GetParami;
      pcVar6 = echo_SetParamfv;
      pcVar7 = echo_SetParamf;
      pcVar11 = echo_GetParamfv;
      pcVar8 = echo_SetParamiv;
      pcVar13 = echo_GetParamiv;
      pcVar9 = echo_SetParami;
    }
    else {
      pcVar6 = alEffect_null_SetParamfv;
      pcVar7 = alEffect_null_SetParamf;
      pcVar8 = alEffect_null_SetParamiv;
      pcVar9 = alEffect_null_SetParami;
      pcVar10 = alEffect_null_GetParamf;
      pcVar11 = alEffect_null_GetParamfv;
      pcVar12 = alEffect_null_GetParami;
      pcVar13 = alEffect_null_GetParamiv;
      if (value == 9) {
        pcVar12 = mod_GetParami;
        pcVar10 = mod_GetParamf;
        pcVar13 = mod_GetParamiv;
        pAVar5[0x23] = 0;
        pcVar6 = mod_SetParamfv;
        pcVar7 = mod_SetParamf;
        pcVar8 = mod_SetParamiv;
        pAVar5[0x21] = 0x43dc0000;
        pAVar5[0x22] = 0x44480000;
        pcVar11 = mod_GetParamfv;
        pcVar9 = mod_SetParami;
      }
    }
  }
  else if (value - 0x9000U < 2) {
    pcVar12 = ded_GetParami;
    pcVar10 = ded_GetParamf;
    pcVar13 = ded_GetParamiv;
    pcVar6 = ded_SetParamfv;
    pcVar7 = ded_SetParamf;
    pcVar8 = ded_SetParamiv;
    pcVar11 = ded_GetParamfv;
    pcVar9 = ded_SetParami;
    pAVar5[0x24] = 0x3f800000;
  }
  else if (value == 0x8000) {
    pAVar5[7] = 0x3d4ccccd;
    pAVar5[8] = 0x3be56042;
    pAVar5[5] = 0x3fbeb852;
    pAVar5[6] = 0x3f547ae1;
    pAVar5[9] = 0x3fa147ae;
    pAVar5[10] = 0x3c343958;
    pAVar5[0xb] = 0x3f7e76c9;
    pAVar5[0xc] = 0;
    *(undefined1 *)(pAVar5 + 0xd) = 1;
    pAVar5[3] = 0x3ea3d70a;
    pAVar5[4] = 0x3f63d70a;
    pAVar5[1] = 0x3f800000;
    pAVar5[2] = 0x3f800000;
    pcVar10 = eaxreverb_GetParamf;
    pAVar5[0x16] = 0x3e800000;
    pAVar5[0x17] = 0;
    pAVar5[0x14] = 0;
    pAVar5[0x15] = 0;
    pAVar5[0x1a] = 0x459c4000;
    pAVar5[0x1b] = 0x437a0000;
    pAVar5[0x18] = 0x3e800000;
    pAVar5[0x19] = 0;
    pcVar12 = eaxreverb_GetParami;
    pAVar5[0x12] = 0;
    pAVar5[0x13] = 0;
    pAVar5[0x10] = 0;
    pAVar5[0x11] = 0;
    pAVar5[0xe] = 0x3f800000;
    pAVar5[0xf] = 0x3f800000;
    pcVar6 = eaxreverb_SetParamfv;
    pcVar7 = eaxreverb_SetParamf;
    pcVar11 = eaxreverb_GetParamfv;
    pcVar8 = eaxreverb_SetParamiv;
    pcVar13 = eaxreverb_GetParamiv;
    pcVar9 = eaxreverb_SetParami;
  }
switchD_00405a74_caseD_0:
  *(code **)(pAVar5 + 0x26) = pcVar9;
  *(code **)(pAVar5 + 0x28) = pcVar8;
  *(code **)(pAVar5 + 0x2a) = pcVar7;
  *(code **)(pAVar5 + 0x2c) = pcVar6;
  *(code **)(pAVar5 + 0x30) = pcVar13;
  *(code **)(pAVar5 + 0x2e) = pcVar12;
  *(code **)(pAVar5 + 0x34) = pcVar11;
  *(code **)(pAVar5 + 0x32) = pcVar10;
  *pAVar5 = value;
LAB_00405e98:
  ALCcontext_DecRef(context);
  return;
LAB_00405cd8:
  ClearExclusiveLocal();
  goto LAB_00405e98;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4059d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4059d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4059d4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4059d4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4059d4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4059d4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4059d4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4059dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4059dc` | **CBRANCH** | `` | `(ram, 0x405a8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4059e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4059e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4059e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4059ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 13 | `0x4059ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4059ec` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4059ec` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4059ec` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4059ec` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4059ec` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4059f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x4059f0` | **CBRANCH** | `` | `(ram, 0x405a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4059f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8001, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4059fc` | **CBRANCH** | `` | `(ram, 0x405ad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x405a10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x405a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x405a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x405a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x405a24` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x7fff, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 28 | `0x405a24` | **CBRANCH** | `` | `(ram, 0x405ae8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x405a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x405a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x405a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x405a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x405a74` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 34 | `0x405a74` | **COPY** | `(unique, 0x100003ce, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x405a74` | **COPY** | `(unique, 0x100003de, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 36 | `0x405a74` | **COPY** | `(unique, 0x100003ee, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x405a74` | **COPY** | `(unique, 0x100003fe, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x405a74` | **COPY** | `(unique, 0x1000040e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 39 | `0x405a74` | **COPY** | `(unique, 0x1000041e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x405a74` | **COPY** | `(unique, 0x1000042e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x405a74` | **COPY** | `(unique, 0x1000043e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x405a84` | **COPY** | `(unique, 0x1000044f, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 43 | `0x405a98` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 44 | `0x405a98` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 45 | `0x405a98` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 46 | `0x405a98` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 47 | `0x405a98` | **COPY** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1)` | Direct copy/assignment of a value |
| 48 | `0x405a98` | **COPY** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1)` | Direct copy/assignment of a value |
| 49 | `0x405a98` | **COPY** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1)` | Direct copy/assignment of a value |
| 50 | `0x405aa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x405aa8` | **CBRANCH** | `` | `(ram, 0x405ab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x405ab0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 53 | `0x405ab0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x405ab0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x405ab0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x405ab0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x405ab0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x405ab0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x405ab4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x405ab4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x405abc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 67 | `0x405abc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x405abc` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x405abc` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x405abc` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x405abc` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x405abc` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x405ac0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x405ac0` | **CBRANCH** | `` | `(ram, 0x405cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x405ac4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x405ac4` | **CALLOTHER** | `(unique, 0x10000470, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x405ac4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x405ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 79 | `0x405ac4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x405ac4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x405ac4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x405ac4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x405ac4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x405ac4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x405ac4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x405ac4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x426, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x405ac4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x405ac4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000470, 1)` | Type cast without changing bit representation |
| 94 | `0x405ac8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0x405ac8` | **CBRANCH** | `` | `(ram, 0x405abc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x405ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 97 | `0x405ad0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x405ad0` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 99 | `0x405ae0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 100 | `0x405ae0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x405ae0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x405ae0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x405ae0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x405ae0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x405ae0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x405ae4` | **BRANCH** | `` | `(ram, 0x405e98, 1)` | Unconditional jump to target address |
| 107 | `0x405aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9001, 4)` | Integer inequality comparison (!=) |
| 108 | `0x405af0` | **CBRANCH** | `` | `(ram, 0x405b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x405af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9000, 4)` | Integer inequality comparison (!=) |
| 110 | `0x405af8` | **CBRANCH** | `` | `(ram, 0x405b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x405afc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| 112 | `0x405b00` | **CBRANCH** | `` | `(ram, 0x405ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 113 | `0x405b00` | **COPY** | `(unique, 0x1000044e, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 114 | `0x405b10` | **INT_NOTEQUAL** | `(unique, 0x1000026b, 1)` | `(unique, 0x1000026c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x405b10` | **CBRANCH** | `` | `(ram, 0x405b88, 1), (unique, 0x1000026b, 1)` | Conditional branch based on boolean condition |
| 116 | `0x405b10` | **MULTIEQUAL** | `(unique, 0x1000026c, 1)` | `(unique, 0x1000044f, 1), (unique, 0x1000044e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x405b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 118 | `0x405b28` | **CBRANCH** | `` | `(ram, 0x405b3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x405b38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3de82, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 120 | `0x405b38` | **CBRANCH** | `` | `(ram, 0x405b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x405b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 122 | `0x405b40` | **CBRANCH** | `` | `(ram, 0x405b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x405b50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3de83, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x405b50` | **CBRANCH** | `` | `(ram, 0x405b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x405b54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9000, 4)` | Integer equality comparison (==) |
| 126 | `0x405b58` | **CBRANCH** | `` | `(ram, 0x405b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x405b68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xe3de84, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x405b68` | **CBRANCH** | `` | `(ram, 0x405b88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 129 | `0x405b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9001, 4)` | Integer inequality comparison (!=) |
| 130 | `0x405b74` | **CBRANCH** | `` | `(ram, 0x405ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x405b84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xe3de84, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x405b84` | **CBRANCH** | `` | `(ram, 0x405ca4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 133 | `0x405b88` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x405b8c` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x405ba0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x405ba0` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x405ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x405ba4` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x405ba8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x405ba8` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x405bb0` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x405bb4` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x405bb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x405bb8` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x405bbc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4010, 4), (const, 0x8000, 4)` | Signed integer less-than (<) |
| 146 | `0x405bbc` | **CBRANCH** | `` | `(ram, 0x405c3c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 147 | `0x405bc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 148 | `0x405bc4` | **CBRANCH** | `` | `(ram, 0x405da0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x405bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 150 | `0x405bcc` | **CBRANCH** | `` | `(ram, 0x405e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x405bd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 152 | `0x405bd4` | **CBRANCH** | `` | `(ram, 0x405e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x405bd4` | **COPY** | `(unique, 0x100003d6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 154 | `0x405bd4` | **COPY** | `(unique, 0x100003e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 155 | `0x405bd4` | **COPY** | `(unique, 0x100003f6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x405bd4` | **COPY** | `(unique, 0x10000406, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 157 | `0x405bd4` | **COPY** | `(unique, 0x10000416, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x405bd4` | **COPY** | `(unique, 0x10000426, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x405bd4` | **COPY** | `(unique, 0x10000436, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 160 | `0x405bd4` | **COPY** | `(unique, 0x10000446, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x405bf8` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x418aac, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x405c10` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x418bcc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x405c14` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x418b3c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x405c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x405c1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x405c1c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x405c1c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x405c1c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x405c1c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x405c1c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x405c1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x23, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x405c20` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x41899c, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x405c24` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x418890, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x405c28` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x418708, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x405c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x43dc0000, 4)` | Store value to memory address |
| 176 | `0x405c2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x405c2c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x405c2c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x405c2c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x405c2c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x405c2c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x405c2c` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x21, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x405c2c` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x405c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x44480000, 4)` | Store value to memory address |
| 185 | `0x405c30` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x418c48, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x405c34` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x418648, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x405c38` | **BRANCH** | `` | `(ram, 0x405e84, 1)` | Unconditional jump to target address |
| 188 | `0x405c3c` | **INT_SUB** | `(unique, 0x79000, 4)` | `(register, 0x4010, 4), (const, 0x9000, 4)` | Integer subtraction |
| 189 | `0x405c40` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79000, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 190 | `0x405c44` | **CBRANCH** | `` | `(ram, 0x405ce0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 191 | `0x405c64` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x418ed8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x405c78` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x418f80, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x405c7c` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x418f2c, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x405c88` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x418e20, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x405c8c` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x418d6c, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x405c90` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x418d18, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x405c94` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x418fe8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x405c98` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x418cc4, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x405c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 200 | `0x405c9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x405c9c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x405c9c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x405c9c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x405c9c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x405c9c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x405c9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x405ca0` | **BRANCH** | `` | `(ram, 0x405e84, 1)` | Unconditional jump to target address |
| 208 | `0x405cb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 209 | `0x405cb0` | **CBRANCH** | `` | `(ram, 0x405cbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x405cb8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 211 | `0x405cb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x405cb8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x405cb8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x405cb8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x405cb8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x405cb8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x405cbc` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x405cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x405cc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 225 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x405cc4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x405cc8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x405cc8` | **CBRANCH** | `` | `(ram, 0x405cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x405ccc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 234 | `0x405ccc` | **CALLOTHER** | `(unique, 0x10000479, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x405ccc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 236 | `0x405ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 237 | `0x405ccc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 238 | `0x405ccc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x405ccc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x405ccc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x405ccc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x405ccc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x405ccc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x405ccc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x405ccc` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x405ccc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000479, 1)` | Type cast without changing bit representation |
| 252 | `0x405cd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x405cd0` | **CBRANCH** | `` | `(ram, 0x405cc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x405cd8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 255 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x405cd8` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x405cdc` | **BRANCH** | `` | `(ram, 0x405e98, 1)` | Unconditional jump to target address |
| 262 | `0x405ce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x8000, 4)` | Integer equality comparison (==) |
| 263 | `0x405ce4` | **CBRANCH** | `` | `(ram, 0x405e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x405d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 265 | `0x405d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x3fbeb852, 4)` | Store value to memory address |
| 266 | `0x405d18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x405d18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x405d18` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x405d18` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x405d18` | **PTRADD** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x405d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x3be56042, 4)` | Store value to memory address |
| 281 | `0x405d18` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x405d18` | **PTRADD** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x405d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x3f547ae1, 4)` | Store value to memory address |
| 284 | `0x405d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x3fa147ae, 4)` | Store value to memory address |
| 285 | `0x405d2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x405d2c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x405d2c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x405d2c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x405d2c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x405d2c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x405d2c` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x405d2c` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x405d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x3c343958, 4)` | Store value to memory address |
| 294 | `0x405d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x3f7e76c9, 4)` | Store value to memory address |
| 295 | `0x405d40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x405d40` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x405d40` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x405d40` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x405d40` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x405d40` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x405d40` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x405d40` | **PTRADD** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x405d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 4)` | Store value to memory address |
| 304 | `0x405d4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x1, 1)` | Store value to memory address |
| 305 | `0x405d4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x405d4c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x405d4c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x405d4c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x405d4c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x405d4c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x405d4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x405d4c` | **CAST** | `(unique, 0x1000047a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 313 | `0x405d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x3ea3d70a, 4)` | Store value to memory address |
| 314 | `0x405d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 315 | `0x405d54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x405d54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x405d54` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x405d54` | **PTRADD** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x405d54` | **PTRADD** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x405d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x3f63d70a, 4)` | Store value to memory address |
| 330 | `0x405d54` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x405d54` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x405d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 333 | `0x405d60` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x4176d8, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x459c4000, 4)` | Store value to memory address |
| 335 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 336 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x3e800000, 4)` | Store value to memory address |
| 337 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x405d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x405d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x405d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x405d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x405d68` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x405d68` | **PTRADD** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x405d68` | **PTRADD** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e6, 8), (const, 0x437a0000, 4)` | Store value to memory address |
| 365 | `0x405d68` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x405d68` | **PTRADD** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x19, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4)` | Store value to memory address |
| 368 | `0x405d68` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x405d68` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x17, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 370 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4)` | Store value to memory address |
| 371 | `0x405d68` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x405d68` | **PTRADD** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x15, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x405d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x405d6c` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x417608, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x405d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 4)` | Store value to memory address |
| 376 | `0x405d7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x405d7c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x405d7c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x405d7c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x405d7c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x405d7c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x405d7c` | **PTRADD** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x405d7c` | **PTRADD** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x13, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x405d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 4)` | Store value to memory address |
| 385 | `0x405d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 4)` | Store value to memory address |
| 386 | `0x405d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 387 | `0x405d80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x405d80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x48e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x405d80` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x405d80` | **PTRADD** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x405d80` | **PTRADD** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x405d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4)` | Store value to memory address |
| 402 | `0x405d80` | **PTRADD** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x405d80` | **PTRADD** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x405d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 405 | `0x405d84` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x417454, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x405d88` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x416d50, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x405d8c` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x41783c, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x405d90` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x416cac, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x405d94` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x417670, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x405d98` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x416c0c, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x405d9c` | **BRANCH** | `` | `(ram, 0x405e84, 1)` | Unconditional jump to target address |
| 412 | `0x405dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x1, 1)` | Store value to memory address |
| 413 | `0x405dd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x405dd0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x405dd0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x405dd0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x405dd0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x405dd0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x405dd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x405dd0` | **CAST** | `(unique, 0x10000482, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 421 | `0x405ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x3ea3d70a, 4)` | Store value to memory address |
| 422 | `0x405ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 423 | `0x405ddc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x405ddc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x405ddc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x405ddc` | **PTRADD** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 436 | `0x405ddc` | **PTRADD** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x405ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x3f63d70a, 4)` | Store value to memory address |
| 438 | `0x405ddc` | **PTRADD** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x405ddc` | **PTRADD** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x405ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 441 | `0x405de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x3d4ccccd, 4)` | Store value to memory address |
| 442 | `0x405de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x3fbeb852, 4)` | Store value to memory address |
| 443 | `0x405de4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x405de4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x47c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x405de4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x47d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x405de4` | **PTRADD** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x405de4` | **PTRADD** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x405de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x3be56042, 4)` | Store value to memory address |
| 458 | `0x405de4` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x405de4` | **PTRADD** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x405de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x3f547ae1, 4)` | Store value to memory address |
| 461 | `0x405de8` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x417f74, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x405df0` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x417ea4, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x405e00` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x417e9c, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x405e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x3f7e76c9, 4)` | Store value to memory address |
| 465 | `0x405e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x3fa147ae, 4)` | Store value to memory address |
| 466 | `0x405e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x405e04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x405e04` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x48c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x405e04` | **PTRADD** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x405e04` | **PTRADD** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x405e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x0, 4)` | Store value to memory address |
| 481 | `0x405e04` | **PTRADD** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x405e04` | **PTRADD** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x405e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x3c343958, 4)` | Store value to memory address |
| 484 | `0x405e08` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x417a44, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x405e0c` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x418078, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x405e10` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x4179a0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x405e14` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x417f0c, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x405e18` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x417900, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x405e1c` | **BRANCH** | `` | `(ram, 0x405e84, 1)` | Unconditional jump to target address |
| 490 | `0x405e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 491 | `0x405e40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x405e40` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x405e40` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x405e40` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x405e40` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x405e40` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x405e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 498 | `0x405e50` | **PTRSUB** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x4184e8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x405e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 500 | `0x405e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003be, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 501 | `0x405e58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x405e58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x405e58` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x47a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x405e58` | **PTRADD** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x405e58` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x405e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b6, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 516 | `0x405e58` | **PTRADD** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x405e58` | **PTRADD** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x405e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 519 | `0x405e5c` | **PTRSUB** | `(register, 0x5020, 8)` | `(const, 0x0, 8), (const, 0x418440, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x405e6c` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x418438, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x405e70` | **PTRSUB** | `(register, 0x4068, 8)` | `(const, 0x0, 8), (const, 0x418224, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x405e74` | **PTRSUB** | `(register, 0x5008, 8)` | `(const, 0x0, 8), (const, 0x418598, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x405e78` | **PTRSUB** | `(register, 0x4070, 8)` | `(const, 0x0, 8), (const, 0x4181d0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x405e7c` | **PTRSUB** | `(register, 0x5028, 8)` | `(const, 0x0, 8), (const, 0x418494, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x405e80` | **PTRSUB** | `(register, 0x4078, 8)` | `(const, 0x0, 8), (const, 0x41817c, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x405e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048a, 8), (register, 0x4078, 8)` | Store value to memory address |
| 527 | `0x405e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000492, 8), (register, 0x4070, 8)` | Store value to memory address |
| 528 | `0x405e84` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x100003ce, 8), (unique, 0x100003d6, 8), (register, 0x4050, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x405e84` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100003de, 8), (unique, 0x100003e6, 8), (register, 0x4068, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x405e84` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100003ee, 8), (unique, 0x100003f6, 8), (register, 0x4070, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x405e84` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x100003fe, 8), (unique, 0x10000406, 8), (register, 0x4078, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x405e84` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x1000040e, 8), (unique, 0x10000416, 8), (register, 0x5000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x405e84` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(unique, 0x1000041e, 8), (unique, 0x10000426, 8), (register, 0x5008, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x405e84` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(unique, 0x1000042e, 8), (unique, 0x10000436, 8), (register, 0x5020, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x405e84` | **MULTIEQUAL** | `(register, 0x5028, 8)` | `(unique, 0x1000043e, 8), (unique, 0x10000446, 8), (register, 0x5028, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x405e84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x405e84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x405e84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x405e84` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x405e84` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x405e84` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x405e84` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x405e84` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x405e84` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x405e84` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x405e84` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x28, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x405e84` | **CAST** | `(unique, 0x1000048a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 557 | `0x405e84` | **CAST** | `(unique, 0x10000492, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 558 | `0x405e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000049a, 8), (register, 0x4068, 8)` | Store value to memory address |
| 559 | `0x405e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a2, 8), (register, 0x4050, 8)` | Store value to memory address |
| 560 | `0x405e88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x405e88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x405e88` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x405e88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x405e88` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x405e88` | **CAST** | `(unique, 0x1000049a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 575 | `0x405e88` | **CAST** | `(unique, 0x100004a2, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 576 | `0x405e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004aa, 8), (register, 0x5028, 8)` | Store value to memory address |
| 577 | `0x405e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (register, 0x5020, 8)` | Store value to memory address |
| 578 | `0x405e8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x405e8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x405e8c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x405e8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x405e8c` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x405e8c` | **CAST** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000007e, 8)` | Type cast without changing bit representation |
| 593 | `0x405e8c` | **CAST** | `(unique, 0x100004b2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 594 | `0x405e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ba, 8), (register, 0x5008, 8)` | Store value to memory address |
| 595 | `0x405e90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c2, 8), (register, 0x5000, 8)` | Store value to memory address |
| 596 | `0x405e90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x405e90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x405e90` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x405e90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x405e90` | **PTRADD** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x34, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x405e90` | **CAST** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000046, 8)` | Type cast without changing bit representation |
| 611 | `0x405e90` | **CAST** | `(unique, 0x100004c2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 612 | `0x405e94` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 613 | `0x405e94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x405e94` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x405e94` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x405e94` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x405e94` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x405e94` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x405e98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x405e98` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x405e98` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x405e98` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x405e98` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x405e98` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x405ea8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 626 | `0x405ea8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 627 | `0x405ea8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x405ea8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 629 | `0x405ea8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x405ea8` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 631 | `0x405ea8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x405ea8` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 633 | `0x405ea8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x405ea8` | **COPY** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1)` | Direct copy/assignment of a value |
| 635 | `0x405ea8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x405ea8` | **COPY** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1)` | Direct copy/assignment of a value |
| 637 | `0x405ea8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x405ea8` | **COPY** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar9 | (unique, 0x100003fe, 8) | ? | — | 1918 | 2829 | 911 |
| pcVar9 | (unique, 0x10000406, 8) | ? | — | 1918 | 2830 | 912 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 570 | 1918 | 1348 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 565 | 1918 | 1353 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 672 | 1918 | 1246 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 775 | 1918 | 1143 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 871 | 1918 | 1047 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 442 | 1918 | 1476 |
| pcVar9 | (register, 0x4078, 8) | ? | — | 1024 | 1918 | 894 |
| value | (register, 0x4010, 4) | ? | — | 102 | 1033 | 931 |
| pcVar8 | (unique, 0x100003ee, 8) | ? | — | 1897 | 2827 | 930 |
| pcVar8 | (unique, 0x100003f6, 8) | ? | — | 1897 | 2828 | 931 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 572 | 1897 | 1325 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 552 | 1897 | 1345 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 662 | 1897 | 1235 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 765 | 1897 | 1132 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 861 | 1897 | 1036 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 418 | 1897 | 1479 |
| pcVar8 | (register, 0x4070, 8) | ? | — | 1014 | 1897 | 883 |
| pcVar7 | (unique, 0x100003de, 8) | ? | — | 1876 | 2825 | 949 |
| pcVar7 | (unique, 0x100003e6, 8) | ? | — | 1876 | 2826 | 950 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 576 | 1876 | 1300 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 545 | 1876 | 1331 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 652 | 1876 | 1224 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 755 | 1876 | 1121 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 854 | 1876 | 1022 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 411 | 1876 | 1465 |
| pcVar7 | (register, 0x4068, 8) | ? | — | 1004 | 1876 | 872 |
| pcVar6 | (unique, 0x100003ce, 8) | ? | — | 1832 | 2823 | 991 |
| pcVar6 | (unique, 0x100003d6, 8) | ? | — | 1832 | 2824 | 992 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 578 | 1832 | 1254 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 538 | 1832 | 1294 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 645 | 1832 | 1187 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 746 | 1832 | 1086 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 847 | 1832 | 985 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 404 | 1832 | 1428 |
| pcVar6 | (register, 0x4050, 8) | ? | — | 997 | 1832 | 835 |
| pAVar5 | (register, 0x4000, 8) | ? | — | 44 | 2821 | 2777 |
| context | (register, 0x4000, 8) | ? | — | 29 | 2721 | 2692 |
| AVar4 | (unique, 0x1000026c, 1) | ? | — | 286 | 2755 | 2469 |
| AVar4 | (unique, 0x1000044e, 1) | ? | — | 2755 | 2839 | 84 |
| AVar4 | (unique, 0x1000044f, 1) | ? | — | 2755 | 2840 | 85 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1061 | 2845 | 1784 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 213 | 2847 | 2634 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1065 | 1506 | 441 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1058 | 1506 | 448 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1063 | 1506 | 443 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 217 | 1502 | 1285 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 210 | 1502 | 1292 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 215 | 1502 | 1287 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1054 | 2716 | 1662 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 206 | 2721 | 2515 |
| pcVar13 | (unique, 0x1000043e, 8) | ? | — | 2123 | 2837 | 714 |
| pcVar13 | (unique, 0x10000446, 8) | ? | — | 2123 | 2838 | 715 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 1142 | 2123 | 981 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 525 | 2123 | 1598 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 663 | 2123 | 1460 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 766 | 2123 | 1357 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 834 | 2123 | 1289 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 433 | 2123 | 1690 |
| pcVar13 | (register, 0x5028, 8) | ? | — | 1015 | 2123 | 1108 |
| pcVar12 | (unique, 0x1000042e, 8) | ? | — | 2102 | 2835 | 733 |
| pcVar12 | (unique, 0x10000436, 8) | ? | — | 2102 | 2836 | 734 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 1143 | 2102 | 959 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 505 | 2102 | 1597 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 632 | 2102 | 1470 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 733 | 2102 | 1369 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 816 | 2102 | 1286 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 390 | 2102 | 1712 |
| pcVar12 | (register, 0x5020, 8) | ? | — | 979 | 2102 | 1123 |
| effect | (register, 0x4000, 4) | ? | — | 44 | 44 | 0 |
| pcVar11 | (unique, 0x1000041e, 8) | ? | — | 2039 | 2833 | 794 |
| pcVar11 | (unique, 0x10000426, 8) | ? | — | 2039 | 2834 | 795 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 1121 | 2039 | 918 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 556 | 2039 | 1483 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 653 | 2039 | 1386 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 756 | 2039 | 1283 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 862 | 2039 | 1177 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 430 | 2039 | 1609 |
| pcVar11 | (register, 0x5008, 8) | ? | — | 1005 | 2039 | 1034 |
| param | (register, 0x4008, 4) | ? | — | 52 | 1033 | 981 |
| pcVar10 | (unique, 0x1000040e, 8) | ? | — | 2018 | 2831 | 813 |
| pcVar10 | (unique, 0x10000416, 8) | ? | — | 2018 | 2832 | 814 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 1122 | 2018 | 896 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 521 | 2018 | 1497 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 625 | 2018 | 1393 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 728 | 2018 | 1290 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 830 | 2018 | 1188 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 386 | 2018 | 1632 |
| pcVar10 | (register, 0x5000, 8) | ? | — | 970 | 2018 | 1048 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALint int | 1 |
| effect | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar9 | (register, 0x4078, 8) | 0x405e84 | STORE@0x405e84 |
| pcVar8 | (register, 0x4070, 8) | 0x405e84 | STORE@0x405e84 |
| pcVar7 | (register, 0x4068, 8) | 0x405e84 | STORE@0x405e88 |
| pcVar6 | (register, 0x4050, 8) | 0x405e84 | STORE@0x405e88 |
| AVar4 | (unique, 0x1000026c, 1) | 0x405b10 | INT_NOTEQUAL@0x405b10 |
| cVar2 | (unique, 0x71f00, 1) | 0x405ac4 | INT_NOTEQUAL@0x405ac8 |
| cVar2 | (unique, 0x71f00, 1) | 0x405ccc | INT_NOTEQUAL@0x405cd0 |
| pcVar13 | (register, 0x5028, 8) | 0x405e84 | STORE@0x405e8c |
| pcVar12 | (register, 0x5020, 8) | 0x405e84 | STORE@0x405e8c |
| pcVar11 | (register, 0x5008, 8) | 0x405e84 | STORE@0x405e90 |
| pcVar10 | (register, 0x5000, 8) | 0x405e84 | STORE@0x405e90 |

### SSA Def-Use Graph

Nodes: 90 | Edges: 263

## Decompiler AST

Nodes: 1327 | Edges: 1326

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4059b8 | — |
| block_1 | BlockNode | B1 | 0x405a8c | — |
| block_2 | BlockNode | B2 | 0x4059e0 | — |
| block_3 | BlockNode | B3 | 0x405a9c | — |
| block_4 | BlockNode | B4 | 0x405aac | — |
| block_5 | BlockNode | B5 | 0x405ab4 | — |
| block_6 | BlockNode | B6 | 0x405abc | — |
| block_7 | BlockNode | B7 | 0x405ac4 | — |
| block_8 | BlockNode | B8 | 0x405ac4 | — |
| block_9 | BlockNode | B9 | 0x405ac4 | — |
| block_10 | BlockNode | B10 | 0x4059f4 | — |
| block_11 | BlockNode | B11 | 0x405ad0 | — |
| block_12 | BlockNode | B12 | 0x405a00 | — |
| block_13 | BlockNode | B13 | 0x405ae8 | — |
| block_14 | BlockNode | B14 | 0x405af4 | — |
| block_15 | BlockNode | B15 | 0x405afc | — |
| block_16 | BlockNode | B16 | 0x405a28 | — |
| block_17 | BlockNode | B17 | 0x405a78 | — |
| block_18 | BlockNode | B18 | 0x405b10 | — |
| block_19 | BlockNode | B19 | 0x405b24 | — |
| block_20 | BlockNode | B20 | 0x405b2c | — |
| block_21 | BlockNode | B21 | 0x405b3c | — |
| block_22 | BlockNode | B22 | 0x405b44 | — |
| block_23 | BlockNode | B23 | 0x405b54 | — |
| block_24 | BlockNode | B24 | 0x405b5c | — |
| block_25 | BlockNode | B25 | 0x405b6c | — |
| block_26 | BlockNode | B26 | 0x405b78 | — |
| block_27 | BlockNode | B27 | 0x405ca4 | — |
| block_28 | BlockNode | B28 | 0x405cb4 | — |
| block_29 | BlockNode | B29 | 0x405cbc | — |
| block_30 | BlockNode | B30 | 0x405cc4 | — |
| block_31 | BlockNode | B31 | 0x405cd8 | — |
| block_32 | BlockNode | B32 | 0x405ccc | — |
| block_33 | BlockNode | B33 | 0x405ccc | — |
| block_34 | BlockNode | B34 | 0x405ccc | — |
| block_35 | BlockNode | B35 | 0x405b88 | — |
| block_36 | BlockNode | B36 | 0x405c3c | — |
| block_37 | BlockNode | B37 | 0x405ce0 | — |
| block_38 | BlockNode | B38 | 0x405ce8 | — |
| block_39 | BlockNode | B39 | 0x405c48 | — |
| block_40 | BlockNode | B40 | 0x405bc0 | — |
| block_41 | BlockNode | B41 | 0x405da0 | — |
| block_42 | BlockNode | B42 | 0x405bc8 | — |
| block_43 | BlockNode | B43 | 0x405e20 | — |
| block_44 | BlockNode | B44 | 0x405bd0 | — |
| block_45 | BlockNode | B45 | 0x405bd8 | — |
| block_46 | BlockNode | B46 | 0x405e84 | — |
| block_47 | BlockNode | B47 | 0x405e98 | — |
| stmt_0 | StmtNode | call | 0x4059d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4059d4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4059d4 | 2 |
| expr_5 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4059d4 | 3 |
| expr_7 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4059d4 | 4 |
| expr_9 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x1d, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4059d4 | 5 |
| expr_11 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4059d4 | 6 |
| expr_13 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4059dc | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4059dc | 8 |
| expr_17 | ExprNode | None (ram, 0x405a8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x4059e0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4059e0 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4059e8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_24 | StmtNode | call | 0x4059ec | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x4059ec | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4059ec | 14 |
| expr_29 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x2c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4059ec | 15 |
| expr_31 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x2c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4059ec | 16 |
| expr_33 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4059ec | 17 |
| expr_35 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x2c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4059ec | 18 |
| expr_37 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x2c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4059f0 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4059f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x405a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4059f8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x8001, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x4059fc | 22 |
| expr_45 | ExprNode | None (ram, 0x405ad0, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x405a10 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x405a14 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x405a18 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x405a20 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x405a24 | 27 |
| expr_55 | ExprNode | (unique, 0x2200, 1) (const, 0x7fff, 4), (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x405a24 | 28 |
| expr_57 | ExprNode | None (ram, 0x405ae8, 1), (unique, 0x2200, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x405a64 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x405a68 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x405a6c | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x405a70 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x405a74 | 33 |
| expr_67 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x405a74 | 34 |
| expr_69 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x405a74 | 35 |
| expr_71 | ExprNode | (unique, 0x100003de, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x405a74 | 36 |
| expr_73 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x405a74 | 37 |
| expr_75 | ExprNode | (unique, 0x100003fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x405a74 | 38 |
| expr_77 | ExprNode | (unique, 0x1000040e, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x405a74 | 39 |
| expr_79 | ExprNode | (unique, 0x1000041e, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x405a74 | 40 |
| expr_81 | ExprNode | (unique, 0x1000042e, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x405a74 | 41 |
| expr_83 | ExprNode | (unique, 0x1000043e, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x405a84 | 42 |
| expr_85 | ExprNode | (unique, 0x1000044f, 1) (ram, 0xe3de81, 1) | — | — |
| stmt_86 | StmtNode | return | 0x405a98 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x405a98 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x405a98 | 45 |
| expr_91 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x405a98 | 46 |
| expr_93 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x405a98 | 47 |
| expr_95 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x405a98 | 48 |
| expr_97 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x405a98 | 49 |
| expr_99 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x405aa8 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x405aa8 | 51 |
| expr_103 | ExprNode | None (ram, 0x405ab4, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x405ab0 | 52 |
| expr_105 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x405ab0 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x415, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x405ab0 | 54 |
| expr_109 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x415, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x405ab0 | 55 |
| expr_111 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x415, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x405ab0 | 56 |
| expr_113 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x415, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x405ab0 | 57 |
| expr_115 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x415, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x405ab0 | 58 |
| expr_117 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x415, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x405ab4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x405ab4 | 60 |
| expr_121 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x405ab4 | 61 |
| expr_123 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x405ab4 | 62 |
| expr_125 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x405ab4 | 63 |
| expr_127 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x405ab4 | 64 |
| expr_129 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x405ab4 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_132 | StmtNode | load | 0x405abc | 66 |
| expr_133 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x405abc | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x405abc | 68 |
| expr_137 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x405abc | 69 |
| expr_139 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x405abc | 70 |
| expr_141 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x405abc | 71 |
| expr_143 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x405abc | 72 |
| expr_145 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x405ac0 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x405ac0 | 74 |
| expr_149 | ExprNode | None (ram, 0x405cd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x405ac4 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x405ac4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000470, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x405ac4 | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_156 | StmtNode | store | 0x405ac4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_158 | StmtNode | call | 0x405ac4 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x405ac4 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x405ac4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x426, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x405ac4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x405ac4 | 83 |
| expr_167 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x426, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x405ac4 | 84 |
| expr_169 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x405ac4 | 85 |
| expr_171 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x426, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x405ac4 | 86 |
| expr_173 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x405ac4 | 87 |
| expr_175 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x426, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x405ac4 | 88 |
| expr_177 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x405ac4 | 89 |
| expr_179 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x426, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x405ac4 | 90 |
| expr_181 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x405ac4 | 91 |
| expr_183 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x426, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x405ac4 | 92 |
| expr_185 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x405ac4 | 93 |
| expr_187 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000470, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x405ac8 | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x405ac8 | 95 |
| expr_191 | ExprNode | None (ram, 0x405abc, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x405ad0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x405ad0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x405ad0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000471, 8) (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | call | 0x405ae0 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re... | — | — |
| stmt_200 | StmtNode | assignment | 0x405ae0 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x409, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x405ae0 | 101 |
| expr_203 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x409, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x405ae0 | 102 |
| expr_205 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x409, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x405ae0 | 103 |
| expr_207 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x409, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x405ae0 | 104 |
| expr_209 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x409, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x405ae0 | 105 |
| expr_211 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x409, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x405ae4 | 106 |
| expr_213 | ExprNode | None (ram, 0x405e98, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x405aec | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9001, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x405af0 | 108 |
| expr_217 | ExprNode | None (ram, 0x405b78, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x405af4 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x405af8 | 110 |
| expr_221 | ExprNode | None (ram, 0x405b5c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x405afc | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x8000, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x405b00 | 112 |
| expr_225 | ExprNode | None (ram, 0x405ca4, 1), (register, 0x108, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x405b00 | 113 |
| expr_227 | ExprNode | (unique, 0x1000044e, 1) (ram, 0xe3de80, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x405b10 | 114 |
| expr_229 | ExprNode | (unique, 0x1000026b, 1) (unique, 0x1000026c, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x405b10 | 115 |
| expr_231 | ExprNode | None (ram, 0x405b88, 1), (unique, 0x1000026b, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x405b10 | 116 |
| expr_233 | ExprNode | (unique, 0x1000026c, 1) (unique, 0x1000044f, 1), (unique, 0x1000044e, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x405b24 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x405b28 | 118 |
| expr_237 | ExprNode | None (ram, 0x405b3c, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x405b38 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3de82, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x405b38 | 120 |
| expr_241 | ExprNode | None (ram, 0x405b88, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x405b3c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x405b40 | 122 |
| expr_245 | ExprNode | None (ram, 0x405b54, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x405b50 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3de83, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x405b50 | 124 |
| expr_249 | ExprNode | None (ram, 0x405b88, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x405b54 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x405b58 | 126 |
| expr_253 | ExprNode | None (ram, 0x405b6c, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x405b68 | 127 |
| expr_255 | ExprNode | (unique, 0x31500, 1) (ram, 0xe3de84, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x405b68 | 128 |
| expr_257 | ExprNode | None (ram, 0x405b88, 1), (unique, 0x31500, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x405b70 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9001, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x405b74 | 130 |
| expr_261 | ExprNode | None (ram, 0x405ca4, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x405b84 | 131 |
| expr_263 | ExprNode | (unique, 0x31300, 1) (ram, 0xe3de84, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x405b84 | 132 |
| expr_265 | ExprNode | None (ram, 0x405ca4, 1), (unique, 0x31300, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x405b88 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x419248, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x405b8c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8), (const, 0x4191a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x405ba0 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x405ba0 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x41914c, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x405ba4 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x405ba4 | 138 |
| expr_277 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0x4190f8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x405ba8 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x405ba8 | 140 |
| expr_281 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8), (const, 0x4190a4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x405bb0 | 141 |
| expr_283 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8), (const, 0x41929c, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x405bb4 | 142 |
| expr_285 | ExprNode | (register, 0x5028, 8) (const, 0x0, 8), (const, 0x4191f4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x405bb8 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x405bb8 | 144 |
| expr_289 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8), (const, 0x419050, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x405bbc | 145 |
| expr_291 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 4), (const, 0x8000, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x405bbc | 146 |
| expr_293 | ExprNode | None (ram, 0x405c3c, 1), (unique, 0x2200, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x405bc0 | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x405bc4 | 148 |
| expr_297 | ExprNode | None (ram, 0x405da0, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x405bc8 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x4, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x405bcc | 150 |
| expr_301 | ExprNode | None (ram, 0x405e20, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x405bd0 | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x9, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x405bd4 | 152 |
| expr_305 | ExprNode | None (ram, 0x405e84, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x405bd4 | 153 |
| expr_307 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x405bd4 | 154 |
| expr_309 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x405bd4 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x405bd4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000406, 8) (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x405bd4 | 157 |
| expr_315 | ExprNode | (unique, 0x10000416, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x405bd4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000426, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x405bd4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000436, 8) (unique, 0x23700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x405bd4 | 160 |
| expr_321 | ExprNode | (unique, 0x10000446, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x405bf8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8), (const, 0x418aac, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x405c10 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x418bcc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x405c14 | 163 |
| expr_327 | ExprNode | (register, 0x5028, 8) (const, 0x0, 8), (const, 0x418b3c, 8) | — | — |
| stmt_328 | StmtNode | store | 0x405c1c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x405c1c | 165 |
| expr_331 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x213, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x405c1c | 166 |
| expr_333 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x213, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x405c1c | 167 |
| expr_335 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x213, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x405c1c | 168 |
| expr_337 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x213, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x405c1c | 169 |
| expr_339 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x213, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x405c1c | 170 |
| expr_341 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x213, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x405c1c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x23, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x405c20 | 172 |
| expr_345 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x41899c, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x405c24 | 173 |
| expr_347 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0x418890, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x405c28 | 174 |
| expr_349 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8), (const, 0x418708, 8) | — | — |
| stmt_350 | StmtNode | store | 0x405c2c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x43dc0000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x405c2c | 176 |
| expr_353 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x22b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x405c2c | 177 |
| expr_355 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x22b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x405c2c | 178 |
| expr_357 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x22b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x405c2c | 179 |
| expr_359 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x22b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x405c2c | 180 |
| expr_361 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x22b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x405c2c | 181 |
| expr_363 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x22b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x405c2c | 182 |
| expr_365 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x21, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x405c2c | 183 |
| expr_367 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8) | — | — |
| stmt_368 | StmtNode | store | 0x405c2c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x44480000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x405c30 | 185 |
| expr_371 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8), (const, 0x418c48, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x405c34 | 186 |
| expr_373 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8), (const, 0x418648, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x405c38 | 187 |
| expr_375 | ExprNode | None (ram, 0x405e84, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x405c3c | 188 |
| expr_377 | ExprNode | (unique, 0x79000, 4) (register, 0x4010, 4), (const, 0x9000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x405c40 | 189 |
| expr_379 | ExprNode | (register, 0x105, 1) (unique, 0x79000, 4), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x405c44 | 190 |
| expr_381 | ExprNode | None (ram, 0x405ce0, 1), (register, 0x105, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x405c64 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 8) (const, 0x0, 8), (const, 0x418ed8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x405c78 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x418f80, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x405c7c | 193 |
| expr_387 | ExprNode | (register, 0x5028, 8) (const, 0x0, 8), (const, 0x418f2c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x405c88 | 194 |
| expr_389 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0x418e20, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x405c8c | 195 |
| expr_391 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8), (const, 0x418d6c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x405c90 | 196 |
| expr_393 | ExprNode | (register, 0x4070, 8) (const, 0x0, 8), (const, 0x418d18, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x405c94 | 197 |
| expr_395 | ExprNode | (register, 0x5008, 8) (const, 0x0, 8), (const, 0x418fe8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x405c98 | 198 |
| expr_397 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8), (const, 0x418cc4, 8) | — | — |
| stmt_398 | StmtNode | store | 0x405c9c | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x405c9c | 200 |
| expr_401 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x369, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x405c9c | 201 |
| expr_403 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x369, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x405c9c | 202 |
| expr_405 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x369, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x405c9c | 203 |
| expr_407 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x369, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x405c9c | 204 |
| expr_409 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x369, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x405c9c | 205 |
| expr_411 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x369, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x405c9c | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x405ca0 | 207 |
| expr_415 | ExprNode | None (ram, 0x405e84, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x405cb0 | 208 |
| expr_417 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x405cb0 | 209 |
| expr_419 | ExprNode | None (ram, 0x405cbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_420 | StmtNode | call | 0x405cb8 | 210 |
| expr_421 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x405cb8 | 211 |
| expr_423 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc5, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x405cb8 | 212 |
| expr_425 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0xc5, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x405cb8 | 213 |
| expr_427 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0xc5, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x405cb8 | 214 |
| expr_429 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0xc5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x405cb8 | 215 |
| expr_431 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0xc5, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x405cb8 | 216 |
| expr_433 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0xc5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x405cbc | 217 |
| expr_435 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x405cbc | 218 |
| expr_437 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x405cbc | 219 |
| expr_439 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x405cbc | 220 |
| expr_441 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x405cbc | 221 |
| expr_443 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x405cbc | 222 |
| expr_445 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x405cbc | 223 |
| expr_447 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_448 | StmtNode | load | 0x405cc4 | 224 |
| expr_449 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x405cc4 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4059d4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4059d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d, 4) | inferred |
| 2 | 0x4059d4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x1d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x1d, 4) | inferred |
| 3 | 0x4059d4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x1d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x1d, 4) | inferred |
| 4 | 0x4059d4 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x1d, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x1d, 4) | inferred |
| 5 | 0x4059d4 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x1d, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x1d, 4) | inferred |
| 6 | 0x4059d4 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x1d, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x1d, 4) | inferred |
| 7 | 0x4059dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4059dc | if ((unique, 0x31600, 1)) goto (ram, 0x405a8c, 1) |  | (ram, 0x405a8c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4059e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4059e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 11 | 0x4059e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 12 | 0x4059ec | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x4059ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c, 4) | inferred |
| 14 | 0x4059ec | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2c, 4) | inferred |
| 15 | 0x4059ec | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2c, 4) | inferred |
| 16 | 0x4059ec | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x2c, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x2c, 4) | inferred |
| 17 | 0x4059ec | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x2c, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x2c, 4) | inferred |
| 18 | 0x4059ec | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x2c, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x2c, 4) | inferred |
| 19 | 0x4059f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4059f0 | if ((unique, 0x31600, 1)) goto (ram, 0x405a9c, 1) |  | (ram, 0x405a9c, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4059f8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x8001, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x8001, 4) | inferred |
| 22 | 0x4059fc | if ((register, 0x108, 1)) goto (ram, 0x405ad0, 1) |  | (ram, 0x405ad0, 1), (register, 0x108, 1) | inferred |
| 23 | 0x405a10 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 24 | 0x405a14 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 25 | 0x405a18 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 26 | 0x405a20 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 27 | 0x405a24 | (unique, 0x2200, 1) = int_sless((const, 0x7fff, 4), (register, 0x4010, 4)) | (unique, 0x2200, 1) | (const, 0x7fff, 4), (register, 0x4010, 4) | inferred |
| 28 | 0x405a24 | if ((unique, 0x2200, 1)) goto (ram, 0x405ae8, 1) |  | (ram, 0x405ae8, 1), (unique, 0x2200, 1) | inferred |
| 29 | 0x405a64 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 30 | 0x405a68 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 31 | 0x405a6c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 32 | 0x405a70 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 33 | 0x405a74 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 34 | 0x405a74 | (unique, 0x100003ce, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ce, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x405a74 | (unique, 0x100003de, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003de, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x405a74 | (unique, 0x100003ee, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ee, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x405a74 | (unique, 0x100003fe, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003fe, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x405a74 | (unique, 0x1000040e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000040e, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x405a74 | (unique, 0x1000041e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041e, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x405a74 | (unique, 0x1000042e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042e, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x405a74 | (unique, 0x1000043e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043e, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x405a84 | (unique, 0x1000044f, 1) = copy((ram, 0xe3de81, 1)) | (unique, 0x1000044f, 1) | (ram, 0xe3de81, 1) | inferred |
| 43 | 0x405a98 | return  |  | (const, 0x0, 8) | inferred |
| 44 | 0x405a98 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x405a98 | (ram, 0xe3de80, 1) = copy((ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1) | inferred |
| 46 | 0x405a98 | (ram, 0xe3de81, 1) = copy((ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1) | inferred |
| 47 | 0x405a98 | (ram, 0xe3de82, 1) = copy((ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1) | inferred |
| 48 | 0x405a98 | (ram, 0xe3de83, 1) = copy((ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1) | inferred |
| 49 | 0x405a98 | (ram, 0xe3de84, 1) = copy((ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1) | inferred |
| 50 | 0x405aa8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 51 | 0x405aa8 | if ((unique, 0x31500, 1)) goto (ram, 0x405ab4, 1) |  | (ram, 0x405ab4, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x405ab0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 53 | 0x405ab0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x415, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x415, 4) | inferred |
| 54 | 0x405ab0 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x415, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x415, 4) | inferred |
| 55 | 0x405ab0 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x415, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x415, 4) | inferred |
| 56 | 0x405ab0 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x415, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x415, 4) | inferred |
| 57 | 0x405ab0 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x415, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x415, 4) | inferred |
| 58 | 0x405ab0 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x415, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x415, 4) | inferred |
| 59 | 0x405ab4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x405ab4 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 61 | 0x405ab4 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 62 | 0x405ab4 | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 63 | 0x405ab4 | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 64 | 0x405ab4 | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 65 | 0x405ab4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 66 | 0x405abc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 67 | 0x405abc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x405abc | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 69 | 0x405abc | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 70 | 0x405abc | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 71 | 0x405abc | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 72 | 0x405abc | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 73 | 0x405ac0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 74 | 0x405ac0 | if ((unique, 0x31300, 1)) goto (ram, 0x405cd8, 1) |  | (ram, 0x405cd8, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x405ac4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x405ac4 | (unique, 0x10000470, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000470, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 77 | 0x405ac4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 78 | 0x405ac4 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 79 | 0x405ac4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x405ac4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 81 | 0x405ac4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x426, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x426, 4) | inferred |
| 82 | 0x405ac4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x405ac4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x426, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x426, 4) | inferred |
| 84 | 0x405ac4 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 85 | 0x405ac4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x426, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x426, 4) | inferred |
| 86 | 0x405ac4 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 87 | 0x405ac4 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x426, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x426, 4) | inferred |
| 88 | 0x405ac4 | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 89 | 0x405ac4 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x426, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x426, 4) | inferred |
| 90 | 0x405ac4 | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 91 | 0x405ac4 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x426, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x426, 4) | inferred |
| 92 | 0x405ac4 | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 93 | 0x405ac4 | (unique, 0x72200, 1) = cast((unique, 0x10000470, 1)) | (unique, 0x72200, 1) | (unique, 0x10000470, 1) | inferred |
| 94 | 0x405ac8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 95 | 0x405ac8 | if ((unique, 0x31300, 1)) goto (ram, 0x405abc, 1) |  | (ram, 0x405abc, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x405ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 97 | 0x405ad0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x26, 8), (const, 0x4, 8) | inferred |
| 98 | 0x405ad0 | (unique, 0x10000471, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000471, 8) | (unique, 0xc200, 8) | inferred |
| 99 | 0x405ae0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 100 | 0x405ae0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x409, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x409, 4) | inferred |
| 101 | 0x405ae0 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x409, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x409, 4) | inferred |
| 102 | 0x405ae0 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x409, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x409, 4) | inferred |
| 103 | 0x405ae0 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x409, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x409, 4) | inferred |
| 104 | 0x405ae0 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x409, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x409, 4) | inferred |
| 105 | 0x405ae0 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x409, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x409, 4) | inferred |
| 106 | 0x405ae4 | branch((ram, 0x405e98, 1)) |  | (ram, 0x405e98, 1) | inferred |
| 107 | 0x405aec | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x9001, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9001, 4) | inferred |
| 108 | 0x405af0 | if ((register, 0x108, 1)) goto (ram, 0x405b78, 1) |  | (ram, 0x405b78, 1), (register, 0x108, 1) | inferred |
| 109 | 0x405af4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x9000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9000, 4) | inferred |
| 110 | 0x405af8 | if ((register, 0x108, 1)) goto (ram, 0x405b5c, 1) |  | (ram, 0x405b5c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x405afc | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x8000, 4) | inferred |
| 112 | 0x405b00 | if ((register, 0x108, 1)) goto (ram, 0x405ca4, 1) |  | (ram, 0x405ca4, 1), (register, 0x108, 1) | inferred |
| 113 | 0x405b00 | (unique, 0x1000044e, 1) = copy((ram, 0xe3de80, 1)) | (unique, 0x1000044e, 1) | (ram, 0xe3de80, 1) | inferred |
| 114 | 0x405b10 | (unique, 0x1000026b, 1) = int_notequal((unique, 0x1000026c, 1), (const, 0x0, 1)) | (unique, 0x1000026b, 1) | (unique, 0x1000026c, 1), (const, 0x0, 1) | inferred |
| 115 | 0x405b10 | if ((unique, 0x1000026b, 1)) goto (ram, 0x405b88, 1) |  | (ram, 0x405b88, 1), (unique, 0x1000026b, 1) | inferred |
| 116 | 0x405b10 | (unique, 0x1000026c, 1) = phi((unique, 0x1000044f, 1), (unique, 0x1000044e, 1)) | (unique, 0x1000026c, 1) | (unique, 0x1000044f, 1), (unique, 0x1000044e, 1) | inferred |
| 117 | 0x405b24 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 118 | 0x405b28 | if ((register, 0x108, 1)) goto (ram, 0x405b3c, 1) |  | (ram, 0x405b3c, 1), (register, 0x108, 1) | inferred |
| 119 | 0x405b38 | (unique, 0x31500, 1) = int_notequal((ram, 0xe3de82, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3de82, 1), (const, 0x0, 1) | inferred |
| 120 | 0x405b38 | if ((unique, 0x31500, 1)) goto (ram, 0x405b88, 1) |  | (ram, 0x405b88, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x405b3c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 122 | 0x405b40 | if ((register, 0x108, 1)) goto (ram, 0x405b54, 1) |  | (ram, 0x405b54, 1), (register, 0x108, 1) | inferred |
| 123 | 0x405b50 | (unique, 0x31500, 1) = int_notequal((ram, 0xe3de83, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3de83, 1), (const, 0x0, 1) | inferred |
| 124 | 0x405b50 | if ((unique, 0x31500, 1)) goto (ram, 0x405b88, 1) |  | (ram, 0x405b88, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x405b54 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9000, 4) | inferred |
| 126 | 0x405b58 | if ((register, 0x108, 1)) goto (ram, 0x405b6c, 1) |  | (ram, 0x405b6c, 1), (register, 0x108, 1) | inferred |
| 127 | 0x405b68 | (unique, 0x31500, 1) = int_equal((ram, 0xe3de84, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xe3de84, 1), (const, 0x0, 1) | inferred |
| 128 | 0x405b68 | if ((unique, 0x31500, 1)) goto (ram, 0x405b88, 1) |  | (ram, 0x405b88, 1), (unique, 0x31500, 1) | inferred |
| 129 | 0x405b70 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x9001, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9001, 4) | inferred |
| 130 | 0x405b74 | if ((register, 0x108, 1)) goto (ram, 0x405ca4, 1) |  | (ram, 0x405ca4, 1), (register, 0x108, 1) | inferred |
| 131 | 0x405b84 | (unique, 0x31300, 1) = int_notequal((ram, 0xe3de84, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xe3de84, 1), (const, 0x0, 1) | inferred |
| 132 | 0x405b84 | if ((unique, 0x31300, 1)) goto (ram, 0x405ca4, 1) |  | (ram, 0x405ca4, 1), (unique, 0x31300, 1) | inferred |
| 133 | 0x405b88 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x419248, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x419248, 8) | inferred |
| 134 | 0x405b8c | (register, 0x5020, 8) = ptrsub((const, 0x0, 8), (const, 0x4191a0, 8)) | (register, 0x5020, 8) | (const, 0x0, 8), (const, 0x4191a0, 8) | inferred |
| 135 | 0x405ba0 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 136 | 0x405ba0 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x41914c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x41914c, 8) | inferred |
| 137 | 0x405ba4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 138 | 0x405ba4 | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0x4190f8, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x4190f8, 8) | inferred |
| 139 | 0x405ba8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 140 | 0x405ba8 | (register, 0x4070, 8) = ptrsub((const, 0x0, 8), (const, 0x4190a4, 8)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x4190a4, 8) | inferred |
| 141 | 0x405bb0 | (register, 0x5008, 8) = ptrsub((const, 0x0, 8), (const, 0x41929c, 8)) | (register, 0x5008, 8) | (const, 0x0, 8), (const, 0x41929c, 8) | inferred |
| 142 | 0x405bb4 | (register, 0x5028, 8) = ptrsub((const, 0x0, 8), (const, 0x4191f4, 8)) | (register, 0x5028, 8) | (const, 0x0, 8), (const, 0x4191f4, 8) | inferred |
| 143 | 0x405bb8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 144 | 0x405bb8 | (register, 0x4078, 8) = ptrsub((const, 0x0, 8), (const, 0x419050, 8)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x419050, 8) | inferred |
| 145 | 0x405bbc | (unique, 0x2200, 1) = int_sless((register, 0x4010, 4), (const, 0x8000, 4)) | (unique, 0x2200, 1) | (register, 0x4010, 4), (const, 0x8000, 4) | inferred |
| 146 | 0x405bbc | if ((unique, 0x2200, 1)) goto (ram, 0x405c3c, 1) |  | (ram, 0x405c3c, 1), (unique, 0x2200, 1) | inferred |
| 147 | 0x405bc0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 148 | 0x405bc4 | if ((register, 0x108, 1)) goto (ram, 0x405da0, 1) |  | (ram, 0x405da0, 1), (register, 0x108, 1) | inferred |
| 149 | 0x405bc8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x4, 4) | inferred |
| 150 | 0x405bcc | if ((register, 0x108, 1)) goto (ram, 0x405e20, 1) |  | (ram, 0x405e20, 1), (register, 0x108, 1) | inferred |
| 151 | 0x405bd0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x9, 4) | inferred |
| 152 | 0x405bd4 | if ((register, 0x108, 1)) goto (ram, 0x405e84, 1) |  | (ram, 0x405e84, 1), (register, 0x108, 1) | inferred |
| 153 | 0x405bd4 | (unique, 0x100003d6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003d6, 8) | (unique, 0x23700, 8) | inferred |
| 154 | 0x405bd4 | (unique, 0x100003e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003e6, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x405bd4 | (unique, 0x100003f6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003f6, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x405bd4 | (unique, 0x10000406, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000406, 8) | (unique, 0x23700, 8) | inferred |
| 157 | 0x405bd4 | (unique, 0x10000416, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000416, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x405bd4 | (unique, 0x10000426, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000426, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x405bd4 | (unique, 0x10000436, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000436, 8) | (unique, 0x23700, 8) | inferred |
| 160 | 0x405bd4 | (unique, 0x10000446, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000446, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x405bf8 | (register, 0x5020, 8) = ptrsub((const, 0x0, 8), (const, 0x418aac, 8)) | (register, 0x5020, 8) | (const, 0x0, 8), (const, 0x418aac, 8) | inferred |
| 162 | 0x405c10 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x418bcc, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x418bcc, 8) | inferred |
| 163 | 0x405c14 | (register, 0x5028, 8) = ptrsub((const, 0x0, 8), (const, 0x418b3c, 8)) | (register, 0x5028, 8) | (const, 0x0, 8), (const, 0x418b3c, 8) | inferred |
| 164 | 0x405c1c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 165 | 0x405c1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x213, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x213, 4) | inferred |
| 166 | 0x405c1c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x213, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x213, 4) | inferred |
| 167 | 0x405c1c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x213, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x213, 4) | inferred |
| 168 | 0x405c1c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x213, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x213, 4) | inferred |
| 169 | 0x405c1c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x213, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x213, 4) | inferred |
| 170 | 0x405c1c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x213, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x213, 4) | inferred |
| 171 | 0x405c1c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x23, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x23, 8), (const, 0x4, 8) | inferred |
| 172 | 0x405c20 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x41899c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x41899c, 8) | inferred |
| 173 | 0x405c24 | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0x418890, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x418890, 8) | inferred |
| 174 | 0x405c28 | (register, 0x4070, 8) = ptrsub((const, 0x0, 8), (const, 0x418708, 8)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x418708, 8) | inferred |
| 175 | 0x405c2c | *((unique, 0x1000026e, 8)) = (const, 0x43dc0000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x43dc0000, 4) | exact |
| 176 | 0x405c2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22b, 4) | inferred |
| 177 | 0x405c2c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x22b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x22b, 4) | inferred |
| 178 | 0x405c2c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x22b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x22b, 4) | inferred |
| 179 | 0x405c2c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x22b, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x22b, 4) | inferred |
| 180 | 0x405c2c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x22b, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x22b, 4) | inferred |
| 181 | 0x405c2c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x22b, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x22b, 4) | inferred |
| 182 | 0x405c2c | (unique, 0x1000026e, 8) = ptradd((register, 0x4000, 8), (const, 0x21, 8), (const, 0x4, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x21, 8), (const, 0x4, 8) | inferred |
| 183 | 0x405c2c | (unique, 0x10000276, 8) = ptradd((register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x22, 8), (const, 0x4, 8) | inferred |
| 184 | 0x405c2c | *((unique, 0x10000276, 8)) = (const, 0x44480000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000276, 8), (const, 0x44480000, 4) | exact |
| 185 | 0x405c30 | (register, 0x5008, 8) = ptrsub((const, 0x0, 8), (const, 0x418c48, 8)) | (register, 0x5008, 8) | (const, 0x0, 8), (const, 0x418c48, 8) | inferred |
| 186 | 0x405c34 | (register, 0x4078, 8) = ptrsub((const, 0x0, 8), (const, 0x418648, 8)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x418648, 8) | inferred |
| 187 | 0x405c38 | branch((ram, 0x405e84, 1)) |  | (ram, 0x405e84, 1) | inferred |
| 188 | 0x405c3c | (unique, 0x79000, 4) = (register, 0x4010, 4) - (const, 0x9000, 4) | (unique, 0x79000, 4) | (register, 0x4010, 4), (const, 0x9000, 4) | exact |
| 189 | 0x405c40 | (register, 0x105, 1) = int_less((unique, 0x79000, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x79000, 4), (const, 0x2, 4) | inferred |
| 190 | 0x405c44 | if ((register, 0x105, 1)) goto (ram, 0x405ce0, 1) |  | (ram, 0x405ce0, 1), (register, 0x105, 1) | inferred |
| 191 | 0x405c64 | (register, 0x5020, 8) = ptrsub((const, 0x0, 8), (const, 0x418ed8, 8)) | (register, 0x5020, 8) | (const, 0x0, 8), (const, 0x418ed8, 8) | inferred |
| 192 | 0x405c78 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x418f80, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x418f80, 8) | inferred |
| 193 | 0x405c7c | (register, 0x5028, 8) = ptrsub((const, 0x0, 8), (const, 0x418f2c, 8)) | (register, 0x5028, 8) | (const, 0x0, 8), (const, 0x418f2c, 8) | inferred |
| 194 | 0x405c88 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x418e20, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x418e20, 8) | inferred |
| 195 | 0x405c8c | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0x418d6c, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x418d6c, 8) | inferred |
| 196 | 0x405c90 | (register, 0x4070, 8) = ptrsub((const, 0x0, 8), (const, 0x418d18, 8)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x418d18, 8) | inferred |
| 197 | 0x405c94 | (register, 0x5008, 8) = ptrsub((const, 0x0, 8), (const, 0x418fe8, 8)) | (register, 0x5008, 8) | (const, 0x0, 8), (const, 0x418fe8, 8) | inferred |
| 198 | 0x405c98 | (register, 0x4078, 8) = ptrsub((const, 0x0, 8), (const, 0x418cc4, 8)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x418cc4, 8) | inferred |
| 199 | 0x405c9c | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 200 | 0x405c9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x369, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x369, 4) | inferred |
| 201 | 0x405c9c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x369, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x369, 4) | inferred |
| 202 | 0x405c9c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x369, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x369, 4) | inferred |
| 203 | 0x405c9c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x369, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x369, 4) | inferred |
| 204 | 0x405c9c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x369, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x369, 4) | inferred |
| 205 | 0x405c9c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x369, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x369, 4) | inferred |
| 206 | 0x405c9c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8), (const, 0x4, 8) | inferred |
| 207 | 0x405ca0 | branch((ram, 0x405e84, 1)) |  | (ram, 0x405e84, 1) | inferred |
| 208 | 0x405cb0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 209 | 0x405cb0 | if ((unique, 0x31500, 1)) goto (ram, 0x405cbc, 1) |  | (ram, 0x405cbc, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x405cb8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 211 | 0x405cb8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 212 | 0x405cb8 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0xc5, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0xc5, 4) | inferred |
| 213 | 0x405cb8 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0xc5, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0xc5, 4) | inferred |
| 214 | 0x405cb8 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0xc5, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0xc5, 4) | inferred |
| 215 | 0x405cb8 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0xc5, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0xc5, 4) | inferred |
| 216 | 0x405cb8 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0xc5, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0xc5, 4) | inferred |
| 217 | 0x405cbc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 218 | 0x405cbc | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 219 | 0x405cbc | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 220 | 0x405cbc | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 221 | 0x405cbc | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 222 | 0x405cbc | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 223 | 0x405cbc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 224 | 0x405cc4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 225 | 0x405cc4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 226 | 0x405cc4 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 227 | 0x405cc4 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 228 | 0x405cc4 | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 229 | 0x405cc4 | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 230 | 0x405cc4 | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 231 | 0x405cc8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 232 | 0x405cc8 | if ((unique, 0x31300, 1)) goto (ram, 0x405cd8, 1) |  | (ram, 0x405cd8, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x405ccc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 234 | 0x405ccc | (unique, 0x10000479, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000479, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 235 | 0x405ccc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 236 | 0x405ccc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 237 | 0x405ccc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 238 | 0x405ccc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 239 | 0x405ccc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd6, 4) | inferred |
| 240 | 0x405ccc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 241 | 0x405ccc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0xd6, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0xd6, 4) | inferred |
| 242 | 0x405ccc | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 243 | 0x405ccc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0xd6, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0xd6, 4) | inferred |
| 244 | 0x405ccc | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 245 | 0x405ccc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0xd6, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0xd6, 4) | inferred |
| 246 | 0x405ccc | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 247 | 0x405ccc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0xd6, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0xd6, 4) | inferred |
| 248 | 0x405ccc | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 249 | 0x405ccc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0xd6, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0xd6, 4) | inferred |
| 250 | 0x405ccc | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 251 | 0x405ccc | (unique, 0x72200, 1) = cast((unique, 0x10000479, 1)) | (unique, 0x72200, 1) | (unique, 0x10000479, 1) | inferred |
| 252 | 0x405cd0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 253 | 0x405cd0 | if ((unique, 0x31300, 1)) goto (ram, 0x405cc4, 1) |  | (ram, 0x405cc4, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x405cd8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 255 | 0x405cd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 256 | 0x405cd8 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 257 | 0x405cd8 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 258 | 0x405cd8 | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 259 | 0x405cd8 | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 260 | 0x405cd8 | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 261 | 0x405cdc | branch((ram, 0x405e98, 1)) |  | (ram, 0x405e98, 1) | inferred |
| 262 | 0x405ce0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x8000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x8000, 4) | inferred |
| 263 | 0x405ce4 | if ((register, 0x108, 1)) goto (ram, 0x405e84, 1) |  | (ram, 0x405e84, 1), (register, 0x108, 1) | inferred |
| 264 | 0x405d18 | *((unique, 0x1000027e, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x3d4ccccd, 4) | exact |
| 265 | 0x405d18 | *((unique, 0x1000028e, 8)) = (const, 0x3fbeb852, 4) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x3fbeb852, 4) | exact |
| 266 | 0x405d18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47f, 4) | inferred |
| 267 | 0x405d18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x480, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x480, 4) | inferred |
| 268 | 0x405d18 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x47f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x47f, 4) | inferred |
| 269 | 0x405d18 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x480, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x480, 4) | inferred |
| 270 | 0x405d18 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x47f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x47f, 4) | inferred |
| 271 | 0x405d18 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x480, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x480, 4) | inferred |
| 272 | 0x405d18 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x47f, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x47f, 4) | inferred |
| 273 | 0x405d18 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x480, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x480, 4) | inferred |
| 274 | 0x405d18 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x47f, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x47f, 4) | inferred |
| 275 | 0x405d18 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x480, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x480, 4) | inferred |
| 276 | 0x405d18 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x47f, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x47f, 4) | inferred |
| 277 | 0x405d18 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x480, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x480, 4) | inferred |
| 278 | 0x405d18 | (unique, 0x1000027e, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 279 | 0x405d18 | (unique, 0x10000286, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 280 | 0x405d18 | *((unique, 0x10000286, 8)) = (const, 0x3be56042, 4) |  | (const, 0x1b1, 4), (unique, 0x10000286, 8), (const, 0x3be56042, 4) | exact |
| 281 | 0x405d18 | (unique, 0x1000028e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 282 | 0x405d18 | (unique, 0x10000296, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 283 | 0x405d18 | *((unique, 0x10000296, 8)) = (const, 0x3f547ae1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000296, 8), (const, 0x3f547ae1, 4) | exact |
| 284 | 0x405d2c | *((unique, 0x1000029e, 8)) = (const, 0x3fa147ae, 4) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x3fa147ae, 4) | exact |
| 285 | 0x405d2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3a0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3a0, 4) | inferred |
| 286 | 0x405d2c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3a0, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3a0, 4) | inferred |
| 287 | 0x405d2c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3a0, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3a0, 4) | inferred |
| 288 | 0x405d2c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x3a0, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x3a0, 4) | inferred |
| 289 | 0x405d2c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x3a0, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x3a0, 4) | inferred |
| 290 | 0x405d2c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x3a0, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x3a0, 4) | inferred |
| 291 | 0x405d2c | (unique, 0x1000029e, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 292 | 0x405d2c | (unique, 0x100002a6, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 293 | 0x405d2c | *((unique, 0x100002a6, 8)) = (const, 0x3c343958, 4) |  | (const, 0x1b1, 4), (unique, 0x100002a6, 8), (const, 0x3c343958, 4) | exact |
| 294 | 0x405d40 | *((unique, 0x100002ae, 8)) = (const, 0x3f7e76c9, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x3f7e76c9, 4) | exact |
| 295 | 0x405d40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3ad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3ad, 4) | inferred |
| 296 | 0x405d40 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3ad, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3ad, 4) | inferred |
| 297 | 0x405d40 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3ad, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3ad, 4) | inferred |
| 298 | 0x405d40 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x3ad, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x3ad, 4) | inferred |
| 299 | 0x405d40 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x3ad, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x3ad, 4) | inferred |
| 300 | 0x405d40 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x3ad, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x3ad, 4) | inferred |
| 301 | 0x405d40 | (unique, 0x100002ae, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 302 | 0x405d40 | (unique, 0x100002b6, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 303 | 0x405d40 | *((unique, 0x100002b6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002b6, 8), (const, 0x0, 4) | exact |
| 304 | 0x405d4c | *((unique, 0x1000047a, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000047a, 8), (const, 0x1, 1) | exact |
| 305 | 0x405d4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3b8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3b8, 4) | inferred |
| 306 | 0x405d4c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3b8, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3b8, 4) | inferred |
| 307 | 0x405d4c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3b8, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3b8, 4) | inferred |
| 308 | 0x405d4c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x3b8, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x3b8, 4) | inferred |
| 309 | 0x405d4c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x3b8, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x3b8, 4) | inferred |
| 310 | 0x405d4c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x3b8, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x3b8, 4) | inferred |
| 311 | 0x405d4c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 312 | 0x405d4c | (unique, 0x1000047a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000047a, 8) | (unique, 0xbc00, 8) | inferred |
| 313 | 0x405d54 | *((unique, 0x100002be, 8)) = (const, 0x3ea3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x3ea3d70a, 4) | exact |
| 314 | 0x405d54 | *((unique, 0x100002ce, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x3f800000, 4) | exact |
| 315 | 0x405d54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x467, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x467, 4) | inferred |
| 316 | 0x405d54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x468, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x468, 4) | inferred |
| 317 | 0x405d54 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x467, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x467, 4) | inferred |
| 318 | 0x405d54 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x468, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x468, 4) | inferred |
| 319 | 0x405d54 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x467, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x467, 4) | inferred |
| 320 | 0x405d54 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x468, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x468, 4) | inferred |
| 321 | 0x405d54 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x467, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x467, 4) | inferred |
| 322 | 0x405d54 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x468, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x468, 4) | inferred |
| 323 | 0x405d54 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x467, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x467, 4) | inferred |
| 324 | 0x405d54 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x468, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x468, 4) | inferred |
| 325 | 0x405d54 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x467, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x467, 4) | inferred |
| 326 | 0x405d54 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x468, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x468, 4) | inferred |
| 327 | 0x405d54 | (unique, 0x100002be, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 328 | 0x405d54 | (unique, 0x100002c6, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 329 | 0x405d54 | *((unique, 0x100002c6, 8)) = (const, 0x3f63d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x100002c6, 8), (const, 0x3f63d70a, 4) | exact |
| 330 | 0x405d54 | (unique, 0x100002ce, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 331 | 0x405d54 | (unique, 0x100002d6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 332 | 0x405d54 | *((unique, 0x100002d6, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d6, 8), (const, 0x3f800000, 4) | exact |
| 333 | 0x405d60 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x4176d8, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x4176d8, 8) | inferred |
| 334 | 0x405d68 | *((unique, 0x100002de, 8)) = (const, 0x459c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x459c4000, 4) | exact |
| 335 | 0x405d68 | *((unique, 0x100002ee, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x3e800000, 4) | exact |
| 336 | 0x405d68 | *((unique, 0x100002fe, 8)) = (const, 0x3e800000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x3e800000, 4) | exact |
| 337 | 0x405d68 | *((unique, 0x1000030e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 4) | exact |
| 338 | 0x405d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x482, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x482, 4) | inferred |
| 339 | 0x405d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x483, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x483, 4) | inferred |
| 340 | 0x405d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x494, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x494, 4) | inferred |
| 341 | 0x405d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x495, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x495, 4) | inferred |
| 342 | 0x405d68 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x482, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x482, 4) | inferred |
| 343 | 0x405d68 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x483, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x483, 4) | inferred |
| 344 | 0x405d68 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x494, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x494, 4) | inferred |
| 345 | 0x405d68 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x495, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x495, 4) | inferred |
| 346 | 0x405d68 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x482, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x482, 4) | inferred |
| 347 | 0x405d68 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x483, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x483, 4) | inferred |
| 348 | 0x405d68 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x494, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x494, 4) | inferred |
| 349 | 0x405d68 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x495, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x495, 4) | inferred |
| 350 | 0x405d68 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x482, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x482, 4) | inferred |
| 351 | 0x405d68 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x483, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x483, 4) | inferred |
| 352 | 0x405d68 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x494, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x494, 4) | inferred |
| 353 | 0x405d68 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x495, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x495, 4) | inferred |
| 354 | 0x405d68 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x482, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x482, 4) | inferred |
| 355 | 0x405d68 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x483, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x483, 4) | inferred |
| 356 | 0x405d68 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x494, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x494, 4) | inferred |
| 357 | 0x405d68 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x495, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x495, 4) | inferred |
| 358 | 0x405d68 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x482, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x482, 4) | inferred |
| 359 | 0x405d68 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x483, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x483, 4) | inferred |
| 360 | 0x405d68 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x494, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x494, 4) | inferred |
| 361 | 0x405d68 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x495, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x495, 4) | inferred |
| 362 | 0x405d68 | (unique, 0x100002de, 8) = ptradd((register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x1a, 8), (const, 0x4, 8) | inferred |
| 363 | 0x405d68 | (unique, 0x100002e6, 8) = ptradd((register, 0x4000, 8), (const, 0x1b, 8), (const, 0x4, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x1b, 8), (const, 0x4, 8) | inferred |
| 364 | 0x405d68 | *((unique, 0x100002e6, 8)) = (const, 0x437a0000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002e6, 8), (const, 0x437a0000, 4) | exact |
| 365 | 0x405d68 | (unique, 0x100002ee, 8) = ptradd((register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x18, 8), (const, 0x4, 8) | inferred |
| 366 | 0x405d68 | (unique, 0x100002f6, 8) = ptradd((register, 0x4000, 8), (const, 0x19, 8), (const, 0x4, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x19, 8), (const, 0x4, 8) | inferred |
| 367 | 0x405d68 | *((unique, 0x100002f6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002f6, 8), (const, 0x0, 4) | exact |
| 368 | 0x405d68 | (unique, 0x100002fe, 8) = ptradd((register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x16, 8), (const, 0x4, 8) | inferred |
| 369 | 0x405d68 | (unique, 0x10000306, 8) = ptradd((register, 0x4000, 8), (const, 0x17, 8), (const, 0x4, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x17, 8), (const, 0x4, 8) | inferred |
| 370 | 0x405d68 | *((unique, 0x10000306, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000306, 8), (const, 0x0, 4) | exact |
| 371 | 0x405d68 | (unique, 0x1000030e, 8) = ptradd((register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x14, 8), (const, 0x4, 8) | inferred |
| 372 | 0x405d68 | (unique, 0x10000316, 8) = ptradd((register, 0x4000, 8), (const, 0x15, 8), (const, 0x4, 8)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x15, 8), (const, 0x4, 8) | inferred |
| 373 | 0x405d68 | *((unique, 0x10000316, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000316, 8), (const, 0x0, 4) | exact |
| 374 | 0x405d6c | (register, 0x5020, 8) = ptrsub((const, 0x0, 8), (const, 0x417608, 8)) | (register, 0x5020, 8) | (const, 0x0, 8), (const, 0x417608, 8) | inferred |
| 375 | 0x405d7c | *((unique, 0x1000031e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (const, 0x0, 4) | exact |
| 376 | 0x405d7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3dc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3dc, 4) | inferred |
| 377 | 0x405d7c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3dc, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3dc, 4) | inferred |
| 378 | 0x405d7c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3dc, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3dc, 4) | inferred |
| 379 | 0x405d7c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x3dc, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x3dc, 4) | inferred |
| 380 | 0x405d7c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x3dc, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x3dc, 4) | inferred |
| 381 | 0x405d7c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x3dc, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x3dc, 4) | inferred |
| 382 | 0x405d7c | (unique, 0x1000031e, 8) = ptradd((register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x12, 8), (const, 0x4, 8) | inferred |
| 383 | 0x405d7c | (unique, 0x10000326, 8) = ptradd((register, 0x4000, 8), (const, 0x13, 8), (const, 0x4, 8)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x13, 8), (const, 0x4, 8) | inferred |
| 384 | 0x405d7c | *((unique, 0x10000326, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000326, 8), (const, 0x0, 4) | exact |
| 385 | 0x405d80 | *((unique, 0x1000032e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000032e, 8), (const, 0x0, 4) | exact |
| 386 | 0x405d80 | *((unique, 0x1000033e, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033e, 8), (const, 0x3f800000, 4) | exact |
| 387 | 0x405d80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48e, 4) | inferred |
| 388 | 0x405d80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48f, 4) | inferred |
| 389 | 0x405d80 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x48e, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x48e, 4) | inferred |
| 390 | 0x405d80 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x48f, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x48f, 4) | inferred |
| 391 | 0x405d80 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x48e, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x48e, 4) | inferred |
| 392 | 0x405d80 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x48f, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x48f, 4) | inferred |
| 393 | 0x405d80 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x48e, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x48e, 4) | inferred |
| 394 | 0x405d80 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x48f, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x48f, 4) | inferred |
| 395 | 0x405d80 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x48e, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x48e, 4) | inferred |
| 396 | 0x405d80 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x48f, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x48f, 4) | inferred |
| 397 | 0x405d80 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x48e, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x48e, 4) | inferred |
| 398 | 0x405d80 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x48f, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x48f, 4) | inferred |
| 399 | 0x405d80 | (unique, 0x1000032e, 8) = ptradd((register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x10, 8), (const, 0x4, 8) | inferred |
| 400 | 0x405d80 | (unique, 0x10000336, 8) = ptradd((register, 0x4000, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 401 | 0x405d80 | *((unique, 0x10000336, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000336, 8), (const, 0x0, 4) | exact |
| 402 | 0x405d80 | (unique, 0x1000033e, 8) = ptradd((register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0xe, 8), (const, 0x4, 8) | inferred |
| 403 | 0x405d80 | (unique, 0x10000346, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x4, 8) | inferred |
| 404 | 0x405d80 | *((unique, 0x10000346, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000346, 8), (const, 0x3f800000, 4) | exact |
| 405 | 0x405d84 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x417454, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x417454, 8) | inferred |
| 406 | 0x405d88 | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0x416d50, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x416d50, 8) | inferred |
| 407 | 0x405d8c | (register, 0x5008, 8) = ptrsub((const, 0x0, 8), (const, 0x41783c, 8)) | (register, 0x5008, 8) | (const, 0x0, 8), (const, 0x41783c, 8) | inferred |
| 408 | 0x405d90 | (register, 0x4070, 8) = ptrsub((const, 0x0, 8), (const, 0x416cac, 8)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x416cac, 8) | inferred |
| 409 | 0x405d94 | (register, 0x5028, 8) = ptrsub((const, 0x0, 8), (const, 0x417670, 8)) | (register, 0x5028, 8) | (const, 0x0, 8), (const, 0x417670, 8) | inferred |
| 410 | 0x405d98 | (register, 0x4078, 8) = ptrsub((const, 0x0, 8), (const, 0x416c0c, 8)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x416c0c, 8) | inferred |
| 411 | 0x405d9c | branch((ram, 0x405e84, 1)) |  | (ram, 0x405e84, 1) | inferred |
| 412 | 0x405dd0 | *((unique, 0x10000482, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000482, 8), (const, 0x1, 1) | exact |
| 413 | 0x405dd0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c4, 4) | inferred |
| 414 | 0x405dd0 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x2c4, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x2c4, 4) | inferred |
| 415 | 0x405dd0 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x2c4, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x2c4, 4) | inferred |
| 416 | 0x405dd0 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x2c4, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x2c4, 4) | inferred |
| 417 | 0x405dd0 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x2c4, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x2c4, 4) | inferred |
| 418 | 0x405dd0 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x2c4, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x2c4, 4) | inferred |
| 419 | 0x405dd0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xd, 8), (const, 0x4, 8) | inferred |
| 420 | 0x405dd0 | (unique, 0x10000482, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000482, 8) | (unique, 0xbc00, 8) | inferred |
| 421 | 0x405ddc | *((unique, 0x1000034e, 8)) = (const, 0x3ea3d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034e, 8), (const, 0x3ea3d70a, 4) | exact |
| 422 | 0x405ddc | *((unique, 0x1000035e, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000035e, 8), (const, 0x3f800000, 4) | exact |
| 423 | 0x405ddc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x464, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x464, 4) | inferred |
| 424 | 0x405ddc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x465, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x465, 4) | inferred |
| 425 | 0x405ddc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x464, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x464, 4) | inferred |
| 426 | 0x405ddc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x465, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x465, 4) | inferred |
| 427 | 0x405ddc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x464, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x464, 4) | inferred |
| 428 | 0x405ddc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x465, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x465, 4) | inferred |
| 429 | 0x405ddc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x464, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x464, 4) | inferred |
| 430 | 0x405ddc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x465, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x465, 4) | inferred |
| 431 | 0x405ddc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x464, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x464, 4) | inferred |
| 432 | 0x405ddc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x465, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x465, 4) | inferred |
| 433 | 0x405ddc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x464, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x464, 4) | inferred |
| 434 | 0x405ddc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x465, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x465, 4) | inferred |
| 435 | 0x405ddc | (unique, 0x1000034e, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 436 | 0x405ddc | (unique, 0x10000356, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 437 | 0x405ddc | *((unique, 0x10000356, 8)) = (const, 0x3f63d70a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000356, 8), (const, 0x3f63d70a, 4) | exact |
| 438 | 0x405ddc | (unique, 0x1000035e, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 439 | 0x405ddc | (unique, 0x10000366, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 440 | 0x405ddc | *((unique, 0x10000366, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000366, 8), (const, 0x3f800000, 4) | exact |
| 441 | 0x405de4 | *((unique, 0x1000036e, 8)) = (const, 0x3d4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000036e, 8), (const, 0x3d4ccccd, 4) | exact |
| 442 | 0x405de4 | *((unique, 0x1000037e, 8)) = (const, 0x3fbeb852, 4) |  | (const, 0x1b1, 4), (unique, 0x1000037e, 8), (const, 0x3fbeb852, 4) | exact |
| 443 | 0x405de4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47c, 4) | inferred |
| 444 | 0x405de4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47d, 4) | inferred |
| 445 | 0x405de4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x47c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x47c, 4) | inferred |
| 446 | 0x405de4 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x47d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x47d, 4) | inferred |
| 447 | 0x405de4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x47c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x47c, 4) | inferred |
| 448 | 0x405de4 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x47d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x47d, 4) | inferred |
| 449 | 0x405de4 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x47c, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x47c, 4) | inferred |
| 450 | 0x405de4 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x47d, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x47d, 4) | inferred |
| 451 | 0x405de4 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x47c, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x47c, 4) | inferred |
| 452 | 0x405de4 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x47d, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x47d, 4) | inferred |
| 453 | 0x405de4 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x47c, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x47c, 4) | inferred |
| 454 | 0x405de4 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x47d, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x47d, 4) | inferred |
| 455 | 0x405de4 | (unique, 0x1000036e, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 456 | 0x405de4 | (unique, 0x10000376, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 457 | 0x405de4 | *((unique, 0x10000376, 8)) = (const, 0x3be56042, 4) |  | (const, 0x1b1, 4), (unique, 0x10000376, 8), (const, 0x3be56042, 4) | exact |
| 458 | 0x405de4 | (unique, 0x1000037e, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 459 | 0x405de4 | (unique, 0x10000386, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 460 | 0x405de4 | *((unique, 0x10000386, 8)) = (const, 0x3f547ae1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000386, 8), (const, 0x3f547ae1, 4) | exact |
| 461 | 0x405de8 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x417f74, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x417f74, 8) | inferred |
| 462 | 0x405df0 | (register, 0x5020, 8) = ptrsub((const, 0x0, 8), (const, 0x417ea4, 8)) | (register, 0x5020, 8) | (const, 0x0, 8), (const, 0x417ea4, 8) | inferred |
| 463 | 0x405e00 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0x417e9c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0x417e9c, 8) | inferred |
| 464 | 0x405e04 | *((unique, 0x1000038e, 8)) = (const, 0x3f7e76c9, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038e, 8), (const, 0x3f7e76c9, 4) | exact |
| 465 | 0x405e04 | *((unique, 0x1000039e, 8)) = (const, 0x3fa147ae, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039e, 8), (const, 0x3fa147ae, 4) | exact |
| 466 | 0x405e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48b, 4) | inferred |
| 467 | 0x405e04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x48c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x48c, 4) | inferred |
| 468 | 0x405e04 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x48b, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x48b, 4) | inferred |
| 469 | 0x405e04 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x48c, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x48c, 4) | inferred |
| 470 | 0x405e04 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x48b, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x48b, 4) | inferred |
| 471 | 0x405e04 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x48c, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x48c, 4) | inferred |
| 472 | 0x405e04 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x48b, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x48b, 4) | inferred |
| 473 | 0x405e04 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x48c, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x48c, 4) | inferred |
| 474 | 0x405e04 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x48b, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x48b, 4) | inferred |
| 475 | 0x405e04 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x48c, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x48c, 4) | inferred |
| 476 | 0x405e04 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x48b, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x48b, 4) | inferred |
| 477 | 0x405e04 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x48c, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x48c, 4) | inferred |
| 478 | 0x405e04 | (unique, 0x1000038e, 8) = ptradd((register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 479 | 0x405e04 | (unique, 0x10000396, 8) = ptradd((register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 480 | 0x405e04 | *((unique, 0x10000396, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000396, 8), (const, 0x0, 4) | exact |
| 481 | 0x405e04 | (unique, 0x1000039e, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 482 | 0x405e04 | (unique, 0x100003a6, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 483 | 0x405e04 | *((unique, 0x100003a6, 8)) = (const, 0x3c343958, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a6, 8), (const, 0x3c343958, 4) | exact |
| 484 | 0x405e08 | (register, 0x4068, 8) = ptrsub((const, 0x0, 8), (const, 0x417a44, 8)) | (register, 0x4068, 8) | (const, 0x0, 8), (const, 0x417a44, 8) | inferred |
| 485 | 0x405e0c | (register, 0x5008, 8) = ptrsub((const, 0x0, 8), (const, 0x418078, 8)) | (register, 0x5008, 8) | (const, 0x0, 8), (const, 0x418078, 8) | inferred |
| 486 | 0x405e10 | (register, 0x4070, 8) = ptrsub((const, 0x0, 8), (const, 0x4179a0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8), (const, 0x4179a0, 8) | inferred |
| 487 | 0x405e14 | (register, 0x5028, 8) = ptrsub((const, 0x0, 8), (const, 0x417f0c, 8)) | (register, 0x5028, 8) | (const, 0x0, 8), (const, 0x417f0c, 8) | inferred |
| 488 | 0x405e18 | (register, 0x4078, 8) = ptrsub((const, 0x0, 8), (const, 0x417900, 8)) | (register, 0x4078, 8) | (const, 0x0, 8), (const, 0x417900, 8) | inferred |
| 489 | 0x405e1c | branch((ram, 0x405e84, 1)) |  | (ram, 0x405e84, 1) | inferred |
| 490 | 0x405e40 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 491 | 0x405e40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x261, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x261, 4) | inferred |
| 492 | 0x405e40 | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x261, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x261, 4) | inferred |
| 493 | 0x405e40 | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x261, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x261, 4) | inferred |
| 494 | 0x405e40 | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x261, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x261, 4) | inferred |
| 495 | 0x405e40 | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x261, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x261, 4) | inferred |
| 496 | 0x405e40 | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x261, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x261, 4) | inferred |
| 497 | 0x405e40 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8), (const, 0x4, 8) | inferred |
| 498 | 0x405e50 | (register, 0x5000, 8) = ptrsub((const, 0x0, 8), (const, 0x4184e8, 8)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x4184e8, 8) | inferred |
| 499 | 0x405e58 | *((unique, 0x100003ae, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ae, 8), (const, 0x3f000000, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4059b8\n0x4059dc"]
    BB1["Block 1\n0x405a8c\n0x405a98"]
    BB2["Block 2\n0x4059e0\n0x4059f0"]
    BB3["Block 3\n0x405a9c\n0x405aa8"]
    BB4["Block 4\n0x405aac\n0x405ab0"]
    BB5["Block 5\n0x405ab4\n0x405ab8"]
    BB6["Block 6\n0x405abc\n0x405ac0"]
    BB7["Block 7\n0x405ac4\n0x405ac4"]
    BB8["Block 8\n0x405ac4\n0x405ac4"]
    BB9["Block 9\n0x405ac4\n0x405ac8"]
    BB10["Block 10\n0x4059f4\n0x4059fc"]
    BB11["Block 11\n0x405ad0\n0x405ae4"]
    BB12["Block 12\n0x405a00\n0x405a24"]
    BB13["Block 13\n0x405ae8\n0x405af0"]
    BB14["Block 14\n0x405af4\n0x405af8"]
    BB15["Block 15\n0x405afc\n0x405b00"]
    BB16["Block 16\n0x405a28\n0x405a74"]
    BB17["Block 17\n0x405a78\n0x405a84"]
    BB18["Block 18\n0x405b10\n0x405b10"]
    BB19["Block 19\n0x405b24\n0x405b28"]
    BB20["Block 20\n0x405b2c\n0x405b38"]
    BB21["Block 21\n0x405b3c\n0x405b40"]
    BB22["Block 22\n0x405b44\n0x405b50"]
    BB23["Block 23\n0x405b54\n0x405b58"]
    BB24["Block 24\n0x405b5c\n0x405b68"]
    BB25["Block 25\n0x405b6c\n0x405b74"]
    BB26["Block 26\n0x405b78\n0x405b84"]
    BB27["Block 27\n0x405ca4\n0x405cb0"]
    BB28["Block 28\n0x405cb4\n0x405cb8"]
    BB29["Block 29\n0x405cbc\n0x405cc0"]
    BB30["Block 30\n0x405cc4\n0x405cc8"]
    BB31["Block 31\n0x405cd8\n0x405cdc"]
    BB32["Block 32\n0x405ccc\n0x405ccc"]
    BB33["Block 33\n0x405ccc\n0x405ccc"]
    BB34["Block 34\n0x405ccc\n0x405cd0"]
    BB35["Block 35\n0x405b88\n0x405bbc"]
    BB36["Block 36\n0x405c3c\n0x405c44"]
    BB37["Block 37\n0x405ce0\n0x405ce4"]
    BB38["Block 38\n0x405ce8\n0x405d9c"]
    BB39["Block 39\n0x405c48\n0x405ca0"]
    BB40["Block 40\n0x405bc0\n0x405bc4"]
    BB41["Block 41\n0x405da0\n0x405e1c"]
    BB42["Block 42\n0x405bc8\n0x405bcc"]
    BB43["Block 43\n0x405e20\n0x405e80"]
    BB44["Block 44\n0x405bd0\n0x405bd4"]
    BB45["Block 45\n0x405bd8\n0x405c38"]
    BB46["Block 46\n0x405e84\n0x405e94"]
    BB47["Block 47\n0x405e98\n0x405ea8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB47
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB47
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB26
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB18
    BB16 -->|"switch case"| BB46
    BB16 -->|"switch case"| BB17
    BB16 -->|"switch case"| BB27
    BB16 -->|"switch case"| BB20
    BB16 -->|"switch case"| BB22
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB35
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB47
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB30
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"fallthrough"| BB46
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4059b8 | 0x4059dc | 0 | 2 |
| 1 | 0x405a8c | 0x405a98 | 1 | 0 |
| 2 | 0x4059e0 | 0x4059f0 | 1 | 2 |
| 3 | 0x405a9c | 0x405aa8 | 1 | 2 |
| 4 | 0x405aac | 0x405ab0 | 1 | 1 |
| 5 | 0x405ab4 | 0x405ab8 | 2 | 1 |
| 6 | 0x405abc | 0x405ac0 | 2 | 2 |
| 7 | 0x405ac4 | 0x405ac4 | 1 | 2 |
| 8 | 0x405ac4 | 0x405ac4 | 1 | 1 |
| 9 | 0x405ac4 | 0x405ac8 | 2 | 2 |
| 10 | 0x4059f4 | 0x4059fc | 1 | 2 |
| 11 | 0x405ad0 | 0x405ae4 | 1 | 1 |
| 12 | 0x405a00 | 0x405a24 | 1 | 2 |
| 13 | 0x405ae8 | 0x405af0 | 1 | 2 |
| 14 | 0x405af4 | 0x405af8 | 1 | 2 |
| 15 | 0x405afc | 0x405b00 | 1 | 2 |
| 16 | 0x405a28 | 0x405a74 | 1 | 5 |
| 17 | 0x405a78 | 0x405a84 | 1 | 1 |
| 18 | 0x405b10 | 0x405b10 | 2 | 2 |
| 19 | 0x405b24 | 0x405b28 | 1 | 2 |
| 20 | 0x405b2c | 0x405b38 | 2 | 2 |
| 21 | 0x405b3c | 0x405b40 | 2 | 2 |
| 22 | 0x405b44 | 0x405b50 | 2 | 2 |
| 23 | 0x405b54 | 0x405b58 | 2 | 2 |
| 24 | 0x405b5c | 0x405b68 | 2 | 2 |
| 25 | 0x405b6c | 0x405b74 | 2 | 2 |
| 26 | 0x405b78 | 0x405b84 | 2 | 2 |
| 27 | 0x405ca4 | 0x405cb0 | 4 | 2 |
| 28 | 0x405cb4 | 0x405cb8 | 1 | 1 |
| 29 | 0x405cbc | 0x405cc0 | 2 | 1 |
| 30 | 0x405cc4 | 0x405cc8 | 2 | 2 |
| 31 | 0x405cd8 | 0x405cdc | 2 | 1 |
| 32 | 0x405ccc | 0x405ccc | 1 | 2 |
| 33 | 0x405ccc | 0x405ccc | 1 | 1 |
| 34 | 0x405ccc | 0x405cd0 | 2 | 2 |
| 35 | 0x405b88 | 0x405bbc | 5 | 2 |
| 36 | 0x405c3c | 0x405c44 | 1 | 2 |
| 37 | 0x405ce0 | 0x405ce4 | 1 | 2 |
| 38 | 0x405ce8 | 0x405d9c | 1 | 1 |
| 39 | 0x405c48 | 0x405ca0 | 1 | 1 |
| 40 | 0x405bc0 | 0x405bc4 | 1 | 2 |
| 41 | 0x405da0 | 0x405e1c | 1 | 1 |
| 42 | 0x405bc8 | 0x405bcc | 1 | 2 |
| 43 | 0x405e20 | 0x405e80 | 1 | 1 |
| 44 | 0x405bd0 | 0x405bd4 | 1 | 2 |
| 45 | 0x405bd8 | 0x405c38 | 1 | 1 |
| 46 | 0x405e84 | 0x405e94 | 8 | 1 |
| 47 | 0x405e98 | 0x405ea8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 51 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x4059b8\n0x4059df"]
    BB1["Block 1\n0x4059e0\n0x4059f3"]
    BB2["Block 2\n0x4059f4\n0x4059ff"]
    BB3["Block 3\n0x405a00\n0x405a27"]
    BB4["Block 4\n0x405a28\n0x405a2f"]
    BB5["Block 5\n0x405a30\n0x405a73"]
    BB6["Block 6\n0x405a74\n0x405a77"]
    BB7["Block 7\n0x405a78\n0x405a87"]
    BB8["Block 8\n0x405a88\n0x405a8b"]
    BB9["Block 9\n0x405a8c\n0x405a9b"]
    BB10["Block 10\n0x405a9c\n0x405aab"]
    BB11["Block 11\n0x405aac\n0x405ab3"]
    BB12["Block 12\n0x405ab4\n0x405abb"]
    BB13["Block 13\n0x405abc\n0x405ac3"]
    BB14["Block 14\n0x405ac4\n0x405acb"]
    BB15["Block 15\n0x405acc\n0x405acf"]
    BB16["Block 16\n0x405ad0\n0x405ae7"]
    BB17["Block 17\n0x405ae8\n0x405af3"]
    BB18["Block 18\n0x405af4\n0x405afb"]
    BB19["Block 19\n0x405afc\n0x405b03"]
    BB20["Block 20\n0x405b04\n0x405b13"]
    BB21["Block 21\n0x405b14\n0x405b1b"]
    BB22["Block 22\n0x405b1c\n0x405b23"]
    BB23["Block 23\n0x405b24\n0x405b2b"]
    BB24["Block 24\n0x405b2c\n0x405b3b"]
    BB25["Block 25\n0x405b3c\n0x405b43"]
    BB26["Block 26\n0x405b44\n0x405b53"]
    BB27["Block 27\n0x405b54\n0x405b5b"]
    BB28["Block 28\n0x405b5c\n0x405b6b"]
    BB29["Block 29\n0x405b6c\n0x405b77"]
    BB30["Block 30\n0x405b78\n0x405b87"]
    BB31["Block 31\n0x405b88\n0x405bbf"]
    BB32["Block 32\n0x405bc0\n0x405bc7"]
    BB33["Block 33\n0x405bc8\n0x405bcf"]
    BB34["Block 34\n0x405bd0\n0x405bd7"]
    BB35["Block 35\n0x405bd8\n0x405c3b"]
    BB36["Block 36\n0x405c3c\n0x405c47"]
    BB37["Block 37\n0x405c48\n0x405ca3"]
    BB38["Block 38\n0x405ca4\n0x405cb3"]
    BB39["Block 39\n0x405cb4\n0x405cbb"]
    BB40["Block 40\n0x405cbc\n0x405cc3"]
    BB41["Block 41\n0x405cc4\n0x405ccb"]
    BB42["Block 42\n0x405ccc\n0x405cd3"]
    BB43["Block 43\n0x405cd4\n0x405cd7"]
    BB44["Block 44\n0x405cd8\n0x405cdf"]
    BB45["Block 45\n0x405ce0\n0x405ce7"]
    BB46["Block 46\n0x405ce8\n0x405d9f"]
    BB47["Block 47\n0x405da0\n0x405e1f"]
    BB48["Block 48\n0x405e20\n0x405e83"]
    BB49["Block 49\n0x405e84\n0x405e97"]
    BB50["Block 50\n0x405e98\n0x405eab"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB17
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB38
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB49
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB38
    BB6 -->|"COMPUTED JUMP"| BB24
    BB6 -->|"COMPUTED JUMP"| BB26
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB31
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB44
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB50
    BB16 -->|"UNCONDITIONAL JUMP"| BB50
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB38
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB48
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB49
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB49
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB50
    BB44 -->|"UNCONDITIONAL JUMP"| BB50
    BB45 -->|"CONDITIONAL JUMP"| BB49
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4059b8 | 0x4059df | 10 |
| 1 | 0x4059e0 | 0x4059f3 | 5 |
| 2 | 0x4059f4 | 0x4059ff | 3 |
| 3 | 0x405a00 | 0x405a27 | 10 |
| 4 | 0x405a28 | 0x405a2f | 2 |
| 5 | 0x405a30 | 0x405a73 | 17 |
| 6 | 0x405a74 | 0x405a77 | 1 |
| 7 | 0x405a78 | 0x405a87 | 4 |
| 8 | 0x405a88 | 0x405a8b | 1 |
| 9 | 0x405a8c | 0x405a9b | 4 |
| 10 | 0x405a9c | 0x405aab | 4 |
| 11 | 0x405aac | 0x405ab3 | 2 |
| 12 | 0x405ab4 | 0x405abb | 2 |
| 13 | 0x405abc | 0x405ac3 | 2 |
| 14 | 0x405ac4 | 0x405acb | 2 |
| 15 | 0x405acc | 0x405acf | 1 |
| 16 | 0x405ad0 | 0x405ae7 | 6 |
| 17 | 0x405ae8 | 0x405af3 | 3 |
| 18 | 0x405af4 | 0x405afb | 2 |
| 19 | 0x405afc | 0x405b03 | 2 |
| 20 | 0x405b04 | 0x405b13 | 4 |
| 21 | 0x405b14 | 0x405b1b | 2 |
| 22 | 0x405b1c | 0x405b23 | 2 |
| 23 | 0x405b24 | 0x405b2b | 2 |
| 24 | 0x405b2c | 0x405b3b | 4 |
| 25 | 0x405b3c | 0x405b43 | 2 |
| 26 | 0x405b44 | 0x405b53 | 4 |
| 27 | 0x405b54 | 0x405b5b | 2 |
| 28 | 0x405b5c | 0x405b6b | 4 |
| 29 | 0x405b6c | 0x405b77 | 3 |
| 30 | 0x405b78 | 0x405b87 | 4 |
| 31 | 0x405b88 | 0x405bbf | 14 |
| 32 | 0x405bc0 | 0x405bc7 | 2 |
| 33 | 0x405bc8 | 0x405bcf | 2 |
| 34 | 0x405bd0 | 0x405bd7 | 2 |
| 35 | 0x405bd8 | 0x405c3b | 25 |
| 36 | 0x405c3c | 0x405c47 | 3 |
| 37 | 0x405c48 | 0x405ca3 | 23 |
| 38 | 0x405ca4 | 0x405cb3 | 4 |
| 39 | 0x405cb4 | 0x405cbb | 2 |
| 40 | 0x405cbc | 0x405cc3 | 2 |
| 41 | 0x405cc4 | 0x405ccb | 2 |
| 42 | 0x405ccc | 0x405cd3 | 2 |
| 43 | 0x405cd4 | 0x405cd7 | 1 |
| 44 | 0x405cd8 | 0x405cdf | 2 |
| 45 | 0x405ce0 | 0x405ce7 | 2 |
| 46 | 0x405ce8 | 0x405d9f | 46 |
| 47 | 0x405da0 | 0x405e1f | 32 |
| 48 | 0x405e20 | 0x405e83 | 25 |
| 49 | 0x405e84 | 0x405e97 | 5 |
| 50 | 0x405e98 | 0x405eab | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |
| 12 | 18 |
| 18 | 19 |
| 12 | 20 |
| 12 | 21 |
| 12 | 22 |
| 12 | 23 |
| 12 | 24 |
| 12 | 25 |
| 12 | 26 |
| 12 | 27 |
| 27 | 28 |
| 27 | 29 |
| 12 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 35 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 12 | 46 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 16 | — | 5 | 0..4 | 46, 17, 27, 20, 22 | out_edges=5 |
| indirect_branch | 16 | 0x405a74 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef ALint int |
| parameter | effect | typedef ALuint uint |
| parameter | param | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026e, 8) |
| global_write | addr: (unique, 0x10000276, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x1000028e, 8) |
| global_write | addr: (unique, 0x10000286, 8) |
| global_write | addr: (unique, 0x10000296, 8) |
| global_write | addr: (unique, 0x1000029e, 8) |
| global_write | addr: (unique, 0x100002a6, 8) |
| global_write | addr: (unique, 0x100002ae, 8) |
| global_write | addr: (unique, 0x100002b6, 8) |
| global_write | addr: (unique, 0x1000047a, 8) |
| global_write | addr: (unique, 0x100002be, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x100002c6, 8) |
| global_write | addr: (unique, 0x100002d6, 8) |

## Call Graph

```mermaid
flowchart LR
    alEffecti["alEffecti"]
    alEffectiv_caller["alEffectiv"]
    alEffectiv_caller --> alEffecti
    GetContextRef_callee["GetContextRef"]
    alEffecti -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alEffecti -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alEffecti -->|"call"| raise_callee
    None_callee[""]
    alEffecti -->|"call"| None_callee
    None_callee[""]
    alEffecti -->|"call"| None_callee
    None_callee[""]
    alEffecti --->|"indirect"| None_callee
    raise_callee["raise"]
    alEffecti -->|"call"| raise_callee
    None_callee[""]
    alEffecti -->|"call"| None_callee
    None_callee[""]
    alEffecti -->|"call"| None_callee
    None_callee[""]
    alEffecti -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alEffecti -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alEffectiv` | `—` | `0x405eac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4059d4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x4059ec` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405ab0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405ac4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405ac4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x405ae0` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405cb8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405ccc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405ccc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x405cd8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x405ea8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923388` | — | — | DATA | No | Yes |
| `0x86c618` | — | — | INDIRECTION | No | Yes |
| `0x89e600` | — | — | DATA | No | Yes |
| `0x405eec` | alEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alEffecti | — | WRITE | Yes | Yes |
