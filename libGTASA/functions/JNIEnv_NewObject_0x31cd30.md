# Function: `NewObject`

> **Qualified Name:** `_JNIEnv::NewObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cd30` |
| **Signature** | `jobject.conflict NewObject(_JNIEnv * this, jclass.conflict clazz, jmethodID methodID, ...)` |
| **Return Type** | `typedef jobject.conflict _jobject *` |
| **Namespace** | `_JNIEnv` |
| **Class** | `_JNIEnv` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cd30` .. `0x31cd3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cd30
 * Qualified namespace: _JNIEnv
 * Class / struct (namespace): _JNIEnv
 * Signature: jobject.conflict NewObject(_JNIEnv * this, jclass.conflict clazz, jmethodID methodID, ...)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: NewObject @ 0x43716c | _JNIEnv
 * TYPE: _JNIEnv * | _JNIEnv
 * TYPE: typedef jobject.conflict _jobject * | typedef jobject.conflict _jobject
 * TYPE: typedef jclass.conflict _jclass * | typedef jclass.conflict _jclass
 * TYPE: typedef jmethodID _jmethodID * | typedef jmethodID _jmethodID
 */

jobject_conflict __thiscall
_JNIEnv::NewObject(_JNIEnv *this,jclass_conflict clazz,jmethodID methodID,...)

