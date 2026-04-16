# Function: `__assert2`

> **Qualified Name:** `<EXTERNAL>::__assert2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3303a0` |
| **Signature** | `undefined __assert2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 4 |
| **Body Range** | `0x3303a0` .. `0x3303af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3303a0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __assert2(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __assert2 @ 0xe3e810 | <EXTERNAL>
 */

void __assert2(void)

{
                    /* WARNING: Subroutine does not return */
  __assert2();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3303ac` | **CALL** | `` | `(ram, 0xe3e810, 8)` | Direct function call |
| 1 | `0x3303ac` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3303a0 | — |
| stmt_0 | StmtNode | call | 0x3303ac | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e810, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3303ac | 1 |
| expr_3 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3303ac | (ram, 0xe3e810, 8)() |  | (ram, 0xe3e810, 8) | inferred |
| 1 | 0x3303ac | return  |  | (const, 0x1, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303a0\n0x3303ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3303a0 | 0x3303ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3303a0\n0x3303af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3303a0 | 0x3303af | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e810, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __assert2["__assert2"]
    LeaveCriticalSection_caller["LeaveCriticalSection"]
    LeaveCriticalSection_caller --> __assert2
    DeleteCriticalSection_caller["DeleteCriticalSection"]
    DeleteCriticalSection_caller --> __assert2
    ALCdevice_UnlockDefault_caller["ALCdevice_UnlockDefault"]
    ALCdevice_UnlockDefault_caller --> __assert2
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> __assert2
    VerifyContext_caller["VerifyContext"]
    VerifyContext_caller --> __assert2
    EnterCriticalSection_caller["EnterCriticalSection"]
    EnterCriticalSection_caller --> __assert2
    alcGetEnumValue_caller["alcGetEnumValue"]
    alcGetEnumValue_caller --> __assert2
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> __assert2
    ReadRingBuffer_caller["ReadRingBuffer"]
    ReadRingBuffer_caller --> __assert2
    GetContextRef_caller["GetContextRef"]
    GetContextRef_caller --> __assert2
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> __assert2
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> __assert2
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> __assert2
    alcCaptureOpenDevice_caller["alcCaptureOpenDevice"]
    alcCaptureOpenDevice_caller --> __assert2
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> __assert2
    alcRenderSamplesSOFT_caller["alcRenderSamplesSOFT"]
    alcRenderSamplesSOFT_caller --> __assert2
    timeGetTime_caller["timeGetTime"]
    timeGetTime_caller --> __assert2
    RingBufferSize_caller["RingBufferSize"]
    RingBufferSize_caller --> __assert2
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> __assert2
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> __assert2
    alcGetError_caller["alcGetError"]
    alcGetError_caller --> __assert2
    DestroyRingBuffer_caller["DestroyRingBuffer"]
    DestroyRingBuffer_caller --> __assert2
    InitializeCriticalSection_caller["InitializeCriticalSection"]
    InitializeCriticalSection_caller --> __assert2
    alcGetIntegerv_caller["alcGetIntegerv"]
    alcGetIntegerv_caller --> __assert2
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> __assert2
    alcIsRenderFormatSupportedSOFT_caller["alcIsRenderFormatSupportedSOFT"]
    alcIsRenderFormatSupportedSOFT_caller --> __assert2
    ALCdevice_LockDefault_caller["ALCdevice_LockDefault"]
    ALCdevice_LockDefault_caller --> __assert2
    ALCdevice_DecRef_caller["ALCdevice_DecRef"]
    ALCdevice_DecRef_caller --> __assert2
    alcCaptureStop_caller["alcCaptureStop"]
    alcCaptureStop_caller --> __assert2
    alcCaptureCloseDevice_caller["alcCaptureCloseDevice"]
    alcCaptureCloseDevice_caller --> __assert2
    UnlockLists_caller["UnlockLists"]
    UnlockLists_caller --> __assert2
    alcGetProcAddress_caller["alcGetProcAddress"]
    alcGetProcAddress_caller --> __assert2
    Resample_copy32_C_caller["Resample_copy32_C"]
    Resample_copy32_C_caller --> __assert2
    WriteRingBuffer_caller["WriteRingBuffer"]
    WriteRingBuffer_caller --> __assert2
    alcGetDeviceReferenceCount_caller["alcGetDeviceReferenceCount"]
    alcGetDeviceReferenceCount_caller --> __assert2
    alcDeviceEnableHrtfMOB_caller["alcDeviceEnableHrtfMOB"]
    alcDeviceEnableHrtfMOB_caller --> __assert2
    alc_deinit_caller["alc_deinit"]
    alc_deinit_caller --> __assert2
    __assert2_callee["__assert2"]
    __assert2 -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeaveCriticalSection` | `—` | `0x3f9bb0` |
| `DeleteCriticalSection` | `—` | `0x3fe938` |
| `ALCdevice_UnlockDefault` | `—` | `0x3f9b74` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `VerifyContext` | `—` | `0x3fcec8` |
| `EnterCriticalSection` | `—` | `0x3f9b3c` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `ReadRingBuffer` | `—` | `0x4050ec` |
| `GetContextRef` | `—` | `0x3ebe80` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |
| `timeGetTime` | `—` | `0x4155bc` |
| `RingBufferSize` | `—` | `0x404f28` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alcGetError` | `—` | `0x3fa37c` |
| `DestroyRingBuffer` | `—` | `0x404ecc` |
| `InitializeCriticalSection` | `—` | `0x3f951c` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `ALCdevice_LockDefault` | `—` | `0x3f9b00` |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `alcCaptureCloseDevice` | `—` | `0x3ff0c0` |
| `UnlockLists` | `—` | `0x3fa33c` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `Resample_copy32_C` | `—` | `0x414788` |
| `WriteRingBuffer` | `—` | `0x404fc0` |
| `alcGetDeviceReferenceCount` | `—` | `0x3feb60` |
| `alcDeviceEnableHrtfMOB` | `—` | `0x3f916c` |
| `alc_deinit` | `—` | `0x3f9618` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__assert2` | `<EXTERNAL>` | `0xe3e810` | `0x3303ac` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 60 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebe7c` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebf8c` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebfac` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa2e8` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9204` | alcDeviceEnableHrtfMOB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9224` | alcDeviceEnableHrtfMOB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9588` | InitializeCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f95a8` | InitializeCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f95c8` | InitializeCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f974c` | alc_deinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9b38` | ALCdevice_LockDefault | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9b70` | EnterCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9bac` | ALCdevice_UnlockDefault | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9be4` | LeaveCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa378` | UnlockLists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa480` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa4a0` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fac48` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fac68` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb080` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb0a0` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb264` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb284` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb390` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb404` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb510` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb584` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcae8` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcb08` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc58` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc78` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcf68` | VerifyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fdb90` | alcOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe96c` | DeleteCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feb3c` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feb5c` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fec6c` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fec8c` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff0bc` | alcCaptureOpenDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff1e0` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff200` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff39c` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff3bc` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff550` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff570` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff748` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff768` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffc60` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffc80` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffe18` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffe38` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f24` | DestroyRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f9c` | RingBufferSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404fbc` | RingBufferSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4050c8` | WriteRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4050e8` | WriteRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4051cc` | ReadRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4051ec` | ReadRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4147cc` | Resample_copy32_C | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x415674` | timeGetTime | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::__assert2 | <EXTERNAL> | DATA | Yes | Yes |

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

