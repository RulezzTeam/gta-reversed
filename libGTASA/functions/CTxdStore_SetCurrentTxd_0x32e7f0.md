# Function: `SetCurrentTxd`

> **Qualified Name:** `CTxdStore::SetCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e7f0` |
| **Signature** | `void SetCurrentTxd(int32 index, char * dbOverride)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e7f0` .. `0x32e7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e7f0
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void SetCurrentTxd(int32 index, char * dbOverride)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCurrentTxd @ 0x7f91ec | CTxdStore
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::SetCurrentTxd(int32 index,char *dbOverride)

{
  SetCurrentTxd(index,dbOverride);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e7fc` | **CALL** | `` | `(ram, 0x7f91ec, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32e7fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dbOverride | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dbOverride | char * | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e7f0 | — |
| stmt_0 | StmtNode | call | 0x32e7fc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f91ec, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e7fc | (ram, 0x7f91ec, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x7f91ec, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x32e7fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7f0\n0x32e7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e7f0 | 0x32e7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e7f0\n0x32e7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e7f0 | 0x32e7ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dbOverride | char * |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f91ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCurrentTxd["SetCurrentTxd"]
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> SetCurrentTxd
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> SetCurrentTxd
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> SetCurrentTxd
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> SetCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> SetCurrentTxd
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> SetCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> SetCurrentTxd
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> SetCurrentTxd
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> SetCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> SetCurrentTxd
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> SetCurrentTxd
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> SetCurrentTxd
    Init1_caller["Init1"]
    Init1_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> SetCurrentTxd
    Init_caller["Init"]
    Init_caller --> SetCurrentTxd
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> SetCurrentTxd
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> SetCurrentTxd
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> SetCurrentTxd
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> SetCurrentTxd
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> SetCurrentTxd
    SetCurrentTxd_callee["SetCurrentTxd"]
    SetCurrentTxd -->|"call"| SetCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x56075c` |
| `Init` | `CSkidmarks` | `0x7e2e1c` |
| `LoadTextures` | `CRadar` | `0x623480` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `AddStandardTexture` | `CFont` | `0x7cbd40` |
| `GetSkinTexture` | `CPlayerSkin` | `0x7d59c4` |
| `Initialise` | `CCustomRoadsignMgr` | `0x7c908c` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `Initialise` | `CCustomCarPlateMgr` | `0x7c863c` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |
| `Init` | `CClouds` | `0x7c2710` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `Init` | `CCoronas` | `0x7c7004` |
| `Init` | `CShadows` | `0x7dd170` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `Initialise` | `CFont` | `0x65bfec` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Init1` | `CGame` | `0x65e394` |
| `Init` | `CSpecialFX` | `0x7e3f64` |
| `Initialise` | `CHud` | `0x65c1c8` |
| `Init` | `CWeaponEffects` | `0x808be0` |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCurrentTxd` | `CTxdStore` | `0x7f91ec` | `0x32e7fc` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62003c` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b4c4` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659760` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c148` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c210` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8be8` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2730` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8668` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90b4` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd18c` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e38` | CSkidmarks::Init | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2b4` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49531c` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4959e0` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560784` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613da8` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e7c` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a44` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613afc` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613ba4` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6234a4` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c98` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6559f4` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e444` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7028` | CCoronas::Init | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbdac` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59e8` | CPlayerSkin::GetSkinTexture | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1c1c` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4104` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42a8` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c48` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51443c` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f4c` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTxdStore::SetCurrentTxd | CTxdStore | DATA | Yes | Yes |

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

