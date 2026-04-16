# Global `s_event_globalThiz`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b60c0` |
| **Type** | `jobject.conflict` |
| **Section** | `.bss` |
| **Base Type** | `_jobject *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** nv_event.cpp:124

**Plate Comment:** s_event_globalThiz

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_event_globalThiz
// Address:  0x9b60c0
// Type:     jobject.conflict
// Base type: _jobject *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:124


_jobject * s_event_globalThiz;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 167 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x423898` | WarGameService_ShowSignInUI | — | READ | No |
| `0x433948` | AND_StartInvitedGame | — | READ | No |
| `0x4239d0` | WarGameService_SignOut | — | READ | No |
| `0x433a74` | AND_StartQuickGame | — | READ | No |
| `0x423af8` | WarGameService_GameServiceExists | — | READ | No |
| `0x433b94` | AND_SetPopupView | — | READ | No |
| `0x423c24` | WarGameService_GetConnectionStatus | — | READ | No |
| `0x433cb4` | AND_LeaveRoom | — | READ | No |
| `0x423dc0` | WarGameService_ShowAchievementList | — | READ | No |
| `0x433dd4` | AND_UpdateMuliplayer | — | READ | No |
| `0x433ef4` | AND_InvitePLayers | — | READ | No |
| `0x423f80` | WarGameService_UnlockAchievement | — | READ | No |
| `0x434030` | AND_SendData | — | READ | No |
| `0x4330dc` | OS_SendStatEventValue | — | READ | No |
| `0x4230bc` | OS_BillingPurchaseRequest | — | READ | No |
| `0x4331a4` | OS_ServiceAppCommand | — | READ | No |
| `0x4231c8` | WarBilling_RequestPurchase | — | READ | No |
| `0x4232b8` | OS_BillingPurchasePrice | — | READ | No |
| `0x433258` | OS_ServiceAppCommandValue | — | READ | No |
| `0x4332f0` | OS_ServiceAppCommandInt | — | READ | No |
| `0x423390` | WarBilling_LocalizedPrice | — | READ | No |
| `0x43336c` | OS_SystemMemoryStats | — | READ | No |
| `0x43338c` | OS_SystemMemoryStats | — | READ | No |
| `0x4333ac` | OS_SystemMemoryStats | — | READ | No |
| `0x4333f0` | OS_ScreenGetInches | — | READ | No |
| `0x433490` | AND_CreateTextBox | — | READ | No |
| `0x433440` | OS_MovieKeepAspectRatio | — | READ | No |
| `0x433520` | AND_CreateBitmap | — | READ | No |
| `0x433588` | AND_VibratePhone | — | READ | No |
| `0x4235dc` | LIB_GameServiceUpdate | — | READ | No |
| `0x4335c0` | AND_VibratePhoneEffect | — | READ | No |
| `0x41b6c8` | AND_FileGetArchiveName | — | READ | No |
| `0x4237e0` | WarGameService_EnsureInitialized | — | READ | No |
| `0x422880` | War_HttpGet | — | READ | No |
| `0x422a3c` | War_HttpGetData | — | READ | No |
| `0x422e1c` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x422e74` | OS_BillingSubmitPurchaseIDs | — | READ | No |
| `0x42ad80` | NVEventCleanup | — | READ | No |
| `0x42ada0` | NVEventCleanup | — | READ | No |
| `0x42adc8` | NVEventCleanup | — | WRITE | No |
| `0x422f14` | WarBilling_InitBilling | — | READ | No |
| `0x422ec8` | WarBilling_AddSku | — | READ | No |
| `0x432f74` | AND_GetSpecialBuildType | — | READ | No |
| `0x422f64` | OS_BillingSetKey | — | READ | No |
| `0x433030` | OS_SendTimedStatEventEnd | — | READ | No |
| `0x422fcc` | WarBilling_SetBillingKey | — | READ | No |
| `0x432fc0` | OS_SendStatEvent | — | READ | No |
| `0x4220f4` | OS_ServiceIsAppInstalled | — | READ | No |
| `0x422174` | AND_IsAppInstalled | — | READ | No |
| `0x4221f0` | OS_ServiceOpenLink | — | READ | No |
| `0x422258` | AND_OpenLink | — | READ | No |
| `0x4222ec` | OS_ServiceRateApp | — | READ | No |
| `0x4223a0` | OS_ServiceUpdateApp | — | READ | No |
| `0x4226cc` | War_HttpPost | — | READ | No |
| `0x43268c` | AND_GetObj | — | READ | No |
| `0x421854` | OS_SystemGetAppId | — | READ | No |
| `0x421908` | AND_GetAppId | — | READ | No |
| `0x4219d8` | AND_DeviceIsTV | — | READ | No |
| `0x4219a4` | OS_DeviceIsTV | — | READ | No |
| `0x4214b8` | OS_SystemGetBuildinfo | — | READ | No |
| `0x421618` | OS_SystemGetDeviceID | — | READ | No |
| `0x4215a4` | OS_GetDeviceInfo | — | READ | No |
| `0x4215dc` | AND_GetDeviceInfo | — | READ | No |
| `0x4216c8` | AND_GetDeviceID | — | READ | No |
| `0x421790` | AND_GetAndroidBuildinfo | — | READ | No |
| `0x42082c` | AND_MovieTextScale | — | READ | No |
| `0x420104` | AND_PlayMovie | — | READ | No |
| `0x420144` | AND_PlayMovie | — | READ | No |
| `0x4281f4` | NVEventJNIInit | — | READ | No |
| `0x428218` | NVEventJNIInit | — | WRITE | No |
| `0x428238` | NVEventJNIInit | — | READ | No |
| `0x4201dc` | AND_PlayMovie | — | READ | No |
| `0x4202e0` | OS_MoviePlayinWindow | — | READ | No |
| `0x420328` | OS_MoviePlayinWindow | — | READ | No |
| `0x420364` | OS_MoviePlayinWindow | — | READ | No |
| `0x4203ac` | OS_MoviePlayinWindow | — | READ | No |
| `0x42a3b0` | NVEventJNIInit | — | READ | No |
| `0x420478` | AND_MoviePlayInWindow | — | READ | No |
| `0x4204c0` | AND_MoviePlayInWindow | — | READ | No |
| `0x420568` | AND_MovieIsSkippable | — | READ | No |
| `0x420530` | OS_MovieSetSkippable | — | READ | No |
| `0x4205fc` | OS_MovieIsPlaying | — | READ | No |
| `0x420598` | OS_MovieStop | — | READ | No |
| `0x4205c0` | AND_StopMovie | — | READ | No |
| `0x420624` | AND_IsMoviePlaying | — | READ | No |
| `0x420674` | OS_MovieSetText | — | READ | No |
| `0x4206f4` | AND_MovieSetText | — | READ | No |
| `0x420774` | AND_MovieClearText | — | READ | No |
| `0x42074c` | OS_MovieClearText | — | READ | No |
| `0x4207f4` | OS_MovieTextScale | — | READ | No |
| `0x42079c` | OS_MovieDisplayText | — | READ | No |
| `0x4207c4` | AND_MovieDisplayText | — | READ | No |
| `0x427918` | NVEventLoadFile | — | READ | No |
| `0x4278d0` | NVEventGetOrientation | — | READ | No |
| `0x41f95c` | AND_DeviceType | — | READ | No |
| `0x427a48` | NVEventGetTextureData | — | READ | No |
| `0x41fa68` | OS_ServiceIsNetworkAvailable | — | READ | No |
| `0x41fa34` | OS_ServiceIsWifiAvailable | — | READ | No |
| `0x41fd3c` | OS_ScreenSetWakeLock | — | READ | No |
| `0x41fd74` | AND_ScreenSetWakeLock | — | READ | No |
| `0x427e60` | NVEventGetPlatformAppHandle | — | READ | No |
| `0x41fea0` | OS_MoviePlay | — | READ | No |
| `0x41fee0` | OS_MoviePlay | — | READ | No |
| `0x41ff30` | OS_MoviePlay | — | READ | No |
| `0x41f678` | AND_SystemInitialize | — | READ | No |
| `0x41f69c` | AND_SystemInitialize | — | READ | No |
| `0x41f718` | AND_SystemInitialize | — | READ | No |
| `0x41f788` | AND_SystemInitialize | — | READ | No |
| `0x41f118` | NVEventAppMain | — | READ | No |
| `0x41f16c` | NVEventAppMain | — | READ | No |
| `0x41f248` | NVEventAppMain | — | READ | No |
| `0x41f2a4` | NVEventAppMain | — | READ | No |
| `0x41f270` | NVEventAppMain | — | READ | No |
| `0x41e044` | OS_LanguageUserSelected | — | READ | No |
| `0x41e110` | OS_ThreadMakeCurrent | — | READ | No |
| `0x41e098` | AND_DeviceLocale | — | READ | No |
| `0x41e178` | NVEventEGLMakeCurrent | — | READ | No |
| `0x41e1e0` | OS_ThreadUnmakeCurrent | — | READ | No |
| `0x41e250` | NVEventEGLUnmakeCurrent | — | READ | No |
| `0x41e2cc` | OS_ScreenSwapBuffers | — | READ | No |
| `0x41e334` | NVEventEGLSwapBuffers | — | READ | No |
| `0x41e518` | initGraphics | — | READ | No |
| `0x41e58c` | NVEventEGLInit | — | READ | No |
| `0x41d8a0` | WarGamepad_GetGamepadTrack | — | READ | No |
| `0x41d8c0` | WarGamepad_GetGamepadTrack | — | READ | No |
| `0x425964` | WarGameService_CancelLeaderboardQuery | — | READ | No |
| `0x425ac4` | WarGameService_SubmitLeaderboardQuery | — | READ | No |
| `0x425e1c` | WarGameService_SaveScreenshot | — | READ | No |
| `0x41de18` | OS_KeyboardRequest | — | READ | No |
| `0x41de64` | OS_KeyboardRequest | — | READ | No |
| `0x41dec4` | OS_KeyboardIsSoftVisible | — | READ | No |
| `0x425fb8` | WarGameService_GetPlayerName | — | READ | No |
| `0x41dff4` | GetThiz | — | READ | No |
| `0x4250f4` | WarGameService_ShowSnapshotList | — | READ | No |
| `0x425218` | WarGameService_LoadSnapshot | — | READ | No |
| `0x42533c` | WarGameService_LoadSnapshotCount | — | READ | No |
| `0x425468` | WarGameService_DeleteSnapshot | — | READ | No |
| `0x4255b4` | WarGameService_DeleteAllSnapshots | — | READ | No |
| `0x41d6bc` | WarGamepad_GetGamepadAxis | — | READ | No |
| `0x41d7ec` | OS_GamepadTouchpad | — | READ | No |
| `0x41d808` | OS_GamepadTouchpad | — | READ | No |
| `0x4248d0` | WarGameService_ShowLeaderboard | — | READ | No |
| `0x41c960` | OS_FileRename | — | READ | No |
| `0x41ca18` | AND_FileRename | — | READ | No |
| `0x424a38` | WarGameService_SubmitScore | — | READ | No |
| `0x424ba8` | WarGameService_SaveToCloud | — | READ | No |
| `0x41cd30` | AND_GamepadUpdate | — | READ | No |
| `0x41cd68` | AND_GamepadUpdate | — | READ | No |
| `0x41cd94` | AND_GamepadUpdate | — | READ | No |
| `0x41ce34` | AND_GamepadUpdate | — | READ | No |
| `0x41ce60` | AND_GamepadUpdate | — | READ | No |
| `0x41ce7c` | AND_GamepadUpdate | — | READ | No |
| `0x41ce98` | AND_GamepadUpdate | — | READ | No |
| `0x41ceb4` | AND_GamepadUpdate | — | READ | No |
| `0x41ced0` | AND_GamepadUpdate | — | READ | No |
| `0x424d2c` | WarGameService_LoadFromCloud | — | READ | No |
| `0x434e90` | WarHttp_EnsureInitialized | — | READ | No |
| `0x424f1c` | WarGameService_SaveSnapshot | — | READ | No |
| `0x41cf6c` | WarGamepad_GetGamepadButtons | — | READ | No |
| `0x41cf34` | WarGamepad_GetGamepadType | — | READ | No |
| `0x434f4c` | War_AddHttpGetLineFeeds | — | READ | No |
| `0x43502c` | NVEventMainLoopThreadFunc | — | READ | No |
| `0x424250` | WarGameService_IncrementAchievement | — | READ | No |
| `0x41c5c4` | OS_FileDelete | — | READ | No |
| `0x41c638` | AND_FileDelete | — | READ | No |
| `0x424674` | WarGameService_RefreshData | — | READ | No |
| `0x4247a4` | WarGameService_ShowLeaderboards | — | READ | No |
