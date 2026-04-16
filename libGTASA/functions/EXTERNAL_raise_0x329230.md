# Function: `raise`

> **Qualified Name:** `<EXTERNAL>::raise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329230` |
| **Signature** | `int raise(int __sig)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329230` .. `0x32923f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329230
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int raise(int __sig)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: raise @ 0xe3e5b0 | <EXTERNAL>
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int raise(int __sig)

{
  int iVar1;
  
  iVar1 = raise(__sig);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32923c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e5b0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32923c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32923c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| __sig | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __sig | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| __sig | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329230 | — |
| stmt_0 | StmtNode | call | 0x32923c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e5b0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32923c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32923c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32923c | (register, 0x4000, 4) = (ram, 0xe3e5b0, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0xe3e5b0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32923c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32923c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329230\n0x32923c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329230 | 0x32923c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329230\n0x32923f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329230 | 0x32923f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __sig | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e5b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    raise["raise"]
    alAuxiliaryEffectSloti_caller["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSloti_caller --> raise
    alGetFilteriv_caller["alGetFilteriv"]
    alGetFilteriv_caller --> raise
    alGetSourcedvSOFT_caller["alGetSourcedvSOFT"]
    alGetSourcedvSOFT_caller --> raise
    alBufferSamplesSOFT_caller["alBufferSamplesSOFT"]
    alBufferSamplesSOFT_caller --> raise
    null_SetParamiv_caller["null_SetParamiv"]
    null_SetParamiv_caller --> raise
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> raise
    echo_SetParami_caller["echo_SetParami"]
    echo_SetParami_caller --> raise
    null_SetParamf_caller["null_SetParamf"]
    null_SetParamf_caller --> raise
    SetSourcei64v_caller["SetSourcei64v"]
    SetSourcei64v_caller --> raise
    alBufferiv_caller["alBufferiv"]
    alBufferiv_caller --> raise
    alGetSource3i64SOFT_caller["alGetSource3i64SOFT"]
    alGetSource3i64SOFT_caller --> raise
    alEffect_null_SetParamfv_caller["alEffect_null_SetParamfv"]
    alEffect_null_SetParamfv_caller --> raise
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> raise
    alBufferf_caller["alBufferf"]
    alBufferf_caller --> raise
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> raise
    null_GetParamfv_caller["null_GetParamfv"]
    null_GetParamfv_caller --> raise
    null_GetParamiv_caller["null_GetParamiv"]
    null_GetParamiv_caller --> raise
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> raise
    lp_SetParamfv_caller["lp_SetParamfv"]
    lp_SetParamfv_caller --> raise
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> raise
    alGetSource3i_caller["alGetSource3i"]
    alGetSource3i_caller --> raise
    alGetFilteri_caller["alGetFilteri"]
    alGetFilteri_caller --> raise
    ded_SetParamiv_caller["ded_SetParamiv"]
    ded_SetParamiv_caller --> raise
    alcSetThreadContext_caller["alcSetThreadContext"]
    alcSetThreadContext_caller --> raise
    alGetEffectiv_caller["alGetEffectiv"]
    alGetEffectiv_caller --> raise
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> raise
    alDopplerFactor_caller["alDopplerFactor"]
    alDopplerFactor_caller --> raise
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> raise
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> raise
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> raise
    reverb_SetParamiv_caller["reverb_SetParamiv"]
    reverb_SetParamiv_caller --> raise
    alcGetContextsDevice_caller["alcGetContextsDevice"]
    alcGetContextsDevice_caller --> raise
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> raise
    alSource3i64SOFT_caller["alSource3i64SOFT"]
    alSource3i64SOFT_caller --> raise
    eaxreverb_GetParamf_caller["eaxreverb_GetParamf"]
    eaxreverb_GetParamf_caller --> raise
    alGetFilterf_caller["alGetFilterf"]
    alGetFilterf_caller --> raise
    alGetSourcedSOFT_caller["alGetSourcedSOFT"]
    alGetSourcedSOFT_caller --> raise
    alcCaptureCloseDevice_caller["alcCaptureCloseDevice"]
    alcCaptureCloseDevice_caller --> raise
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> raise
    alGetSourcei_caller["alGetSourcei"]
    alGetSourcei_caller --> raise
    alEffect_null_GetParamf_caller["alEffect_null_GetParamf"]
    alEffect_null_GetParamf_caller --> raise
    null_SetParamfv_caller["null_SetParamfv"]
    null_SetParamfv_caller --> raise
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> raise
    lp_GetParamfv_caller["lp_GetParamfv"]
    lp_GetParamfv_caller --> raise
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> raise
    alDisable_caller["alDisable"]
    alDisable_caller --> raise
    alGetBooleanv_caller["alGetBooleanv"]
    alGetBooleanv_caller --> raise
    reverb_GetParamfv_caller["reverb_GetParamfv"]
    reverb_GetParamfv_caller --> raise
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> raise
    alGetBuffer3f_caller["alGetBuffer3f"]
    alGetBuffer3f_caller --> raise
    alGetEffectf_caller["alGetEffectf"]
    alGetEffectf_caller --> raise
    null_GetParami_caller["null_GetParami"]
    null_GetParami_caller --> raise
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> raise
    alFilterf_caller["alFilterf"]
    alFilterf_caller --> raise
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> raise
    alEffectfv_caller["alEffectfv"]
    alEffectfv_caller --> raise
    alGetListeneriv_caller["alGetListeneriv"]
    alGetListeneriv_caller --> raise
    alGetDouble_caller["alGetDouble"]
    alGetDouble_caller --> raise
    eaxreverb_SetParamf_caller["eaxreverb_SetParamf"]
    eaxreverb_SetParamf_caller --> raise
    alEffect_null_GetParamfv_caller["alEffect_null_GetParamfv"]
    alEffect_null_GetParamfv_caller --> raise
    alEffect_null_SetParamf_caller["alEffect_null_SetParamf"]
    alEffect_null_SetParamf_caller --> raise
    alListener3f_caller["alListener3f"]
    alListener3f_caller --> raise
    alBufferfv_caller["alBufferfv"]
    alBufferfv_caller --> raise
    alGetSourcefv_caller["alGetSourcefv"]
    alGetSourcefv_caller --> raise
    alGetEffectfv_caller["alGetEffectfv"]
    alGetEffectfv_caller --> raise
    alSource3dSOFT_caller["alSource3dSOFT"]
    alSource3dSOFT_caller --> raise
    alSourcePlayv_caller["alSourcePlayv"]
    alSourcePlayv_caller --> raise
    raise_callee["raise"]
    raise -->|"call"| raise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` |
