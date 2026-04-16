# Global `s_warGameService_ctor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bdd08` |
| **Type** | `jmethodID` |
| **Section** | `.bss` |
| **Base Type** | `_jmethodID *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** war_game_service.cpp:38

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_warGameService_ctor
// Address:  0x9bdd08
// Type:     jmethodID
// Base type: _jmethodID *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  war_game_service.cpp:38


_jmethodID * s_warGameService_ctor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 34 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a018` | — | — | DATA | No |
| `0x4238a0` | WarGameService_ShowSignInUI | — | READ | No |
| `0x433950` | AND_StartInvitedGame | — | READ | No |
| `0x4239d8` | WarGameService_SignOut | — | READ | No |
| `0x433a7c` | AND_StartQuickGame | — | READ | No |
| `0x423b00` | WarGameService_GameServiceExists | — | READ | No |
| `0x433b9c` | AND_SetPopupView | — | READ | No |
| `0x423c2c` | WarGameService_GetConnectionStatus | — | READ | No |
| `0x433cbc` | AND_LeaveRoom | — | READ | No |
| `0x423dc8` | WarGameService_ShowAchievementList | — | READ | No |
| `0x433ddc` | AND_UpdateMuliplayer | — | READ | No |
| `0x433efc` | AND_InvitePLayers | — | READ | No |
| `0x423f88` | WarGameService_UnlockAchievement | — | READ | No |
| `0x434038` | AND_SendData | — | READ | No |
| `0x4235e4` | LIB_GameServiceUpdate | — | READ | No |
| `0x4237e8` | WarGameService_EnsureInitialized | — | READ | No |
| `0x42596c` | WarGameService_CancelLeaderboardQuery | — | READ | No |
| `0x425acc` | WarGameService_SubmitLeaderboardQuery | — | READ | No |
| `0x425e24` | WarGameService_SaveScreenshot | — | READ | No |
| `0x425fc0` | WarGameService_GetPlayerName | — | READ | No |
| `0x4250fc` | WarGameService_ShowSnapshotList | — | READ | No |
| `0x425220` | WarGameService_LoadSnapshot | — | READ | No |
| `0x425344` | WarGameService_LoadSnapshotCount | — | READ | No |
| `0x425470` | WarGameService_DeleteSnapshot | — | READ | No |
| `0x4255bc` | WarGameService_DeleteAllSnapshots | — | READ | No |
| `0x4248d8` | WarGameService_ShowLeaderboard | — | READ | No |
| `0x424a40` | WarGameService_SubmitScore | — | READ | No |
| `0x424bb0` | WarGameService_SaveToCloud | — | READ | No |
| `0x424d34` | WarGameService_LoadFromCloud | — | READ | No |
| `0x424f24` | WarGameService_SaveSnapshot | — | READ | No |
| `0x424258` | WarGameService_IncrementAchievement | — | READ | No |
| `0x42467c` | WarGameService_RefreshData | — | READ | No |
| `0x4247ac` | WarGameService_ShowLeaderboards | — | READ | No |
