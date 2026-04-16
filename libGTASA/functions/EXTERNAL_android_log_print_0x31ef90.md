# Function: `__android_log_print`

> **Qualified Name:** `<EXTERNAL>::__android_log_print`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ef90` |
| **Signature** | `undefined __android_log_print(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ef90` .. `0x31ef9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ef90
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: undefined __android_log_print(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __android_log_print @ 0xe3e240 | <EXTERNAL>
 */

void __android_log_print(void)

{
  __android_log_print();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ef9c` | **CALL** | `` | `(ram, 0xe3e240, 8)` | Direct function call |
| 1 | `0x31ef9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ef90 | — |
| stmt_0 | StmtNode | call | 0x31ef9c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e240, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ef9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ef9c | (ram, 0xe3e240, 8)() |  | (ram, 0xe3e240, 8) | inferred |
| 1 | 0x31ef9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef90\n0x31ef9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ef90 | 0x31ef9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ef90\n0x31ef9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ef90 | 0x31ef9f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e240, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    __android_log_print["__android_log_print"]
    NVEventQuitAndWait_caller["NVEventQuitAndWait"]
    NVEventQuitAndWait_caller --> __android_log_print
    NVEventEGLSwapBuffers_caller["NVEventEGLSwapBuffers"]
    NVEventEGLSwapBuffers_caller --> __android_log_print
    WarGameService_notifyStateConflict_caller["WarGameService_notifyStateConflict"]
    WarGameService_notifyStateConflict_caller --> __android_log_print
    NVEventInsertNewest_caller["NVEventInsertNewest"]
    NVEventInsertNewest_caller --> __android_log_print
    WarGameService_notifySnapshotCountLoaded_caller["WarGameService_notifySnapshotCountLoaded"]
    WarGameService_notifySnapshotCountLoaded_caller --> __android_log_print
    WarGameService_EnsureInitialized_caller["WarGameService_EnsureInitialized"]
    WarGameService_EnsureInitialized_caller --> __android_log_print
    War_AddHttpGetLineFeeds_caller["War_AddHttpGetLineFeeds"]
    War_AddHttpGetLineFeeds_caller --> __android_log_print
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> __android_log_print
    WarGamepad_ProcessTouchpadAsPointer_caller["WarGamepad_ProcessTouchpadAsPointer"]
    WarGamepad_ProcessTouchpadAsPointer_caller --> __android_log_print
    OS_DebugBreak_caller["OS_DebugBreak"]
    OS_DebugBreak_caller --> __android_log_print
    WarGameService_IncrementAchievement_caller["WarGameService_IncrementAchievement"]
    WarGameService_IncrementAchievement_caller --> __android_log_print
    WarGameService_LoadSnapshotCount_caller["WarGameService_LoadSnapshotCount"]
    WarGameService_LoadSnapshotCount_caller --> __android_log_print
    NVEventUnhandledEvent_caller["NVEventUnhandledEvent"]
    NVEventUnhandledEvent_caller --> __android_log_print
    OS_DebugOut_caller["OS_DebugOut"]
    OS_DebugOut_caller --> __android_log_print
    WarGameService_notifySnapshotSelected_caller["WarGameService_notifySnapshotSelected"]
    WarGameService_notifySnapshotSelected_caller --> __android_log_print
    NVEventEGLUnmakeCurrent_caller["NVEventEGLUnmakeCurrent"]
    NVEventEGLUnmakeCurrent_caller --> __android_log_print
    NVEventEGLMakeCurrent_caller["NVEventEGLMakeCurrent"]
    NVEventEGLMakeCurrent_caller --> __android_log_print
    WarGameService_ShowAchievementList_caller["WarGameService_ShowAchievementList"]
    WarGameService_ShowAchievementList_caller --> __android_log_print
    OS_ThreadMakeCurrent_caller["OS_ThreadMakeCurrent"]
    OS_ThreadMakeCurrent_caller --> __android_log_print
    NVEventEGLInit_caller["NVEventEGLInit"]
    NVEventEGLInit_caller --> __android_log_print
    War_HttpGetData_caller["War_HttpGetData"]
    War_HttpGetData_caller --> __android_log_print
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict_caller["Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict"]
    Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict_caller --> __android_log_print
    WarGameService_LoadFromCloud_caller["WarGameService_LoadFromCloud"]
    WarGameService_LoadFromCloud_caller --> __android_log_print
    AND_UpdateMuliplayer_caller["AND_UpdateMuliplayer"]
    AND_UpdateMuliplayer_caller --> __android_log_print
    initGraphics_caller["initGraphics"]
    initGraphics_caller --> __android_log_print
    WarGameService_SaveSnapshot_caller["WarGameService_SaveSnapshot"]
    WarGameService_SaveSnapshot_caller --> __android_log_print
    War_HttpPost_caller["War_HttpPost"]
    War_HttpPost_caller --> __android_log_print
    android_sigaction_caller["android_sigaction"]
    android_sigaction_caller --> __android_log_print
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> __android_log_print
    WarGameService_notifyLeaderboardQuery_caller["WarGameService_notifyLeaderboardQuery"]
    WarGameService_notifyLeaderboardQuery_caller --> __android_log_print
    WarGameService_DeleteSnapshot_caller["WarGameService_DeleteSnapshot"]
    WarGameService_DeleteSnapshot_caller --> __android_log_print
    AND_StartQuickGame_caller["AND_StartQuickGame"]
    AND_StartQuickGame_caller --> __android_log_print
    AND_LeaveRoom_caller["AND_LeaveRoom"]
    AND_LeaveRoom_caller --> __android_log_print
    WarGameService_ShowSnapshotList_caller["WarGameService_ShowSnapshotList"]
    WarGameService_ShowSnapshotList_caller --> __android_log_print
    AND_StartInvitedGame_caller["AND_StartInvitedGame"]
    AND_StartInvitedGame_caller --> __android_log_print
    al_print_caller["al_print"]
    al_print_caller --> __android_log_print
    AND_SendData_caller["AND_SendData"]
    AND_SendData_caller --> __android_log_print
    WarGameService_SignOut_caller["WarGameService_SignOut"]
    WarGameService_SignOut_caller --> __android_log_print
    logExtensionsStrings_caller["logExtensionsStrings"]
    logExtensionsStrings_caller --> __android_log_print
    NVEventCleanup_caller["NVEventCleanup"]
    NVEventCleanup_caller --> __android_log_print
    WarGameService_DeleteAllSnapshots_caller["WarGameService_DeleteAllSnapshots"]
    WarGameService_DeleteAllSnapshots_caller --> __android_log_print
    WarGameService_SaveToCloud_caller["WarGameService_SaveToCloud"]
    WarGameService_SaveToCloud_caller --> __android_log_print
    WarBillingInit_caller["WarBillingInit"]
    WarBillingInit_caller --> __android_log_print
    WarGameService_notifyAchievementsLoaded_caller["WarGameService_notifyAchievementsLoaded"]
    WarGameService_notifyAchievementsLoaded_caller --> __android_log_print
    WarGameService_notifyStateLoaded_caller["WarGameService_notifyStateLoaded"]
    WarGameService_notifyStateLoaded_caller --> __android_log_print
    WarHttp_EnsureInitialized_caller["WarHttp_EnsureInitialized"]
    WarHttp_EnsureInitialized_caller --> __android_log_print
    NvUtilInit_caller["NvUtilInit"]
    NvUtilInit_caller --> __android_log_print
    WarGamepadInit_caller["WarGamepadInit"]
    WarGamepadInit_caller --> __android_log_print
    WarGameService_ShowLeaderboard_caller["WarGameService_ShowLeaderboard"]
    WarGameService_ShowLeaderboard_caller --> __android_log_print
    WarGameService_SaveScreenshot_caller["WarGameService_SaveScreenshot"]
    WarGameService_SaveScreenshot_caller --> __android_log_print
    WarGameService_CancelLeaderboardQuery_caller["WarGameService_CancelLeaderboardQuery"]
    WarGameService_CancelLeaderboardQuery_caller --> __android_log_print
    NVEventWaitForEvents_caller["NVEventWaitForEvents"]
    NVEventWaitForEvents_caller --> __android_log_print
    NVEventJNIInit_caller["NVEventJNIInit"]
    NVEventJNIInit_caller --> __android_log_print
    AND_SetPopupView_caller["AND_SetPopupView"]
    AND_SetPopupView_caller --> __android_log_print
    AND_InvitePLayers_caller["AND_InvitePLayers"]
    AND_InvitePLayers_caller --> __android_log_print
    JNI_OnLoad_caller["JNI_OnLoad"]
    JNI_OnLoad_caller --> __android_log_print
    nvGetSystemCapabilities_caller["nvGetSystemCapabilities"]
    nvGetSystemCapabilities_caller --> __android_log_print
    LIB_GameServiceUpdate_caller["LIB_GameServiceUpdate"]
    LIB_GameServiceUpdate_caller --> __android_log_print
    OS_ThreadUnmakeCurrent_caller["OS_ThreadUnmakeCurrent"]
    OS_ThreadUnmakeCurrent_caller --> __android_log_print
    WarGameService_ShowSignInUI_caller["WarGameService_ShowSignInUI"]
    WarGameService_ShowSignInUI_caller --> __android_log_print
    WarGameService_RefreshData_caller["WarGameService_RefreshData"]
    WarGameService_RefreshData_caller --> __android_log_print
    WarGameService_SubmitLeaderboardQuery_caller["WarGameService_SubmitLeaderboardQuery"]
    WarGameService_SubmitLeaderboardQuery_caller --> __android_log_print
    WarGameService_ShowLeaderboards_caller["WarGameService_ShowLeaderboards"]
    WarGameService_ShowLeaderboards_caller --> __android_log_print
    WarGameService_SubmitScore_caller["WarGameService_SubmitScore"]
    WarGameService_SubmitScore_caller --> __android_log_print
    WarGameService_GameServiceExists_caller["WarGameService_GameServiceExists"]
    WarGameService_GameServiceExists_caller --> __android_log_print
    WarGameService_GetConnectionStatus_caller["WarGameService_GetConnectionStatus"]
    WarGameService_GetConnectionStatus_caller --> __android_log_print
    WarGameService_UnlockAchievement_caller["WarGameService_UnlockAchievement"]
    WarGameService_UnlockAchievement_caller --> __android_log_print
    __android_log_print_callee["__android_log_print"]
    __android_log_print -->|"call"| __android_log_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVEventQuitAndWait` | `—` | `0x42ae44` |
| `NVEventEGLSwapBuffers` | `—` | `0x41e320` |
| `WarGameService_notifyStateConflict` | `—` | `0x4344dc` |
| `NVEventInsertNewest` | `—` | `0x435044` |
| `WarGameService_notifySnapshotCountLoaded` | `—` | `0x434a18` |
| `WarGameService_EnsureInitialized` | `—` | `0x4237a0` |
| `War_AddHttpGetLineFeeds` | `—` | `0x434f10` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `WarGamepad_ProcessTouchpadAsPointer` | `—` | `0x43256c` |
| `OS_DebugBreak` | `—` | `0x41b438` |
| `WarGameService_IncrementAchievement` | `—` | `0x424210` |
| `WarGameService_LoadSnapshotCount` | `—` | `0x425308` |
| `NVEventUnhandledEvent` | `—` | `0x427e1c` |
| `OS_DebugOut` | `—` | `0x41b418` |
| `WarGameService_notifySnapshotSelected` | `—` | `0x4348dc` |
| `NVEventEGLUnmakeCurrent` | `—` | `0x41e23c` |
| `NVEventEGLMakeCurrent` | `—` | `0x41e164` |
| `WarGameService_ShowAchievementList` | `—` | `0x423d8c` |
| `OS_ThreadMakeCurrent` | `—` | `0x41e0ec` |
| `NVEventEGLInit` | `—` | `0x41e578` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict` | `—` | `0x4347c8` |
| `WarGameService_LoadFromCloud` | `—` | `0x424cf8` |
| `AND_UpdateMuliplayer` | `—` | `0x433da0` |
| `initGraphics` | `—` | `0x41e4ac` |
| `WarGameService_SaveSnapshot` | `—` | `0x424ec8` |
| `War_HttpPost` | `—` | `0x422690` |
| `android_sigaction` | `—` | `0x427eb0` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `WarGameService_notifyLeaderboardQuery` | `—` | `0x434ab4` |
| `WarGameService_DeleteSnapshot` | `—` | `0x42542c` |
| `AND_StartQuickGame` | `—` | `0x433a40` |
| `AND_LeaveRoom` | `—` | `0x433c80` |
| `WarGameService_ShowSnapshotList` | `—` | `0x4250c0` |
| `AND_StartInvitedGame` | `—` | `0x43390c` |
| `al_print` | `—` | `0x3f9044` |
| `AND_SendData` | `—` | `0x433fe0` |
| `WarGameService_SignOut` | `—` | `0x42399c` |
| `logExtensionsStrings` | `—` | `0x431eec` |
| `NVEventCleanup` | `—` | `0x42ad64` |
| `WarGameService_DeleteAllSnapshots` | `—` | `0x425580` |
| `WarGameService_SaveToCloud` | `—` | `0x424b64` |
| `WarBillingInit` | `—` | `0x433610` |
| `WarGameService_notifyAchievementsLoaded` | `—` | `0x434244` |
| `WarGameService_notifyStateLoaded` | `—` | `0x43468c` |
| `WarHttp_EnsureInitialized` | `—` | `0x434e50` |
| `NvUtilInit` | `—` | `0x41e5f4` |
| `WarGamepadInit` | `—` | `0x432400` |
| `WarGameService_ShowLeaderboard` | `—` | `0x424894` |
| `WarGameService_SaveScreenshot` | `—` | `0x425dd8` |
| `WarGameService_CancelLeaderboardQuery` | `—` | `0x425928` |
| `NVEventWaitForEvents` | `—` | `0x427b74` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `AND_SetPopupView` | `—` | `0x433b60` |
| `AND_InvitePLayers` | `—` | `0x433ec0` |
| `JNI_OnLoad` | `—` | `0x427f2c` |
| `nvGetSystemCapabilities` | `—` | `0x420860` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `OS_ThreadUnmakeCurrent` | `—` | `0x41e1cc` |
| `WarGameService_ShowSignInUI` | `—` | `0x423864` |
| `WarGameService_RefreshData` | `—` | `0x424638` |
| `WarGameService_SubmitLeaderboardQuery` | `—` | `0x425a68` |
| `WarGameService_ShowLeaderboards` | `—` | `0x424770` |
| `WarGameService_SubmitScore` | `—` | `0x4249f8` |
| `WarGameService_GameServiceExists` | `—` | `0x423ac4` |
| `WarGameService_GetConnectionStatus` | `—` | `0x423bf0` |
| `WarGameService_UnlockAchievement` | `—` | `0x423f44` |
| `scanForEvents` | `—` | `0x427c70` |
| `nv_load_program` | `—` | `0x43170c` |
| `OS_ScreenSwapBuffers` | `—` | `0x41e2a4` |
| `War_HttpGet` | `—` | `0x422844` |
| `NVThreadGetCurrentJNIEnv` | `—` | `0x41df10` |
| `WarGameService_LoadSnapshot` | `—` | `0x4251e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__android_log_print` | `<EXTERNAL>` | `0xe3e240` | `0x31ef9c` | No | Yes | __android_log_print |

## Reference Graph

**Incoming:** 141 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3f9140` | al_print | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b454` | OS_DebugBreak | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41df90` | NVThreadGetCurrentJNIEnv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41dfd8` | NVThreadGetCurrentJNIEnv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e224` | OS_ThreadUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e310` | OS_ScreenSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e560` | initGraphics | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e5c8` | NVEventEGLInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f15c` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f2e8` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4208d4` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4208f8` | nvGetSystemCapabilities | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431f70` | logExtensionsStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432008` | logExtensionsStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422730` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422818` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4228e4` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4229cc` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422aa0` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422bac` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423640` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423844` | WarGameService_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4238fc` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42395c` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a34` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a94` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423b5c` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423bc0` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423c88` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423cec` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423e24` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423e84` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423fe4` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424074` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4242b4` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424348` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4246d8` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42473c` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424808` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424868` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424934` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4249c4` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424a9c` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424b30` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424c0c` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424cbc` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424d90` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424df0` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424f80` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425058` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425158` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4251b8` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42527c` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4252dc` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253a0` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425400` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4254cc` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425548` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425618` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425678` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4259c8` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425a2c` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425b28` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425bd0` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425e80` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425f1c` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42601c` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4260e0` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427bc4` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427c50` | NVEventWaitForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427ca0` | scanForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427d04` | scanForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427d38` | scanForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427d98` | scanForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427df8` | scanForEvents | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427eec` | android_sigaction | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427f74` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427fac` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428020` | JNI_OnLoad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428234` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x428254` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42826c` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429e18` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x429ef8` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a03c` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a058` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a17c` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a36c` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a3f4` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a410` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42a478` | NVEventJNIInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433640` | WarBillingInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4337d0` | WarBillingInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43530c` | NVEventInsertNewest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ad9c` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42adcc` | NVEventCleanup | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42ae78` | NVEventQuitAndWait | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aeb8` | NVEventQuitAndWait | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42aedc` | NVEventQuitAndWait | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431758` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431778` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4317cc` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431814` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4318d4` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43190c` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4319b4` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431a24` | nv_load_program | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432430` | WarGamepadInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432554` | WarGamepadInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432644` | WarGamepad_ProcessTouchpadAsPointer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4339ac` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433a10` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433ad8` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433b38` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433bf8` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c58` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433d18` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433d78` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433e38` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433e98` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f58` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433fb8` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434094` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434178` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43448c` | WarGameService_notifyAchievementsLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43465c` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434790` | WarGameService_notifyStateLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43489c` | Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4349e0` | WarGameService_notifySnapshotSelected | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434a84` | WarGameService_notifySnapshotCountLoaded | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434c70` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434cb4` | WarGameService_notifyLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434ef4` | WarHttp_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434fb0` | War_AddHttpGetLineFeeds | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b434` | OS_DebugOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e160` | OS_ThreadMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e1c8` | NVEventEGLMakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e2a0` | NVEventEGLUnmakeCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e384` | NVEventEGLSwapBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41e774` | NvUtilInit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x427e54` | NVEventUnhandledEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | <EXTERNAL>::__android_log_print | <EXTERNAL> | DATA | Yes | Yes |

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

