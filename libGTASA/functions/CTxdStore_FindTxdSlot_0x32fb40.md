# Function: `FindTxdSlot`

> **Qualified Name:** `CTxdStore::FindTxdSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fb40` |
| **Signature** | `int32 FindTxdSlot(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fb40` .. `0x32fb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fb40
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: int32 FindTxdSlot(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x7f8ea0 | CTxdStore
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 CTxdStore::FindTxdSlot(char *pName)

{
  int32 iVar1;
  
  iVar1 = FindTxdSlot(pName);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fb4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7f8ea0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32fb4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fb40 | — |
| stmt_0 | StmtNode | call | 0x32fb4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x7f8ea0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32fb4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fb4c | (register, 0x4000, 4) = (ram, 0x7f8ea0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x7f8ea0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fb4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32fb4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb40\n0x32fb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fb40 | 0x32fb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fb40\n0x32fb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fb40 | 0x32fb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8ea0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTxdSlot["FindTxdSlot"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> FindTxdSlot
    FUN_004f0008_caller["FUN_004f0008"]
    FUN_004f0008_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> FindTxdSlot
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> FindTxdSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> FindTxdSlot
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> FindTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    DoPCScreenChange_caller["DoPCScreenChange"]
    DoPCScreenChange_caller --> FindTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> FindTxdSlot
    Initialise_caller["Initialise"]
    Initialise_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> FindTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    SetTexDictionary_caller["SetTexDictionary"]
    SetTexDictionary_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    RemoveScriptTextureDictionary_caller["RemoveScriptTextureDictionary"]
    RemoveScriptTextureDictionary_caller --> FindTxdSlot
    LoadVehicleObject_caller["LoadVehicleObject"]
    LoadVehicleObject_caller --> FindTxdSlot
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> FindTxdSlot
    RequestSpecialModel_caller["RequestSpecialModel"]
    RequestSpecialModel_caller --> FindTxdSlot
    UnloadTextures_caller["UnloadTextures"]
    UnloadTextures_caller --> FindTxdSlot
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> FindTxdSlot
    LoadTXDParent_caller["LoadTXDParent"]
    LoadTXDParent_caller --> FindTxdSlot
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> FindTxdSlot
    Init_caller["Init"]
    Init_caller --> FindTxdSlot
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> FindTxdSlot
    FindTxdSlot_callee["FindTxdSlot"]
    FindTxdSlot -->|"call"| FindTxdSlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CPlantMgr` | `0x48f370` |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x56075c` |
| `FUN_004f0008` | `—` | `0x4f0008` |
| `Init` | `CSkidmarks` | `0x7e2e1c` |
| `LoadTextures` | `CRadar` | `0x623480` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `Initialise` | `CCustomRoadsignMgr` | `0x7c908c` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `Shutdown` | `CLoadingScreen` | `0x620208` |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` |
| `Shutdown` | `CCustomCarPlateMgr` | `0x7c8890` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `Initialise` | `CCustomCarPlateMgr` | `0x7c863c` |
| `Init` | `CClouds` | `0x7c2710` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `Init` | `CCoronas` | `0x7c7004` |
| `Init` | `CShadows` | `0x7dd170` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Init` | `CSpecialFX` | `0x7e3f64` |
| `SetTexDictionary` | `CBaseModelInfo` | `0x55b4b4` |
| `Init` | `CWeaponEffects` | `0x808be0` |
| `Shutdown` | `CFont` | `0x7cc824` |
| `RemoveScriptTextureDictionary` | `CTheScripts` | `0x4f0994` |
| `LoadVehicleObject` | `CFileLoader` | `0x654ea4` |
| `Shutdown` | `CHud` | `0x61bee4` |
| `RequestSpecialModel` | `CStreaming` | `0x499154` |
| `UnloadTextures` | `CMenuManager` | `0x6137b8` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `LoadTXDParent` | `CFileLoader` | `0x656280` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |
| `Init` | `CTheScripts` | `0x4f2ab0` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x7f8ea0` | `0x32fb4c` | No | No |  |

## Reference Graph

**Incoming:** 47 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61bf30` | CHud::Shutdown | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8be0` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2728` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8654` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90a0` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd184` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e30` | CSkidmarks::Init | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2a0` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f5ac` | CPlantMgr::Shutdown | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x499404` | CStreaming::RequestSpecialModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f09c8` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f32f8` | CTheScripts::Init | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55b4d4` | CBaseModelInfo::SetTexDictionary | CBaseModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560770` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5ca4` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6137e4` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613864` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61388c` | CMenuManager::UnloadTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613cf4` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d5c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613de4` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613df4` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e30` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139f8` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ab0` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b58` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620254` | CLoadingScreen::Shutdown | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6207f0` | CLoadingScreen::DoPCScreenChange | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62349c` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c48` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657a08` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654ee8` | CFileLoader::LoadVehicleObject | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6559ec` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6562b4` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6562e0` | CFileLoader::LoadTXDParent | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0e64` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7020` | CCoronas::Init | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8908` | CCustomCarPlateMgr::Shutdown | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc850` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc888` | CFont::Shutdown | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1c14` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e40fc` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4294` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c40` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514428` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5144d0` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f05d4` | FUN_004f0008 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTxdStore::FindTxdSlot | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

