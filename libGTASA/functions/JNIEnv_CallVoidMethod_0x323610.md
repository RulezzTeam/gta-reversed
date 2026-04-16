# Function: `CallVoidMethod`

> **Qualified Name:** `_JNIEnv::CallVoidMethod`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323610` |
| **Signature** | `void CallVoidMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)` |
| **Return Type** | `void` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323610` .. `0x32361f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323610
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: void CallVoidMethod(_JNIEnv * this, jobject.conflict obj, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CallVoidMethod @ 0x4366ac | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 * TYPE: _JNIEnv * | _JNIEnv
 */

void __thiscall _JNIEnv::CallVoidMethod(_JNIEnv *this,jobject_conflict obj,jmethodID methodID,...)

{
  CallVoidMethod(this,obj,methodID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32361c` | **CALL** | `` | `(ram, 0x4366ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32361c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| obj | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| obj | typedef jobject.conflict _jobject * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |
| this | _JNIEnv * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323610 | — |
| stmt_0 | StmtNode | call | 0x32361c | 0 |
| expr_1 | ExprNode | None (ram, 0x4366ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32361c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32361c | (ram, 0x4366ac, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4366ac, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32361c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323610\n0x32361c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323610 | 0x32361c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323610\n0x32361f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323610 | 0x32361f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | obj | typedef jobject.conflict _jobject * |
| parameter | methodID | typedef jmethodID _jmethodID * |
| parameter | this | _JNIEnv * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4366ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CallVoidMethod["CallVoidMethod"]
    OS_KeyboardRequest_caller["OS_KeyboardRequest"]
    OS_KeyboardRequest_caller --> CallVoidMethod
    AND_ScreenSetWakeLock_caller["AND_ScreenSetWakeLock"]
    AND_ScreenSetWakeLock_caller --> CallVoidMethod
    NvUtilSetLocalAppValue_caller["NvUtilSetLocalAppValue"]
    NvUtilSetLocalAppValue_caller --> CallVoidMethod
    WarGameService_notifyStateConflict_caller["WarGameService_notifyStateConflict"]
    WarGameService_notifyStateConflict_caller --> CallVoidMethod
    AND_MovieTextScale_caller["AND_MovieTextScale"]
    AND_MovieTextScale_caller --> CallVoidMethod
    AND_PlayMovie_caller["AND_PlayMovie"]
    AND_PlayMovie_caller --> CallVoidMethod
    OS_ServiceUpdateApp_caller["OS_ServiceUpdateApp"]
    OS_ServiceUpdateApp_caller --> CallVoidMethod
    AND_MoviePlayInWindow_caller["AND_MoviePlayInWindow"]
    AND_MoviePlayInWindow_caller --> CallVoidMethod
    War_AddHttpGetLineFeeds_caller["War_AddHttpGetLineFeeds"]
    War_AddHttpGetLineFeeds_caller --> CallVoidMethod
    AND_MovieDisplayText_caller["AND_MovieDisplayText"]
    AND_MovieDisplayText_caller --> CallVoidMethod
    WarGamepad_ProcessTouchpadAsPointer_caller["WarGamepad_ProcessTouchpadAsPointer"]
    WarGamepad_ProcessTouchpadAsPointer_caller --> CallVoidMethod
    AND_OpenLink_caller["AND_OpenLink"]
    AND_OpenLink_caller --> CallVoidMethod
    WarGameService_IncrementAchievement_caller["WarGameService_IncrementAchievement"]
    WarGameService_IncrementAchievement_caller --> CallVoidMethod
    WarGameService_LoadSnapshotCount_caller["WarGameService_LoadSnapshotCount"]
    WarGameService_LoadSnapshotCount_caller --> CallVoidMethod
    OS_ServiceShowAd_caller["OS_ServiceShowAd"]
    OS_ServiceShowAd_caller --> CallVoidMethod
    OS_SendStatEventValue_caller["OS_SendStatEventValue"]
    OS_SendStatEventValue_caller --> CallVoidMethod
    OS_MovieSetSkippable_caller["OS_MovieSetSkippable"]
    OS_MovieSetSkippable_caller --> CallVoidMethod
    OS_ServiceLocalNotification_caller["OS_ServiceLocalNotification"]
    OS_ServiceLocalNotification_caller --> CallVoidMethod
    OS_SendStatEvent_caller["OS_SendStatEvent"]
    OS_SendStatEvent_caller --> CallVoidMethod
    NVEventMainLoopThreadFunc_caller["NVEventMainLoopThreadFunc"]
    NVEventMainLoopThreadFunc_caller --> CallVoidMethod
    OS_ScreenSetWakeLock_caller["OS_ScreenSetWakeLock"]
    OS_ScreenSetWakeLock_caller --> CallVoidMethod
    WarGameService_ShowAchievementList_caller["WarGameService_ShowAchievementList"]
    WarGameService_ShowAchievementList_caller --> CallVoidMethod
    AND_MovieIsSkippable_caller["AND_MovieIsSkippable"]
    AND_MovieIsSkippable_caller --> CallVoidMethod
    OS_ServiceOpenLink_caller["OS_ServiceOpenLink"]
    OS_ServiceOpenLink_caller --> CallVoidMethod
    OS_BillingSetKey_caller["OS_BillingSetKey"]
    OS_BillingSetKey_caller --> CallVoidMethod
    OS_MovieStop_caller["OS_MovieStop"]
    OS_MovieStop_caller --> CallVoidMethod
    OS_SendTimedStatEventEnd_caller["OS_SendTimedStatEventEnd"]
    OS_SendTimedStatEventEnd_caller --> CallVoidMethod
    OS_MovieDisplayText_caller["OS_MovieDisplayText"]
    OS_MovieDisplayText_caller --> CallVoidMethod
    AND_PlayMovie_caller["AND_PlayMovie"]
    AND_PlayMovie_caller --> CallVoidMethod
    WarGameService_LoadFromCloud_caller["WarGameService_LoadFromCloud"]
    WarGameService_LoadFromCloud_caller --> CallVoidMethod
    AND_UpdateMuliplayer_caller["AND_UpdateMuliplayer"]
    AND_UpdateMuliplayer_caller --> CallVoidMethod
    WarGameService_SaveSnapshot_caller["WarGameService_SaveSnapshot"]
    WarGameService_SaveSnapshot_caller --> CallVoidMethod
    WarBilling_AddSku_caller["WarBilling_AddSku"]
    WarBilling_AddSku_caller --> CallVoidMethod
    OS_ServiceLocalNotificationCancel_caller["OS_ServiceLocalNotificationCancel"]
    OS_ServiceLocalNotificationCancel_caller --> CallVoidMethod
    WarGameService_DeleteSnapshot_caller["WarGameService_DeleteSnapshot"]
    WarGameService_DeleteSnapshot_caller --> CallVoidMethod
    AND_StartQuickGame_caller["AND_StartQuickGame"]
    AND_StartQuickGame_caller --> CallVoidMethod
    AND_LeaveRoom_caller["AND_LeaveRoom"]
    AND_LeaveRoom_caller --> CallVoidMethod
    OS_MovieClearText_caller["OS_MovieClearText"]
    OS_MovieClearText_caller --> CallVoidMethod
    AND_VibratePhoneEffect_caller["AND_VibratePhoneEffect"]
    AND_VibratePhoneEffect_caller --> CallVoidMethod
    AND_MovieSetText_caller["AND_MovieSetText"]
    AND_MovieSetText_caller --> CallVoidMethod
    WarGameService_ShowSnapshotList_caller["WarGameService_ShowSnapshotList"]
    WarGameService_ShowSnapshotList_caller --> CallVoidMethod
    AND_StartInvitedGame_caller["AND_StartInvitedGame"]
    AND_StartInvitedGame_caller --> CallVoidMethod
    AND_SendData_caller["AND_SendData"]
    AND_SendData_caller --> CallVoidMethod
    WarGameService_SignOut_caller["WarGameService_SignOut"]
    WarGameService_SignOut_caller --> CallVoidMethod
    AND_MovieClearText_caller["AND_MovieClearText"]
    AND_MovieClearText_caller --> CallVoidMethod
    AND_CreateTextBox_caller["AND_CreateTextBox"]
    AND_CreateTextBox_caller --> CallVoidMethod
    AND_VibratePhone_caller["AND_VibratePhone"]
    AND_VibratePhone_caller --> CallVoidMethod
    OS_ServiceRateApp_caller["OS_ServiceRateApp"]
    OS_ServiceRateApp_caller --> CallVoidMethod
    WarGameService_DeleteAllSnapshots_caller["WarGameService_DeleteAllSnapshots"]
    WarGameService_DeleteAllSnapshots_caller --> CallVoidMethod
    WarGameService_SaveToCloud_caller["WarGameService_SaveToCloud"]
    WarGameService_SaveToCloud_caller --> CallVoidMethod
    AND_StopMovie_caller["AND_StopMovie"]
    AND_StopMovie_caller --> CallVoidMethod
    OS_MovieTextScale_caller["OS_MovieTextScale"]
    OS_MovieTextScale_caller --> CallVoidMethod
    OS_MoviePlayinWindow_caller["OS_MoviePlayinWindow"]
    OS_MoviePlayinWindow_caller --> CallVoidMethod
    WarGameService_ShowLeaderboard_caller["WarGameService_ShowLeaderboard"]
    WarGameService_ShowLeaderboard_caller --> CallVoidMethod
    WarGameService_SaveScreenshot_caller["WarGameService_SaveScreenshot"]
    WarGameService_SaveScreenshot_caller --> CallVoidMethod
    WarBilling_SetBillingKey_caller["WarBilling_SetBillingKey"]
    WarBilling_SetBillingKey_caller --> CallVoidMethod
    WarGameService_CancelLeaderboardQuery_caller["WarGameService_CancelLeaderboardQuery"]
    WarGameService_CancelLeaderboardQuery_caller --> CallVoidMethod
    AND_SetPopupView_caller["AND_SetPopupView"]
    AND_SetPopupView_caller --> CallVoidMethod
    AND_InvitePLayers_caller["AND_InvitePLayers"]
    AND_InvitePLayers_caller --> CallVoidMethod
    OS_MovieKeepAspectRatio_caller["OS_MovieKeepAspectRatio"]
    OS_MovieKeepAspectRatio_caller --> CallVoidMethod
    OS_BillingSubmitPurchaseIDs_caller["OS_BillingSubmitPurchaseIDs"]
    OS_BillingSubmitPurchaseIDs_caller --> CallVoidMethod
    NVThreadSpawnProc_caller["NVThreadSpawnProc"]
    NVThreadSpawnProc_caller --> CallVoidMethod
    WarGameService_ShowSignInUI_caller["WarGameService_ShowSignInUI"]
    WarGameService_ShowSignInUI_caller --> CallVoidMethod
    WarGameService_RefreshData_caller["WarGameService_RefreshData"]
    WarGameService_RefreshData_caller --> CallVoidMethod
    WarGameService_SubmitLeaderboardQuery_caller["WarGameService_SubmitLeaderboardQuery"]
    WarGameService_SubmitLeaderboardQuery_caller --> CallVoidMethod
    WarGameService_ShowLeaderboards_caller["WarGameService_ShowLeaderboards"]
    WarGameService_ShowLeaderboards_caller --> CallVoidMethod
    OS_MoviePlay_caller["OS_MoviePlay"]
    OS_MoviePlay_caller --> CallVoidMethod
    CallVoidMethod_callee["CallVoidMethod"]
    CallVoidMethod -->|"call"| CallVoidMethod_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_KeyboardRequest` | `—` | `0x41ddec` |
