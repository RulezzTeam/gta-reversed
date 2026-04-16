# Function: `pthread_mutex_unlock`

> **Qualified Name:** `<EXTERNAL>::pthread_mutex_unlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c990` |
| **Signature** | `int pthread_mutex_unlock(pthread_mutex_t * __mutex)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c990` .. `0x31c99f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c990
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int pthread_mutex_unlock(pthread_mutex_t * __mutex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_unlock @ 0xe3e158 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: pthread_mutex_t * | pthread_mutex_t
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = pthread_mutex_unlock(__mutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c99c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e158, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31c99c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31c99c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| __mutex | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x31c990 | — |
| stmt_0 | StmtNode | call | 0x31c99c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e158, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31c99c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31c99c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c99c | (register, 0x4000, 4) = (ram, 0xe3e158, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0xe3e158, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31c99c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31c99c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c990\n0x31c99c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c990 | 0x31c99c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c990\n0x31c99f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c990 | 0x31c99f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __mutex | pthread_mutex_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e158, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    pthread_mutex_unlock["pthread_mutex_unlock"]
    LeaveCriticalSection_caller["LeaveCriticalSection"]
    LeaveCriticalSection_caller --> pthread_mutex_unlock
    ALCdevice_UnlockDefault_caller["ALCdevice_UnlockDefault"]
    ALCdevice_UnlockDefault_caller --> pthread_mutex_unlock
    AND_ConnectionChange_caller["AND_ConnectionChange"]
    AND_ConnectionChange_caller --> pthread_mutex_unlock
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> pthread_mutex_unlock
    WarBilling_notifyChange_caller["WarBilling_notifyChange"]
    WarBilling_notifyChange_caller --> pthread_mutex_unlock
    WarGameService_notifySignInFailed_caller["WarGameService_notifySignInFailed"]
    WarGameService_notifySignInFailed_caller --> pthread_mutex_unlock
    AND_OnSignInChange_caller["AND_OnSignInChange"]
    AND_OnSignInChange_caller --> pthread_mutex_unlock
    AsyncFileUnlock_caller["AsyncFileUnlock"]
    AsyncFileUnlock_caller --> pthread_mutex_unlock
    AND_OnSignInFailed_caller["AND_OnSignInFailed"]
    AND_OnSignInFailed_caller --> pthread_mutex_unlock
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> pthread_mutex_unlock
    WarGameService_notifySnapshotCountLoaded_caller["WarGameService_notifySnapshotCountLoaded"]
    WarGameService_notifySnapshotCountLoaded_caller --> pthread_mutex_unlock
    NVEventInsertNewest_caller["NVEventInsertNewest"]
    NVEventInsertNewest_caller --> pthread_mutex_unlock
    AND_ClearAchievementData_caller["AND_ClearAchievementData"]
    AND_ClearAchievementData_caller --> pthread_mutex_unlock
    GetContextRef_caller["GetContextRef"]
    GetContextRef_caller --> pthread_mutex_unlock
    AND_OnSnapshotSelected_caller["AND_OnSnapshotSelected"]
    AND_OnSnapshotSelected_caller --> pthread_mutex_unlock
    LIB_GameServiceUnlockAchievement_caller["LIB_GameServiceUnlockAchievement"]
    LIB_GameServiceUnlockAchievement_caller --> pthread_mutex_unlock
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> pthread_mutex_unlock
    AND_OnStateLoaded_caller["AND_OnStateLoaded"]
    AND_OnStateLoaded_caller --> pthread_mutex_unlock
    WarGameService_notifySnapshotSelected_caller["WarGameService_notifySnapshotSelected"]
    WarGameService_notifySnapshotSelected_caller --> pthread_mutex_unlock
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> pthread_mutex_unlock
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> pthread_mutex_unlock
    WriteRingBuffer_caller["WriteRingBuffer"]
    WriteRingBuffer_caller --> pthread_mutex_unlock
    UnlockStorage_caller["UnlockStorage"]
    UnlockStorage_caller --> pthread_mutex_unlock
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> pthread_mutex_unlock
    alcGetDeviceReferenceCount_caller["alcGetDeviceReferenceCount"]
    alcGetDeviceReferenceCount_caller --> pthread_mutex_unlock
    NVEventGetNextEvent_caller["NVEventGetNextEvent"]
    NVEventGetNextEvent_caller --> pthread_mutex_unlock
    LIB_LeaderboardQueryFinished_caller["LIB_LeaderboardQueryFinished"]
    LIB_LeaderboardQueryFinished_caller --> pthread_mutex_unlock
    alcDeviceEnableHrtfMOB_caller["alcDeviceEnableHrtfMOB"]
    alcDeviceEnableHrtfMOB_caller --> pthread_mutex_unlock
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> pthread_mutex_unlock
    FindFromStorage_caller["FindFromStorage"]
    FindFromStorage_caller --> pthread_mutex_unlock
    LIB_GameServiceIncrementAchievement_caller["LIB_GameServiceIncrementAchievement"]
    LIB_GameServiceIncrementAchievement_caller --> pthread_mutex_unlock
    AND_OnLeaderboardQuery_caller["AND_OnLeaderboardQuery"]
    AND_OnLeaderboardQuery_caller --> pthread_mutex_unlock
    alcGetEnumValue_caller["alcGetEnumValue"]
    alcGetEnumValue_caller --> pthread_mutex_unlock
    ZIP_AddStorage_caller["ZIP_AddStorage"]
    ZIP_AddStorage_caller --> pthread_mutex_unlock
    NVEventResumeEvent_caller["NVEventResumeEvent"]
    NVEventResumeEvent_caller --> pthread_mutex_unlock
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> pthread_mutex_unlock
    ReadRingBuffer_caller["ReadRingBuffer"]
    ReadRingBuffer_caller --> pthread_mutex_unlock
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> pthread_mutex_unlock
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> pthread_mutex_unlock
    WarGameService_notifyStateLoaded_caller["WarGameService_notifyStateLoaded"]
    WarGameService_notifyStateLoaded_caller --> pthread_mutex_unlock
    AND_OnAchievementsLoaded_caller["AND_OnAchievementsLoaded"]
    AND_OnAchievementsLoaded_caller --> pthread_mutex_unlock
    alcRenderSamplesSOFT_caller["alcRenderSamplesSOFT"]
    alcRenderSamplesSOFT_caller --> pthread_mutex_unlock
    LIB_GameServiceGetAchievementCurrentSteps_caller["LIB_GameServiceGetAchievementCurrentSteps"]
    LIB_GameServiceGetAchievementCurrentSteps_caller --> pthread_mutex_unlock
    RingBufferSize_caller["RingBufferSize"]
    RingBufferSize_caller --> pthread_mutex_unlock
    AsyncFlush_caller["AsyncFlush"]
    AsyncFlush_caller --> pthread_mutex_unlock
    NVEventWaitForEvents_caller["NVEventWaitForEvents"]
    NVEventWaitForEvents_caller --> pthread_mutex_unlock
    LIB_GameServiceGetAchievementTotalSteps_caller["LIB_GameServiceGetAchievementTotalSteps"]
    LIB_GameServiceGetAchievementTotalSteps_caller --> pthread_mutex_unlock
    alcGetError_caller["alcGetError"]
    alcGetError_caller --> pthread_mutex_unlock
    LIB_GameServiceUpdate_caller["LIB_GameServiceUpdate"]
    LIB_GameServiceUpdate_caller --> pthread_mutex_unlock
    alcGetIntegerv_caller["alcGetIntegerv"]
    alcGetIntegerv_caller --> pthread_mutex_unlock
    alcIsRenderFormatSupportedSOFT_caller["alcIsRenderFormatSupportedSOFT"]
    alcIsRenderFormatSupportedSOFT_caller --> pthread_mutex_unlock
    NVLowMemory_caller["NVLowMemory"]
    NVLowMemory_caller --> pthread_mutex_unlock
    alcCaptureStop_caller["alcCaptureStop"]
    alcCaptureStop_caller --> pthread_mutex_unlock
    alcCaptureCloseDevice_caller["alcCaptureCloseDevice"]
    alcCaptureCloseDevice_caller --> pthread_mutex_unlock
    OS_ThreadUnmakeCurrent_caller["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller --> pthread_mutex_unlock
    UnlockLists_caller["UnlockLists"]
    UnlockLists_caller --> pthread_mutex_unlock
    AND_OnSnapshotCountLoaded_caller["AND_OnSnapshotCountLoaded"]
    AND_OnSnapshotCountLoaded_caller --> pthread_mutex_unlock
    alcGetProcAddress_caller["alcGetProcAddress"]
    alcGetProcAddress_caller --> pthread_mutex_unlock
    NVEventPauseEvent_caller["NVEventPauseEvent"]
    NVEventPauseEvent_caller --> pthread_mutex_unlock
    AND_FileUpdate_caller["AND_FileUpdate"]
    AND_FileUpdate_caller --> pthread_mutex_unlock
    WarBilling_changeConnection_caller["WarBilling_changeConnection"]
    WarBilling_changeConnection_caller --> pthread_mutex_unlock
    AND_BillingUpdate_caller["AND_BillingUpdate"]
    AND_BillingUpdate_caller --> pthread_mutex_unlock
    LIB_GameServiceIsAchievementUnlocked_caller["LIB_GameServiceIsAchievementUnlocked"]
    LIB_GameServiceIsAchievementUnlocked_caller --> pthread_mutex_unlock
    WarGameService_notifySignInChange_caller["WarGameService_notifySignInChange"]
    WarGameService_notifySignInChange_caller --> pthread_mutex_unlock
    AND_SkuChange_caller["AND_SkuChange"]
    AND_SkuChange_caller --> pthread_mutex_unlock
    UpdateRead_caller["UpdateRead"]
    UpdateRead_caller --> pthread_mutex_unlock
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    pthread_mutex_unlock -->|"call"| pthread_mutex_unlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LeaveCriticalSection` | `—` | `0x3f9bb0` |
| `ALCdevice_UnlockDefault` | `—` | `0x3f9b74` |
| `AND_ConnectionChange` | `—` | `0x422c4c` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `WarBilling_notifyChange` | `—` | `0x4337e8` |
| `WarGameService_notifySignInFailed` | `—` | `0x434204` |
| `AND_OnSignInChange` | `—` | `0x42351c` |
| `AsyncFileUnlock` | `—` | `0x41b5a4` |
| `AND_OnSignInFailed` | `—` | `0x423564` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `WarGameService_notifySnapshotCountLoaded` | `—` | `0x434a18` |
| `NVEventInsertNewest` | `—` | `0x435044` |
| `AND_ClearAchievementData` | `—` | `0x42344c` |
| `GetContextRef` | `—` | `0x3ebe80` |
| `AND_OnSnapshotSelected` | `—` | `0x4256b0` |
| `LIB_GameServiceUnlockAchievement` | `—` | `0x423eac` |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `AND_OnStateLoaded` | `—` | `0x424e30` |
| `WarGameService_notifySnapshotSelected` | `—` | `0x4348dc` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `WriteRingBuffer` | `—` | `0x404fc0` |
| `UnlockStorage` | `—` | `0x426ddc` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alcGetDeviceReferenceCount` | `—` | `0x3feb60` |
| `NVEventGetNextEvent` | `—` | `0x41eb04` |
| `LIB_LeaderboardQueryFinished` | `—` | `0x425c18` |
| `alcDeviceEnableHrtfMOB` | `—` | `0x3f916c` |
| `OS_FileClose` | `—` | `0x41c04c` |
| `FindFromStorage` | `ZIPFile` | `0x41ffac` |
| `LIB_GameServiceIncrementAchievement` | `—` | `0x424150` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `NVEventResumeEvent` | `—` | `0x42aef0` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `ReadRingBuffer` | `—` | `0x4050ec` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `WarGameService_notifyStateLoaded` | `—` | `0x43468c` |
| `AND_OnAchievementsLoaded` | `—` | `0x4244c8` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |
| `LIB_GameServiceGetAchievementCurrentSteps` | `—` | `0x424380` |
| `RingBufferSize` | `—` | `0x404f28` |
| `AsyncFlush` | `AndroidFile` | `0x4365dc` |
| `NVEventWaitForEvents` | `—` | `0x427b74` |
| `LIB_GameServiceGetAchievementTotalSteps` | `—` | `0x424424` |
| `alcGetError` | `—` | `0x3fa37c` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `NVLowMemory` | `—` | `0x42b030` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `alcCaptureCloseDevice` | `—` | `0x3ff0c0` |
| `OS_ThreadUnmakeCurrent` | `—` | `0x41e1cc` |
| `UnlockLists` | `—` | `0x3fa33c` |
| `AND_OnSnapshotCountLoaded` | `—` | `0x42575c` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `NVEventPauseEvent` | `—` | `0x42af90` |
| `AND_FileUpdate` | `—` | `0x41b5b8` |
| `WarBilling_changeConnection` | `—` | `0x4338c4` |
| `AND_BillingUpdate` | `—` | `0x41fb34` |
| `LIB_GameServiceIsAchievementUnlocked` | `—` | `0x4240a4` |
| `WarGameService_notifySignInChange` | `—` | `0x4341b8` |
| `AND_SkuChange` | `—` | `0x422c90` |
| `UpdateRead` | `AndroidFile` | `0x436468` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0xe3e158` | `0x31c99c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 87 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ebf58` | GetContextRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436568` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4365bc` | AndroidFile::UpdateRead | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43668c` | AndroidFile::AsyncFlush | AndroidFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f91b0` | alcDeviceEnableHrtfMOB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9b80` | ALCdevice_UnlockDefault | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9bb8` | LeaveCriticalSection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa34c` | UnlockLists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa418` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa544` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa5d8` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa6dc` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa780` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa7e8` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fad1c` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb14c` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb36c` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb4ec` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb654` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb6d0` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb708` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fc918` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fca50` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fca84` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc28` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fea40` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feb00` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fec14` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fec34` | alcGetDeviceReferenceCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff15c` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff1b0` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff2a0` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff45c` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff620` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffb40` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffd2c` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x404f58` | RingBufferSize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405090` | WriteRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405194` | ReadRingBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b5b4` | OS_MutexRelease | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x41ba98` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bbd0` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420060` | ZIPFile::FindFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420084` | ZIPFile::FindFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41c138` | OS_FileClose | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ebf0` | NVEventGetNextEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f2f0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fc14` | AND_BillingUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42378c` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424134` | LIB_GameServiceIsAchievementUnlocked | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424408` | LIB_GameServiceGetAchievementCurrentSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4244ac` | LIB_GameServiceGetAchievementTotalSteps | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425db4` | LIB_LeaderboardQueryFinished | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426f18` | ZIP_AddStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427c38` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42af6c` | NVEventResumeEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b00c` | NVEventPauseEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42b0ac` | NVLowMemory | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433894` | WarBilling_notifyChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43475c` | WarGameService_notifyStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4349ac` | WarGameService_notifySnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434a50` | WarGameService_notifySnapshotCountLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b5b0` | AsyncFileUnlock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b658` | AND_FileUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e238` | OS_ThreadUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423504` | AND_ClearAchievementData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422c8c` | AND_ConnectionChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422d2c` | AND_SkuChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423560` | AND_OnSignInChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4235a0` | AND_OnSignInFailed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423f40` | LIB_GameServiceUnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42420c` | LIB_GameServiceIncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424634` | AND_OnAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424ebc` | AND_OnStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425758` | AND_OnSnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425794` | AND_OnSnapshotCountLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425920` | AND_OnLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426de8` | UnlockStorage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43531c` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433900` | WarBilling_changeConnection | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434200` | WarGameService_notifySignInChange | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434240` | WarGameService_notifySignInFailed | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa934` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa9b8` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faa4c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3faae4` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fab4c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | <EXTERNAL>::pthread_mutex_unlock | <EXTERNAL> | DATA | Yes | Yes |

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

