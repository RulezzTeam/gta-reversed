# Call Graph Index

| Metric | Value |
| ------ | ----- |
| **Total call edges** | 102424 |
| **Direct calls** | 95528 |
| **Indirect calls** | 6896 |
| **Thunk calls** | 75646 |
| **Unique callees** | 14452 |
| **Unique callers** | 18543 |

## Navigation

- [Top 50 Most Called Functions](call_graph_callees.md) — full ranked table (top 5000)
- [Top 50 Most Active Callers](call_graph_callers.md) — full ranked table (top 5000)

## Call Graph Diagram (top 135 edges)

```mermaid
flowchart LR
    cxx_global_array_dtor_0x332464["cxx_global_array_dtor_0x332464"]
    EXTERNAL_free_0x32dd10["EXTERNAL_free_0x32dd10"]
    cxx_global_array_dtor_0x332464 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_0x332464 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_0x332464 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_0x332464 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_42_0x3324e4["cxx_global_array_dtor.42_0x332"]
    cxx_global_array_dtor_42_0x3324e4 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_42_0x3324e4 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_42_0x3324e4 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_42_0x3324e4 -->|"call"| EXTERNAL_free_0x32dd10
    cxx_global_array_dtor_0x333cd4["cxx_global_array_dtor_0x333cd4"]
    _register__0x4040__8_["(register, 0x4040, 8)"]
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_0x333cd4 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94["cxx_global_array_dtor.2_0x333e"]
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    cxx_global_array_dtor_2_0x333e94 --->|"indirect"| _register__0x4040__8_
    GLOBAL_sub_I_AEStreamingChannel_cpp_0x3346d4["GLOBAL_sub_I_AEStreamingChanne"]
    EXTERNAL_malloc_0x324150["EXTERNAL_malloc_0x324150"]
    GLOBAL_sub_I_AEStreamingChannel_cpp_0x3346d4 -->|"call"| EXTERNAL_malloc_0x324150
    GLOBAL_sub_I_Camera_cpp_0x3348d4["GLOBAL_sub_I_Camera.cpp_0x3348"]
    EXTERNAL_rand_0x329460["EXTERNAL_rand_0x329460"]
    GLOBAL_sub_I_Camera_cpp_0x3348d4 -->|"call"| EXTERNAL_rand_0x329460
    GLOBAL_sub_I_Camera_cpp_0x3348d4 -->|"call"| EXTERNAL_rand_0x329460
    GLOBAL_sub_I_Camera_cpp_0x3348d4 -->|"call"| EXTERNAL_rand_0x329460
    rwDataBlockMgrCreate_0x339fc0["rwDataBlockMgrCreate_0x339fc0"]
    rwDataBlockMgrCreate_0x339fc0 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrDestroy_0x33a028["rwDataBlockMgrDestroy_0x33a028"]
    rwDataBlockMgrDestroy_0x33a028 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrDestroy_0x33a028 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrDestroy_0x33a028 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrCreateBlock_0x33a0a8["rwDataBlockMgrCreateBlock_0x33"]
    rwDataBlockMgrCreateBlock_0x33a0a8 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrCreateBlock_0x33a0a8 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrCreateBlock_0x33a0a8 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrCreateBlock_0x33a0a8 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrRecallBlocks_0x33a1f4["rwDataBlockMgrRecallBlocks_0x3"]
    rwDataBlockMgrRecallBlocks_0x33a1f4 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrRecallBlocks_0x33a1f4 --->|"indirect"| _register__0x4040__8_
    rwDataBlockMgrEmptyBlocks_0x33a278["rwDataBlockMgrEmptyBlocks_0x33"]
    rwDataBlockMgrEmptyBlocks_0x33a278 --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac["rwPalQuantAddImage_0x33bbac"]
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantAddImage_0x33bbac --->|"indirect"| _register__0x4040__8_
    rwPalQuantInit_0x33cca4["rwPalQuantInit_0x33cca4"]
    rwPalQuantInit_0x33cca4 --->|"indirect"| _register__0x4040__8_
    rwPalQuantInit_0x33cca4 --->|"indirect"| _register__0x4040__8_
    rwPalQuantInit_0x33cca4 --->|"indirect"| _register__0x4040__8_
    rwPalQuantTerm_0x33cdbc["rwPalQuantTerm_0x33cdbc"]
    rwPalQuantTerm_0x33cdbc --->|"indirect"| _register__0x4040__8_
    rwOpenGLCameraClear_0x33f03c["rwOpenGLCameraClear_0x33f03c"]
    _const__0x3f__4_["(const, 0x3f, 4)"]
    rwOpenGLCameraClear_0x33f03c -->|"call"| _const__0x3f__4_
    _const__0x40__4_["(const, 0x40, 4)"]
    rwOpenGLCameraClear_0x33f03c -->|"call"| _const__0x40__4_
    rwOpenGLCameraClear_0x33f03c -->|"call"| _const__0x3f__4_
    rwOpenGLCameraClear_0x33f03c -->|"call"| _const__0x40__4_
    rwOpenGLRasterLock_0x33f3a0["rwOpenGLRasterLock_0x33f3a0"]
    rwOpenGLRasterLock_0x33f3a0 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterLock_0x33f3a0 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterUnlock_0x33f6c8["rwOpenGLRasterUnlock_0x33f6c8"]
    rwOpenGLRasterUnlock_0x33f6c8 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterUnlock_0x33f6c8 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterUnlock_0x33f6c8 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterUnlock_0x33f6c8 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterDestroy_0x33feb4["rwOpenGLRasterDestroy_0x33feb4"]
    rwOpenGLRasterDestroy_0x33feb4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRasterDestroy_0x33feb4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureWrite_0x3400d4["rwOpenGLNativeTextureWrite_0x3"]
    rwOpenGLNativeTextureWrite_0x3400d4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureWrite_0x3400d4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureWrite_0x3400d4 -->|"call"| EXTERNAL_free_0x32dd10
    rwOpenGLRenderStateClose_0x3403e4["rwOpenGLRenderStateClose_0x340"]
    rwOpenGLRenderStateClose_0x3403e4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRenderStateClose_0x3403e4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRenderStateClose_0x3403e4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLRenderStateClose_0x3403e4 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetRenderStateNoExtras_0x3405b8["rwOpenGLSetRenderStateNoExtras"]
    rwOpenGLSetRenderStateNoExtras_0x3405b8 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetRenderState_0x3406fc["rwOpenGLSetRenderState_0x3406f"]
    rwOpenGLSetRenderState_0x3406fc --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x3f__4_
    rwOpenGLSetRenderState_0x3406fc -->|"call"| _const__0x40__4_
    rwOpenGLSetRenderState_0x3406fc --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetInitialRenderState_0x340f98["rwOpenGLSetInitialRenderState_"]
    rwOpenGLSetInitialRenderState_0x340f98 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetInitialRenderState_0x340f98 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetInitialRenderState_0x340f98 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetInitialRenderState_0x340f98 --->|"indirect"| _register__0x4040__8_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x3f__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x40__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x3f__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x40__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x3f__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x40__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x3f__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x40__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x3f__4_
    rwOpenGLSetInitialRenderState_0x340f98 -->|"call"| _const__0x40__4_
    HandleTextureEnhancements_0x341688["HandleTextureEnhancements_0x34"]
    HandleTextureEnhancements_0x341688 -->|"call"| _const__0x3f__4_
    HandleTextureEnhancements_0x341688 -->|"call"| _const__0x40__4_
    HandleForceZOff_0x34191c["HandleForceZOff_0x34191c"]
    HandleForceZOff_0x34191c -->|"call"| _const__0x3f__4_
    HandleForceZOff_0x34191c -->|"call"| _const__0x40__4_
    HandleForceZOff_0x34191c -->|"call"| _const__0x3f__4_
    HandleForceZOff_0x34191c -->|"call"| _const__0x40__4_
    HandleDecalZ_0x341ae0["HandleDecalZ_0x341ae0"]
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x3f__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x40__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x3f__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x40__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x3f__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x40__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x3f__4_
    HandleDecalZ_0x341ae0 -->|"call"| _const__0x40__4_
    OpenGLRasterRenderFunc_0x341e10["OpenGLRasterRenderFunc_0x341e1"]
    OpenGLRasterRenderFunc_0x341e10 --->|"indirect"| _register__0x4040__8_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x3f__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x40__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x3f__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x40__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x3f__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x40__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x3f__4_
    OpenGLRasterRenderFunc_0x341e10 -->|"call"| _const__0x40__4_
    rwOpenGLRasterClearRect_0x3423e8["rwOpenGLRasterClearRect_0x3423"]
    rwOpenGLRasterClearRect_0x3423e8 -->|"call"| _const__0x3f__4_
    rwOpenGLRasterClearRect_0x3423e8 -->|"call"| _const__0x40__4_
    rwOpenGLRasterShowRaster_0x3430b0["rwOpenGLRasterShowRaster_0x343"]
    rwOpenGLRasterShowRaster_0x3430b0 -->|"call"| _const__0x3f__4_
    rwOpenGLRasterShowRaster_0x3430b0 -->|"call"| _const__0x40__4_
    rwOpenGLNativeTextureReadD3D8_0x343444["rwOpenGLNativeTextureReadD3D8_"]
    rwOpenGLNativeTextureReadD3D8_0x343444 -->|"call"| EXTERNAL_malloc_0x324150
    rwOpenGLNativeTextureReadD3D8_0x343444 -->|"call"| EXTERNAL_free_0x32dd10
    rwOpenGLNativeTextureReadD3D8_0x343444 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureReadD3D8_0x343444 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureReadD3D8_0x343444 --->|"indirect"| _register__0x4040__8_
    rwOpenGLNativeTextureReadD3D8_0x343444 -->|"call"| EXTERNAL_free_0x32dd10
    dxtSwizzler_SwizzlePVR_0x343f1c["dxtSwizzler_SwizzlePVR_0x343f1"]
    dxtSwizzler_SwizzlePVR_0x343f1c -->|"call"| EXTERNAL_malloc_0x324150
```

