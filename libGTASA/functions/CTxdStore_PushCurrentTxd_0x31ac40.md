# Function: `PushCurrentTxd`

> **Qualified Name:** `CTxdStore::PushCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac40` |
| **Signature** | `void PushCurrentTxd(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac40` .. `0x31ac4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac40
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void PushCurrentTxd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PushCurrentTxd @ 0x7f92a8 | CTxdStore
 */

void CTxdStore::PushCurrentTxd(void)

{
  PushCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac4c` | **CALL** | `` | `(ram, 0x7f92a8, 8)` | Direct function call |
| 1 | `0x31ac4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ac40 | — |
| stmt_0 | StmtNode | call | 0x31ac4c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f92a8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac4c | (ram, 0x7f92a8, 8)() |  | (ram, 0x7f92a8, 8) | inferred |
| 1 | 0x31ac4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac40\n0x31ac4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac40 | 0x31ac4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac40\n0x31ac4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac40 | 0x31ac4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f92a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PushCurrentTxd["PushCurrentTxd"]
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> PushCurrentTxd
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> PushCurrentTxd
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> PushCurrentTxd
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> PushCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PushCurrentTxd
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> PushCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> PushCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PushCurrentTxd
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> PushCurrentTxd
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PushCurrentTxd
    Init_caller["Init"]
    Init_caller --> PushCurrentTxd
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> PushCurrentTxd
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PushCurrentTxd
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> PushCurrentTxd
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> PushCurrentTxd
    PushCurrentTxd_callee["PushCurrentTxd"]
    PushCurrentTxd -->|"call"| PushCurrentTxd_callee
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
| `Init` | `CClouds` | `0x7c2710` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `Init` | `CCoronas` | `0x7c7004` |
| `Init` | `CShadows` | `0x7dd170` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `Initialise` | `CFont` | `0x65bfec` |
| `LoadFxProject` | `FxManager_c` | `0x659658` |
| `LoadAllTextures` | `CMenuManager` | `0x613990` |
| `Init` | `CSpecialFX` | `0x7e3f64` |
| `Initialise` | `CHud` | `0x65c1c8` |
| `Init` | `CWeaponEffects` | `0x808be0` |
| `LoadSplashes` | `CLoadingScreen` | `0x61ffc0` |
| `ProcessCommands900To999` | `CRunningScript` | `0x513ef8` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |
| `SwapTexturesRound` | `CMenuManager` | `0x613cac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PushCurrentTxd` | `CTxdStore` | `0x7f92a8` | `0x31ac4c` | No | No |  |

## Reference Graph

**Incoming:** 29 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620030` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659754` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c13c` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c204` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8bd4` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c271c` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c865c` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90a8` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd178` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e24` | CSkidmarks::Init | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2a8` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560778` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613d50` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613e24` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6139ec` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613aa4` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b4c` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623490` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653c8c` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6559e0` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7014` | CCoronas::Init | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbda0` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59d4` | CPlayerSkin::GetSkinTexture | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1c08` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e40f0` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e429c` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c34` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514430` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f40` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CTxdStore::PushCurrentTxd | CTxdStore | DATA | Yes | Yes |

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

