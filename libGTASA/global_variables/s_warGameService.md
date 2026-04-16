# Global `s_warGameService`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdc90` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_game_service.cpp:19

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warGameService
// Address:  0x9bdc90
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_game_service.cpp:19


_jobject * s_warGameService;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 129 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e310` | — | — | DATA | No |
| `0x423878` | WarGameService_ShowSignInUI | — | READ | No |
| `0x4238b0` | WarGameService_ShowSignInUI | — | WRITE | No |
| `0x4238c8` | WarGameService_ShowSignInUI | — | WRITE | No |
| `0x423918` | WarGameService_ShowSignInUI | — | READ | No |
| `0x433928` | AND_StartInvitedGame | — | READ | No |
| `0x433960` | AND_StartInvitedGame | — | WRITE | No |
| `0x433978` | AND_StartInvitedGame | — | WRITE | No |
| `0x4339c8` | AND_StartInvitedGame | — | READ | No |
| `0x4239b0` | WarGameService_SignOut | — | READ | No |
| `0x4239e8` | WarGameService_SignOut | — | WRITE | No |
| `0x423a00` | WarGameService_SignOut | — | WRITE | No |
| `0x423a50` | WarGameService_SignOut | — | READ | No |
| `0x433a54` | AND_StartQuickGame | — | READ | No |
| `0x433a8c` | AND_StartQuickGame | — | WRITE | No |
| `0x433aa4` | AND_StartQuickGame | — | WRITE | No |
| `0x433af4` | AND_StartQuickGame | — | READ | No |
| `0x423ad8` | WarGameService_GameServiceExists | — | READ | No |
| `0x423b10` | WarGameService_GameServiceExists | — | WRITE | No |
| `0x423b28` | WarGameService_GameServiceExists | — | WRITE | No |
| `0x423b78` | WarGameService_GameServiceExists | — | READ | No |
| `0x433b74` | AND_SetPopupView | — | READ | No |
| `0x433bac` | AND_SetPopupView | — | WRITE | No |
| `0x433bc4` | AND_SetPopupView | — | WRITE | No |
| `0x433c14` | AND_SetPopupView | — | READ | No |
| `0x423c04` | WarGameService_GetConnectionStatus | — | READ | No |
| `0x423c3c` | WarGameService_GetConnectionStatus | — | WRITE | No |
| `0x423c54` | WarGameService_GetConnectionStatus | — | WRITE | No |
| `0x423ca4` | WarGameService_GetConnectionStatus | — | READ | No |
| `0x433c94` | AND_LeaveRoom | — | READ | No |
| `0x433ccc` | AND_LeaveRoom | — | WRITE | No |
| `0x433ce4` | AND_LeaveRoom | — | WRITE | No |
| `0x433d34` | AND_LeaveRoom | — | READ | No |
| `0x423da0` | WarGameService_ShowAchievementList | — | READ | No |
| `0x423dd8` | WarGameService_ShowAchievementList | — | WRITE | No |
| `0x423df0` | WarGameService_ShowAchievementList | — | WRITE | No |
| `0x423e40` | WarGameService_ShowAchievementList | — | READ | No |
| `0x433db4` | AND_UpdateMuliplayer | — | READ | No |
| `0x433dec` | AND_UpdateMuliplayer | — | WRITE | No |
| `0x433e04` | AND_UpdateMuliplayer | — | WRITE | No |
| `0x433e54` | AND_UpdateMuliplayer | — | READ | No |
| `0x433ed4` | AND_InvitePLayers | — | READ | No |
| `0x433f0c` | AND_InvitePLayers | — | WRITE | No |
| `0x433f24` | AND_InvitePLayers | — | WRITE | No |
| `0x433f74` | AND_InvitePLayers | — | READ | No |
| `0x423f60` | WarGameService_UnlockAchievement | — | READ | No |
| `0x423f98` | WarGameService_UnlockAchievement | — | WRITE | No |
| `0x423fb0` | WarGameService_UnlockAchievement | — | WRITE | No |
| `0x424014` | WarGameService_UnlockAchievement | — | READ | No |
| `0x43400c` | AND_SendData | — | READ | No |
| `0x434048` | AND_SendData | — | WRITE | No |
| `0x434060` | AND_SendData | — | WRITE | No |
| `0x434100` | AND_SendData | — | READ | No |
| `0x4235bc` | LIB_GameServiceUpdate | — | READ | No |
| `0x4235f4` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x42360c` | LIB_GameServiceUpdate | — | WRITE | No |
| `0x4237b4` | WarGameService_EnsureInitialized | — | READ | No |
| `0x4237f8` | WarGameService_EnsureInitialized | — | WRITE | No |
| `0x423810` | WarGameService_EnsureInitialized | — | WRITE | No |
| `0x425944` | WarGameService_CancelLeaderboardQuery | — | READ | No |
| `0x42597c` | WarGameService_CancelLeaderboardQuery | — | WRITE | No |
| `0x425994` | WarGameService_CancelLeaderboardQuery | — | WRITE | No |
| `0x4259e4` | WarGameService_CancelLeaderboardQuery | — | READ | No |
| `0x425a98` | WarGameService_SubmitLeaderboardQuery | — | READ | No |
| `0x425adc` | WarGameService_SubmitLeaderboardQuery | — | WRITE | No |
| `0x425af4` | WarGameService_SubmitLeaderboardQuery | — | WRITE | No |
| `0x425b58` | WarGameService_SubmitLeaderboardQuery | — | READ | No |
| `0x425dfc` | WarGameService_SaveScreenshot | — | READ | No |
| `0x425e34` | WarGameService_SaveScreenshot | — | WRITE | No |
| `0x425e4c` | WarGameService_SaveScreenshot | — | WRITE | No |
| `0x425ed4` | WarGameService_SaveScreenshot | — | READ | No |
| `0x425f98` | WarGameService_GetPlayerName | — | READ | No |
| `0x425fd0` | WarGameService_GetPlayerName | — | WRITE | No |
| `0x425fe8` | WarGameService_GetPlayerName | — | WRITE | No |
| `0x426038` | WarGameService_GetPlayerName | — | READ | No |
| `0x4250d4` | WarGameService_ShowSnapshotList | — | READ | No |
| `0x42510c` | WarGameService_ShowSnapshotList | — | WRITE | No |
| `0x425124` | WarGameService_ShowSnapshotList | — | WRITE | No |
| `0x425174` | WarGameService_ShowSnapshotList | — | READ | No |
| `0x4251f8` | WarGameService_LoadSnapshot | — | READ | No |
| `0x425230` | WarGameService_LoadSnapshot | — | WRITE | No |
| `0x425248` | WarGameService_LoadSnapshot | — | WRITE | No |
| `0x425298` | WarGameService_LoadSnapshot | — | READ | No |
| `0x42531c` | WarGameService_LoadSnapshotCount | — | READ | No |
| `0x425354` | WarGameService_LoadSnapshotCount | — | WRITE | No |
| `0x42536c` | WarGameService_LoadSnapshotCount | — | WRITE | No |
| `0x4253bc` | WarGameService_LoadSnapshotCount | — | READ | No |
| `0x425448` | WarGameService_DeleteSnapshot | — | READ | No |
| `0x425480` | WarGameService_DeleteSnapshot | — | WRITE | No |
| `0x425498` | WarGameService_DeleteSnapshot | — | WRITE | No |
| `0x4254fc` | WarGameService_DeleteSnapshot | — | READ | No |
| `0x425594` | WarGameService_DeleteAllSnapshots | — | READ | No |
| `0x4255cc` | WarGameService_DeleteAllSnapshots | — | WRITE | No |
| `0x4255e4` | WarGameService_DeleteAllSnapshots | — | WRITE | No |
| `0x425634` | WarGameService_DeleteAllSnapshots | — | READ | No |
| `0x4248b0` | WarGameService_ShowLeaderboard | — | READ | No |
| `0x4248e8` | WarGameService_ShowLeaderboard | — | WRITE | No |
| `0x424900` | WarGameService_ShowLeaderboard | — | WRITE | No |
| `0x424964` | WarGameService_ShowLeaderboard | — | READ | No |
| `0x424a18` | WarGameService_SubmitScore | — | READ | No |
| `0x424a50` | WarGameService_SubmitScore | — | WRITE | No |
| `0x424a68` | WarGameService_SubmitScore | — | WRITE | No |
| `0x424acc` | WarGameService_SubmitScore | — | READ | No |
| `0x424b88` | WarGameService_SaveToCloud | — | READ | No |
| `0x424bc0` | WarGameService_SaveToCloud | — | WRITE | No |
| `0x424bd8` | WarGameService_SaveToCloud | — | WRITE | No |
| `0x424c60` | WarGameService_SaveToCloud | — | READ | No |
| `0x424d0c` | WarGameService_LoadFromCloud | — | READ | No |
| `0x424d44` | WarGameService_LoadFromCloud | — | WRITE | No |
| `0x424d5c` | WarGameService_LoadFromCloud | — | WRITE | No |
| `0x424dac` | WarGameService_LoadFromCloud | — | READ | No |
| `0x424ef4` | WarGameService_SaveSnapshot | — | READ | No |
| `0x424f34` | WarGameService_SaveSnapshot | — | WRITE | No |
| `0x424f4c` | WarGameService_SaveSnapshot | — | WRITE | No |
| `0x425004` | WarGameService_SaveSnapshot | — | READ | No |
| `0x424230` | WarGameService_IncrementAchievement | — | READ | No |
| `0x424268` | WarGameService_IncrementAchievement | — | WRITE | No |
| `0x424280` | WarGameService_IncrementAchievement | — | WRITE | No |
| `0x4242e4` | WarGameService_IncrementAchievement | — | READ | No |
| `0x434604` | WarGameService_notifyStateConflict | — | READ | No |
| `0x424654` | WarGameService_RefreshData | — | READ | No |
| `0x42468c` | WarGameService_RefreshData | — | WRITE | No |
| `0x4246a4` | WarGameService_RefreshData | — | WRITE | No |
| `0x4246f4` | WarGameService_RefreshData | — | READ | No |
| `0x424784` | WarGameService_ShowLeaderboards | — | READ | No |
| `0x4247bc` | WarGameService_ShowLeaderboards | — | WRITE | No |
| `0x4247d4` | WarGameService_ShowLeaderboards | — | WRITE | No |
| `0x424824` | WarGameService_ShowLeaderboards | — | READ | No |