## Top 50 Most Called (preview)

| Rank | Function | Incoming Calls |
| --- | --- | --- |
| 1 | (register, 0x4040, 8) | 5669 |
| 2 | CTask_operator_new_0x32c460 | 2089 |
| 3 | EXTERNAL_free_0x32dd10 | 1767 |
| 4 | EXTERNAL_malloc_0x324150 | 1568 |
| 5 | EXTERNAL_rand_0x329460 | 1281 |
| 6 | CRunningScript_CollectParameters_0x324340 | 1254 |
| 7 | CGenericGameStorage_LoadDataFromWorkBuffer_0x3232b0 | 1246 |
| 8 | (const, 0x3f, 4) | 1091 |
| 9 | (const, 0x40, 4) | 1091 |
| 10 | (const, 0xa9, 4) | 1089 |
| 11 | CGenericGameStorage_SaveDataToWorkBuffer_0x32eaa0 | 1060 |
| 12 | CText_Get_0x319730 | 1021 |
| 13 | EXTERNAL_memcpy_0x31bd80 | 1019 |
| 14 | RwRenderStateSet_0x321f40 | 992 |
| 15 | FindPlayerPed_0x327fc0 | 967 |
| 16 | (const, 0x10a, 4) | 938 |
| 17 | CRGBA_CRGBA_0x327980 | 921 |
| 18 | CEntity_RegisterReference_0x325aa0 | 868 |
| 19 | CHIDJoystick_AddMapping_0x32beb0 | 779 |
| 20 | CEntity_CleanUpOldReference_0x32e120 | 736 |
| 21 | EXTERNAL_strcmp_0x328660 | 637 |
| 22 | CCredits_PrintCreditText_0x64daa8 | 616 |
| 23 | FindPlayerVehicle_0x323b80 | 593 |
| 24 | AddDataFence_0x320430 | 576 |
| 25 | CTaskComplex_CTaskComplex_0x329ba0 | 560 |
| 26 | EXTERNAL_memset_0x31fff0 | 515 |
| 27 | CPed_IsPlayer_0x328750 | 490 |
| 28 | CTaskSimple_CTaskSimple_0x32b7f0 | 477 |
| 29 | EXTERNAL_raise_0x329230 | 473 |
| 30 | CPad_GetPad_0x32fa20 | 469 |
| 31 | CVector_Normalise_0x32b8a0 | 459 |
| 32 | EXTERNAL_operator.new_0x31f220 | 454 |
| 33 | EXTERNAL_strcasecmp_0x3215b0 | 437 |
| 34 | EXTERNAL_sinf_0x31ec10 | 433 |
| 35 | CPlaceable_AllocateMatrix_0x325610 | 430 |
| 36 | CSimpleTransform_UpdateMatrix_0x31a790 | 430 |
| 37 | EXTERNAL_stack_chk_fail_0x323d00 | 421 |
| 38 | (const, 0x10000001, 4) | 402 |
| 39 | EXTERNAL_cosf_0x31bb80 | 365 |
| 40 | (const, 0x10000000, 4) | 362 |
| 41 | CMatrix_dtor_CMatrix_0x320820 | 352 |
| 42 | (register, 0x4048, 8) | 340 |
| 43 | (const, 0x10000004, 4) | 329 |
| 44 | CTask_operator_delete_0x326c30 | 317 |
| 45 | operatorptr_0x3272a0 | 305 |
| 46 | FindPlayerCoors_0x31eb90 | 298 |
| 47 | CSprite2d_dtor_CSprite2d_0x329fc0 | 275 |
| 48 | CTaskComplex_dtor_CTaskComplex_0x31e360 | 272 |
| 49 | EXTERNAL_operator.delete_0x3209a0 | 245 |
| 50 | EXTERNAL_atan2f_0x31c930 | 242 |