| `AND_ScreenSetWakeLock` | `—` | `0x41fd54` |
| `NvUtilSetLocalAppValue` | `—` | `0x432364` |
| `WarGameService_notifyStateConflict` | `—` | `0x4344dc` |
| `AND_MovieTextScale` | `—` | `0x42080c` |
| `AND_PlayMovie` | `—` | `0x42018c` |
| `OS_ServiceUpdateApp` | `—` | `0x422340` |
| `AND_MoviePlayInWindow` | `—` | `0x420408` |
| `War_AddHttpGetLineFeeds` | `—` | `0x434f10` |
| `AND_MovieDisplayText` | `—` | `0x4207ac` |
| `WarGamepad_ProcessTouchpadAsPointer` | `—` | `0x43256c` |
| `AND_OpenLink` | `—` | `0x422224` |
| `WarGameService_IncrementAchievement` | `—` | `0x424210` |
| `WarGameService_LoadSnapshotCount` | `—` | `0x425308` |
| `OS_ServiceShowAd` | `—` | `0x4223f4` |
| `OS_SendStatEventValue` | `—` | `0x433064` |
| `OS_MovieSetSkippable` | `—` | `0x420510` |
| `OS_ServiceLocalNotification` | `—` | `0x4225e4` |
| `OS_SendStatEvent` | `—` | `0x432f84` |
| `NVEventMainLoopThreadFunc` | `—` | `0x434fec` |
| `OS_ScreenSetWakeLock` | `—` | `0x41fcf8` |
| `WarGameService_ShowAchievementList` | `—` | `0x423d8c` |
| `AND_MovieIsSkippable` | `—` | `0x420548` |
| `OS_ServiceOpenLink` | `—` | `0x4221bc` |
| `OS_BillingSetKey` | `—` | `0x422f30` |
| `OS_MovieStop` | `—` | `0x420580` |
| `OS_SendTimedStatEventEnd` | `—` | `0x432ffc` |
| `OS_MovieDisplayText` | `—` | `0x420784` |
| `AND_PlayMovie` | `—` | `0x4200a0` |
| `WarGameService_LoadFromCloud` | `—` | `0x424cf8` |
| `AND_UpdateMuliplayer` | `—` | `0x433da0` |
| `WarGameService_SaveSnapshot` | `—` | `0x424ec8` |
| `WarBilling_AddSku` | `—` | `0x422e94` |
| `OS_ServiceLocalNotificationCancel` | `—` | `0x422664` |
| `WarGameService_DeleteSnapshot` | `—` | `0x42542c` |
| `AND_StartQuickGame` | `—` | `0x433a40` |
| `AND_LeaveRoom` | `—` | `0x433c80` |
| `OS_MovieClearText` | `—` | `0x420734` |
| `AND_VibratePhoneEffect` | `—` | `0x4335a0` |
| `AND_MovieSetText` | `—` | `0x4206b4` |
| `WarGameService_ShowSnapshotList` | `—` | `0x4250c0` |
| `AND_StartInvitedGame` | `—` | `0x43390c` |
| `AND_SendData` | `—` | `0x433fe0` |
| `WarGameService_SignOut` | `—` | `0x42399c` |
| `AND_MovieClearText` | `—` | `0x42075c` |
| `AND_CreateTextBox` | `—` | `0x433458` |
| `AND_VibratePhone` | `—` | `0x433568` |
| `OS_ServiceRateApp` | `—` | `0x42228c` |
| `WarGameService_DeleteAllSnapshots` | `—` | `0x425580` |
| `WarGameService_SaveToCloud` | `—` | `0x424b64` |
| `AND_StopMovie` | `—` | `0x4205a8` |
| `OS_MovieTextScale` | `—` | `0x4207d4` |
| `OS_MoviePlayinWindow` | `—` | `0x420240` |
| `WarGameService_ShowLeaderboard` | `—` | `0x424894` |
| `WarGameService_SaveScreenshot` | `—` | `0x425dd8` |
| `WarBilling_SetBillingKey` | `—` | `0x422f98` |
| `WarGameService_CancelLeaderboardQuery` | `—` | `0x425928` |
| `AND_SetPopupView` | `—` | `0x433b60` |
| `AND_InvitePLayers` | `—` | `0x433ec0` |
| `OS_MovieKeepAspectRatio` | `—` | `0x433420` |
| `OS_BillingSubmitPurchaseIDs` | `—` | `0x422d4c` |
| `NVThreadSpawnProc` | `—` | `0x432040` |
| `WarGameService_ShowSignInUI` | `—` | `0x423864` |
| `WarGameService_RefreshData` | `—` | `0x424638` |
| `WarGameService_SubmitLeaderboardQuery` | `—` | `0x425a68` |
| `WarGameService_ShowLeaderboards` | `—` | `0x424770` |
| `OS_MoviePlay` | `—` | `0x41fe1c` |
| `WarGameService_SubmitScore` | `—` | `0x4249f8` |
| `OS_MovieSetText` | `—` | `0x420634` |
| `WarGameService_UnlockAchievement` | `—` | `0x423f44` |
| `WarGameService_LoadSnapshot` | `—` | `0x4251e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CallVoidMethod` | `_JNIEnv` | `0x4366ac` | `0x32361c` | No | No |  |

