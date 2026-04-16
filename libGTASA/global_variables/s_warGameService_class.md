# Global `s_warGameService_class`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdc98` |
| **Type** | `jclass.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jclass *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_game_service.cpp:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warGameService_class
// Address:  0x9bdc98
// Type:     jclass.conflict
// Base type: _jclass *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_game_service.cpp:20


_jclass * s_warGameService_class;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f898` | — | — | DATA | No |
| `0x42389c` | WarGameService_ShowSignInUI | — | READ | No |
| `0x43394c` | AND_StartInvitedGame | — | READ | No |
| `0x4239d4` | WarGameService_SignOut | — | READ | No |
| `0x433a78` | AND_StartQuickGame | — | READ | No |
| `0x423afc` | WarGameService_GameServiceExists | — | READ | No |
| `0x433b98` | AND_SetPopupView | — | READ | No |
| `0x423c28` | WarGameService_GetConnectionStatus | — | READ | No |
| `0x433cb8` | AND_LeaveRoom | — | READ | No |
| `0x423dc4` | WarGameService_ShowAchievementList | — | READ | No |
| `0x433dd8` | AND_UpdateMuliplayer | — | READ | No |
| `0x433ef8` | AND_InvitePLayers | — | READ | No |
| `0x423f84` | WarGameService_UnlockAchievement | — | READ | No |
| `0x434034` | AND_SendData | — | READ | No |
| `0x4235e0` | LIB_GameServiceUpdate | — | READ | No |
| `0x4237e4` | WarGameService_EnsureInitialized | — | READ | No |
| `0x425968` | WarGameService_CancelLeaderboardQuery | — | READ | No |
| `0x425ac8` | WarGameService_SubmitLeaderboardQuery | — | READ | No |
| `0x425e20` | WarGameService_SaveScreenshot | — | READ | No |
| `0x425fbc` | WarGameService_GetPlayerName | — | READ | No |
| `0x4250f8` | WarGameService_ShowSnapshotList | — | READ | No |
| `0x42521c` | WarGameService_LoadSnapshot | — | READ | No |
| `0x425340` | WarGameService_LoadSnapshotCount | — | READ | No |
| `0x42546c` | WarGameService_DeleteSnapshot | — | READ | No |
| `0x4255b8` | WarGameService_DeleteAllSnapshots | — | READ | No |
| `0x4248d4` | WarGameService_ShowLeaderboard | — | READ | No |
| `0x424a3c` | WarGameService_SubmitScore | — | READ | No |
| `0x424bac` | WarGameService_SaveToCloud | — | READ | No |
| `0x424d30` | WarGameService_LoadFromCloud | — | READ | No |
| `0x424f20` | WarGameService_SaveSnapshot | — | READ | No |
| `0x424254` | WarGameService_IncrementAchievement | — | READ | No |
| `0x424678` | WarGameService_RefreshData | — | READ | No |
| `0x4247a8` | WarGameService_ShowLeaderboards | — | READ | No |
