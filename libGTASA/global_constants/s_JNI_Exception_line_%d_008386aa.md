# Global `s_JNI_Exception_(line_%d):_008386aa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8386aa` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4a 4e 49 20 45 78 63 65 70 74 69 6f 6e 20 28 6c 69 6e 65 20 25 64 29 3a 00`

**Decoded Value:** `JNI Exception (line %d):`

### C-like Declaration

```c
// Global Variable: s_JNI_Exception_(line_%d):_008386aa
// Address:  0x8386aa
// Type:     string
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4a 4e 49 20 45 78 63 65 70 74 69 6f 6e 20 28 6c 69 6e 65 20 25 64 29 3a 00
// Decoded value:   JNI Exception (line %d):

const char* s_JNI_Exception_(line_%d):_008386aa = "JNI Exception (line %d):";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 78 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4238f0` | WarGameService_ShowSignInUI | — | PARAM | No |
| `0x423950` | WarGameService_ShowSignInUI | — | PARAM | No |
| `0x4339a0` | AND_StartInvitedGame | — | PARAM | No |
| `0x433a04` | AND_StartInvitedGame | — | PARAM | No |
| `0x423a28` | WarGameService_SignOut | — | PARAM | No |
| `0x423a88` | WarGameService_SignOut | — | PARAM | No |
| `0x433acc` | AND_StartQuickGame | — | PARAM | No |
| `0x433b2c` | AND_StartQuickGame | — | PARAM | No |
| `0x423b50` | WarGameService_GameServiceExists | — | PARAM | No |
| `0x423bb4` | WarGameService_GameServiceExists | — | PARAM | No |
| `0x433bec` | AND_SetPopupView | — | PARAM | No |
| `0x433c4c` | AND_SetPopupView | — | PARAM | No |
| `0x423c7c` | WarGameService_GetConnectionStatus | — | PARAM | No |
| `0x423ce0` | WarGameService_GetConnectionStatus | — | PARAM | No |
| `0x433d0c` | AND_LeaveRoom | — | PARAM | No |
| `0x433d6c` | AND_LeaveRoom | — | PARAM | No |
| `0x423e18` | WarGameService_ShowAchievementList | — | PARAM | No |
| `0x423e78` | WarGameService_ShowAchievementList | — | PARAM | No |
| `0x433e2c` | AND_UpdateMuliplayer | — | PARAM | No |
| `0x433e8c` | AND_UpdateMuliplayer | — | PARAM | No |
| `0x433f4c` | AND_InvitePLayers | — | PARAM | No |
| `0x433fac` | AND_InvitePLayers | — | PARAM | No |
| `0x423fd8` | WarGameService_UnlockAchievement | — | PARAM | No |
| `0x424068` | WarGameService_UnlockAchievement | — | PARAM | No |
| `0x434088` | AND_SendData | — | PARAM | No |
| `0x43416c` | AND_SendData | — | PARAM | No |
| `0x423634` | LIB_GameServiceUpdate | — | PARAM | No |
| `0x423838` | WarGameService_EnsureInitialized | — | PARAM | No |
| `0x4228d8` | War_HttpGet | — | PARAM | No |
| `0x4229c0` | War_HttpGet | — | PARAM | No |
| `0x422a94` | War_HttpGetData | — | PARAM | No |
| `0x422ba0` | War_HttpGetData | — | PARAM | No |
| `0x422724` | War_HttpPost | — | PARAM | No |
| `0x42280c` | War_HttpPost | — | PARAM | No |
| `0x4259bc` | WarGameService_CancelLeaderboardQuery | — | PARAM | No |
| `0x425a20` | WarGameService_CancelLeaderboardQuery | — | PARAM | No |
| `0x425b1c` | WarGameService_SubmitLeaderboardQuery | — | PARAM | No |
| `0x425bc4` | WarGameService_SubmitLeaderboardQuery | — | PARAM | No |
| `0x425e74` | WarGameService_SaveScreenshot | — | PARAM | No |
| `0x425f10` | WarGameService_SaveScreenshot | — | PARAM | No |
| `0x426010` | WarGameService_GetPlayerName | — | PARAM | No |
| `0x4260d4` | WarGameService_GetPlayerName | — | PARAM | No |
| `0x42514c` | WarGameService_ShowSnapshotList | — | PARAM | No |
| `0x4251ac` | WarGameService_ShowSnapshotList | — | PARAM | No |
| `0x425270` | WarGameService_LoadSnapshot | — | PARAM | No |
| `0x4252d0` | WarGameService_LoadSnapshot | — | PARAM | No |
| `0x425394` | WarGameService_LoadSnapshotCount | — | PARAM | No |
| `0x4253f4` | WarGameService_LoadSnapshotCount | — | PARAM | No |
| `0x4254c0` | WarGameService_DeleteSnapshot | — | PARAM | No |
| `0x42553c` | WarGameService_DeleteSnapshot | — | PARAM | No |
| `0x42560c` | WarGameService_DeleteAllSnapshots | — | PARAM | No |
| `0x42566c` | WarGameService_DeleteAllSnapshots | — | PARAM | No |
| `0x4349d4` | WarGameService_notifySnapshotSelected | — | PARAM | No |
| `0x424928` | WarGameService_ShowLeaderboard | — | PARAM | No |
| `0x4249b8` | WarGameService_ShowLeaderboard | — | PARAM | No |
| `0x424a90` | WarGameService_SubmitScore | — | PARAM | No |
| `0x424b24` | WarGameService_SubmitScore | — | PARAM | No |
| `0x434a78` | WarGameService_notifySnapshotCountLoaded | — | PARAM | No |
| `0x434c64` | WarGameService_notifyLeaderboardQuery | — | PARAM | No |
| `0x434ca8` | WarGameService_notifyLeaderboardQuery | — | PARAM | No |
| `0x424c00` | WarGameService_SaveToCloud | — | PARAM | No |
| `0x424cb0` | WarGameService_SaveToCloud | — | PARAM | No |
| `0x424d84` | WarGameService_LoadFromCloud | — | PARAM | No |
| `0x424de4` | WarGameService_LoadFromCloud | — | PARAM | No |
| `0x434ee8` | WarHttp_EnsureInitialized | — | PARAM | No |
| `0x424f74` | WarGameService_SaveSnapshot | — | PARAM | No |
| `0x42504c` | WarGameService_SaveSnapshot | — | PARAM | No |
| `0x434fa4` | War_AddHttpGetLineFeeds | — | PARAM | No |
| `0x434480` | WarGameService_notifyAchievementsLoaded | — | PARAM | No |
| `0x4242a8` | WarGameService_IncrementAchievement | — | PARAM | No |
| `0x42433c` | WarGameService_IncrementAchievement | — | PARAM | No |
| `0x434650` | WarGameService_notifyStateConflict | — | PARAM | No |
| `0x4246cc` | WarGameService_RefreshData | — | PARAM | No |
| `0x424730` | WarGameService_RefreshData | — | PARAM | No |
| `0x434784` | WarGameService_notifyStateLoaded | — | PARAM | No |
| `0x4247fc` | WarGameService_ShowLeaderboards | — | PARAM | No |
| `0x42485c` | WarGameService_ShowLeaderboards | — | PARAM | No |
| `0x434890` | Java_com_wardrumstudios_utils_WarGameSerice_notifyConflict | — | PARAM | No |
