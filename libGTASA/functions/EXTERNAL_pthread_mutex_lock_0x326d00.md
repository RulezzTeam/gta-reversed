# Function: `pthread_mutex_lock`

> **Qualified Name:** `<EXTERNAL>::pthread_mutex_lock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326d00` |
| **Signature** | `int pthread_mutex_lock(pthread_mutex_t * __mutex)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326d00` .. `0x326d0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326d00
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_mutex_lock(pthread_mutex_t * __mutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0xe3e4a8 | <EXTERNAL>
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_lock(__mutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326d0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e4a8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x326d0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x326d0c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __mutex | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __mutex | pthread_mutex_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326d00 | — |
| stmt_0 | StmtNode | call | 0x326d0c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e4a8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x326d0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x326d0c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326d0c | (register, 0x4000, 4) = (ram, 0xe3e4a8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e4a8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x326d0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x326d0c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d00\n0x326d0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326d00 | 0x326d0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326d00\n0x326d0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326d00 | 0x326d0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __mutex | pthread_mutex_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e4a8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_mutex_lock["pthread_mutex_lock"]
    AND_ConnectionChange_caller["AND_ConnectionChange"]
    AND_ConnectionChange_caller --> pthread_mutex_lock
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> pthread_mutex_lock
    WarBilling_notifyChange_caller["WarBilling_notifyChange"]
    WarBilling_notifyChange_caller --> pthread_mutex_lock
    WarGameService_notifySignInFailed_caller["WarGameService_notifySignInFailed"]
    WarGameService_notifySignInFailed_caller --> pthread_mutex_lock
    AND_OnSignInChange_caller["AND_OnSignInChange"]
    AND_OnSignInChange_caller --> pthread_mutex_lock
    AND_OnSignInFailed_caller["AND_OnSignInFailed"]
    AND_OnSignInFailed_caller --> pthread_mutex_lock
    VerifyContext_caller["VerifyContext"]
    VerifyContext_caller --> pthread_mutex_lock
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> pthread_mutex_lock
    NVEventInsertNewest_caller["NVEventInsertNewest"]
    NVEventInsertNewest_caller --> pthread_mutex_lock
    WarGameService_notifySnapshotCountLoaded_caller["WarGameService_notifySnapshotCountLoaded"]
    WarGameService_notifySnapshotCountLoaded_caller --> pthread_mutex_lock
    AND_ClearAchievementData_caller["AND_ClearAchievementData"]
    AND_ClearAchievementData_caller --> pthread_mutex_lock
    GetContextRef_caller["GetContextRef"]
    GetContextRef_caller --> pthread_mutex_lock
    AND_OnSnapshotSelected_caller["AND_OnSnapshotSelected"]
    AND_OnSnapshotSelected_caller --> pthread_mutex_lock
    LIB_GameServiceUnlockAchievement_caller["LIB_GameServiceUnlockAchievement"]
    LIB_GameServiceUnlockAchievement_caller --> pthread_mutex_lock
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> pthread_mutex_lock
    AND_OnStateLoaded_caller["AND_OnStateLoaded"]
    AND_OnStateLoaded_caller --> pthread_mutex_lock
    WarGameService_notifySnapshotSelected_caller["WarGameService_notifySnapshotSelected"]
    WarGameService_notifySnapshotSelected_caller --> pthread_mutex_lock
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> pthread_mutex_lock
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> pthread_mutex_lock
    OS_ThreadMakeCurrent_caller["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller --> pthread_mutex_lock
    ALCdevice_LockDefault_caller["ALCdevice_LockDefault"]
    ALCdevice_LockDefault_caller --> pthread_mutex_lock
    WriteRingBuffer_caller["WriteRingBuffer"]
    WriteRingBuffer_caller --> pthread_mutex_lock
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_mutex_lock
    alcGetDeviceReferenceCount_caller["alcGetDeviceReferenceCount"]
    alcGetDeviceReferenceCount_caller --> pthread_mutex_lock
    NVEventGetNextEvent_caller["NVEventGetNextEvent"]
    NVEventGetNextEvent_caller --> pthread_mutex_lock
    LIB_LeaderboardQueryFinished_caller["LIB_LeaderboardQueryFinished"]
    LIB_LeaderboardQueryFinished_caller --> pthread_mutex_lock
    alcDeviceEnableHrtfMOB_caller["alcDeviceEnableHrtfMOB"]
    alcDeviceEnableHrtfMOB_caller --> pthread_mutex_lock
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> pthread_mutex_lock
    FindFromStorage_caller["FindFromStorage"]
    FindFromStorage_caller --> pthread_mutex_lock
    LIB_GameServiceIncrementAchievement_caller["LIB_GameServiceIncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller --> pthread_mutex_lock
    AND_OnLeaderboardQuery_caller["AND_OnLeaderboardQuery"]
    AND_OnLeaderboardQuery_caller --> pthread_mutex_lock
    EnterCriticalSection_caller["EnterCriticalSection"]
    EnterCriticalSection_caller --> pthread_mutex_lock
    alcGetEnumValue_caller["alcGetEnumValue"]
    alcGetEnumValue_caller --> pthread_mutex_lock
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> pthread_mutex_lock
    NVEventResumeEvent_caller["NVEventResumeEvent"]
    NVEventResumeEvent_caller --> pthread_mutex_lock
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> pthread_mutex_lock
    ReadRingBuffer_caller["ReadRingBuffer"]
    ReadRingBuffer_caller --> pthread_mutex_lock
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> pthread_mutex_lock
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> pthread_mutex_lock
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> pthread_mutex_lock
    WarGameService_notifyStateLoaded_caller["WarGameService_notifyStateLoaded"]
    WarGameService_notifyStateLoaded_caller --> pthread_mutex_lock
    alcRenderSamplesSOFT_caller["alcRenderSamplesSOFT"]
    alcRenderSamplesSOFT_caller --> pthread_mutex_lock
    LIB_GameServiceGetAchievementCurrentSteps_caller["LIB_GameServiceGetAchievementCurrentSteps"]
    LIB_GameServiceGetAchievementCurrentSteps_caller --> pthread_mutex_lock
    RingBufferSize_caller["RingBufferSize"]
    RingBufferSize_caller --> pthread_mutex_lock
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> pthread_mutex_lock
    NVEventWaitForEvents_caller["NVEventWaitForEvents"]
    NVEventWaitForEvents_caller --> pthread_mutex_lock
    LIB_GameServiceGetAchievementTotalSteps_caller["LIB_GameServiceGetAchievementTotalSteps"]
    LIB_GameServiceGetAchievementTotalSteps_caller --> pthread_mutex_lock
    alcGetError_caller["alcGetError"]
    alcGetError_caller --> pthread_mutex_lock
    LIB_GameServiceUpdate_caller["LIB_GameServiceUpdate"]
    LIB_GameServiceUpdate_caller --> pthread_mutex_lock
    alcGetIntegerv_caller["alcGetIntegerv"]
    alcGetIntegerv_caller --> pthread_mutex_lock
    AsyncFileLock_caller["AsyncFileLock"]
    AsyncFileLock_caller --> pthread_mutex_lock
    alcIsRenderFormatSupportedSOFT_caller["alcIsRenderFormatSupportedSOFT"]
    alcIsRenderFormatSupportedSOFT_caller --> pthread_mutex_lock
    NVLowMemory_caller["NVLowMemory"]
    NVLowMemory_caller --> pthread_mutex_lock
    alcCaptureStop_caller["alcCaptureStop"]
    alcCaptureStop_caller --> pthread_mutex_lock
    LockStorage_caller["LockStorage"]
    LockStorage_caller --> pthread_mutex_lock
    alcCaptureCloseDevice_caller["alcCaptureCloseDevice"]
    alcCaptureCloseDevice_caller --> pthread_mutex_lock
    AND_OnSnapshotCountLoaded_caller["AND_OnSnapshotCountLoaded"]
    AND_OnSnapshotCountLoaded_caller --> pthread_mutex_lock
    alcGetProcAddress_caller["alcGetProcAddress"]
    alcGetProcAddress_caller --> pthread_mutex_lock
    AND_FileUpdate_caller["AND_FileUpdate"]
    AND_FileUpdate_caller --> pthread_mutex_lock
    NVEventPauseEvent_caller["NVEventPauseEvent"]
    NVEventPauseEvent_caller --> pthread_mutex_lock
    WarBilling_changeConnection_caller["WarBilling_changeConnection"]
    WarBilling_changeConnection_caller --> pthread_mutex_lock
    AND_BillingUpdate_caller["AND_BillingUpdate"]
    AND_BillingUpdate_caller --> pthread_mutex_lock
    LIB_GameServiceIsAchievementUnlocked_caller["LIB_GameServiceIsAchievementUnlocked"]
    LIB_GameServiceIsAchievementUnlocked_caller --> pthread_mutex_lock
    WarGameService_notifySignInChange_caller["WarGameService_notifySignInChange"]
    WarGameService_notifySignInChange_caller --> pthread_mutex_lock
    AND_SkuChange_caller["AND_SkuChange"]
    AND_SkuChange_caller --> pthread_mutex_lock
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> pthread_mutex_lock
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    pthread_mutex_lock -->|"call"| pthread_mutex_lock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_ConnectionChange` | `—` | `0x422c4c` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `WarBilling_notifyChange` | `—` | `0x4337e8` |
| `WarGameService_notifySignInFailed` | `—` | `0x434204` |
| `AND_OnSignInChange` | `—` | `0x42351c` |
| `AND_OnSignInFailed` | `—` | `0x423564` |
| `VerifyContext` | `—` | `0x3fcec8` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `NVEventInsertNewest` | `—` | `0x435044` |
| `WarGameService_notifySnapshotCountLoaded` | `—` | `0x434a18` |
| `AND_ClearAchievementData` | `—` | `0x42344c` |
| `GetContextRef` | `—` | `0x3ebe80` |
| `AND_OnSnapshotSelected` | `—` | `0x4256b0` |
| `LIB_GameServiceUnlockAchievement` | `—` | `0x423eac` |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `AND_OnStateLoaded` | `—` | `0x424e30` |
| `WarGameService_notifySnapshotSelected` | `—` | `0x4348dc` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `OS_ThreadMakeCurrent` | `—` | `0x41e0ec` |
| `ALCdevice_LockDefault` | `—` | `0x3f9b00` |
| `WriteRingBuffer` | `—` | `0x404fc0` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alcGetDeviceReferenceCount` | `—` | `0x3feb60` |
| `NVEventGetNextEvent` | `—` | `0x41eb04` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `alcDeviceEnableHrtfMOB` | `—` | `0x3f916c` |
| `OS_FileClose` | `—` | `0x41c04c` |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` |
| `LIB_GameServiceIncrementAchievement` | `—` | `0x424150` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `EnterCriticalSection` | `—` | `0x3f9b3c` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `NVEventResumeEvent` | `—` | `0x42aef0` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `ReadRingBuffer` | `—` | `0x4050ec` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `WarGameService_notifyStateLoaded` | `—` | `0x43468c` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |
| `LIB_GameServiceGetAchievementCurrentSteps` | `—` | `0x424380` |
| `RingBufferSize` | `—` | `0x404f28` |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `NVEventWaitForEvents` | `—` | `0x427b74` |
| `LIB_GameServiceGetAchievementTotalSteps` | `—` | `0x424424` |
| `alcGetError` | `—` | `0x3fa37c` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `AsyncFileLock` | `—` | `0x41b590` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `NVLowMemory` | `—` | `0x42b030` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `LockStorage` | `—` | `0x426d74` |
| `alcCaptureCloseDevice` | `—` | `0x3ff0c0` |
| `AND_OnSnapshotCountLoaded` | `—` | `0x42575c` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `AND_FileUpdate` | `—` | `0x41b5b8` |
| `NVEventPauseEvent` | `—` | `0x42af90` |
| `WarBilling_changeConnection` | `—` | `0x4338c4` |
| `AND_BillingUpdate` | `—` | `0x41fb34` |
| `LIB_GameServiceIsAchievementUnlocked` | `—` | `0x4240a4` |
| `WarGameService_notifySignInChange` | `—` | `0x4341b8` |
| `AND_SkuChange` | `—` | `0x422c90` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0xe3e4a8` | `0x326d0c` | No | Yes | pthread_mutex_lock |

## Reference Graph

**Incoming:** 78 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebef4` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436498` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436608` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9194` | alcDeviceEnableHrtfMOB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9b0c` | ALCdevice_LockDefault | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9b44` | EnterCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa398` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa508` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa558` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa65c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa700` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa7a8` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fac9c` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb0cc` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb2ec` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb46c` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb5c0` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb5d4` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcb9c` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcee0` | VerifyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fe994` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feb78` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff0d8` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff220` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff3dc` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff5a0` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffac0` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffcac` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f44` | RingBufferSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404fe8` | WriteRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405114` | ReadRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b5a0` | OS_MutexObtain | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x41b5dc` | AND_FileUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ba74` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bb84` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420010` | ZIPFile::FindFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c0e0` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e100` | OS_ThreadMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eb2c` | NVEventGetNextEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f108` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fb80` | AND_BillingUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423474` | AND_ClearAchievementData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422c6c` | AND_ConnectionChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422d08` | AND_SkuChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42353c` | AND_OnSignInChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42357c` | AND_OnSignInFailed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423660` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423ed4` | LIB_GameServiceUnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4240cc` | LIB_GameServiceIsAchievementUnlocked | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42417c` | LIB_GameServiceIncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4243a8` | LIB_GameServiceGetAchievementCurrentSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42444c` | LIB_GameServiceGetAchievementTotalSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424508` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424e68` | AND_OnStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4256d8` | AND_OnSnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42577c` | AND_OnSnapshotCountLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4257d0` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425c48` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426e50` | ZIP_AddStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427ba8` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435078` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42af10` | NVEventResumeEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42afb0` | NVEventPauseEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b050` | NVLowMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433880` | WarBilling_notifyChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4338e8` | WarBilling_changeConnection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4341dc` | WarGameService_notifySignInChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43421c` | WarGameService_notifySignInFailed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434718` | WarGameService_notifyStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43495c` | WarGameService_notifySnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434a40` | WarGameService_notifySnapshotCountLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b59c` | AsyncFileLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426dd8` | LockStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa8b4` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa97c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa9cc` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faa64` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fab0c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | <EXTERNAL>::pthread_mutex_lock | <EXTERNAL> | DATA | Yes | Yes |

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

