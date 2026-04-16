# Function: `malloc`

> **Qualified Name:** `<EXTERNAL>::malloc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324150` |
| **Signature** | `void * malloc(size_t __size)` |
| **Return Type** | `void *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324150` .. `0x32415f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324150
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: void * malloc(size_t __size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0xe3e3b0 | <EXTERNAL>
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: void * | void
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = malloc(__size);
  return pvVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32415c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32415c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pvVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __size | typedef size_t ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| __size | typedef size_t ulong | (register, 0x4000, 8) |
| pvVar1 | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324150 | — |
| stmt_0 | StmtNode | call | 0x32415c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32415c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32415c | (register, 0x4000, 8) = (ram, 0xe3e3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0xe3e3b0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32415c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324150\n0x32415c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324150 | 0x32415c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324150\n0x32415f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324150 | 0x32415f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e3b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    malloc["malloc"]
    PutResource_caller["PutResource"]
    PutResource_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Save_caller["Save"]
    Save_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glColor3ub_caller["emu_glColor3ub"]
    emu_glColor3ub_caller --> malloc
    INT123_frame_buffers_caller["INT123_frame_buffers"]
    INT123_frame_buffers_caller --> malloc
    emu_glTexCoord2d_caller["emu_glTexCoord2d"]
    emu_glTexCoord2d_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    SortRequests_caller["SortRequests"]
    SortRequests_caller --> malloc
    png_realloc_array_caller["png_realloc_array"]
    png_realloc_array_caller --> malloc
    Release_caller["Release"]
    Release_caller --> malloc
    emu_glColor4sv_caller["emu_glColor4sv"]
    emu_glColor4sv_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glColor4ub_caller["emu_glColor4ub"]
    emu_glColor4ub_caller --> malloc
    convert_latin1_caller["convert_latin1"]
    convert_latin1_caller --> malloc
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> malloc
    emu_glColor4ubv_caller["emu_glColor4ubv"]
    emu_glColor4ubv_caller --> malloc
    convert_utf16bom_caller["convert_utf16bom"]
    convert_utf16bom_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Save_caller["Save"]
    Save_caller --> malloc
    Save_caller["Save"]
    Save_caller --> malloc
    emu_glTexCoord2f_caller["emu_glTexCoord2f"]
    emu_glTexCoord2f_caller --> malloc
    WhitelistAdd_caller["WhitelistAdd"]
    WhitelistAdd_caller --> malloc
    emu_glTexCoord1fv_caller["emu_glTexCoord1fv"]
    emu_glTexCoord1fv_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glColor4bv_caller["emu_glColor4bv"]
    emu_glColor4bv_caller --> malloc
    Save_caller["Save"]
    Save_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> malloc
    mpg123_add_substring_caller["mpg123_add_substring"]
    mpg123_add_substring_caller --> malloc
    convert_utf8_caller["convert_utf8"]
    convert_utf8_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    gzseek_caller["gzseek"]
    gzseek_caller --> malloc
    Save_caller["Save"]
    Save_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    _rpMeshRead_caller["_rpMeshRead"]
    _rpMeshRead_caller --> malloc
    emu_glColor4fv_caller["emu_glColor4fv"]
    emu_glColor4fv_caller --> malloc
    emu_glNormal3d_caller["emu_glNormal3d"]
    emu_glNormal3d_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    dxtSwizzler_CreateUncompressedTexture32_caller["dxtSwizzler_CreateUncompressedTexture32"]
    dxtSwizzler_CreateUncompressedTexture32_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    alcLoopbackOpenDeviceSOFT_caller["alcLoopbackOpenDeviceSOFT"]
    alcLoopbackOpenDeviceSOFT_caller --> malloc
    emu_glColor3f_caller["emu_glColor3f"]
    emu_glColor3f_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glTexCoord1f_caller["emu_glTexCoord1f"]
    emu_glTexCoord1f_caller --> malloc
    MarkTexturesAsUnrendered_caller["MarkTexturesAsUnrendered"]
    MarkTexturesAsUnrendered_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    SetSafe_caller["SetSafe"]
    SetSafe_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glVertex2s_caller["emu_glVertex2s"]
    emu_glVertex2s_caller --> malloc
    dxtSwizzler_SwizzlePVR_caller["dxtSwizzler_SwizzlePVR"]
    dxtSwizzler_SwizzlePVR_caller --> malloc
    emu_glColor4usv_caller["emu_glColor4usv"]
    emu_glColor4usv_caller --> malloc
    AddDataFence_caller["AddDataFence"]
    AddDataFence_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    emu_glTexCoord1s_caller["emu_glTexCoord1s"]
    emu_glTexCoord1s_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    Serialize_caller["Serialize"]
    Serialize_caller --> malloc
    malloc_callee["malloc"]
    malloc -->|"call"| malloc_callee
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
| `Serialize` | `CTaskSimpleHitFromBack` | `0x68b9c0` |
| `SortRequests` | `—` | `0x496930` |
| `png_realloc_array` | `—` | `0x392888` |
| `Release` | `OALBase` | `0x43a974` |
| `emu_glColor4sv` | `—` | `0x349c38` |
| `Serialize` | `CTaskComplexFollowPointRoute` | `0x73f6f0` |
| `Serialize` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x74005c` |
| `emu_glColor4ub` | `—` | `0x349dc8` |
| `convert_latin1` | `—` | `0x3e98e0` |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` |
| `emu_glColor4ubv` | `—` | `0x349f48` |
| `convert_utf16bom` | `—` | `0x3e9a74` |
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
| `Serialize` | `CTaskSimpleJump` | `0x74d680` |
| `Serialize` | `CTaskComplexTreatAccident` | `0x7249ac` |
| `Serialize` | `CTaskSimpleUseAtm` | `0x524fac` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `mpg123_add_substring` | `—` | `0x3e2a20` |
| `convert_utf8` | `—` | `0x3e9d3c` |
| `Serialize` | `CTaskSimpleLookAbout` | `0x525210` |
| `gzseek` | `—` | `0x3b1604` |
| `Save` | `CStuntJumpManager` | `0x681440` |
| `Serialize` | `CTaskSimpleLand` | `0x74d368` |
| `_rpMeshRead` | `—` | `0x3bff1c` |
| `emu_glColor4fv` | `—` | `0x34997c` |
| `emu_glNormal3d` | `—` | `0x34c81c` |
| `Serialize` | `CTaskSimpleWaitForPizza` | `0x6fc310` |
| `dxtSwizzler_CreateUncompressedTexture32` | `—` | `0x3447f4` |
| `Serialize` | `CTaskSimplePause` | `0x524900` |
| `alcLoopbackOpenDeviceSOFT` | `—` | `0x3ff76c` |
| `emu_glColor3f` | `—` | `0x348bd8` |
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
| `Serialize` | `CTaskSimpleHitWall` | `0x68c720` |
| `emu_glTexCoord1s` | `—` | `0x34a6c4` |
| `Serialize` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73faf4` |
| `Serialize` | `CTaskSimpleClimb` | `0x74d958` |
| `RestoreStuffFromMem` | `CPedAttractorManager` | `0x6a0da8` |
| `mpg123_copy_string` | `—` | `0x3e2934` |
| `emu_glTexCoord3sv` | `—` | `0x34b138` |
| `Serialize` | `CTaskComplexExtinguishFires` | `0x7670ec` |
| `emu_glVertex4s` | `—` | `0x34c4a4` |
| `Serialize` | `CTaskSimpleHitFromBehind` | `0x68c8cc` |
| `emu_ShaderListGetList` | `—` | `0x353fd8` |
| `Serialize` | `CTaskSimpleHitByGunFromRight` | `0x68c574` |
| `Serialize` | `CTask` | `0x682960` |
| `LoadEntries` | `TextureDatabase` | `0x384204` |
| `ModulatorCreate` | `—` | `0x3edfa8` |
| `Serialize` | `CTaskSimpleDrownInCar` | `0x6fac94` |
| `emu_glTexCoord2sv` | `—` | `0x34ac2c` |
| `Serialize` | `CTaskSimplePlayHandSignalAnim` | `0x6d9780` |
| `CustomPipeInstanceCB` | `CCustomCarEnvMapPipeline` | `0x48cfd4` |
| `Serialize` | `CTaskSimpleEvasiveDive` | `0x720994` |
| `Serialize` | `CTaskSimpleHitByGunFromFront` | `0x68c21c` |
| `RegisterPed` | `CPedAttractor` | `0x69fde4` |
| `Serialize` | `CTaskSimplePlayerOnFire` | `0x6fc944` |
| `Serialize` | `CTaskSimpleScratchHead` | `0x5250d8` |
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
| `Serialize` | `CTaskComplexLeaveCarAsPassengerWait` | `0x70ac30` |
| `Serialize` | `CTaskComplexEvasiveCower` | `0x721af8` |
| `INT123_icy2utf8` | `—` | `0x3d26bc` |
| `SetAsRendered` | `TextureDatabaseRuntime` | `0x386360` |
| `emu_glTexCoord4sv` | `—` | `0x34b670` |
| `War_HttpPost` | `—` | `0x422690` |
| `Serialize` | `CTaskSimpleEvasiveStep` | `0x720584` |
| `Serialize` | `CTaskSimpleGangDriveBy` | `0x6eedfc` |
| `CdStreamInit` | `—` | `0x48ab1c` |
| `Save` | `CPlayerInfo` | `0x680504` |
| `Serialize` | `CTaskComplexCarDrive` | `0x70bc28` |
| `openglDefaultAtomicInstanceCB` | `—` | `0x3cbd80` |
| `Serialize` | `CTaskSimpleHitFromFront` | `0x68bb6c` |
| `TryLoadSound` | `LoadTask` | `0x438a7c` |
| `_rpSkinGeometryNativeRead` | `—` | `0x35bddc` |
| `SaveUser3dMarkers` | `C3dMarkers` | `0x682270` |
| `Serialize` | `CTaskComplexSitDownThenIdleThenStandUp` | `0x6fb61c` |
| `Serialize` | `CTaskSimpleDead` | `0x6fb004` |
| `emu_glTexCoord4fv` | `—` | `0x34b4b4` |
| `LoadEntry` | `TextureDatabase` | `0x3839e0` |
| `Serialize` | `CTaskSimpleShakeFist` | `0x761848` |
| `emu_glColor4f` | `—` | `0x34983c` |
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
| `Serialize` | `CTaskComplexFleeAnyMeans` | `0x7282d8` |
| `Serialize` | `CTaskSimpleStandUp` | `0x6fb4fc` |
| `SetSafe` | `RQIndexBuffer` | `0x360860` |
| `png_malloc_warn` | `—` | `0x3929c8` |
| `emu_glColor4b` | `—` | `0x3492b4` |
| `emu_glVertex3s` | `—` | `0x34bf74` |
| `LoadDataOffsets` | `TextureDatabase` | `0x384bb8` |
| `CdStreamInitThread` | `—` | `0x48a900` |
| `Serialize` | `CTaskComplexEnterCarAsDriverTimed` | `0x70a718` |
| `mpg123_new_pars` | `—` | `0x3d0d80` |
| `Load` | `CKeyArray` | `0x76cfac` |
| `NVThreadSpawnJNIThread` | `—` | `0x421d4c` |
| `Serialize` | `CTaskComplexShuffleSeats` | `0x70c954` |
| `WarGameService_GetPlayerName` | `—` | `0x425f7c` |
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
| `NormalCollisionVectorFixup` | `—` | `0x5d2674` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bd7c` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6fcd84` |
| `DedicatedCreate` | `—` | `0x3edff8` |
| `GetHrtf` | `—` | `0x401a00` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorRun` | `0x55a634` |
| `Serialize` | `CTaskSimpleClearLookAt` | `0x6fcc90` |
| `GetDataAsMips` | `—` | `0x346374` |
| `OS_FileListUserFiles` | `—` | `0x41cb80` |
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
| `HashFile` | `—` | `0x382f90` |
| `Save` | `CRadar` | `0x67fcc8` |
| `Serialize` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x6fd384` |
| `Serialize` | `CTaskComplexHitPedWithCar` | `0x720d3c` |
| `emu_glVertex2d` | `—` | `0x34b758` |
| `_rwOpenGLNativeTextureReadXBOX` | `—` | `0x3476a0` |
| `Serialize` | `CTaskComplexDestroyCar` | `0x6ef084` |
| `Serialize` | `CTaskComplexGoToCarDoorAndStandStill` | `0x716358` |
| `Serialize` | `CTaskComplexWalkRoundObject` | `0x7217a8` |
| `emu_glNormal3bv` | `—` | `0x34c748` |
| `Save` | `CStats` | `0x680720` |
| `Load` | `LoadTask` | `0x4388e0` |
| `GetDisplacement` | `CPedShelterAttractor` | `0x6a09b4` |
| `emu_glNormal3b` | `—` | `0x34c674` |
| `Construct` | `SharedGPUResource` | `0x35004c` |
| `Save` | `COnscreenTimer` | `0x67b4fc` |
| `SetSourceiv` | `—` | `0x40a690` |
| `emu_glVertex2dv` | `—` | `0x34b820` |
| `SetZero` | `OALSource` | `0x43a5e4` |
| `gz_open` | `—` | `0x3b02a0` |
| `Save` | `CPickups` | `0x67f314` |
| `png_malloc_base` | `—` | `0x392804` |
| `Serialize` | `CTaskComplexFollowPatrolRoute` | `0x740258` |
| `_rpGeometryNativeWrite` | `—` | `0x3c9c54` |
| `INT123_make_conv16to8_table` | `—` | `0x3e1714` |
| `AddMapping` | `CHIDKeyboard` | `0x450c38` |
| `Serialize` | `CTaskSimpleInAir` | `0x74d1d8` |
| `StartThread` | `—` | `0x4051f0` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `Save` | `CGangWars` | `0x680fb4` |
| `emu_glVertex3dv` | `—` | `0x34bcf0` |
| `ArrayState` | `ArrayState` | `0x3506b8` |
| `emu_glVertex3d` | `—` | `0x34bc18` |
| `Serialize` | `CTaskComplexUseGoggles` | `0x6fcfa0` |
| `emu_glColor4d` | `—` | `0x3495b4` |
| `UpdateDownload` | `MobileMenu` | `0x452e04` |
| `emu_glTexCoord3fv` | `—` | `0x34af8c` |
| `InitializeEffect` | `—` | `0x3ed3f8` |
| `AND_FileGetArchiveName` | `—` | `0x41b6a0` |
| `INT123_fi_resize` | `—` | `0x3d4494` |
| `emu_glNormal3fv` | `—` | `0x34caac` |
| `Serialize` | `CTaskComplexBeStill` | `0x6f9cd8` |
| `Serialize` | `CTaskComplexWalkRoundCar` | `0x7212bc` |
| `Serialize` | `CTaskSimpleFinishBrain` | `0x4f886c` |
| `Serialize` | `CTaskComplexLeaveBoat` | `0x70b2ac` |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` |
| `emu_glColor3dv` | `—` | `0x348af8` |
| `ReloadEntries` | `TextureDatabaseRuntime` | `0x387330` |
| `GenericSave` | `CGenericGameStorage` | `0x6743a4` |
| `Serialize` | `CTaskComplexDie` | `0x6fadc4` |
| `Serialize` | `CTaskComplexLeaveCarAndWander` | `0x70b46c` |
| `mallocAlignPC` | `—` | `0x7f7f3c` |
| `Serialize` | `CTaskSimplePlayerOnFoot` | `0x75897c` |
| `Serialize` | `CTaskComplexScreamInCarThenLeave` | `0x70b8c0` |
| `Serialize` | `CTaskSimpleJetPack` | `0x74dc38` |
| `emu_glTexCoord2fv` | `—` | `0x34aa98` |
| `INT123_read_frame` | `—` | `0x3df8b4` |
| `emu_glColor3us` | `—` | `0x3490f4` |
| `Fixup` | `CSerializedColTrianglePlane` | `0x5d2780` |
| `ReadTextureDataRaster` | `—` | `0x3466e4` |
| `JNI_OnLoad` | `—` | `0x427f2c` |
| `LoadStreamPackTable` | `CAEMP3TrackLoader` | `0x439710` |
| `Serialize` | `CTaskSimpleGiveCPR` | `0x724848` |
| `RenderQueue` | `RenderQueue` | `0x366f94` |
| `CAEMP3Decoder` | `CAEMP3Decoder` | `0x438f98` |
| `StreamFullTexture` | `TextureDatabaseRuntime` | `0x385b50` |
| `Serialize` | `CTaskComplexOpenPassengerDoor` | `0x70a364` |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `Serialize` | `CTaskComplexReactToGunAimedAt` | `0x766d54` |
| `Serialize` | `CTaskComplexInAirAndLand` | `0x74d07c` |
| `nv_load_program` | `—` | `0x43170c` |
| `Serialize` | `CTaskSimpleTired` | `0x6fb168` |
| `Serialize` | `CTaskComplexUseMobilePhone` | `0x6fce88` |
| `_rwOpenGLNativeTextureReadD3D9` | `—` | `0x3469a8` |
| `Serialize` | `CTaskComplexPartnerChat` | `0x752a84` |
| `emu_glVertex2f` | `—` | `0x34b8ec` |
| `Serialize` | `CTaskSimpleHandsUp` | `0x524e54` |
| `mpg123_decoder` | `—` | `0x3db8fc` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe0b0` |
| `Serialize` | `CTaskComplexGoPickUpEntity` | `0x761e0c` |
| `CreateUncompressedImage` | `—` | `0x346f80` |
| `Save` | `CTheZones` | `0x67c930` |
| `mpg123_store_utf8` | `—` | `0x3e1088` |
| `OS_ThreadLaunch` | `—` | `0x421b78` |
| `SaveAfter` | `CTheScripts` | `0x67badc` |
| `DoVehicleMappings` | `KeyboardControlsScreen` | `0x45dcbc` |
| `Serialize` | `CTaskSimpleHailTaxiAndPause` | `0x68b798` |
| `Serialize` | `CTaskComplexInvestigateDeadPed` | `0x766bdc` |
| `Save` | `CAutomobile` | `0x6793ec` |
| `alcCreateContext` | `—` | `0x3fb588` |
| `mpg123_grow_string` | `—` | `0x3e2864` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `emu_glVertex4sv` | `—` | `0x34c58c` |
| `MallocAlign` | `CMemoryMgr` | `0x7f7c50` |
| `emu_glColor4us` | `—` | `0x34a0c4` |
| `QueueForDeletion` | `TextureDatabaseRuntime` | `0x386538` |
| `Serialize` | `CTaskComplexUseScriptedBrain` | `0x6fd4f4` |
| `emu_glColor3sv` | `—` | `0x348e5c` |
| `CreateRaster` | `TextureListingContainer` | `0x3851dc` |
| `emu_glColor3fv` | `—` | `0x348cb0` |
| `emu_glColor4s` | `—` | `0x349ab4` |
| `emu_glVertex4fv` | `—` | `0x34c3d0` |
| `SaveSlot` | `C_PcSave` | `0x6d4338` |
| `Serialize` | `CTaskComplexUseClosestFreeScriptedAttractorSprint` | `0x55a750` |
| `Serialize` | `CTaskSimpleWaitUntilLeaderAreaCodesMatch` | `0x6fa230` |
| `emu_glColor3b` | `—` | `0x348868` |
| `Serialize` | `CTaskSimpleSitDown` | `0x6fb294` |
| `Serialize` | `CTaskSimpleGetUp` | `0x74cb1c` |
| `Save` | `CGangs` | `0x6802dc` |
| `CHIDKeyboard` | `CHIDKeyboard` | `0x44c2c0` |
| `store_id3_text` | `—` | `0x3e9e78` |
| `Serialize` | `CTaskComplexOnFire` | `0x6fc844` |
| `SaveObjectPool` | `CPools` | `0x67a35c` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Serialize` | `CTaskComplexUseSequence` | `0x6fd1c4` |
| `LoadDataFile` | `TextureDatabase` | `0x3845b4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691bcc` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `Serialize` | `CTaskSimpleDetonate` | `0x68ccb8` |
| `Serialize` | `CTaskComplexEnterCarAsPassenger` | `0x709f58` |
| `NVEventJNIInit` | `—` | `0x4281d0` |
| `emu_glVertex2sv` | `—` | `0x34bb48` |
| `Serialize` | `CTaskComplexObserveTrafficLights` | `0x6fb76c` |
| `Serialize` | `CTaskSimpleSwim` | `0x758ac4` |
| `Serialize` | `CTaskSimpleSay` | `0x524ad4` |
| `Serialize` | `CTaskSimpleDuck` | `0x762034` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `alGenSources` | `—` | `0x408b94` |
| `SaveSomeStaticSettings` | `—` | `0x67a940` |
| `emu_glColor4dv` | `—` | `0x3496f4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x6908fc` |
| `Serialize` | `CTaskSimpleRunTimedAnim` | `0x6d9384` |
| `emu_glTexCoord3s` | `—` | `0x34b058` |
| `emu_glVertex4f` | `—` | `0x34c2f4` |
| `Load` | `TextureDatabaseRuntime` | `0x38771c` |
| `emu_glTexCoord1sv` | `—` | `0x34a780` |
| `INT123_parse_new_id3` | `—` | `0x3d2c6c` |
| `BroadcastArrival` | `CPedAttractor` | `0x6a014c` |
| `openglDefaultWorldSectorInstanceCB` | `—` | `0x3cc194` |
| `Serialize` | `CTaskComplexEvasiveStep` | `0x720780` |
| `bc_add` | `—` | `0x3e26c4` |
| `_GLOBAL__sub_I_AEStreamingChannel.cpp` | `—` | `0x3346d4` |
| `Serialize` | `CTaskComplexWalkRoundBuildingAttempt` | `0x7214e4` |
| `Serialize` | `CTaskComplexSeekEntityAiming` | `0x764b0c` |
| `Serialize` | `CTaskComplexEnterAnyCarAsDriver` | `0x70c844` |
| `OSArray` | `OSArray<int>` | `0x460e24` |
| `Serialize` | `CTaskSimpleHailTaxi` | `0x68b5e0` |
| `Serialize` | `CTaskComplexWaitForBus` | `0x6fc11c` |
| `emu_glTexCoord2dv` | `—` | `0x34a904` |
| `Save` | `CPedIntelligence` | `0x677574` |
| `Serialize` | `CTaskSimpleGunControl` | `0x6ee254` |
| `dxtSwizzler_CreateUncompressedTexture16` | `—` | `0x3440cc` |
| `Serialize` | `CTaskComplexEvasiveDiveAndGetUp` | `0x720b34` |
| `INT123_frame_fill_toc` | `—` | `0x3d11dc` |
| `Serialize` | `CTaskSimpleHitByGunFromRear` | `0x68c070` |
| `Serialize` | `CTaskSimpleKillPedWithCar` | `0x720ef4` |
| `Save` | `CPathFind` | `0x67f1f8` |
| `emu_glTexCoord1d` | `—` | `0x34a3c8` |
| `Serialize` | `CTaskSimpleDuckWhileShotsWhizzing` | `0x7621e0` |
| `Serialize` | `CTaskSimpleFacial` | `0x761950` |
| `Serialize` | `CTaskComplexWalkRoundFire` | `0x721d24` |
| `png_calloc` | `—` | `0x392728` |
| `War_HttpGetData` | `—` | `0x4229f8` |
| `Save` | `CGarages` | `0x67ce3c` |
| `AND_ThreadInitialize` | `—` | `0x41f588` |
| `Serialize` | `CTaskSimpleHitFromLeft` | `0x68bd18` |
| `Serialize` | `CTaskSimpleTriggerLookAt` | `0x6fca0c` |
| `emu_glTexCoord2s` | `—` | `0x34ab5c` |
| `Serialize` | `CTaskSimpleTogglePedThreatScanner` | `0x6f9e0c` |
| `Serialize` | `CTaskComplexFallAndGetUp` | `0x74cd78` |
| `Serialize` | `CTaskComplexInWater` | `0x6fd08c` |
| `mpg123_parnew` | `—` | `0x3db680` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `Serialize` | `CTaskSimpleSitIdle` | `0x6fb3b8` |
| `LoadCutsceneData_postload` | `CCutsceneMgr` | `0x64f3e8` |
| `Serialize` | `CTaskComplexBeInGroup` | `0x6fc574` |
| `Serialize` | `CTaskComplexSmartFleeEntity` | `0x727f74` |
| `Register` | `TextureDatabaseRuntime` | `0x3865d8` |
| `Serialize` | `CTaskSimpleStandStill` | `0x6fa3b0` |
| `Serialize` | `CTaskSimpleCower` | `0x524d14` |
| `Serialize` | `CTaskComplexGoToPointAndStandStill` | `0x73e3d4` |
| `EchoCreate` | `—` | `0x3edf54` |
| `Serialize` | `CTaskComplexCarDriveMission` | `0x70c05c` |
| `Serialize` | `CTaskComplexLeaveCar` | `0x70b0d0` |
| `Serialize` | `CTaskComplexOpenDriverDoor` | `0x70a190` |
| `OS_SemaphoreCreate` | `—` | `0x421ec0` |
| `Save` | `CTagManager` | `0x680bfc` |
| `emu_glColor3usv` | `—` | `0x3491d4` |
| `png_malloc` | `—` | `0x3927b0` |
| `emu_glColor3ubv` | `—` | `0x349018` |
| `emu_glTexCoord4dv` | `—` | `0x34b2f4` |
| `Serialize` | `CTaskComplexFacial` | `0x761adc` |
| `Serialize` | `CTaskSimpleHitByGunFromLeft` | `0x68c3c8` |
| `Serialize` | `CTaskComplexDragPedFromCar` | `0x70a554` |
| `QueueBuffer` | `OALSource` | `0x43a65c` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `Serialize` | `CTaskComplexLeaveCarAndFlee` | `0x70b688` |
| `emu_glTexCoord3f` | `—` | `0x34aeb4` |
| `SavePedTasks` | `CPools` | `0x67aedc` |
| `al_malloc` | `—` | `0x415574` |
| `Serialize` | `CTaskSimpleTurn180` | `0x6fbb68` |
| `Save` | `CScriptResourceManager` | `0x67d4f0` |
| `Serialize` | `CTaskComplexExtinguishFireOnFoot` | `0x724f54` |
| `emu_glNormal3sv` | `—` | `0x34cc58` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `Serialize` | `CTaskComplexGoToPointAiming` | `0x73f2bc` |
| `Save` | `CTaskSequences` | `0x6f5154` |
| `Save` | `CTheScripts` | `0x67d88c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerWait` | `0x70aa0c` |
| `INT123_safe_realloc` | `—` | `0x3cdd3c` |
| `Save` | `CPools` | `0x67a9f8` |
| `Serialize` | `CTaskComplexFallAndStayDown` | `0x74cf04` |
| `emu_glTexCoord1dv` | `—` | `0x34a488` |
| `INT123_frame_outbuffer` | `—` | `0x3d0e08` |
| `Save` | `CAERadioTrackManager` | `0x681904` |
| `AddAllItems` | `MainMenuScreen` | `0x458010` |
| `emu_glVertex3sv` | `—` | `0x34c054` |
| `emu_glColor3s` | `—` | `0x348d7c` |
| `Serialize` | `CTaskSimpleCarDrive` | `0x70babc` |
| `ZIP_AddStorage` | `—` | `0x426dec` |
| `TranslationCollisionVectorFixup` | `—` | `0x5d1f64` |
| `emu_glTexCoord3dv` | `—` | `0x34add4` |
| `FakeCalloc` | `—` | `0x37fe8c` |
| `alcOpenDevice` | `—` | `0x3fcff0` |
| `Serialize` | `CTaskComplexStuckInAir` | `0x74de98` |
| `RegisterStream` | `—` | `0x3c9978` |
| `emu_glVertex4dv` | `—` | `0x34c210` |
| `al_calloc` | `—` | `0x3ec004` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |
| `Serialize` | `CTaskSimpleHurtPedWithCar` | `0x7210b0` |
| `PushScreen` | `MenuScreen` | `0x4544e8` |
| `OALBuffer` | `OALBuffer` | `0x439e88` |
| `OS_BillingSubmitPurchaseIDs` | `—` | `0x422d4c` |
| `Fixup` | `CSerializedColTriangle` | `0x5d1ef4` |
| `Build` | `ES2Shader` | `0x361c60` |
| `Save` | `CPedScriptedTaskRecord` | `0x67b57c` |
| `Serialize` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x720354` |
| `emu_glTexCoord4s` | `—` | `0x34b588` |
| `Save` | `CDecisionMakerTypes` | `0x67b45c` |
| `Serialize` | `CTaskSimpleAbseil` | `0x68cee0` |
| `emu_glVertex2fv` | `—` | `0x34b9b4` |
| `War_HttpGet` | `—` | `0x422844` |
| `SaveBriefs` | `—` | `0x682370` |
| `Save` | `CObject` | `0x6771e4` |
| `Serialize` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d20c` |
| `Serialize` | `CTaskSimpleUseGun` | `0x6edf30` |
| `Serialize` | `CTaskSimpleSetKindaStayInSamePlace` | `0x6fa5c4` |
| `Serialize` | `CTaskComplexJump` | `0x74d7a0` |
| `emu_glTexCoord3d` | `—` | `0x34acfc` |
| `Serialize` | `CTaskComplexCarDriveMissionKillPed` | `0x55a87c` |
| `_rpGeometryNativeRead` | `—` | `0x3cab4c` |
| `Serialize` | `CTaskComplexCarDriveWander` | `0x70be60` |
| `emu_glNormal3f` | `—` | `0x34c9d4` |
| `Serialize` | `CTaskComplexHitByGunResponse` | `0x6fbda8` |
| `mpg123_resize_string` | `—` | `0x3e28bc` |
| `Save` | `CRestart` | `0x67f5a8` |
| `Serialize` | `CTaskComplexProstituteSolicit` | `0x731554` |
| `Serialize` | `CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6fb890` |
| `gzerror` | `—` | `0x3b1ad4` |
| `Serialize` | `CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6fba10` |
| `Serialize` | `CTaskComplexLeaveAnyCar` | `0x709b3c` |
| `DoOnFootMappings` | `KeyboardControlsScreen` | `0x45c634` |
| `Serialize` | `CTaskSimpleDuckToggle` | `0x6fa6d8` |
| `ReverbCreate` | `—` | `0x3eddf4` |
| `Serialize` | `CTaskComplexDrivePointRoute` | `0x70c5c4` |
| `LoadMissionPackText` | `CText` | `0x76dd1c` |
| `Serialize` | `CTaskComplexGetUpAndStandStill` | `0x74cc08` |
| `png_malloc_array` | `—` | `0x392828` |
| `CustomPipeInstanceCB` | `CCustomBuildingDNPipeline` | `0x48bacc` |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `ObtainSource` | `OALSource` | `0x43a378` |
| `Serialize` | `CTaskSimpleCarDriveTimed` | `0x4ff04c` |
| `Serialize` | `CTaskComplexEnterCarAsPassengerTimed` | `0x70a88c` |
| `Save` | `CPlayerPed` | `0x677390` |
| `AddItem` | `SelectScreen` | `0x45b298` |
| `DecodeEntireFile` | `CAEMP3Decoder` | `0x4390dc` |
| `Save` | `CTheCarGenerators` | `0x680004` |
| `NvFOpen` | `—` | `0x41bbe4` |
| `Serialize` | `CTaskComplexGoToPointAnyMeans` | `0x73fdf4` |
| `strdup` | `—` | `0x3cdd4c` |
| `ProcessShaderCache` | `—` | `0x468158` |
| `InitMemoryTracking` | `CMemoryMgr` | `0x7f7d08` |
| `Serialize` | `CTaskComplexGoToPointAndStandStillAndAchieveHeading` | `0x73f55c` |
| `NvAPKInit` | `—` | `0x4272fc` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `Save` | `CVehicle` | `0x6791f0` |
| `png_malloc_default` | `—` | `0x392988` |
| `ATCConvertFromDXT1A` | `—` | `0x35fecc` |
| `Serialize` | `CTaskComplexStealCar` | `0x70af1c` |
| `Serialize` | `CTaskComplexDieInCar` | `0x6faa5c` |
| `Serialize` | `CTaskSimpleCarSetTempAction` | `0x70cb24` |
| `OnStartGame` | `MainMenuScreen` | `0x45a31c` |
| `Serialize` | `CTaskSimpleChat` | `0x68ca84` |
| `Save` | `CIplStore` | `0x680cec` |
| `emu_glColor3bv` | `—` | `0x348944` |
| `Serialize` | `CTaskComplexLeaveCarAndDie` | `0x709948` |
| `Save` | `CPedGroups` | `0x67b104` |
| `LoadIpl` | `CIplStore` | `0x43b5f4` |
| `emu_glTexCoord4f` | `—` | `0x34b3d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0xe3e3b0` | `0x32415c` | No | Yes | malloc |

## Reference Graph

**Incoming:** 1561 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3346e0` | _GLOBAL__sub_I_AEStreamingChannel.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x366fd4` | RenderQueue::RenderQueue | RenderQueue | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b02e0` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0330` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0408` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b0464` | gz_open | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3c99ec` | RegisterStream | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eba18` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438944` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4389c8` | LoadTask::Load | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438cf8` | LoadTask::TryLoadSound | LoadTask | UNCONDITIONAL_CALL | Yes | Yes |
| `0x438fe4` | CAEMP3Decoder::CAEMP3Decoder | CAEMP3Decoder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a9fc` | OALBase::Release | OALBase | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442404` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442498` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442538` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4425d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442670` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442708` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427a8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442840` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4428e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44297c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442a1c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442ab4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442b54` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442bec` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442c90` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442d2c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442dc8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442e60` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f00` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442f98` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443038` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4430d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443170` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44320c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4432ac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443344` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4433e4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44347c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44351c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4435b4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443658` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4436f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443794` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443830` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4438d0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443968` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443a08` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443aa0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443b44` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443bdc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443c7c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443d14` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443db4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443e50` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443ef4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x443f8c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44402c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4440c8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44416c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444204` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4442a8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444340` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4443e0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444478` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444514` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4445b0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444650` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4446e8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444788` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444818` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4448b8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444948` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4449e8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444a84` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444b28` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444bc0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444c5c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444cf4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444d94` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444e2c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444ecc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f68` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445008` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4450a0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445140` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4451d8` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445278` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445310` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4453b0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44544c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4454f0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445584` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445624` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4456bc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44575c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4457f4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445894` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44592c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4459cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445a60` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445b00` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445b98` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445c38` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445cd0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445d70` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445e08` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445eac` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445f44` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445fe4` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44607c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446120` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4461c0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44625c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4462f0` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446394` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44642c` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4464cc` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446564` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x446604` | CHID::CHID | CHID | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c37c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c414` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c4bc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c564` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c60c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c6b4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c75c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c804` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c8ac` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c954` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c9fc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44caa4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cb48` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cbf0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cc94` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cd38` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cddc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ce80` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cf24` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44cfc8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d06c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d110` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d1b4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d258` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d300` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d3a8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d450` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d4f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d59c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d640` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d6e4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d788` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d82c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d8d0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44d974` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44da18` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dabc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44db60` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dc08` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dcb0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dd58` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44de00` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dea4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44df48` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44dfec` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e090` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e134` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e1d8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e27c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e320` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e3c4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e46c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e514` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e5bc` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e664` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e708` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e7ac` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e850` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e8f4` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44e998` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ea3c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eae0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eb88` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ec30` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ecd8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ed80` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ee28` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44eed0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ef78` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f020` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f0c8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f170` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f218` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f2c0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f368` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f410` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f4b8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f560` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f608` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f6b0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f758` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f800` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f8a8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f950` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44f9f8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44faa0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fb48` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fbf0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fc98` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fd40` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fde8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44fe90` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ff38` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ffe0` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450088` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450130` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4501d8` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450280` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45808c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45812c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4581e4` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45829c` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458368` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458424` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458510` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4585c8` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458684` | MainMenuScreen::AddAllItems | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a418` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a544` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a5f8` | MainMenuScreen::OnStartGame | MainMenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a7ec` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a8a0` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45a954` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aa08` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45aabc` | SettingsScreen::SettingsScreen | SettingsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b2e0` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b358` | SelectScreen::AddItem | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c71c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c804` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c8fc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c9f4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45caec` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cbe4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ccdc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cdd4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cecc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cfc4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d0bc` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d1b4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d2ac` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d3a4` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d49c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d594` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d68c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d784` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d87c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45d974` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45da6c` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45db64` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45dda0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45de88` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45df80` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e078` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e170` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e268` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e360` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e458` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e550` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e648` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e740` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e838` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e930` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ea28` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eb20` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ec18` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ed10` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ee08` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45ef00` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45eff8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f0f0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f1e8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f2e0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f3d8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f4d0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f5c8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f6c0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f7b8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f8b0` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f9a8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460d00` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460da8` | KeyboardControlsScreen::WhitelistAdd | KeyboardControlsScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460e58` | OSArray<int>::OSArray | OSArray<int> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460eb0` | OSArray<int>::OSArray | OSArray<int> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48a978` | CdStreamInitThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f88a8` | CTaskSimpleFinishBrain::Serialize | CTaskSimpleFinishBrain | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fde48` | CTaskComplexClimb::Serialize | CTaskComplexClimb | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe0dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe120` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe174` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe1f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fe230` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff088` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff0dc` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff130` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ff160` | CTaskSimpleCarDriveTimed::Serialize | CTaskSimpleCarDriveTimed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52493c` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524980` | CTaskSimplePause::Serialize | CTaskSimplePause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b10` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b54` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524b84` | CTaskSimpleSay::Serialize | CTaskSimpleSay | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524d50` | CTaskSimpleCower::Serialize | CTaskSimpleCower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524e90` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524ed4` | CTaskSimpleHandsUp::Serialize | CTaskSimpleHandsUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x524fe8` | CTaskSimpleUseAtm::Serialize | CTaskSimpleUseAtm | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525114` | CTaskSimpleScratchHead::Serialize | CTaskSimpleScratchHead | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52524c` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525290` | CTaskSimpleLookAbout::Serialize | CTaskSimpleLookAbout | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bda8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bdec` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52be40` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52bec0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52befc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a4ec` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a540` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a594` | CTaskComplexCarDriveMissionFleeScene::Serialize | CTaskComplexCarDriveMissionFleeScene | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a670` | CTaskComplexUseClosestFreeScriptedAttractorRun::Serialize | CTaskComplexUseClosestFreeScriptedAttractorRun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a78c` | CTaskComplexUseClosestFreeScriptedAttractorSprint::Serialize | CTaskComplexUseClosestFreeScriptedAttractorSprint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a8b8` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a90c` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a960` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9a0` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55a9f8` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55aa34` | CTaskComplexCarDriveMissionKillPed::Serialize | CTaskComplexCarDriveMissionKillPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b658` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b67c` | CTaskSimpleHailTaxi::Serialize | CTaskSimpleHailTaxi | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b810` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b834` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b89c` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b8c0` | CTaskSimpleHailTaxiAndPause::Serialize | CTaskSimpleHailTaxiAndPause | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba38` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ba5c` | CTaskSimpleHitFromBack::Serialize | CTaskSimpleHitFromBack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bbe4` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bc08` | CTaskSimpleHitFromFront::Serialize | CTaskSimpleHitFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bd90` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bdb4` | CTaskSimpleHitFromLeft::Serialize | CTaskSimpleHitFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf3c` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68bf60` | CTaskSimpleHitFromRight::Serialize | CTaskSimpleHitFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c0e8` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c10c` | CTaskSimpleHitByGunFromRear::Serialize | CTaskSimpleHitByGunFromRear | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c294` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c2b8` | CTaskSimpleHitByGunFromFront::Serialize | CTaskSimpleHitByGunFromFront | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c440` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c464` | CTaskSimpleHitByGunFromLeft::Serialize | CTaskSimpleHitByGunFromLeft | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c5ec` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c610` | CTaskSimpleHitByGunFromRight::Serialize | CTaskSimpleHitByGunFromRight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c798` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c7bc` | CTaskSimpleHitWall::Serialize | CTaskSimpleHitWall | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c944` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68c968` | CTaskSimpleHitFromBehind::Serialize | CTaskSimpleHitFromBehind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cafc` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb20` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cb88` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cbac` | CTaskSimpleChat::Serialize | CTaskSimpleChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd30` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cd54` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cdbc` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cde0` | CTaskSimpleDetonate::Serialize | CTaskSimpleDetonate | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf58` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68cf7c` | CTaskSimpleAbseil::Serialize | CTaskSimpleAbseil | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d274` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d298` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d2fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d320` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d398` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d3bc` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d468` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d48c` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d518` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d4f4` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e3f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e414` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e47c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e4a0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e518` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e53c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e5e8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e60c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e698` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e674` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6a4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f6cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f730` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f754` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f7cc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f7f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f89c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f8c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f94c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f928` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690964` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690988` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6909f0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690a8c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690ab0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690b5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690b80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690c0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690be8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691c34` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691c58` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691cc0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691ce4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d5c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691d80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e2c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691e50` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691edc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x691eb8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f04` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f28` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692fb4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69302c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693050` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6930fc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693120` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6931ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693188` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::Serialize | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d902c` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90a0` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d90d4` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9100` | CTaskSimpleRunNamedAnim::Serialize | CTaskSimpleRunNamedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d93c0` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9408` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9438` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d946c` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d949c` | CTaskSimpleRunTimedAnim::Serialize | CTaskSimpleRunTimedAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d97c0` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9804` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9834` | CTaskSimplePlayHandSignalAnim::Serialize | CTaskSimplePlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d9970` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99b4` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d99e4` | CTaskComplexPlayHandSignalAnim::Serialize | CTaskComplexPlayHandSignalAnim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edf70` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6edfc4` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee048` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee084` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee0b0` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee0f0` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee120` | CTaskSimpleUseGun::Serialize | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee290` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee2e4` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee35c` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee390` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3bc` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee3f4` | CTaskSimpleGunControl::Serialize | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee6e4` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee738` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee78c` | CTaskSimpleChoking::Serialize | CTaskSimpleChoking | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea34` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eea84` | CTaskComplexKillPedOnFoot::Serialize | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee38` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eee8c` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef04` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef38` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eef64` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eefa0` | CTaskSimpleGangDriveBy::Serialize | CTaskSimpleGangDriveBy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef0c0` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef114` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef168` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef198` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1c8` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef1f8` | CTaskComplexDestroyCar::Serialize | CTaskComplexDestroyCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9c04` | CTaskSimpleOnEscalator::Serialize | CTaskSimpleOnEscalator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9d14` | CTaskComplexBeStill::Serialize | CTaskComplexBeStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9e48` | CTaskSimpleTogglePedThreatScanner::Serialize | CTaskSimpleTogglePedThreatScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa0b8` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa0fc` | CTaskSimpleSetCharDecisionMaker::Serialize | CTaskSimpleSetCharDecisionMaker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa26c` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa2c0` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa314` | CTaskSimpleWaitUntilLeaderAreaCodesMatch::Serialize | CTaskSimpleWaitUntilLeaderAreaCodesMatch | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa3ec` | CTaskSimpleStandStill::Serialize | CTaskSimpleStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa4ec` | CTaskSimpleSetStayInSamePlace::Serialize | CTaskSimpleSetStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa600` | CTaskSimpleSetKindaStayInSamePlace::Serialize | CTaskSimpleSetKindaStayInSamePlace | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa714` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa758` | CTaskSimpleDuckToggle::Serialize | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa918` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa960` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fa990` | CTaskSimpleDieInCar::Serialize | CTaskSimpleDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faa98` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faadc` | CTaskComplexDieInCar::Serialize | CTaskComplexDieInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fabdc` | CTaskSimpleDrown::Serialize | CTaskSimpleDrown | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6facd0` | CTaskSimpleDrownInCar::Serialize | CTaskSimpleDrownInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae00` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae44` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fae74` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6faea4` | CTaskComplexDie::Serialize | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | <EXTERNAL>::malloc | <EXTERNAL> | DATA | Yes | Yes |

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

