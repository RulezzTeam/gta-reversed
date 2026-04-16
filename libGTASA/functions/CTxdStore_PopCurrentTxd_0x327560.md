# Function: `PopCurrentTxd`

> **Qualified Name:** `CTxdStore::PopCurrentTxd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327560` |
| **Signature** | `void PopCurrentTxd(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327560` .. `0x32756f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327560
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void PopCurrentTxd(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PopCurrentTxd @ 0x7f92d4 | CTxdStore
 */

void CTxdStore::PopCurrentTxd(void)

{
  PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32756c` | **CALL** | `` | `(ram, 0x7f92d4, 8)` | Direct function call |
| 1 | `0x32756c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327560 | — |
| stmt_0 | StmtNode | call | 0x32756c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f92d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32756c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32756c | (ram, 0x7f92d4, 8)() |  | (ram, 0x7f92d4, 8) | inferred |
| 1 | 0x32756c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327560\n0x32756c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327560 | 0x32756c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327560\n0x32756f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327560 | 0x32756f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f92d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PopCurrentTxd["PopCurrentTxd"]
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> PopCurrentTxd
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> PopCurrentTxd
    AddStandardTexture_caller["AddStandardTexture"]
    AddStandardTexture_caller --> PopCurrentTxd
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> PopCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PopCurrentTxd
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> PopCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> PopCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PopCurrentTxd
    LoadFxProject_caller["LoadFxProject"]
    LoadFxProject_caller --> PopCurrentTxd
    LoadAllTextures_caller["LoadAllTextures"]
    LoadAllTextures_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    Initialise_caller["Initialise"]
    Initialise_caller --> PopCurrentTxd
    Init_caller["Init"]
    Init_caller --> PopCurrentTxd
    LoadSplashes_caller["LoadSplashes"]
    LoadSplashes_caller --> PopCurrentTxd
    ProcessCommands900To999_caller["ProcessCommands900To999"]
    ProcessCommands900To999_caller --> PopCurrentTxd
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> PopCurrentTxd
    SwapTexturesRound_caller["SwapTexturesRound"]
    SwapTexturesRound_caller --> PopCurrentTxd
    PopCurrentTxd_callee["PopCurrentTxd"]
    PopCurrentTxd -->|"call"| PopCurrentTxd_callee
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
| `PopCurrentTxd` | `CTxdStore` | `0x7f92d4` | `0x32756c` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x620174` | CLoadingScreen::LoadSplashes | CLoadingScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65984c` | FxManager_c::LoadFxProject | FxManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c1b4` | CFont::Initialise | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2ac` | CHud::Initialise | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c58` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c27a4` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c86e4` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90dc` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2e0` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e54` | CSkidmarks::Init | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b3e4` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613f68` | CMenuManager::SwapTexturesRound | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613a84` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613b38` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613c88` | CMenuManager::LoadAllTextures | CMenuManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653cd4` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656248` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7078` | CCoronas::Init | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59fc` | CPlayerSkin::GetSkinTexture | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1d28` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e412c` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e440c` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607bc` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6234f8` | CRadar::LoadTextures | CRadar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbde8` | CFont::AddStandardTexture | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808cac` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x514464` | CRunningScript::ProcessCommands900To999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f70` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTxdStore::PopCurrentTxd | CTxdStore | DATA | Yes | Yes |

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