## Reference Graph

**Incoming:** 77 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41de74` | OS_KeyboardRequest | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fed8` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fef4` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ff68` | OS_MoviePlay | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42013c` | AND_PlayMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420158` | AND_PlayMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420214` | AND_PlayMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420320` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4203a4` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4203c0` | OS_MoviePlayinWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204b8` | AND_MoviePlayInWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4204d8` | AND_MoviePlayInWindow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420690` | OS_MovieSetText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420710` | AND_MovieSetText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422204` | OS_ServiceOpenLink | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42226c` | AND_OpenLink | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422300` | OS_ServiceRateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4223b4` | OS_ServiceUpdateApp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422e30` | OS_BillingSubmitPurchaseIDs | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422edc` | WarBilling_AddSku | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422f78` | OS_BillingSetKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422fe0` | WarBilling_SetBillingKey | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423928` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423a60` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423e50` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42402c` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424300` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424708` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424834` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42497c` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424ae8` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424c74` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424dbc` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425024` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425184` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4252a8` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4253cc` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425514` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425644` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4259f8` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425b88` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425ee8` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432124` | NVThreadSpawnProc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4325e0` | WarGamepad_ProcessTouchpadAsPointer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432fd8` | OS_SendStatEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433044` | OS_SendTimedStatEventEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4330fc` | OS_SendStatEventValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4339dc` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433b04` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433c24` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433d44` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433e64` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f84` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43411c` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434610` | WarGameService_notifyStateConflict | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435034` | NVEventMainLoopThreadFunc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd50` | OS_ScreenSetWakeLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd88` | AND_ScreenSetWakeLock | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420544` | OS_MovieSetSkippable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42057c` | AND_MovieIsSkippable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4205a4` | OS_MovieStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4205cc` | AND_StopMovie | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420758` | OS_MovieClearText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420780` | AND_MovieClearText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4207a8` | OS_MovieDisplayText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4207d0` | AND_MovieDisplayText | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420808` | OS_MovieTextScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x420840` | AND_MovieTextScale | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422424` | OS_ServiceShowAd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42265c` | OS_ServiceLocalNotification | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422684` | OS_ServiceLocalNotificationCancel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4323d4` | NvUtilSetLocalAppValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433454` | OS_MovieKeepAspectRatio | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4334bc` | AND_CreateTextBox | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43359c` | AND_VibratePhone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4335d4` | AND_VibratePhoneEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434fe8` | War_AddHttpGetLineFeeds | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | _JNIEnv::CallVoidMethod | _JNIEnv | DATA | Yes | Yes |

## Class Context: `_JNIEnv`

```mermaid
classDiagram
    class _JNIEnv {
        JNINativeInterface.conflict * functions
        CallIntMethod()
        CallStaticObjectMethod()
        CallObjectMethod()
        NewObject()
        CallVoidMethod()
    }
    note "No inheritance relations found"
```