{
  jobject_conflict p_Var1;
  
  p_Var1 = NewObject(this,clazz,methodID);
  return p_Var1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cd3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x43716c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31cd3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| p_Var1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| clazz | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| methodID | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | _JNIEnv * | 1 |
| clazz | typedef jclass.conflict _jclass * | 1 |
| methodID | typedef jmethodID _jmethodID * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | _JNIEnv * | (register, 0x4000, 8) |
| p_Var1 | typedef jobject.conflict _jobject * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cd30 | — |
| stmt_0 | StmtNode | call | 0x31cd3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x43716c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31cd3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cd3c | (register, 0x4000, 8) = (ram, 0x43716c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x43716c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31cd3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd30\n0x31cd3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cd30 | 0x31cd3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cd30\n0x31cd3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cd30 | 0x31cd3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | _JNIEnv * |
| parameter | clazz | typedef jclass.conflict _jclass * |
| parameter | methodID | typedef jmethodID _jmethodID * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43716c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NewObject["NewObject"]
    AND_LeaveRoom_caller["AND_LeaveRoom"]
    AND_LeaveRoom_caller --> NewObject
    WarGameService_ShowSnapshotList_caller["WarGameService_ShowSnapshotList"]
    WarGameService_ShowSnapshotList_caller --> NewObject
    AND_StartInvitedGame_caller["AND_StartInvitedGame"]
    AND_StartInvitedGame_caller --> NewObject
    AND_SendData_caller["AND_SendData"]
    AND_SendData_caller --> NewObject
    WarGameService_SignOut_caller["WarGameService_SignOut"]
    WarGameService_SignOut_caller --> NewObject
    WarGameService_EnsureInitialized_caller["WarGameService_EnsureInitialized"]
    WarGameService_EnsureInitialized_caller --> NewObject
    War_AddHttpGetLineFeeds_caller["War_AddHttpGetLineFeeds"]
    War_AddHttpGetLineFeeds_caller --> NewObject
    WarGameService_GetPlayerName_caller["WarGameService_GetPlayerName"]
    WarGameService_GetPlayerName_caller --> NewObject
    WarGameService_DeleteAllSnapshots_caller["WarGameService_DeleteAllSnapshots"]
    WarGameService_DeleteAllSnapshots_caller --> NewObject
    WarGameService_SaveToCloud_caller["WarGameService_SaveToCloud"]
    WarGameService_SaveToCloud_caller --> NewObject
    WarGameService_IncrementAchievement_caller["WarGameService_IncrementAchievement"]
    WarGameService_IncrementAchievement_caller --> NewObject
    WarGameService_LoadSnapshotCount_caller["WarGameService_LoadSnapshotCount"]
    WarGameService_LoadSnapshotCount_caller --> NewObject
    WarHttp_EnsureInitialized_caller["WarHttp_EnsureInitialized"]
    WarHttp_EnsureInitialized_caller --> NewObject
    WarGameService_ShowLeaderboard_caller["WarGameService_ShowLeaderboard"]
    WarGameService_ShowLeaderboard_caller --> NewObject
    WarGameService_SaveScreenshot_caller["WarGameService_SaveScreenshot"]
    WarGameService_SaveScreenshot_caller --> NewObject
    WarGameService_CancelLeaderboardQuery_caller["WarGameService_CancelLeaderboardQuery"]
    WarGameService_CancelLeaderboardQuery_caller --> NewObject
    WarGameService_ShowAchievementList_caller["WarGameService_ShowAchievementList"]
    WarGameService_ShowAchievementList_caller --> NewObject
    AND_SetPopupView_caller["AND_SetPopupView"]
    AND_SetPopupView_caller --> NewObject
    AND_InvitePLayers_caller["AND_InvitePLayers"]
    AND_InvitePLayers_caller --> NewObject
    LIB_GameServiceUpdate_caller["LIB_GameServiceUpdate"]
    LIB_GameServiceUpdate_caller --> NewObject
    WarGameService_ShowSignInUI_caller["WarGameService_ShowSignInUI"]
    WarGameService_ShowSignInUI_caller --> NewObject
    WarGameService_RefreshData_caller["WarGameService_RefreshData"]
    WarGameService_RefreshData_caller --> NewObject
    WarGameService_SubmitLeaderboardQuery_caller["WarGameService_SubmitLeaderboardQuery"]
    WarGameService_SubmitLeaderboardQuery_caller --> NewObject
    War_HttpGetData_caller["War_HttpGetData"]
    War_HttpGetData_caller --> NewObject
    WarGameService_ShowLeaderboards_caller["WarGameService_ShowLeaderboards"]
    WarGameService_ShowLeaderboards_caller --> NewObject
    WarGameService_SubmitScore_caller["WarGameService_SubmitScore"]
    WarGameService_SubmitScore_caller --> NewObject
    WarGameService_LoadFromCloud_caller["WarGameService_LoadFromCloud"]
    WarGameService_LoadFromCloud_caller --> NewObject
    AND_UpdateMuliplayer_caller["AND_UpdateMuliplayer"]
    AND_UpdateMuliplayer_caller --> NewObject
    WarGameService_GameServiceExists_caller["WarGameService_GameServiceExists"]
    WarGameService_GameServiceExists_caller --> NewObject
    WarGameService_GetConnectionStatus_caller["WarGameService_GetConnectionStatus"]
    WarGameService_GetConnectionStatus_caller --> NewObject
    WarGameService_UnlockAchievement_caller["WarGameService_UnlockAchievement"]
    WarGameService_UnlockAchievement_caller --> NewObject
    WarGameService_SaveSnapshot_caller["WarGameService_SaveSnapshot"]
    WarGameService_SaveSnapshot_caller --> NewObject
    War_HttpPost_caller["War_HttpPost"]
    War_HttpPost_caller --> NewObject
    War_HttpGet_caller["War_HttpGet"]
    War_HttpGet_caller --> NewObject
    WarGameService_LoadSnapshot_caller["WarGameService_LoadSnapshot"]
    WarGameService_LoadSnapshot_caller --> NewObject
    WarGameService_DeleteSnapshot_caller["WarGameService_DeleteSnapshot"]
    WarGameService_DeleteSnapshot_caller --> NewObject
    AND_StartQuickGame_caller["AND_StartQuickGame"]
    AND_StartQuickGame_caller --> NewObject
    NewObject_callee["NewObject"]
    NewObject -->|"call"| NewObject_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AND_LeaveRoom` | `—` | `0x433c80` |
| `WarGameService_ShowSnapshotList` | `—` | `0x4250c0` |
| `AND_StartInvitedGame` | `—` | `0x43390c` |
| `AND_SendData` | `—` | `0x433fe0` |
| `WarGameService_SignOut` | `—` | `0x42399c` |
| `WarGameService_EnsureInitialized` | `—` | `0x4237a0` |
| `War_AddHttpGetLineFeeds` | `—` | `0x434f10` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
| `WarGameService_DeleteAllSnapshots` | `—` | `0x425580` |
| `WarGameService_SaveToCloud` | `—` | `0x424b64` |
| `WarGameService_IncrementAchievement` | `—` | `0x424210` |
| `WarGameService_LoadSnapshotCount` | `—` | `0x425308` |
| `WarHttp_EnsureInitialized` | `—` | `0x434e50` |
| `WarGameService_ShowLeaderboard` | `—` | `0x424894` |
| `WarGameService_SaveScreenshot` | `—` | `0x425dd8` |
| `WarGameService_CancelLeaderboardQuery` | `—` | `0x425928` |
| `WarGameService_ShowAchievementList` | `—` | `0x423d8c` |
| `AND_SetPopupView` | `—` | `0x433b60` |
| `AND_InvitePLayers` | `—` | `0x433ec0` |
| `LIB_GameServiceUpdate` | `—` | `0x4235a4` |
| `WarGameService_ShowSignInUI` | `—` | `0x423864` |
| `WarGameService_RefreshData` | `—` | `0x424638` |
| `WarGameService_SubmitLeaderboardQuery` | `—` | `0x425a68` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `WarGameService_ShowLeaderboards` | `—` | `0x424770` |
| `WarGameService_SubmitScore` | `—` | `0x4249f8` |
| `WarGameService_LoadFromCloud` | `—` | `0x424cf8` |
| `AND_UpdateMuliplayer` | `—` | `0x433da0` |
| `WarGameService_GameServiceExists` | `—` | `0x423ac4` |
| `WarGameService_GetConnectionStatus` | `—` | `0x423bf0` |
| `WarGameService_UnlockAchievement` | `—` | `0x423f44` |
| `WarGameService_SaveSnapshot` | `—` | `0x424ec8` |
| `War_HttpPost` | `—` | `0x422690` |
| `War_HttpGet` | `—` | `0x422844` |
| `WarGameService_LoadSnapshot` | `—` | `0x4251e4` |
| `WarGameService_DeleteSnapshot` | `—` | `0x42542c` |
| `AND_StartQuickGame` | `—` | `0x433a40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `NewObject` | `_JNIEnv` | `0x43716c` | `0x31cd3c` | No | No |  |

## Reference Graph

**Incoming:** 37 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4226dc` | War_HttpPost | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422890` | War_HttpGet | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x422a4c` | War_HttpGetData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4235ec` | LIB_GameServiceUpdate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4237f0` | WarGameService_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4238a8` | WarGameService_ShowSignInUI | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4239e0` | WarGameService_SignOut | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423b08` | WarGameService_GameServiceExists | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423c34` | WarGameService_GetConnectionStatus | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423dd0` | WarGameService_ShowAchievementList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x423f90` | WarGameService_UnlockAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424260` | WarGameService_IncrementAchievement | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424684` | WarGameService_RefreshData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4247b4` | WarGameService_ShowLeaderboards | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4248e0` | WarGameService_ShowLeaderboard | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424a48` | WarGameService_SubmitScore | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424bb8` | WarGameService_SaveToCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424d3c` | WarGameService_LoadFromCloud | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x424f2c` | WarGameService_SaveSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425104` | WarGameService_ShowSnapshotList | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425228` | WarGameService_LoadSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42534c` | WarGameService_LoadSnapshotCount | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425478` | WarGameService_DeleteSnapshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4255c4` | WarGameService_DeleteAllSnapshots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425974` | WarGameService_CancelLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425ad4` | WarGameService_SubmitLeaderboardQuery | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425e2c` | WarGameService_SaveScreenshot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x425fc8` | WarGameService_GetPlayerName | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433958` | AND_StartInvitedGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433a84` | AND_StartQuickGame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433ba4` | AND_SetPopupView | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433cc4` | AND_LeaveRoom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433de4` | AND_UpdateMuliplayer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x433f04` | AND_InvitePLayers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434040` | AND_SendData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434ea0` | WarHttp_EnsureInitialized | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x434f5c` | War_AddHttpGetLineFeeds | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _JNIEnv::NewObject | _JNIEnv | DATA | Yes | Yes |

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

