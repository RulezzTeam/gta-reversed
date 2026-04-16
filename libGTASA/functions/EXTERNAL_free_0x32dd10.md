# Function: `free`

> **Qualified Name:** `<EXTERNAL>::free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dd10` |
| **Signature** | `void free(void * __ptr)` |
| **Return Type** | `void` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dd10` .. `0x32dd1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dd10
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void free(void * __ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0xe3e728 | <EXTERNAL>
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd1c` | **CALL** | `` | `(ram, 0xe3e728, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __ptr | void * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd10 | — |
| stmt_0 | StmtNode | call | 0x32dd1c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e728, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd1c | (ram, 0xe3e728, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e728, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dd1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd10\n0x32dd1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd10 | 0x32dd1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd10\n0x32dd1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dd10 | 0x32dd1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __ptr | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e728, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    free["free"]
    PutResource_caller["PutResource"]
    PutResource_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Save_caller["Save"]
    Save_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glColor3ub_caller["emu_glColor3ub"]
    emu_glColor3ub_caller --> free
    INT123_frame_buffers_caller["INT123_frame_buffers"]
    INT123_frame_buffers_caller --> free
    emu_glTexCoord2d_caller["emu_glTexCoord2d"]
    emu_glTexCoord2d_caller --> free
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    SortRequests_caller["SortRequests"]
    SortRequests_caller --> free
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> free
    Release_caller["Release"]
    Release_caller --> free
    emu_glColor4sv_caller["emu_glColor4sv"]
    emu_glColor4sv_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glColor4ub_caller["emu_glColor4ub"]
    emu_glColor4ub_caller --> free
    convert_latin1_caller["convert_latin1"]
    convert_latin1_caller --> free
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> free
    INT123_feed_set_pos_caller["INT123_feed_set_pos"]
    INT123_feed_set_pos_caller --> free
    emu_glColor4ubv_caller["emu_glColor4ubv"]
    emu_glColor4ubv_caller --> free
    convert_utf16bom_caller["convert_utf16bom"]
    convert_utf16bom_caller --> free
    RQ_Command_rqFree_caller["RQ_Command_rqFree"]
    RQ_Command_rqFree_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Save_caller["Save"]
    Save_caller --> free
    Save_caller["Save"]
    Save_caller --> free
    emu_glTexCoord2f_caller["emu_glTexCoord2f"]
    emu_glTexCoord2f_caller --> free
    WhitelistAdd_caller["WhitelistAdd"]
    WhitelistAdd_caller --> free
    emu_glTexCoord1fv_caller["emu_glTexCoord1fv"]
    emu_glTexCoord1fv_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glColor4bv_caller["emu_glColor4bv"]
    emu_glColor4bv_caller --> free
    Save_caller["Save"]
    Save_caller --> free
    _CPedLookAtAttractor_caller["~CPedLookAtAttractor"]
    _CPedLookAtAttractor_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> free
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> free
    convert_utf8_caller["convert_utf8"]
    convert_utf8_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    png_info_init_3_caller["png_info_init_3"]
    png_info_init_3_caller --> free
    Save_caller["Save"]
    Save_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> free
    _ZIPFile_caller["~ZIPFile"]
    _ZIPFile_caller --> free
    emu_glColor4fv_caller["emu_glColor4fv"]
    emu_glColor4fv_caller --> free
    emu_glNormal3d_caller["emu_glNormal3d"]
    emu_glNormal3d_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    dxtSwizzler_CreateUncompressedTexture32_caller["dxtSwizzler_CreateUncompressedTexture32"]
    dxtSwizzler_CreateUncompressedTexture32_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glColor3f_caller["emu_glColor3f"]
    emu_glColor3f_caller --> free
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glTexCoord1f_caller["emu_glTexCoord1f"]
    emu_glTexCoord1f_caller --> free
    MarkTexturesAsUnrendered_caller["MarkTexturesAsUnrendered"]
    MarkTexturesAsUnrendered_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    SetSafe_caller["SetSafe"]
    SetSafe_caller --> free
    Serialize_caller["Serialize"]
    Serialize_caller --> free
    emu_glVertex2s_caller["emu_glVertex2s"]
    emu_glVertex2s_caller --> free
    dxtSwizzler_SwizzlePVR_caller["dxtSwizzler_SwizzlePVR"]
    dxtSwizzler_SwizzlePVR_caller --> free
    emu_glColor4usv_caller["emu_glColor4usv"]
    emu_glColor4usv_caller --> free
    free_callee["free"]
    free -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PutResource` | `ES2ResourceContainer` | `0x36515c` |
| `Serialize` | `CTaskSimpleDrown` | `0x6faba0` |
| `Serialize` | `CTaskSimpleRunNamedAnim` | `0x6d8ff0` |
| `Save` | `CGameLogic` | `0x67effc` |
| `Serialize` | `CTaskSimpleWaitForBus` | `0x6fc214` |
| `Serialize` | `CTaskComplexMoveBackAndJump` | `0x7219d8` |
| `Serialize` | `CTaskSimpleOnEscalator` | `0x6f9bc8` |
| `Serialize` | `CTaskSimpleDieInCar` | `0x6fa8dc` |
| `emu_glColor3ub` | `—` | `0x348f3c` |
| `INT123_frame_buffers` | `—` | `0x3d0f74` |
| `emu_glTexCoord2d` | `—` | `0x34a83c` |
| `mpg123_open_feed` | `—` | `0x3dc7d4` |
| `Serialize` | `CTaskSimpleHitFromBack` | `0x68b9c0` |
| `SortRequests` | `—` | `0x496930` |
| `~CColModel` | `CColModel` | `0x4a45d4` |
| `Release` | `OALBase` | `0x43a974` |
| `emu_glColor4sv` | `—` | `0x349c38` |
| `Serialize` | `CTaskComplexFollowPointRoute` | `0x73f6f0` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `emu_glColor4ub` | `—` | `0x349dc8` |
| `convert_latin1` | `—` | `0x3e98e0` |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` |
| `INT123_feed_set_pos` | `—` | `0x3df320` |
| `emu_glColor4ubv` | `—` | `0x349f48` |
| `convert_utf16bom` | `—` | `0x3e9a74` |
| `RQ_Command_rqFree` | `—` | `0x36768c` |
| `Serialize` | `CTaskSimpleSetStayInSamePlace` | `0x6fa4b0` |
| `Serialize` | `CTaskSimpleChoking` | `0x6ee6a8` |
| `Serialize` | `CTaskComplexClimb` | `0x4fde0c` |
| `Serialize` | `CTaskComplexGoToPointShooting` | `0x7406e8` |
| `Save` | `CSetPieces` | `0x680934` |
| `Save` | `CAudioEngine` | `0x67b868` |
| `emu_glTexCoord2f` | `—` | `0x34a9d0` |
| `WhitelistAdd` | `KeyboardControlsScreen` | `0x460c48` |
| `emu_glTexCoord1fv` | `—` | `0x34a60c` |
| `Serialize` | `CTaskComplexEnterCarAsDriver` | `0x709d74` |
| `emu_glColor4bv` | `—` | `0x349434` |
| `Save` | `CShopping` | `0x680e54` |
| `~CPedLookAtAttractor` | `CPedLookAtAttractor` | `0x6a5410` |
| `Serialize` | `CTaskSimpleJump` | `0x74d680` |
| `Serialize` | `CTaskComplexTreatAccident` | `0x7249ac` |
| `Serialize` | `CTaskSimpleUseAtm` | `0x524fac` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `convert_utf8` | `—` | `0x3e9d3c` |
| `Serialize` | `CTaskSimpleLookAbout` | `0x525210` |
| `png_info_init_3` | `—` | `0x38c028` |
| `Save` | `CStuntJumpManager` | `0x681440` |
| `Serialize` | `CTaskSimpleLand` | `0x74d368` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `~ZIPFile` | `ZIPFile` | `0x4261b8` |
| `emu_glColor4fv` | `—` | `0x34997c` |
| `emu_glNormal3d` | `—` | `0x34c81c` |
| `Serialize` | `CTaskSimpleWaitForPizza` | `0x6fc310` |
| `dxtSwizzler_CreateUncompressedTexture32` | `—` | `0x3447f4` |
| `Serialize` | `CTaskSimplePause` | `0x524900` |
| `emu_glColor3f` | `—` | `0x348bd8` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x692e9c` |
| `emu_glTexCoord1f` | `—` | `0x34a54c` |
| `MarkTexturesAsUnrendered` | `TextureDatabaseRuntime` | `0x386238` |
| `Serialize` | `CTaskComplexFallToDeath` | `0x74d4c4` |
| `SetSafe` | `RQVertexBuffer` | `0x360534` |
| `Serialize` | `CTaskComplexWaitForDryWeather` | `0x6fc02c` |
| `emu_glVertex2s` | `—` | `0x34ba78` |
| `dxtSwizzler_SwizzlePVR` | `—` | `0x343f1c` |
| `emu_glColor4usv` | `—` | `0x34a248` |
| `AddDataFence` | `—` | `0x675bc0` |
| `~OSArray` | `OSArray<MappingPair>` | `0x4472f4` |
| `Serialize` | `CTaskSimpleHitWall` | `0x68c720` |
| `DestroyRingBuffer` | `—` | `0x404ecc` |
| `ThunkExit` | `—` | `0x411820` |
| `emu_glTexCoord1s` | `—` | `0x34a6c4` |
| `Serialize` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73faf4` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `RestoreStuffFromMem` | `CPedAttractorManager` | `0x6a0da8` |
| `mpg123_copy_string` | `—` | `0x3e2934` |
| `emu_glTexCoord3sv` | `—` | `0x34b138` |
| `mpg123_replace_reader` | `—` | `0x3dca18` |
| `~SArray` | `SArray<CVector>` | `0x6a4e30` |
| `Serialize` | `CTaskComplexExtinguishFires` | `0x7670ec` |
| `emu_glVertex4s` | `—` | `0x34c4a4` |
| `Serialize` | `CTaskSimpleHitFromBehind` | `0x68c8cc` |
| `~OALSource` | `OALSource` | `0x43a13c` |
| `Serialize` | `CTaskSimpleHitByGunFromRight` | `0x68c574` |
| `Serialize` | `CTask` | `0x682960` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `Serialize` | `CTaskSimpleDrownInCar` | `0x6fac94` |
| `emu_glTexCoord2sv` | `—` | `0x34ac2c` |
| `Serialize` | `CTaskSimplePlayHandSignalAnim` | `0x6d9780` |
| `FreeAlign` | `CMemoryMgr` | `0x7f7c88` |
| `Serialize` | `CTaskSimpleEvasiveDive` | `0x720994` |
| `~CPedStopAttractor` | `CPedStopAttractor` | `0x6a517c` |
| `WarGameService_notifyStateConflict` | `—` | `0x4344dc` |
| `Serialize` | `CTaskSimpleHitByGunFromFront` | `0x68c21c` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `ReleaseALEffects` | `—` | `0x406434` |
| `Serialize` | `CTaskSimplePlayerOnFire` | `0x6fc944` |
| `MakeMultipleAlloc` | `CColModel` | `0x4a468c` |
| `Serialize` | `CTaskSimpleScratchHead` | `0x5250d8` |
| `ResetUIntMap` | `—` | `0x415794` |
| `icy_fullread` | `—` | `0x3eaedc` |
| `alcCaptureOpenDevice` | `—` | `0x3fec90` |
| `emu_glNormal3dv` | `—` | `0x34c8f4` |
| `AddLoaderTask` | `—` | `0x43764c` |
| `Serialize` | `CTaskSimpleSetCharDecisionMaker` | `0x6fa07c` |
| `ProcessPending` | `MobileMenu` | `0x456920` |
| `LoadMissionText` | `CText` | `0x76dfe4` |
| `Serialize` | `CTaskComplexEnterBoatAsDriver` | `0x70ada0` |
| `Serialize` | `CTaskComplexWaitForBackup` | `0x766ef8` |
| `SavePedPool` | `CPools` | `0x67ac84` |
| `opensl_start_playback` | `—` | `0x41aef4` |
| `Serialize` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70ac30` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `INT123_frame_reset` | `—` | `0x3d1228` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `~CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x44962c` |
| `SetAsRendered` | `TextureDatabaseRuntime` | `0x386360` |
| `emu_glTexCoord4sv` | `—` | `0x34b670` |
| `png_free` | `—` | `0x392708` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `StopThread` | `—` | `0x4052e0` |
| `Save` | `CPlayerInfo` | `0x680504` |
| `Initialise` | `CFileMgr` | `0x5d282c` |
| `Serialize` | `CTaskComplexCarDrive` | `0x70bc28` |
| `Serialize` | `CTaskSimpleHitFromFront` | `0x68bb6c` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x682270` |
| `Serialize` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6fb61c` |
| `~CHIDJoystick` | `CHIDJoystick` | `0x447eb8` |
| `Serialize` | `CTaskSimpleDead` | `0x6fb004` |
| `~OSArray` | `OSArray<char_*>` | `0x436fc4` |
| `~OSArray` | `OSArray<BankData>` | `0x438878` |
| `emu_glTexCoord4fv` | `—` | `0x34b4b4` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `Serialize` | `CTaskSimpleShakeFist` | `0x761848` |
| `emu_glColor4f` | `—` | `0x34983c` |
| `mpg123_delete` | `—` | `0x3e144c` |
| `~SArray` | `SArray<const_CTask_*>` | `0x6a4dfc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e388` |
| `Service` | `CAEMP3BankLoader` | `0x437f74` |
| `emu_glNormal3s` | `—` | `0x34cb78` |
| `Serialize` | `CTaskComplexHitResponse` | `0x6fbc60` |
| `CanUnloadTextureEntry` | `TextureDatabaseRuntime` | `0x386ac4` |
| `SaveVehiclePool` | `CPools` | `0x679548` |
| `Save` | `CEntryExitManager` | `0x6815e0` |
| `Serialize` | `CTaskSimpleAchieveHeading` | `0x73ee5c` |
| `LoadFullTexture` | `TextureDatabaseRuntime` | `0x38582c` |
| `Serialize` | `CTaskComplexPlayHandSignalAnim` | `0x6d9934` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x345440` |
| `__cxx_global_array_dtor` | `—` | `0x332464` |
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleStandUp` | `0x6fb4fc` |
| `SetSafe` | `RQIndexBuffer` | `0x360860` |
| `al_free` | `—` | `0x3ec0fc` |
| `emu_glColor4b` | `—` | `0x3492b4` |
| `alc_cleanup` | `—` | `0x3f9750` |
| `~KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45fbc8` |
| `png_destroy_png_struct` | `—` | `0x392670` |
| `emu_glVertex3s` | `—` | `0x34bf74` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `Serialize` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a718` |
| `INT123_open_stream` | `—` | `0x3dc2b0` |
| `Load` | `CKeyArray` | `0x76cfac` |
| `FreeHrtfs` | `—` | `0x415b38` |
| `NVThreadSpawnJNIThread` | `—` | `0x421d4c` |
| `Serialize` | `CTaskComplexShuffleSeats` | `0x70c954` |
| `INT123_frame_exit` | `—` | `0x3d12ec` |
| `~ES2ResourceContainer` | `ES2ResourceContainer` | `0x366998` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `AddMapping` | `CHIDJoystick` | `0x447d54` |
| `Serialize` | `CTaskComplexKillPedOnFoot` | `0x6ee9f8` |
| `emu_glVertex4d` | `—` | `0x34c134` |
| `Serialize` | `CTaskComplexGangJoinRespond` | `0x73141c` |
| `Serialize` | `CTaskComplexMedicTreatInjuredPed` | `0x724b5c` |
| `Load` | `CText` | `0x76d5f4` |
| `CHID` | `CHID` | `0x442384` |
| `Serialize` | `CTaskSimpleHitHead` | `0x720474` |
| `LIB_InputEvent` | `—` | `0x41cf84` |
| `PauseOpenSLES` | `—` | `0x3f9228` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd84` |
| `GetHrtf` | `—` | `0x401a00` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a634` |
| `mpg123_open_handle` | `—` | `0x3dc568` |
| `buffered_forget` | `—` | `0x3eb508` |
| `Serialize` | `CTaskSimpleClearLookAt` | `0x6fcc90` |
| `Save` | `CPed` | `0x6772c0` |
| `_rwOpenGLNativeTextureReadD3D8` | `—` | `0x343444` |
| `emu_glVertex3fv` | `—` | `0x34bea8` |
| `Serialize` | `CTaskComplexDriveToPoint` | `0x70c2f8` |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x56bce8` |
| `Serialize` | `CTaskComplexFollowNodeRoute` | `0x73eb0c` |
| `Serialize` | `CTaskComplexCarDriveMissionFleeScene` | `0x55a4b0` |
| `AND_OnLeaderboardQuery` | `—` | `0x425798` |
| `Save` | `CPedType` | `0x6809e0` |
| `emu_glColor3d` | `—` | `0x348a20` |
| `emu_glTexCoord4d` | `—` | `0x34b218` |
| `AddScreen` | `MobileMenu` | `0x4545f8` |
| `Save` | `CPostEffects` | `0x682a10` |
| `Serialize` | `CTaskSimpleHitFromRight` | `0x68bec4` |
| `SettingsScreen` | `SettingsScreen` | `0x45a76c` |
| `emu_glVertex3f` | `—` | `0x34bdd0` |
| `SortEntries` | `TextureDatabaseRuntime` | `0x386cf8` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f63c` |
| `emu_ShutdownImm` | `—` | `0x34cd5c` |
| `HashFile` | `—` | `0x382f90` |
| `~ButtonContainer` | `ButtonContainer<100>` | `0x436894` |
| `Save` | `CRadar` | `0x67fcc8` |
| `Serialize` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd384` |
| `Serialize` | `CTaskComplexHitPedWithCar` | `0x720d3c` |
| `emu_glVertex2d` | `—` | `0x34b758` |
| `~CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x448f50` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `Serialize` | `CTaskComplexDestroyCar` | `0x6ef084` |
| `Serialize` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716358` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `png_free_default` | `—` | `0x392a24` |
| `emu_glNormal3bv` | `—` | `0x34c748` |
| `Save` | `CStats` | `0x680720` |
| `Load` | `LoadTask` | `0x4388e0` |
| `zcfree` | `—` | `0x3b684c` |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` |
| `emu_glNormal3b` | `—` | `0x34c674` |
| `Construct` | `SharedGPUResource` | `0x35004c` |
| `Save` | `COnscreenTimer` | `0x67b4fc` |
| `SetSourceiv` | `—` | `0x40a690` |
| `wrapped_glCompressedTexImage2D` | `—` | `0x3451d4` |
| `emu_glVertex2dv` | `—` | `0x34b820` |
| `~CPedParkAttractor` | `CPedParkAttractor` | `0x6a55c0` |
| `SetZero` | `OALSource` | `0x43a5e4` |
| `Save` | `CPickups` | `0x67f314` |
| `~TDBArray` | `TDBArray<RwTexture_*>` | `0x387ce0` |
| `Serialize` | `CTaskComplexFollowPatrolRoute` | `0x740258` |
| `mpg123_delete_pars` | `—` | `0x3d0dfc` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `mpg123_close` | `—` | `0x3dc198` |
| `~CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x449b44` |
| `AddMapping` | `CHIDKeyboard` | `0x450c38` |
| `Serialize` | `CTaskSimpleInAir` | `0x74d1d8` |
| `StartThread` | `—` | `0x4051f0` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `Save` | `CGangWars` | `0x680fb4` |
| `emu_glVertex3dv` | `—` | `0x34bcf0` |
| `emu_glVertex3d` | `—` | `0x34bc18` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `Serialize` | `CTaskComplexUseGoggles` | `0x6fcfa0` |
| `emu_glColor4d` | `—` | `0x3495b4` |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `emu_glTexCoord3fv` | `—` | `0x34af8c` |
| `emu_glNormal3fv` | `—` | `0x34caac` |
| `Serialize` | `CTaskComplexBeStill` | `0x6f9cd8` |
| `Serialize` | `CTaskComplexWalkRoundCar` | `0x7212bc` |
| `mpg123_replace_buffer` | `—` | `0x3d0edc` |
| `Serialize` | `CTaskSimpleFinishBrain` | `0x4f886c` |
| `OS_ThreadClose` | `—` | `0x421e6c` |
| `Serialize` | `CTaskComplexLeaveBoat` | `0x70b2ac` |
| `INT123_reset_icy` | `—` | `0x3d2690` |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` |
| `emu_glColor3dv` | `—` | `0x348af8` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |
| `InternalRealloc` | `CMemoryMgr` | `0x7f7958` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `Serialize` | `CTaskComplexDie` | `0x6fadc4` |
| `Serialize` | `CTaskComplexLeaveCarAndWander` | `0x70b46c` |
| `mpg123_feedseek` | `—` | `0x3def08` |
| `~OSArray` | `OSArray<LoadTask_*>` | `0x4388ac` |
| `Serialize` | `CTaskSimplePlayerOnFoot` | `0x75897c` |
| `~KeyboardControlsScreen` | `KeyboardControlsScreen` | `0x45fb20` |
| `Serialize` | `CTaskComplexScreamInCarThenLeave` | `0x70b8c0` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `emu_glTexCoord2fv` | `—` | `0x34aa98` |
| `emu_glColor3us` | `—` | `0x3490f4` |
| `~OSArray` | `OSArray<OALSource_*>` | `0x43a940` |
| `ReadTextureDataRaster` | `—` | `0x3466e4` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `Serialize` | `CTaskSimpleGiveCPR` | `0x724848` |
| `StreamFullTexture` | `TextureDatabaseRuntime` | `0x385b50` |
| `Serialize` | `CTaskComplexOpenPassengerDoor` | `0x70a364` |
| `Serialize` | `CTaskComplexReactToGunAimedAt` | `0x766d54` |
| `Serialize` | `CTaskComplexInAirAndLand` | `0x74d07c` |
| `INT123_open_stream_handle` | `—` | `0x3dc724` |
| `nv_load_program` | `—` | `0x43170c` |
| `Serialize` | `CTaskSimpleTired` | `0x6fb168` |
| `Serialize` | `CTaskComplexUseMobilePhone` | `0x6fce88` |
| `Shutdown` | `CMemoryHeap` | `0x7f6d88` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `ConvertToRaw16` | `RQTexture` | `0x36a000` |
| `~SelectScreen` | `SelectScreen` | `0x466b5c` |
| `~ArrayState` | `ArrayState` | `0x3508e0` |
| `Serialize` | `CTaskComplexPartnerChat` | `0x752a84` |
| `emu_glVertex2f` | `—` | `0x34b8ec` |
| `Serialize` | `CTaskSimpleHandsUp` | `0x524e54` |
| `mpg123_decoder` | `—` | `0x3db8fc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |
| `Save` | `CTheZones` | `0x67c930` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |
| `SaveAfter` | `CTheScripts` | `0x67badc` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `Serialize` | `CTaskSimpleHailTaxiAndPause` | `0x68b798` |
| `ReleaseALSources` | `—` | `0x410310` |
| `Serialize` | `CTaskComplexInvestigateDeadPed` | `0x766bdc` |
| `Save` | `CAutomobile` | `0x6793ec` |
| `INT123_open_bad` | `—` | `0x3e27f0` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `load_file` | `—` | `0x4315cc` |
| `~CAEMP3TrackLoader` | `CAEMP3TrackLoader` | `0x4395f8` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` |
| `emu_glVertex4sv` | `—` | `0x34c58c` |
| `emu_glColor4us` | `—` | `0x34a0c4` |
| `QueueForDeletion` | `TextureDatabaseRuntime` | `0x386538` |
| `Serialize` | `CTaskComplexUseScriptedBrain` | `0x6fd4f4` |
| `emu_glColor3sv` | `—` | `0x348e5c` |
| `emu_glColor3fv` | `—` | `0x348cb0` |
| `emu_glColor4s` | `—` | `0x349ab4` |
| `opensl_open_playback` | `—` | `0x41a954` |
| `~MobileMenu` | `MobileMenu` | `0x457c60` |
| `emu_glVertex4fv` | `—` | `0x34c3d0` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |
| `mpg123_open` | `—` | `0x3dc060` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a750` |
| `Serialize` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa230` |
| `emu_glColor3b` | `—` | `0x348868` |
| `Serialize` | `CTaskSimpleSitDown` | `0x6fb294` |
| `Serialize` | `CTaskSimpleGetUp` | `0x74cb1c` |
| `Save` | `CGangs` | `0x6802dc` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `RQ_Command_rqShutdown` | `—` | `0x361470` |
| `Serialize` | `CTaskComplexOnFire` | `0x6fc844` |
| `~TextureDatabase` | `TextureDatabase` | `0x383808` |
| `~CPedSeatAttractor` | `CPedSeatAttractor` | `0x6a50a4` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` |
| `SaveObjectPool` | `CPools` | `0x67a35c` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Serialize` | `CTaskComplexUseSequence` | `0x6fd1c4` |
| `~CPedShelterAttractor` | `CPedShelterAttractor` | `0x6a4e70` |
| `~CPedScriptedAttractor` | `CPedScriptedAttractor` | `0x6a54e8` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `Serialize` | `CTaskSimpleDetonate` | `0x68ccb8` |
| `Serialize` | `CTaskComplexEnterCarAsPassenger` | `0x709f58` |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `emu_glVertex2sv` | `—` | `0x34bb48` |
| `~CPedStepAttractor` | `CPedStepAttractor` | `0x6a5698` |
| `Serialize` | `CTaskComplexObserveTrafficLights` | `0x6fb76c` |
| `Serialize` | `CTaskSimpleSwim` | `0x758ac4` |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` |
| `Serialize` | `CTaskSimpleSay` | `0x524ad4` |
| `Serialize` | `CTaskSimpleDuck` | `0x762034` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `alGenSources` | `—` | `0x408b94` |
| `SaveSomeStaticSettings` | `—` | `0x67a940` |
| `emu_glColor4dv` | `—` | `0x3496f4` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x438ffc` |
| `FreeALConfig` | `—` | `0x402ff0` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `Serialize` | `CTaskSimpleRunTimedAnim` | `0x6d9384` |
| `emu_glTexCoord3s` | `—` | `0x34b058` |
| `emu_glVertex4f` | `—` | `0x34c2f4` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `emu_glTexCoord1sv` | `—` | `0x34a780` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `alGenFilters` | `—` | `0x406c08` |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `~CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x4486b4` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `bc_add` | `—` | `0x3e26c4` |
| `Serialize` | `CTaskComplexWalkRoundBuildingAttempt` | `0x7214e4` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c844` |
| `OSArray` | `OSArray<int>` | `0x460e24` |
| `Serialize` | `CTaskSimpleHailTaxi` | `0x68b5e0` |
| `Serialize` | `CTaskComplexWaitForBus` | `0x6fc11c` |
| `emu_glTexCoord2dv` | `—` | `0x34a904` |
| `_rwOpenGLNativeTextureWrite` | `—` | `0x3400d4` |
| `NvFClose` | `—` | `0x41c154` |
| `LoadConfigFromFile` | `—` | `0x402ab0` |
| `Save` | `CPedIntelligence` | `0x677574` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `null_close_playback` | `—` | `0x419cb8` |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` |
| `destroy` | `—` | `0x3b1a00` |
| `Serialize` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720b34` |
| `alGenEffects` | `—` | `0x405318` |
| `Serialize` | `CTaskSimpleHitByGunFromRear` | `0x68c070` |
| `mpg123_free_string` | `—` | `0x3d2c3c` |
| `Serialize` | `CTaskSimpleKillPedWithCar` | `0x720ef4` |
| `Save` | `CPathFind` | `0x67f1f8` |
| `emu_glTexCoord1d` | `—` | `0x34a3c8` |
| `INT123_fi_exit` | `—` | `0x3d4454` |
| `Serialize` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x7621e0` |
| `Serialize` | `CTaskSimpleFacial` | `0x761950` |
| `Serialize` | `CTaskComplexWalkRoundFire` | `0x721d24` |
| `Save` | `CGarages` | `0x67ce3c` |
| `Serialize` | `CTaskSimpleHitFromLeft` | `0x68bd18` |
| `~CPedPizzaAttractor` | `CPedPizzaAttractor` | `0x6a5254` |
| `RQ_Command_rqTextureMip` | `—` | `0x365ad4` |
| `Serialize` | `CTaskSimpleTriggerLookAt` | `0x6fca0c` |
| `emu_glTexCoord2s` | `—` | `0x34ab5c` |
| `alc_deinit` | `—` | `0x3f9618` |
| `OS_FileClose` | `—` | `0x41c04c` |
| `Serialize` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9e0c` |
| `Serialize` | `CTaskComplexFallAndGetUp` | `0x74cd78` |
| `Serialize` | `CTaskComplexInWater` | `0x6fd08c` |
| `mpg123_parnew` | `—` | `0x3db680` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `Serialize` | `CTaskSimpleSitIdle` | `0x6fb3b8` |
| `~CAEMP3Decoder` | `CAEMP3Decoder` | `0x439068` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `Serialize` | `CTaskComplexBeInGroup` | `0x6fc574` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` |
| `Register` | `TextureDatabaseRuntime` | `0x3865d8` |
| `ZIP_FileSet` | `—` | `0x426f38` |
| `mpg123_replace_reader_handle` | `—` | `0x3dcb50` |
| `EchoDestroy` | `—` | `0x403400` |
| `Serialize` | `CTaskSimpleStandStill` | `0x6fa3b0` |
| `aluInitPanning` | `—` | `0x413af0` |
| `Serialize` | `CTaskSimpleCower` | `0x524d14` |
| `Serialize` | `CTaskComplexGoToPointAndStandStill` | `0x73e3d4` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskComplexLeaveCar` | `0x70b0d0` |
| `freeAlignPC` | `—` | `0x7f7f7c` |
| `~OSArray` | `OSArray<LeaderboardQuerySt_*>` | `0x43682c` |
| `~CHIDJoystickXbox360` | `CHIDJoystickXbox360` | `0x44b9b8` |
| `Serialize` | `CTaskComplexOpenDriverDoor` | `0x70a190` |
| `~CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x44b0f8` |
| `ZIP_FileCreate` | `—` | `0x426c78` |
| `Save` | `CTagManager` | `0x680bfc` |
| `emu_glColor3usv` | `—` | `0x3491d4` |
| `emu_glColor3ubv` | `—` | `0x349018` |
| `null_stop_playback` | `—` | `0x419e4c` |
| `emu_glTexCoord4dv` | `—` | `0x34b2f4` |
| `Serialize` | `CTaskComplexFacial` | `0x761adc` |
| `Serialize` | `CTaskSimpleHitByGunFromLeft` | `0x68c3c8` |
| `Destroy` | `ANDThreadData` | `0x4367a4` |
| `Serialize` | `CTaskComplexDragPedFromCar` | `0x70a554` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `NVHHDDSLoad` | `—` | `0x42b308` |
| `Serialize` | `CTaskComplexLeaveCarAndFlee` | `0x70b688` |
| `emu_glTexCoord3f` | `—` | `0x34aeb4` |
| `Kill` | `RenderQueue` | `0x367cd4` |
| `SavePedTasks` | `CPools` | `0x67aedc` |
| `Serialize` | `CTaskSimpleTurn180` | `0x6fbb68` |
| `Save` | `CScriptResourceManager` | `0x67d4f0` |
| `Serialize` | `CTaskComplexExtinguishFireOnFoot` | `0x724f54` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `~RenderQueue` | `RenderQueue` | `0x3676d0` |
| `emu_glNormal3sv` | `—` | `0x34cc58` |
| `opensl_close_playback` | `—` | `0x41ac74` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Save` | `CTaskSequences` | `0x6f5154` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `Save` | `CPools` | `0x67a9f8` |
| `Serialize` | `CTaskComplexFallAndStayDown` | `0x74cf04` |
| `emu_glTexCoord1dv` | `—` | `0x34a488` |
| `INT123_exit_id3` | `—` | `0x3d13d0` |
| `android_close_playback` | `—` | `0x41a2d4` |
| `ReleaseALAuxiliaryEffectSlots` | `—` | `0x3ee07c` |
| `INT123_frame_outbuffer` | `—` | `0x3d0e08` |
| `Save` | `CAERadioTrackManager` | `0x681904` |
| `mpg123_open_fd` | `—` | `0x3dc3d4` |
| `AddAllItems` | `MainMenuScreen` | `0x458010` |
| `emu_glVertex3sv` | `—` | `0x34c054` |
| `~OSArray` | `OSArray<OALBase_*>` | `0x43a90c` |
| `emu_glColor3s` | `—` | `0x348d7c` |
| `Serialize` | `CTaskSimpleCarDrive` | `0x70babc` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `emu_glTexCoord3dv` | `—` | `0x34add4` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `Serialize` | `CTaskComplexStuckInAir` | `0x74de98` |
| `RegisterStream` | `—` | `0x3c9978` |
| `ReverbDestroy` | `—` | `0x403cac` |
| `emu_glVertex4dv` | `—` | `0x34c210` |
| `~CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x452018` |
| `Serialize` | `CTaskSimpleHurtPedWithCar` | `0x7210b0` |
| `PushScreen` | `MenuScreen` | `0x4544e8` |
| `~CHIDJoystickMogaPro` | `CHIDJoystickMogaPro` | `0x44a8d8` |
| `OALBuffer` | `OALBuffer` | `0x439e88` |
| `Build` | `ES2Shader` | `0x361c60` |
| `Save` | `CPedScriptedTaskRecord` | `0x67b57c` |
| `NVThreadSpawnProc` | `—` | `0x432040` |
| `Serialize` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x720354` |
| `emu_glTexCoord4s` | `—` | `0x34b588` |
| `Save` | `CDecisionMakerTypes` | `0x67b45c` |
| `Serialize` | `CTaskSimpleAbseil` | `0x68cee0` |
| `frame_fixed_reset` | `—` | `0x3d0bd0` |
| `emu_glVertex2fv` | `—` | `0x34b9b4` |
| `SaveBriefs` | `—` | `0x682370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0xe3e728` | `0x32dd1c` | No | Yes | free |

## Reference Graph

**Incoming:** 1765 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x332484` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x33249c` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3324b4` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3324cc` | __cxx_global_array_dtor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363160` | TDBArray<RQCompiledShader>::~TDBArray | TDBArray<RQCompiledShader> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3669c4` | ES2ResourceContainer::~ES2ResourceContainer | ES2ResourceContainer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387cc8` | TDBArray<TextureDatabaseRuntime_*>::~TDBArray | TDBArray<TextureDatabaseRuntime_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387cfc` | TDBArray<RwTexture_*>::~TDBArray | TDBArray<RwTexture_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3926d4` | png_destroy_png_struct | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1a1c` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1aa0` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1aac` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1ab8` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1ac0` | destroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c9a14` | RegisterStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3cb4e0` | OSArray<_rpGeometryStreamBuilder>::~OSArray | OSArray<_rpGeometryStreamBuilder> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebc2c` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebca4` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecd0c` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ece14` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ece54` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ece68` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecaa8` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee210` | ReleaseALAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa03c` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa144` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa24c` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa288` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa294` | ALCdevice_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8ea4` | ReleaseALBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8fb8` | ReleaseALBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40659c` | ReleaseALEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407b44` | ReleaseALFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410408` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41055c` | ReleaseALSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436848` | OSArray<LeaderboardQuerySt_*>::~OSArray | OSArray<LeaderboardQuerySt_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43687c` | OSArray<ZIPFile_*>::~OSArray | OSArray<ZIPFile_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4368b0` | ButtonContainer<100>::~ButtonContainer | ButtonContainer<100> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x436fe0` | OSArray<char_*>::~OSArray | OSArray<char_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438894` | OSArray<BankData>::~OSArray | OSArray<BankData> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4388c8` | OSArray<LoadTask_*>::~OSArray | OSArray<LoadTask_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438968` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389ec` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f44` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438f4c` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a928` | OSArray<OALBase_*>::~OSArray | OSArray<OALBase_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a95c` | OSArray<OALSource_*>::~OSArray | OSArray<OALSource_*> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43aa20` | OALBase::Release | OALBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442418` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4424bc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442558` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442690` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44272c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427c8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442864` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442904` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4429a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a3c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ad8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442b74` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c10` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442cb0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d50` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442de8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442e84` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f20` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442fbc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443058` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4430f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443190` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443230` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443368` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443404` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4434a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44353c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4435d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443678` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443718` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4437b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443854` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4438f0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44398c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443a28` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443ac4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b64` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443c00` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443c9c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443d38` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443dd4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e74` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443f14` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443fb0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44404c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44418c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444228` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442c8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444364` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444400` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44449c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444534` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4445d4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444670` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44470c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4447a8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44483c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44496c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a08` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444aa8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b48` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444be4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444c7c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444d18` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444db4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e50` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444eec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f8c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445028` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4450c4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445160` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4451fc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445298` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445334` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4453d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445470` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445510` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4455a8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445644` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456e0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44577c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445818` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4458b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445950` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4459ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a84` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445b20` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445bbc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445c58` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445cf4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445d90` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445e2c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445ecc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445f68` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446004` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4460a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446144` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4461e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44627c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446314` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4463b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446450` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4464ec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446588` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446624` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447310` | OSArray<MappingPair>::~OSArray | OSArray<MappingPair> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x447eec` | CHIDJoystick::~CHIDJoystick | CHIDJoystick | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4486e8` | CHIDJoystickAmazon::~CHIDJoystickAmazon | CHIDJoystickAmazon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448f84` | CHIDJoystickAndroidTV::~CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449660` | CHIDJoystickIOSExtended::~CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449b78` | CHIDJoystickIOSSimple::~CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a0ec` | CHIDJoystickMogaPocket::~CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a90c` | CHIDJoystickMogaPro::~CHIDJoystickMogaPro | CHIDJoystickMogaPro | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b12c` | CHIDJoystickPS3::~CHIDJoystickPS3 | CHIDJoystickPS3 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b9ec` | CHIDJoystickXbox360::~CHIDJoystickXbox360 | CHIDJoystickXbox360 | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c2ac` | CHIDJoystickXbox360Standard::~CHIDJoystickXbox360Standard | CHIDJoystickXbox360Standard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c390` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c43c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c4e4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c58c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c634` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c6dc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c784` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c82c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c8d4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c97c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ca24` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cacc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cb70` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cc18` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ccbc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cd60` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ce04` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cea8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cf4c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cff0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d094` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d138` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d1dc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d280` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d328` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d3d0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d478` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d520` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d5c4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d668` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d70c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d7b0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d854` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d8f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d99c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44da40` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dae4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44db88` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dc30` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dcd8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dd80` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44de28` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44decc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44df70` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e014` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e0b8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e15c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e200` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e2a4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e348` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e3ec` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e494` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e53c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e5e4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e68c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e730` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e7d4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e878` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e91c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e9c0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ea64` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eb08` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ebb0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ec58` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ed00` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eda8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ee50` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eef8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44efa0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f048` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f0f0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f198` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f240` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f2e8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f390` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f438` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f4e0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f588` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f630` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f6d8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f780` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f828` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f8d0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f978` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fa20` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fac8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fb70` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fc18` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fcc0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fd68` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fe10` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44feb8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ff60` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450008` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4500b0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450158` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450200` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4502a8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4515ac` | OSArray<KeyPair>::~OSArray | OSArray<KeyPair> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x451600` | CHIDKeyboard::~CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45204c` | CHIDKeyboardPC::~CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457c7c` | MobileMenu::~MobileMenu | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4580b4` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458154` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45820c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4582c4` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458390` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45844c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458538` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585f0` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4586ac` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459aac` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a440` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a56c` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a620` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a814` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a8c8` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a97c` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aa30` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aae4` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b304` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b37c` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c690` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c730` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c784` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c828` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c880` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c920` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c978` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ca18` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ca70` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb10` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cb68` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc08` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cc60` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cd00` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cd58` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cdf8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ce50` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cef0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cf48` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cfe8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d040` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d0e0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d138` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d1d8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d230` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d2d0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d328` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3c8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d420` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d4c0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d518` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d5b8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d610` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d6b0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d708` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d7a8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d800` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d8a0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d8f8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d998` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d9f0` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45da90` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dae8` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45db88` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dbdc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dd18` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ddb4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45de08` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45deac` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45df04` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dfa4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dffc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e09c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e0f4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e194` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e1ec` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e28c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e2e4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e384` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e3dc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e47c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e4d4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e574` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e5cc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e66c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e6c4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e764` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e7bc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e85c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e8b4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e954` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e9ac` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ea4c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eaa4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb44` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb9c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec3c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec94` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed34` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed8c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee2c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee84` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef24` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef7c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f01c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f074` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f114` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f16c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f20c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f264` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f304` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f35c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f3fc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f454` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4f4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f54c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5ec` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f644` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f6e4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f73c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f7dc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f834` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f8d4` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f92c` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f9cc` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fa20` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fb74` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fba4` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc1c` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fc4c` | KeyboardControlsScreen::~KeyboardControlsScreen | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460d30` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460dd8` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460ed8` | OSArray<int>::OSArray | OSArray<int> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bbc` | SelectScreen::~SelectScreen | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bd4` | SelectScreen::~SelectScreen | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f88c0` | CTaskSimpleFinishBrain::Serialize | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde60` | CTaskComplexClimb::Serialize | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0f8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe138` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe18c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff0a0` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff14c` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524954` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b28` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b70` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524d68` | CTaskSimpleCower::Serialize | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ea8` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525000` | CTaskSimpleUseAtm::Serialize | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52512c` | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525264` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bdc4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be04` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be58` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a504` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a688` | CTaskComplexUseClosestFreeScriptedAttractorRun::Serialize | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a7a4` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Serialize | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8d0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a97c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9b8` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2854` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2874` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b670` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b694` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b828` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b84c` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8b4` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8dc` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba50` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba74` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bbfc` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bc20` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bda8` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bdcc` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf54` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf78` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c100` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c124` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2ac` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2d0` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c458` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c47c` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c604` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c628` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7b0` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7d4` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c95c` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c980` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb14` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb38` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cba0` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cbc8` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd48` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd6c` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cdd4` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cdfc` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf70` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf94` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d28c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d2b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d314` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d338` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d3b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d3d4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d480` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d530` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d50c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e408` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e430` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e494` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e4b8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e530` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e554` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e600` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e6b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e68c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f748` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f76c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f7e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f808` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f964` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f940` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69097c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6909a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a08` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690aa4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ac8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | <EXTERNAL>::free | <EXTERNAL> | DATA | Yes | Yes |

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

