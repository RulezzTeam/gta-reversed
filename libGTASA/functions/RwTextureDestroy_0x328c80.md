# Function: `RwTextureDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c80` |
| **Signature** | `RwBool RwTextureDestroy(RwTexture * texture)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c80` .. `0x328c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c80
 * Signature: RwBool RwTextureDestroy(RwTexture * texture)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x373e2c | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RwTexture * | RwTexture
 */

RwBool RwTextureDestroy(RwTexture *texture)

{
  RwBool RVar1;
  
  RVar1 = RwTextureDestroy(texture);
  return RVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x373e2c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x328c8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x328c8c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| texture | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| texture | RwTexture * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c80 | — |
| stmt_0 | StmtNode | call | 0x328c8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x373e2c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x328c8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c8c | (register, 0x4000, 4) = (ram, 0x373e2c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x373e2c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x328c8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x328c8c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c80\n0x328c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c80 | 0x328c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c80\n0x328c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c80 | 0x328c8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | texture | RwTexture * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x373e2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureDestroy["RwTextureDestroy"]
    _SelectScreen_caller["~SelectScreen"]
    _SelectScreen_caller --> RwTextureDestroy
    RpMaterialCreateMultiTexture_caller["RpMaterialCreateMultiTexture"]
    RpMaterialCreateMultiTexture_caller --> RwTextureDestroy
    Update_caller["Update"]
    Update_caller --> RwTextureDestroy
    DestroyTexture_caller["DestroyTexture"]
    DestroyTexture_caller --> RwTextureDestroy
    RpMaterialSetTexture_caller["RpMaterialSetTexture"]
    RpMaterialSetTexture_caller --> RwTextureDestroy
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureDestroy
    SetPreviousScreen_caller["SetPreviousScreen"]
    SetPreviousScreen_caller --> RwTextureDestroy
    MultiTextureStreamRead_caller["MultiTextureStreamRead"]
    MultiTextureStreamRead_caller --> RwTextureDestroy
    MultiTextureDestructor_caller["MultiTextureDestructor"]
    MultiTextureDestructor_caller --> RwTextureDestroy
    LoadPlayerSkin_caller["LoadPlayerSkin"]
    LoadPlayerSkin_caller --> RwTextureDestroy
    SetupMaterialPlateTexture_caller["SetupMaterialPlateTexture"]
    SetupMaterialPlateTexture_caller --> RwTextureDestroy
    RpMatFXMaterialSetupDualTexture_caller["RpMatFXMaterialSetupDualTexture"]
    RpMatFXMaterialSetupDualTexture_caller --> RwTextureDestroy
    destroyTexture_caller["destroyTexture"]
    destroyTexture_caller --> RwTextureDestroy
    _CVehicle_caller["~CVehicle"]
    _CVehicle_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    SetFxSpecTexture_caller["SetFxSpecTexture"]
    SetFxSpecTexture_caller --> RwTextureDestroy
    pluginSpecMatDestructorCB_caller["pluginSpecMatDestructorCB"]
    pluginSpecMatDestructorCB_caller --> RwTextureDestroy
    CustomCarPlate_AfterRenderingStop_caller["CustomCarPlate_AfterRenderingStop"]
    CustomCarPlate_AfterRenderingStop_caller --> RwTextureDestroy
    RpMatFXMaterialSetDualTexture_caller["RpMatFXMaterialSetDualTexture"]
    RpMatFXMaterialSetDualTexture_caller --> RwTextureDestroy
    RpMatFXMaterialSetupEnvMap_caller["RpMatFXMaterialSetupEnvMap"]
    RpMatFXMaterialSetupEnvMap_caller --> RwTextureDestroy
    StreamRadarSections_caller["StreamRadarSections"]
    StreamRadarSections_caller --> RwTextureDestroy
    RpMatFXMaterialSetBumpMapTexture_caller["RpMatFXMaterialSetBumpMapTexture"]
    RpMatFXMaterialSetBumpMapTexture_caller --> RwTextureDestroy
    RemoveTexturesCB_caller["RemoveTexturesCB"]
    RemoveTexturesCB_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    BreakableDestructor_caller["BreakableDestructor"]
    BreakableDestructor_caller --> RwTextureDestroy
    Delete_caller["Delete"]
    Delete_caller --> RwTextureDestroy
    MatFXMaterialDataClean_caller["MatFXMaterialDataClean"]
    MatFXMaterialDataClean_caller --> RwTextureDestroy
    RpMaterialStreamRead_caller["RpMaterialStreamRead"]
    RpMaterialStreamRead_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    MatFXMaterialCopy_caller["MatFXMaterialCopy"]
    MatFXMaterialCopy_caller --> RwTextureDestroy
    ShutdownEnvironmentMaps_caller["ShutdownEnvironmentMaps"]
    ShutdownEnvironmentMaps_caller --> RwTextureDestroy
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> RwTextureDestroy
    CustomCarPlate_TextureDestroy_caller["CustomCarPlate_TextureDestroy"]
    CustomCarPlate_TextureDestroy_caller --> RwTextureDestroy
    DeletePlayerSkin_caller["DeletePlayerSkin"]
    DeletePlayerSkin_caller --> RwTextureDestroy
    _FxPrimBP_c_caller["~FxPrimBP_c"]
    _FxPrimBP_c_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    RpMatFXMaterialSetEnvMapTexture_caller["RpMatFXMaterialSetEnvMapTexture"]
    RpMatFXMaterialSetEnvMapTexture_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    _CSprite2d_caller["~CSprite2d"]
    _CSprite2d_caller --> RwTextureDestroy
    MultiTextureCopy_caller["MultiTextureCopy"]
    MultiTextureCopy_caller --> RwTextureDestroy
    Destroy_caller["Destroy"]
    Destroy_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    Update_caller["Update"]
    Update_caller --> RwTextureDestroy
    destroyTexture_caller["destroyTexture"]
    destroyTexture_caller --> RwTextureDestroy
    RpMaterialClone_caller["RpMaterialClone"]
    RpMaterialClone_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    FlowScreen_caller["FlowScreen"]
    FlowScreen_caller --> RwTextureDestroy
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> RwTextureDestroy
    Exit_caller["Exit"]
    Exit_caller --> RwTextureDestroy
    ConstructTextures_caller["ConstructTextures"]
    ConstructTextures_caller --> RwTextureDestroy
    _TextureDatabaseRuntime_caller["~TextureDatabaseRuntime"]
    _TextureDatabaseRuntime_caller --> RwTextureDestroy
    RpMultiTextureSetTexture_caller["RpMultiTextureSetTexture"]
    RpMultiTextureSetTexture_caller --> RwTextureDestroy
    Unload_caller["Unload"]
    Unload_caller --> RwTextureDestroy
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureDestroy
    Unload_caller["Unload"]
    Unload_caller --> RwTextureDestroy
    RemoveMapSection_caller["RemoveMapSection"]
    RemoveMapSection_caller --> RwTextureDestroy
    _CObject_caller["~CObject"]
    _CObject_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    SetPlayerSkin_caller["SetPlayerSkin"]
    SetPlayerSkin_caller --> RwTextureDestroy
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RwTextureDestroy
    RemoveRadarSections_caller["RemoveRadarSections"]
    RemoveRadarSections_caller --> RwTextureDestroy
    ShutdownLightTexture_caller["ShutdownLightTexture"]
    ShutdownLightTexture_caller --> RwTextureDestroy
    _RadioSelection_caller["~RadioSelection"]
    _RadioSelection_caller --> RwTextureDestroy
    RpMaterialDestroyMultiTexture_caller["RpMaterialDestroyMultiTexture"]
    RpMaterialDestroyMultiTexture_caller --> RwTextureDestroy
    CharSelectScreen_caller["CharSelectScreen"]
    CharSelectScreen_caller --> RwTextureDestroy
    RwTextureDestroy_callee["RwTextureDestroy"]
    RwTextureDestroy -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~SelectScreen` | `SelectScreen` | `0x466b5c` |
