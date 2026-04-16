# Function: `RwTextureRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x318f90` |
| **Signature** | `RwTexture * RwTextureRead(RwChar * name, RwChar * maskName)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x318f90` .. `0x318f9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x318f90
 * Signature: RwTexture * RwTextureRead(RwChar * name, RwChar * maskName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureRead @ 0x3742c8 | (global)
 * TYPE: RwChar * | RwChar
 * TYPE: RwTexture * | RwTexture
 */

RwTexture * RwTextureRead(RwChar *name,RwChar *maskName)

{
  RwTexture *pRVar1;
  
  pRVar1 = RwTextureRead(name,maskName);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x318f9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3742c8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x318f9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| maskName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | RwChar * | 1 |
| maskName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| name | RwChar * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x318f90 | — |
| stmt_0 | StmtNode | call | 0x318f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3742c8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x318f9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x318f9c | (register, 0x4000, 8) = (ram, 0x3742c8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3742c8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x318f9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f90\n0x318f9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x318f90 | 0x318f9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x318f90\n0x318f9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x318f90 | 0x318f9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | RwChar * |
| parameter | maskName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3742c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwTextureRead["RwTextureRead"]
    LoadEnvironmentMaps_caller["LoadEnvironmentMaps"]
    LoadEnvironmentMaps_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureRead
    RpGeometry2dEffectStreamRead_caller["RpGeometry2dEffectStreamRead"]
    RpGeometry2dEffectStreamRead_caller --> RwTextureRead
    GetSkinTexture_caller["GetSkinTexture"]
    GetSkinTexture_caller --> RwTextureRead
    Initialise_caller["Initialise"]
    Initialise_caller --> RwTextureRead
    SetupCommonData_caller["SetupCommonData"]
    SetupCommonData_caller --> RwTextureRead
    pluginSpecMatStreamReadCB_caller["pluginSpecMatStreamReadCB"]
    pluginSpecMatStreamReadCB_caller --> RwTextureRead
    SetupRender_caller["SetupRender"]
    SetupRender_caller --> RwTextureRead
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> RwTextureRead
    Initialise_caller["Initialise"]
    Initialise_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    Load2dEffect_caller["Load2dEffect"]
    Load2dEffect_caller --> RwTextureRead
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> RwTextureRead
    CHandObject_caller["CHandObject"]
    CHandObject_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    RwTextureStreamRead_caller["RwTextureStreamRead"]
    RwTextureStreamRead_caller --> RwTextureRead
    DrawWeaponIcon_caller["DrawWeaponIcon"]
    DrawWeaponIcon_caller --> RwTextureRead
    Init_caller["Init"]
    Init_caller --> RwTextureRead
    LoadTextures_caller["LoadTextures"]
    LoadTextures_caller --> RwTextureRead
    DrawCrossHairs_caller["DrawCrossHairs"]
    DrawCrossHairs_caller --> RwTextureRead
    BreakableStreamRead_caller["BreakableStreamRead"]
    BreakableStreamRead_caller --> RwTextureRead
    UpdatePermanentShadows_caller["UpdatePermanentShadows"]
    UpdatePermanentShadows_caller --> RwTextureRead
    RwTextureRead_callee["RwTextureRead"]
    RwTextureRead -->|"call"| RwTextureRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEnvironmentMaps` | `CVehicleModelInfo` | `0x56075c` |
| `Init` | `CSkidmarks` | `0x7e2e1c` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `RpGeometry2dEffectStreamRead` | `—` | `0x7c0e18` |
| `GetSkinTexture` | `CPlayerSkin` | `0x7d59c4` |
| `Initialise` | `CCustomRoadsignMgr` | `0x7c908c` |
| `SetupCommonData` | `CVehicleModelInfo` | `0x653c18` |
| `pluginSpecMatStreamReadCB` | `CCustomCarEnvMapPipeline` | `0x48e768` |
| `SetupRender` | `CVehicle` | `0x7a5e50` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `Initialise` | `CCustomCarPlateMgr` | `0x7c863c` |
| `Init` | `CClouds` | `0x7c2710` |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x48b27c` |
| `Init` | `CCoronas` | `0x7c7004` |
| `Init` | `CShadows` | `0x7dd170` |
| `Load2dEffect` | `CFileLoader` | `0x65598c` |
| `SetTexture` | `CSprite2d` | `0x7ece54` |
| `CHandObject` | `CHandObject` | `0x63b414` |
| `Init` | `CSpecialFX` | `0x7e3f64` |
| `RwTextureStreamRead` | `—` | `0x36c670` |
| `DrawWeaponIcon` | `CWidgetPlayerInfo` | `0x47dc3c` |
| `Init` | `CWeaponEffects` | `0x808be0` |
| `LoadTextures` | `FxEmitterBP_c` | `0x659d58` |
| `DrawCrossHairs` | `CHud` | `0x61c694` |
| `BreakableStreamRead` | `—` | `0x63950c` |
| `UpdatePermanentShadows` | `CShadows` | `0x7e1bc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureRead` | `—` | `0x3742c8` | `0x318f9c` | No | No |  |

## Reference Graph

**Incoming:** 64 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63b4e4` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63b510` | CHandObject::CHandObject | CHandObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c08` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c2c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8c50` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2740` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c275c` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2774` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c2794` | CClouds::Init | CClouds | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8678` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c869c` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c86c0` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c86d8` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c90c4` | CCustomRoadsignMgr::Initialise | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd19c` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd1b8` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd1d4` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd1f0` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd20c` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd228` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd244` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd260` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd27c` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd298` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2b4` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7dd2d0` | CShadows::Init | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e2e48` | CSkidmarks::Init | CSkidmarks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36c794` | RwTextureStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dcec` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47dd34` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b2c8` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e7d8` | CCustomCarEnvMapPipeline::pluginSpecMatStreamReadCB | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5607a4` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61cb3c` | CHud::DrawCrossHairs | CHud | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639720` | BreakableStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653ca8` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653cc4` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659da0` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659dc0` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e04` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e18` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e54` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659e68` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659ea4` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x659eb8` | FxEmitterBP_c::LoadTextures | FxEmitterBP_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5eac` | CVehicle::SetupRender | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7060` | CCoronas::Init | CCoronas | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d59f4` | CPlayerSkin::GetSkinTexture | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ca0` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1cb8` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1cd0` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1ce8` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1d00` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e1d18` | CShadows::UpdatePermanentShadows | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4124` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecd58` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ece90` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c5c` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c7c` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808c9c` | CWeaponEffects::Init | CWeaponEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655bf4` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655c04` | CFileLoader::Load2dEffect | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f58` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0f68` | RpGeometry2dEffectStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | RwTextureRead | — | DATA | Yes | Yes |