## Top 50 Most Active Callers (preview)

| Rank | Function | Outgoing Calls |
| --- | --- | --- |
| 1 | CCredits_RenderCredits_0x6479c4 | 1355 |
| 2 | CHIDKeyboard_CHIDKeyboard_0x44c2c0 | 602 |
| 3 | CHID_CHID_0x442384 | 439 |
| 4 | CTouchInterface_CreateAll_0x46d0c8 | 345 |
| 5 | NVEventJNIInit_0x4281d0 | 265 |
| 6 | CRunningScript_ProcessCommands1500To1599_0x521678 | 260 |
| 7 | CGarage_Update_0x4d4288 | 257 |
| 8 | CTouchInterface_LoadTouchControls_0x46c7d4 | 237 |
| 9 | CRunningScript_ProcessCommands1700To1799_0x52878c | 216 |
| 10 | CCarAI_UpdateCarAI_0x4a6dd0 | 214 |
| 11 | CRunningScript_ProcessCommands900To999_0x513ef8 | 211 |
| 12 | CRunningScript_ProcessCommands1600To1699_0x52627c | 193 |
| 13 | CAdjustableHUD_Update_0x43da60 | 193 |
| 14 | CRunningScript_ProcessCommands2600To2699_0x50bd74 | 193 |
| 15 | CTaskSimplePlayerOnFoot_ProcessPlayerWeapon_0x75329c | 193 |
| 16 | KeyboardControlsScreen_DoVehicleMappings_0x45dcbc | 190 |
| 17 | CRunningScript_ProcessCommands1800To1899_0x4f9f0c | 186 |
| 18 | CRunningScript_ProcessCommands2400To2499_0x507f7c | 183 |
| 19 | CCamera_CamControl_0x5b4c48 | 181 |
| 20 | CRunningScript_ProcessCommands2000To2099_0x4ffdfc | 181 |
| 21 | CRunningScript_ProcessCommands2500To2599_0x509fa8 | 179 |
| 22 | SurfaceInfos_c_GetSurfaceIdFromName_0x6006f4 | 179 |
| 23 | CCamera_TryToStartNewCamMode_0x5bd64c | 174 |
| 24 | CTheScripts_Save_0x67d88c | 173 |
| 25 | BuildVertexSource_0x363dbc | 173 |
| 26 | CRunningScript_ProcessCommands2200To2299_0x504af0 | 172 |
| 27 | CRunningScript_ProcessCommands1400To1499_0x51f598 | 170 |
| 28 | MatchAllModelStrings_0x65295c | 169 |
| 29 | CRunningScript_ProcessCommands1900To1999_0x4fc33c | 166 |
| 30 | CRunningScript_ProcessCommands2300To2399_0x5065f0 | 159 |
| 31 | CRunningScript_ProcessCommands800To899_0x511f20 | 153 |
| 32 | CRunningScript_ProcessCommands100To199_0x4f4e8c | 150 |
| 33 | CRunningScript_ProcessCommands2100To2199_0x501dc4 | 143 |
| 34 | cHandlingDataMgr_LoadHandlingData_0x65f898 | 141 |
| 35 | KeyboardControlsScreen_DoOnFootMappings_0x45c634 | 140 |
| 36 | CBike_ProcessControl_0x782bc8 | 139 |
| 37 | CTaskComplexEnterCar_CreateNextSubTask_0x6feaa8 | 138 |
| 38 | CPed_PreRenderAfterTest_0x69c254 | 136 |
| 39 | CRunningScript_ProcessCommands1200To1299_0x51ccd0 | 135 |
| 40 | CTheScripts_Load_0x67e500 | 135 |
| 41 | CTouchInterface_DrawHelpIcon_0x4701f4 | 133 |
| 42 | CPlane_PreRender_0x79aa14 | 132 |
| 43 | CPickup_Update_0x4e4ab4 | 132 |
| 44 | CPlayerInfo_Process_0x5ed8b0 | 129 |
| 45 | CRunningScript_ProcessCommands700To799_0x510a38 | 128 |
| 46 | CCam_Process_M16_1stPerson_0x5a3ea8 | 127 |
| 47 | INT123_id3_to_utf8_0x3d2b14 | 126 |
| 48 | CAutomobile_PreRender_0x77a600 | 124 |
| 49 | alcCreateContext_0x3fb588 | 122 |
| 50 | CMenuManager_DrawStandardMenus_0x614674 | 119 |