| `alGetFilteriv` | `—` | `0x407708` |
| `alGetSourcedvSOFT` | `—` | `0x40c618` |
| `alBufferSamplesSOFT` | `—` | `0x3f7194` |
| `null_SetParamiv` | `—` | `0x419798` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `echo_SetParami` | `—` | `0x41817c` |
| `null_SetParamf` | `—` | `0x4197ec` |
| `SetSourcei64v` | `—` | `0x40b4a8` |
| `alBufferiv` | `—` | `0x3f8054` |
| `alGetSource3i64SOFT` | `—` | `0x40d3b8` |
| `alEffect_null_SetParamfv` | `—` | `0x41914c` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alBufferf` | `—` | `0x3f7cb8` |
| `alListenerfv` | `—` | `0x407ec4` |
| `null_GetParamfv` | `—` | `0x419990` |
| `null_GetParamiv` | `—` | `0x4198e8` |
| `alSource3f` | `—` | `0x409e6c` |
| `lp_SetParamfv` | `—` | `0x41949c` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `alGetSource3i` | `—` | `0x40cc18` |
| `alGetFilteri` | `—` | `0x407640` |
| `ded_SetParamiv` | `—` | `0x418d18` |
| `alcSetThreadContext` | `—` | `0x3fcf6c` |
| `alGetEffectiv` | `—` | `0x4061b8` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `alDopplerFactor` | `—` | `0x4111f8` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `reverb_SetParamiv` | `—` | `0x4179a0` |
| `alcGetContextsDevice` | `—` | `0x3fcc7c` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `alSource3i64SOFT` | `—` | `0x40b768` |
| `eaxreverb_GetParamf` | `—` | `0x4176d8` |
| `alGetFilterf` | `—` | `0x407824` |
| `alGetSourcedSOFT` | `—` | `0x40c348` |
| `alcCaptureCloseDevice` | `—` | `0x3ff0c0` |
| `alGenSources` | `—` | `0x408b94` |
| `alGetSourcei` | `—` | `0x40c7b8` |
| `alEffect_null_GetParamf` | `—` | `0x419248` |
| `null_SetParamfv` | `—` | `0x419840` |
| `alGenFilters` | `—` | `0x406c08` |
| `lp_GetParamfv` | `—` | `0x4196c8` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `alDisable` | `—` | `0x410614` |
| `alGetBooleanv` | `—` | `0x410aa8` |
| `reverb_GetParamfv` | `—` | `0x418078` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `alGetBuffer3f` | `—` | `0x3f857c` |
| `alGetEffectf` | `—` | `0x4062d4` |
| `null_GetParami` | `—` | `0x419894` |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `alFilterf` | `—` | `0x4074d4` |
| `alGenEffects` | `—` | `0x405318` |
| `alEffectfv` | `—` | `0x406040` |
| `alGetListeneriv` | `—` | `0x408a14` |
| `alGetDouble` | `—` | `0x410814` |
| `eaxreverb_SetParamf` | `—` | `0x416d50` |
| `alEffect_null_GetParamfv` | `—` | `0x41929c` |
| `alEffect_null_SetParamf` | `—` | `0x4190f8` |
| `alListener3f` | `—` | `0x407cd4` |
| `alBufferfv` | `—` | `0x3f7e10` |
| `alGetSourcefv` | `—` | `0x40c170` |
| `alGetEffectfv` | `—` | `0x406384` |
| `alSource3dSOFT` | `—` | `0x40a240` |
| `alSourcePlayv` | `—` | `0x40d708` |
| `lp_SetParamiv` | `—` | `0x419344` |
| `GetSourcedv` | `—` | `0x40bbc4` |
| `ded_SetParamf` | `—` | `0x418d6c` |
| `alGetFilterfv` | `—` | `0x4078d4` |
| `lp_SetParami` | `—` | `0x4192f0` |
| `alGetAuxiliaryEffectSlotfv` | `—` | `0x3edc7c` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `alGetSourcei64SOFT` | `—` | `0x40cf20` |
| `reverb_GetParamiv` | `—` | `0x417f0c` |
| `alDistanceModel` | `—` | `0x4113f0` |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` |
| `mod_GetParamiv` | `—` | `0x418b3c` |
| `alEffect_null_SetParami` | `—` | `0x419050` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |
| `alGetIntegerv` | `—` | `0x410f4c` |
| `alAuxiliaryEffectSlotf` | `—` | `0x3ed7f4` |
| `alFilterfv` | `—` | `0x407590` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `alSetError` | `—` | `0x3ebfb0` |
| `alEnable` | `—` | `0x41058c` |
| `alIsEnabled` | `—` | `0x41069c` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `alSourceiv` | `—` | `0x40b1c0` |
| `ded_GetParamiv` | `—` | `0x418f2c` |
| `mod_SetParamiv` | `—` | `0x418708` |
| `eaxreverb_SetParamiv` | `—` | `0x416cac` |
| `eaxreverb_GetParami` | `—` | `0x417608` |
| `null_SetParami` | `—` | `0x419744` |
| `alSpeedOfSound` | `—` | `0x411348` |
| `alGetError` | `—` | `0x4069f0` |
| `mod_GetParamf` | `—` | `0x418bcc` |
| `GetSourceiv` | `—` | `0x40c948` |
| `echo_GetParami` | `—` | `0x418440` |
| `alGetEffecti` | `—` | `0x4060f0` |
| `SetSourcefv` | `—` | `0x4094e4` |
| `alSource3i` | `—` | `0x40b0b0` |
| `echo_SetParamiv` | `—` | `0x4181d0` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alListeneriv` | `—` | `0x408218` |
| `ded_GetParamf` | `—` | `0x418f80` |
| `alSourcef` | `—` | `0x4093ac` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `lp_GetParami` | `—` | `0x4195a4` |
| `alGetListenerf` | `—` | `0x408334` |
| `alGetAuxiliaryEffectSloti` | `—` | `0x3ed9ec` |
| `mod_SetParamfv` | `—` | `0x41899c` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `lp_GetParamiv` | `—` | `0x4195f8` |
| `alBuffer3i` | `—` | `0x3f7fa8` |
| `alGetBufferi` | `—` | `0x3f8798` |
| `GetSourcei64v` | `—` | `0x40d0b0` |
| `alBufferi` | `—` | `0x3f7efc` |
| `alSourceRewindv` | `—` | `0x40de30` |
| `alListeneri` | `—` | `0x408118` |
| `reverb_SetParamf` | `—` | `0x417a44` |
| `alGetAuxiliaryEffectSlotf` | `—` | `0x3edba0` |
| `alcGetDeviceReferenceCount` | `—` | `0x3feb60` |
| `reverb_SetParami` | `—` | `0x417900` |
| `null_GetParamf` | `—` | `0x41993c` |
| `ded_GetParami` | `—` | `0x418ed8` |
| `alGetAuxiliaryEffectSlotiv` | `—` | `0x3edadc` |
| `echo_SetParamf` | `—` | `0x418224` |
| `mod_GetParamfv` | `—` | `0x418c48` |
| `alGetSource3dSOFT` | `—` | `0x40c4c4` |
| `ded_GetParamfv` | `—` | `0x418fe8` |
| `alSourcedvSOFT` | `—` | `0x40a354` |
| `alGetBufferf` | `—` | `0x3f832c` |
| `reverb_GetParami` | `—` | `0x417ea4` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `alGetBoolean` | `—` | `0x410724` |
| `mod_SetParamf` | `—` | `0x418890` |
| `alBufferSubSamplesSOFT` | `—` | `0x3f733c` |
| `alGetInteger` | `—` | `0x4109d4` |
| `mod_SetParami` | `—` | `0x418648` |
| `alGetSourcef` | `—` | `0x40ba3c` |
| `eaxreverb_SetParamfv` | `—` | `0x417454` |
| `alAuxiliaryEffectSlotiv` | `—` | `0x3ed72c` |
| `alBufferData` | `—` | `0x3ee86c` |
| `mod_GetParami` | `—` | `0x418aac` |
| `alGetListeneri` | `—` | `0x4087ec` |
| `alListener3i` | `—` | `0x408184` |
| `alBufferSubDataSOFT` | `—` | `0x3ef21c` |
| `alGetString` | `—` | `0x4110c4` |
| `alSourcei64vSOFT` | `—` | `0x40b88c` |
| `alGetFloat` | `—` | `0x4108fc` |
| `echo_GetParamfv` | `—` | `0x418598` |
| `SetSourceiv` | `—` | `0x40a690` |
| `alGetSource3f` | `—` | `0x40c010` |
| `alEffecti` | `—` | `0x4059b8` |
| `alSourcePausev` | `—` | `0x40dacc` |
| `alGetBufferSamplesSOFT` | `—` | `0x3f76c0` |
| `alBuffer3f` | `—` | `0x3f7d64` |
| `ded_SetParami` | `—` | `0x418cc4` |
| `alSourcedSOFT` | `—` | `0x40a0f0` |
| `alListenerf` | `—` | `0x407b74` |
| `lp_SetParamf` | `—` | `0x419398` |
| `alSourcei64SOFT` | `—` | `0x40b350` |
| `alGetBufferiv` | `—` | `0x3f8bc4` |
| `alEffect_null_GetParami` | `—` | `0x4191a0` |
| `alGetListener3i` | `—` | `0x408888` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `alSourcei` | `—` | `0x40a544` |
| `alFilteriv` | `—` | `0x4073fc` |
| `ded_SetParamfv` | `—` | `0x418e20` |
| `alEffectf` | `—` | `0x405f84` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `alGetSourceiv` | `—` | `0x40cd90` |
| `alGetSourcei64vSOFT` | `—` | `0x40d530` |
| `lp_GetParamf` | `—` | `0x41964c` |
| `alGetBufferfv` | `—` | `0x3f8684` |
| `alAuxiliaryEffectSlotfv` | `—` | `0x3ed928` |
| `alGetListener3f` | `—` | `0x408428` |
| `alGetListenerfv` | `—` | `0x4085a0` |
| `alEffect_null_GetParamiv` | `—` | `0x4191f4` |
| `echo_GetParamiv` | `—` | `0x418494` |
| `alSourcefv` | `—` | `0x409f74` |
| `alGetDoublev` | `—` | `0x410c3c` |
| `eaxreverb_SetParami` | `—` | `0x416c0c` |
| `reverb_GetParamf` | `—` | `0x417f74` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alFilteri` | `—` | `0x40723c` |
| `alGetFloatv` | `—` | `0x410dcc` |
| `alcMakeContextCurrent` | `—` | `0x3fce30` |
| `alDopplerVelocity` | `—` | `0x4112a0` |
| `echo_GetParamf` | `—` | `0x4184e8` |
| `alDeleteEffects` | `—` | `0x4056e4` |
| `alSourceStopv` | `—` | `0x40dc7c` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `alGetBuffer3i` | `—` | `0x3f8abc` |
| `alEffect_null_SetParamiv` | `—` | `0x4190a4` |
| `eaxreverb_GetParamiv` | `—` | `0x417670` |
| `alEffectiv` | `—` | `0x405eac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `raise` | `<EXTERNAL>` | `0xe3e5b0` | `0x32923c` | No | Yes | raise |

## Reference Graph

**Incoming:** 473 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebc48` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebcbc` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebe34` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebdf4` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebfd8` | alSetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecaec` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecb20` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecb54` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed2a8` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed2f0` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed334` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed368` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed3b4` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed78c` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed7c0` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed884` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed8b8` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed8ec` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed984` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed9b8` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eda64` | alGetAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edaa4` | alGetAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edb38` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edb6c` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edc10` | alGetAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edc44` | alGetAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edcf4` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edd38` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edd60` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee448` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee4a4` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee518` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee760` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee794` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee7c8` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee8fc` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee944` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee978` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef2b8` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef308` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef33c` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef4f4` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef558` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f724c` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7294` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f72c8` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f72fc` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7488` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f74bc` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f74f0` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f75d0` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7634` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7870` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f78a4` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f78d8` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f79ac` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7a04` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7a5c` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7cfc` | alBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7d30` | alBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7da8` | alBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7ddc` | alBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7e60` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7e9c` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7ec4` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7f40` | alBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7f74` | alBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7fec` | alBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8020` | alBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f817c` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f81c4` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f81f8` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f822c` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f82b0` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f84a4` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f84d8` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f850c` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f85e0` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8620` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8648` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f86fc` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8738` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8760` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8840` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8874` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f89f0` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8b20` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8b60` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8b88` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8da0` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8dd4` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8e08` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa844` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa878` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fada4` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fae10` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faefc` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faf30` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fafbc` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb1f4` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb3a8` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb528` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb6e8` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb720` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc930` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fca70` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc10` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fccac` | alcGetContextsDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcf98` | alcSetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcea8` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd1b8` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd1d8` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fd89c` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fea10` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3febf4` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fee48` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fee88` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fef20` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff008` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff188` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff338` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff4ec` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff69c` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff6f0` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff7bc` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff928` | alcLoopbackOpenDeviceSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffbc4` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffc0c` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffd60` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffd98` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405580` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4055e0` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405654` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4058e0` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405914` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405ab0` | alEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405cb8` | alEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f4c` | alEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406004` | alEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4060b8` | alEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406168` | alGetEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406268` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40629c` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40634c` | alGetEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4063fc` | alGetEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406a30` | alGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406af8` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406e74` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406ed0` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406f44` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407164` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407198` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407314` | alFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407360` | alFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40749c` | alFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407554` | alFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407608` | alFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4076b8` | alGetFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4077b8` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4077ec` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40789c` | alGetFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40794c` | alGetFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407c34` | alListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407c68` | alListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407c9c` | alListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407e20` | alListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407e54` | alListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407e88` | alListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408078` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4080ac` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4080e0` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408144` | alListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4081d8` | alListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408294` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4082fc` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4083ac` | alGetListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4083f0` | alGetListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4084e0` | alGetListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408564` | alGetListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408708` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40874c` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408780` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4087b4` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408820` | alGetListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408854` | alGetListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408948` | alGetListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4089d8` | alGetListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408b28` | alGetListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408b5c` | alGetListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408eb4` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408f10` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408f88` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4092e4` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409318` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40943c` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4094a8` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409720` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409af0` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409de4` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a96c` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ab8c` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ae18` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409ef8` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f2c` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a020` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a054` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a0b8` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a188` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a1fc` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2d8` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a30c` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a400` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a434` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a504` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a5d4` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a654` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b148` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b17c` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b264` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b298` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b318` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b3f0` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b470` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b5bc` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b634` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b69c` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b700` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b734` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b818` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b84c` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b934` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b968` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba04` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bad4` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb08` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bb84` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bd94` | GetSourcedv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cae8` | GetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c0c4` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c0f8` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c12c` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c21c` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c250` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c304` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c3ec` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c420` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c48c` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c56c` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c5a0` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c5d4` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c6c8` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c6fc` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c780` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c85c` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c890` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c910` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cce8` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cd1c` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cd50` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ce34` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ce68` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cee8` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cfc4` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cff8` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d078` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d340` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d488` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4bc` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d4f0` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d5d8` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d60c` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d6a8` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d848` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d87c` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d8c8` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dbe4` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc18` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dd94` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ddc8` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40df3c` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40df70` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e0f4` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e2a8` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4ac` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e4dc` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e524` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410034` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41007c` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4100b0` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4105e0` | alEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410668` | alDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4106e4` | alIsEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4107d4` | alGetBoolean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4108b8` | alGetDouble | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410990` | alGetFloat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410a68` | alGetInteger | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b34` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b64` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410bf8` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410cc8` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410cf8` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410d84` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e54` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410e84` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410f04` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410fd4` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411004` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411080` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4111b8` | alGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411268` | alDopplerFactor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411310` | alDopplerVelocity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4113b8` | alSpeedOfSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411464` | alDistanceModel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416c48` | eaxreverb_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416c7c` | eaxreverb_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416cec` | eaxreverb_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416d20` | eaxreverb_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x416ecc` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4175a0` | eaxreverb_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4175d4` | eaxreverb_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417640` | eaxreverb_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4176a8` | eaxreverb_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417794` | eaxreverb_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41793c` | reverb_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417970` | reverb_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179e0` | reverb_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417a14` | reverb_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417aa4` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417edc` | reverb_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417f44` | reverb_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417fc4` | reverb_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4180c8` | reverb_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4181a0` | echo_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4181f4` | echo_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418288` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418464` | echo_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4184b8` | echo_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418538` | echo_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4185e8` | echo_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4186a4` | mod_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4186d8` | mod_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418904` | mod_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418938` | mod_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41896c` | mod_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41877c` | mod_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4187c4` | mod_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4187f8` | mod_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41882c` | mod_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418860` | mod_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418a14` | mod_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418a48` | mod_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418a7c` | mod_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418b0c` | mod_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418b9c` | mod_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418c18` | mod_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418c94` | mod_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418ce8` | ded_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418d3c` | ded_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418dbc` | ded_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418df0` | ded_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418e74` | ded_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418ea8` | ded_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418efc` | ded_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418f50` | ded_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418fb8` | ded_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419020` | ded_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419074` | alEffect_null_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4190c8` | alEffect_null_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41911c` | alEffect_null_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419170` | alEffect_null_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4191c4` | alEffect_null_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419218` | alEffect_null_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41926c` | alEffect_null_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4192c0` | alEffect_null_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419314` | lp_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419368` | lp_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419404` | lp_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419438` | lp_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41946c` | lp_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41950c` | lp_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419540` | lp_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419574` | lp_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4195c8` | lp_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41961c` | lp_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419698` | lp_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419714` | lp_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419768` | null_SetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4197bc` | null_SetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419810` | null_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419864` | null_SetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4198b8` | null_GetParami | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41990c` | null_GetParamiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419960` | null_GetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4199b4` | null_GetParamfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a75c` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a84c` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a908` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a8b4` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ab24` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ade0` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aef0` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ab58` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40adac` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ae98` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aa88` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aabc` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40aaf0` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418338` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41836c` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4183a0` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4183d4` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418408` | echo_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faf58` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409600` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409e30` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409634` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409c30` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409c64` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4097b0` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409b54` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409b88` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409bbc` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409948` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409cb0` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409ce4` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4099d0` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409a10` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409d30` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409a74` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409bfc` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409d7c` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409db0` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eea74` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eeb2c` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eeabc` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eec1c` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eebc8` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eeccc` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eec7c` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eed40` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417c30` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417c64` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417c98` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417ccc` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d00` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d34` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d68` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417d9c` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417dd0` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e04` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e38` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417e6c` | reverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fac00` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417048` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41707c` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4170b0` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4170e4` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417118` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41714c` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417180` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4171b4` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4171e8` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41721c` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417250` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417284` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4172b8` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4172ec` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417320` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417354` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417388` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4173bc` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4173f0` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x417424` | eaxreverb_SetParamf | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::raise | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