| `RpMaterialCreateMultiTexture` | `—` | `0x35834c` |
| `Update` | `BreakObject_c` | `0x63aa94` |
| `DestroyTexture` | `—` | `0x453214` |
| `RpMaterialSetTexture` | `—` | `0x3be620` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `SetPreviousScreen` | `FlowScreen` | `0x4598c4` |
| `MultiTextureStreamRead` | `—` | `0x357e68` |
| `MultiTextureDestructor` | `—` | `0x357c88` |
| `LoadPlayerSkin` | `CPlayerInfo` | `0x5f0c30` |
| `SetupMaterialPlateTexture` | `CCustomCarPlateMgr` | `0x7c8ac0` |
| `RpMatFXMaterialSetupDualTexture` | `—` | `0x35b35c` |
| `destroyTexture` | `—` | `0x36cd74` |
| `~CVehicle` | `CVehicle` | `0x7a5420` |
| `Shutdown` | `CCustomCarPlateMgr` | `0x7c8890` |
| `SetFxSpecTexture` | `CCustomCarEnvMapPipeline` | `0x48df9c` |
| `pluginSpecMatDestructorCB` | `CCustomCarEnvMapPipeline` | `0x48e61c` |
| `CustomCarPlate_AfterRenderingStop` | `CAutomobile` | `0x77c5d4` |
| `RpMatFXMaterialSetDualTexture` | `—` | `0x35b44c` |
| `RpMatFXMaterialSetupEnvMap` | `—` | `0x35b148` |
| `StreamRadarSections` | `CRadar` | `0x628340` |
| `RpMatFXMaterialSetBumpMapTexture` | `—` | `0x35aed0` |
| `RemoveTexturesCB` | `—` | `0x642c6c` |
| `Shutdown` | `CSpecialFX` | `0x7e44a0` |
| `BreakableDestructor` | `—` | `0x63938c` |
| `Delete` | `CSprite2d` | `0x7eccb8` |
| `MatFXMaterialDataClean` | `—` | `0x35ace4` |
| `RpMaterialStreamRead` | `—` | `0x3be8f4` |
| `Shutdown` | `CCustomRoadsignMgr` | `0x7c9110` |
| `MatFXMaterialCopy` | `—` | `0x359e94` |
| `ShutdownEnvironmentMaps` | `CVehicleModelInfo` | `0x5607c0` |
| `ShutDown` | `CModelInfo` | `0x55c350` |
| `CustomCarPlate_TextureDestroy` | `CVehicle` | `0x7a5704` |
| `DeletePlayerSkin` | `CPlayerInfo` | `0x5f0c68` |
| `~FxPrimBP_c` | `FxPrimBP_c` | `0x53ea08` |
| `Shutdown` | `CSkidmarks` | `0x7e2ebc` |
| `Shutdown` | `CWeaponEffects` | `0x808cb0` |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `RpMatFXMaterialSetEnvMapTexture` | `—` | `0x35b248` |
| `Shutdown` | `CCoronas` | `0x7c70b4` |
| `~CSprite2d` | `CSprite2d` | `0x7ecc8c` |
| `MultiTextureCopy` | `—` | `0x357d20` |
| `Destroy` | `CShadowCamera` | `0x7db128` |
| `Shutdown` | `CCarFXRenderer` | `0x48b09c` |
| `Update` | `CharSelectScreen` | `0x45b510` |
| `destroyTexture` | `—` | `0x7f8168` |
| `RpMaterialClone` | `—` | `0x3be670` |
| `Shutdown` | `CRadar` | `0x623238` |
| `FlowScreen` | `FlowScreen` | `0x457e34` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |
| `Exit` | `BreakObject_c` | `0x63a66c` |
| `ConstructTextures` | `CClothesBuilder` | `0x642c98` |
| `~TextureDatabaseRuntime` | `TextureDatabaseRuntime` | `0x38753c` |
| `RpMultiTextureSetTexture` | `—` | `0x3582d8` |
| `Unload` | `MobileMenu` | `0x4574ec` |
| `SetTexture` | `CSprite2d` | `0x7ece54` |
| `Unload` | `TextureDatabaseRuntime` | `0x387a94` |
| `RemoveMapSection` | `CRadar` | `0x6282f4` |
| `~CObject` | `CObject` | `0x63bda0` |
| `Shutdown` | `CShadows` | `0x7dd4f4` |
| `SetPlayerSkin` | `CPlayerInfo` | `0x5f0be8` |
| `Shutdown` | `CClouds` | `0x7c2a10` |
| `RemoveRadarSections` | `CRadar` | `0x623370` |
| `ShutdownLightTexture` | `CVehicleModelInfo` | `0x55de24` |
| `~RadioSelection` | `AudioScreen::RadioSelection` | `0x463bd8` |
| `RpMaterialDestroyMultiTexture` | `—` | `0x358484` |
| `CharSelectScreen` | `CharSelectScreen` | `0x45b124` |
| `~MenuScreen` | `MenuScreen` | `0x4538d0` |
| `RpGeometry2dEffectDestructor` | `—` | `0x7c0cf8` |
| `SetCarPlateMatCB` | `—` | `0x7c8ecc` |
| `RemoveIfRefCountIsGreaterThanOne` | `—` | `0x7f90f4` |
| `RpMaterialDestroy` | `—` | `0x3be5a8` |
| `MatFXMaterialStreamRead` | `—` | `0x35a210` |
| `Shutdown` | `CWaterLevel` | `0x7b9894` |
| `Update` | `FlowScreen` | `0x459b0c` |
| `~FlowScreen` | `FlowScreen` | `0x459a10` |
| `ResetAll` | `BreakManager_c` | `0x63b120` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x373e2c` | `0x328c8c` | No | No |  |

## Reference Graph

**Incoming:** 200 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457f5c` | FlowScreen::FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45992c` | FlowScreen::SetPreviousScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459938` | FlowScreen::SetPreviousScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459a3c` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459a4c` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459a5c` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459a88` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459ad0` | FlowScreen::~FlowScreen | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f78` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x459f94` | FlowScreen::Update | FlowScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b1f0` | CharSelectScreen::CharSelectScreen | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b58c` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45b5ac` | CharSelectScreen::Update | CharSelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c00` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c10` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c20` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c30` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c40` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c50` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c60` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c70` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c80` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463c90` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463ca0` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x463cb0` | AudioScreen::RadioSelection::~RadioSelection | RadioSelection | UNCONDITIONAL_CALL | Yes | Yes |
| `0x466bf8` | SelectScreen::~SelectScreen | SelectScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8170` | destroyTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357cc4` | MultiTextureDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x357dcc` | MultiTextureCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358018` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358048` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35807c` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x358104` | MultiTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3582fc` | RpMultiTextureSetTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3583a4` | RpMaterialCreateMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3584cc` | RpMaterialDestroyMultiTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a414` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a464` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a48c` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a4e4` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a4f4` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a57c` | MatFXMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35af2c` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35af44` | RpMatFXMaterialSetBumpMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b1cc` | RpMatFXMaterialSetupEnvMap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b2b8` | RpMatFXMaterialSetEnvMapTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b3d8` | RpMatFXMaterialSetupDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35b4bc` | RpMatFXMaterialSetDualTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36cd84` | destroyTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3875b4` | TextureDatabaseRuntime::~TextureDatabaseRuntime | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x387ad4` | TextureDatabaseRuntime::Unload | TextureDatabaseRuntime | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be5dc` | RpMaterialDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be658` | RpMaterialSetTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3be718` | RpMaterialClone | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3bea84` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3beb10` | RpMaterialStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45322c` | DestroyTexture | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4538f8` | MenuScreen::~MenuScreen | MenuScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457514` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457524` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457534` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457544` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457554` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457564` | MobileMenu::Unload | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0b8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0c8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0d8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0e8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b0f8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b108` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b118` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b128` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b138` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b148` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b158` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b168` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b178` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b188` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b198` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b1a8` | CCarFXRenderer::Shutdown | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48dfcc` | CCustomCarEnvMapPipeline::SetFxSpecTexture | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e64c` | CCustomCarEnvMapPipeline::pluginSpecMatDestructorCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f494` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4ac` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4c4` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4dc` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4ec` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f4fc` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f50c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f51c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f52c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f53c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f54c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f55c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f56c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f57c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f58c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f59c` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ea30` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ea40` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ea50` | FxPrimBP_c::~FxPrimBP_c | FxPrimBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c608` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55c618` | CModelInfo::ShutDown | CModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55de40` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55de58` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607d8` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c10` | CPlayerInfo::SetPlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c48` | CPlayerInfo::LoadPlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0c80` | CPlayerInfo::DeletePlayerSkin | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62327c` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623290` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232a0` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232b4` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232c4` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232d8` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232e8` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232fc` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62330c` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623320` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623330` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623344` | CRadar::Shutdown | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623394` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233a8` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233b8` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233cc` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233dc` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6233f0` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623400` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623414` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623424` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623438` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623448` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62345c` | CRadar::RemoveRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x628430` | CRadar::StreamRadarSections | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62832c` | CRadar::RemoveMapSection | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6393d4` | BreakableDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a6a8` | BreakObject_c::Exit | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63ad44` | BreakObject_c::Update | BreakObject_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b180` | BreakManager_c::ResetAll | BreakManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63be94` | CObject::~CObject | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642dbc` | CClothesBuilder::ConstructTextures | CClothesBuilder | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642c84` | RemoveTexturesCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c5f8` | CAutomobile::CustomCarPlate_AfterRenderingStop | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a55b4` | CVehicle::~CVehicle | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a571c` | CVehicle::CustomCarPlate_TextureDestroy | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b98b0` | CWaterLevel::Shutdown | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b98c8` | CWaterLevel::Shutdown | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b98e0` | CWaterLevel::Shutdown | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0d78` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0d88` | RpGeometry2dEffectDestructor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2a28` | CClouds::Shutdown | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2a34` | CClouds::Shutdown | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2a48` | CClouds::Shutdown | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c70d0` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c70e0` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c70f0` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7100` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7110` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7120` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7130` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7140` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7150` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7160` | CCoronas::Shutdown | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88c0` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88d8` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88e8` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c88f8` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8af8` | CCustomCarPlateMgr::SetupMaterialPlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8f84` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9148` | CCustomRoadsignMgr::Shutdown | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c970c` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7db184` | CShadowCamera::Destroy | CShadowCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd508` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd518` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd528` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd538` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd548` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd558` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd568` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd578` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd588` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd598` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5a8` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2ed0` | CSkidmarks::Shutdown | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e44c0` | CSpecialFX::Shutdown | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecca4` | CSprite2d::~CSprite2d | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7eccd0` | CSprite2d::Delete | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd1c` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece78` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f9114` | RemoveIfRefCountIsGreaterThanOne | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808cc8` | CWeaponEffects::Shutdown | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808cd4` | CWeaponEffects::Shutdown | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808ce8` | CWeaponEffects::Shutdown | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd5bc` | CShadows::Shutdown | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a0f0` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35a17c` | MatFXMaterialCopy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ad20` | MatFXMaterialDataClean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ad44` | MatFXMaterialDataClean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ad80` | MatFXMaterialDataClean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35ada4` | MatFXMaterialDataClean | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | RwTextureDestroy | — | DATA | Yes | Yes |
