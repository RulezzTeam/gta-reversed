# Function: `RpGeometryForAllMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327c90` |
| **Signature** | `RpGeometry * RpGeometryForAllMaterials(RpGeometry * geometry, RpMaterialCallBack fpCallBack, void * pData)` |
| **Return Type** | `RpGeometry *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327c90` .. `0x327c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327c90
 * Signature: RpGeometry * RpGeometryForAllMaterials(RpGeometry * geometry, RpMaterialCallBack fpCallBack, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpGeometryForAllMaterials @ 0x3bce78 | (global)
 * TYPE: RpGeometry * | RpGeometry
 * TYPE: typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr * | typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr
 * TYPE: void * | void
 */

RpGeometry *
RpGeometryForAllMaterials(RpGeometry *geometry,RpMaterialCallBack fpCallBack,void *pData)

{
  RpGeometry *pRVar1;
  
  pRVar1 = RpGeometryForAllMaterials(geometry,fpCallBack,pData);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327c9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bce78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| geometry | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fpCallBack | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pData | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| geometry | RpGeometry * | 1 |
| fpCallBack | typedef RpMaterialCallBack _func_RpMaterial_ptr_RpMaterial_ptr_void_ptr * | 1 |
| pData | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpGeometry * | (register, 0x4000, 8) |
| geometry | RpGeometry * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327c90 | — |
| stmt_0 | StmtNode | call | 0x327c9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3bce78, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327c9c | (register, 0x4000, 8) = (ram, 0x3bce78, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x3bce78, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327c9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c90\n0x327c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327c90 | 0x327c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327c90\n0x327c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327c90 | 0x327c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | geometry | RpGeometry * |
| parameter | fpCallBack | typedef RpMaterialCallBack _func_RpMa... |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bce78, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpGeometryForAllMaterials["RpGeometryForAllMaterials"]
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> RpGeometryForAllMaterials
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> RpGeometryForAllMaterials
    AtomicRemapDirtCB_caller["AtomicRemapDirtCB"]
    AtomicRemapDirtCB_caller --> RpGeometryForAllMaterials
    CreateUpgradeAtomic_caller["CreateUpgradeAtomic"]
    CreateUpgradeAtomic_caller --> RpGeometryForAllMaterials
    SetAtomicRendererCB_Train_caller["SetAtomicRendererCB_Train"]
    SetAtomicRendererCB_Train_caller --> RpGeometryForAllMaterials
    SetEnvMapCoeffAtomicCB_caller["SetEnvMapCoeffAtomicCB"]
    SetEnvMapCoeffAtomicCB_caller --> RpGeometryForAllMaterials
    SetFilterModeOnAtomicsTextures_caller["SetFilterModeOnAtomicsTextures"]
    SetFilterModeOnAtomicsTextures_caller --> RpGeometryForAllMaterials
    SetEditableMaterialsCB_caller["SetEditableMaterialsCB"]
    SetEditableMaterialsCB_caller --> RpGeometryForAllMaterials
    SetAtomicRendererCB_RealHeli_caller["SetAtomicRendererCB_RealHeli"]
    SetAtomicRendererCB_RealHeli_caller --> RpGeometryForAllMaterials
    CustomPipeAtomicSetup_caller["CustomPipeAtomicSetup"]
    CustomPipeAtomicSetup_caller --> RpGeometryForAllMaterials
    RenderPlayerCB_caller["RenderPlayerCB"]
    RenderPlayerCB_caller --> RpGeometryForAllMaterials
    SetAtomicRendererCB_BigVehicle_caller["SetAtomicRendererCB_BigVehicle"]
    SetAtomicRendererCB_BigVehicle_caller --> RpGeometryForAllMaterials
    RenderRoadsignAtomic_caller["RenderRoadsignAtomic"]
    RenderRoadsignAtomic_caller --> RpGeometryForAllMaterials
    GetEditableMaterialListCB_caller["GetEditableMaterialListCB"]
    GetEditableMaterialListCB_caller --> RpGeometryForAllMaterials
    CreateReplacementAtomic_caller["CreateReplacementAtomic"]
    CreateReplacementAtomic_caller --> RpGeometryForAllMaterials
    PreRender_caller["PreRender"]
    PreRender_caller --> RpGeometryForAllMaterials
    SetCustomCarPlateCB_caller["SetCustomCarPlateCB"]
    SetCustomCarPlateCB_caller --> RpGeometryForAllMaterials
    SetupRoadsignAtomic_caller["SetupRoadsignAtomic"]
    SetupRoadsignAtomic_caller --> RpGeometryForAllMaterials
    SetAtomicRendererCB_caller["SetAtomicRendererCB"]
    SetAtomicRendererCB_caller --> RpGeometryForAllMaterials
    SetRwObjectAlpha_caller["SetRwObjectAlpha"]
    SetRwObjectAlpha_caller --> RpGeometryForAllMaterials
    forceLinearFilteringAtomicsCB_caller["forceLinearFilteringAtomicsCB"]
    forceLinearFilteringAtomicsCB_caller --> RpGeometryForAllMaterials
    SetEnvironmentMapAtomicCB_caller["SetEnvironmentMapAtomicCB"]
    SetEnvironmentMapAtomicCB_caller --> RpGeometryForAllMaterials
    DrawTriPlants_caller["DrawTriPlants"]
    DrawTriPlants_caller --> RpGeometryForAllMaterials
    SetCustomCarPlateAfterUpgradeCB_caller["SetCustomCarPlateAfterUpgradeCB"]
    SetCustomCarPlateAfterUpgradeCB_caller --> RpGeometryForAllMaterials
    SetAtomicAlpha_caller["SetAtomicAlpha"]
    SetAtomicAlpha_caller --> RpGeometryForAllMaterials
    SetComponentAtomicAlpha_caller["SetComponentAtomicAlpha"]
    SetComponentAtomicAlpha_caller --> RpGeometryForAllMaterials
    SetAtomicRendererCB_Boat_caller["SetAtomicRendererCB_Boat"]
    SetAtomicRendererCB_Boat_caller --> RpGeometryForAllMaterials
    SetAtomicAlpha_caller["SetAtomicAlpha"]
    SetAtomicAlpha_caller --> RpGeometryForAllMaterials
    FindEditableMaterialList_caller["FindEditableMaterialList"]
    FindEditableMaterialList_caller --> RpGeometryForAllMaterials
    RpGeometryForAllMaterials_callee["RpGeometryForAllMaterials"]
    RpGeometryForAllMaterials -->|"call"| RpGeometryForAllMaterials_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CustomPipeAtomicSetup` | `CCustomBuildingPipeline` | `0x48c93c` |
| `CustomPipeAtomicSetup` | `CCustomCarEnvMapPipeline` | `0x48cf7c` |
| `AtomicRemapDirtCB` | `CCarFXRenderer` | `0x48b46c` |
| `CreateUpgradeAtomic` | `CVehicle` | `0x7b0f7c` |
| `SetAtomicRendererCB_Train` | `CVehicleModelInfo` | `0x55f884` |
| `SetEnvMapCoeffAtomicCB` | `CVehicleModelInfo` | `0x55f1e0` |
| `SetFilterModeOnAtomicsTextures` | `—` | `0x7f5c58` |
| `SetEditableMaterialsCB` | `CVehicleModelInfo` | `0x560350` |
| `SetAtomicRendererCB_RealHeli` | `CVehicleModelInfo` | `0x55f50c` |
| `CustomPipeAtomicSetup` | `CCustomBuildingDNPipeline` | `0x48ba5c` |
| `RenderPlayerCB` | `CVisibilityPlugins` | `0x7fb384` |
| `SetAtomicRendererCB_BigVehicle` | `CVehicleModelInfo` | `0x55f63c` |
| `RenderRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9bc0` |
| `GetEditableMaterialListCB` | `CVehicleModelInfo` | `0x56049c` |
| `CreateReplacementAtomic` | `CVehicle` | `0x7b10d8` |
| `PreRender` | `CEntity` | `0x5cbdc0` |
| `SetCustomCarPlateCB` | `—` | `0x7c896c` |
| `SetupRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9574` |
| `SetAtomicRendererCB` | `CVehicleModelInfo` | `0x55f41c` |
| `SetRwObjectAlpha` | `CEntity` | `0x5ce054` |
| `forceLinearFilteringAtomicsCB` | `—` | `0x7f5c80` |
| `SetEnvironmentMapAtomicCB` | `CVehicleModelInfo` | `0x55f164` |
| `DrawTriPlants` | `CGrassRenderer` | `0x48ef20` |
| `SetCustomCarPlateAfterUpgradeCB` | `—` | `0x7c89e4` |
| `SetAtomicAlpha` | `CCustomRoadsignMgr` | `0x7c95ec` |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x7adb28` |
| `SetAtomicRendererCB_Boat` | `CVehicleModelInfo` | `0x55f710` |
| `SetAtomicAlpha` | `—` | `0x5ce0a4` |
| `FindEditableMaterialList` | `CVehicleModelInfo` | `0x55eaec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpGeometryForAllMaterials` | `—` | `0x3bce78` | `0x327c9c` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b490` | CCarFXRenderer::AtomicRemapDirtCB | CCarFXRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ba7c` | CCustomBuildingDNPipeline::CustomPipeAtomicSetup | CCustomBuildingDNPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c95c` | CCustomBuildingPipeline::CustomPipeAtomicSetup | CCustomBuildingPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cf9c` | CCustomCarEnvMapPipeline::CustomPipeAtomicSetup | CCustomCarEnvMapPipeline | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48f0d0` | CGrassRenderer::DrawTriPlants | CGrassRenderer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eb58` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eb78` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f188` | CVehicleModelInfo::SetEnvironmentMapAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f204` | CVehicleModelInfo::SetEnvMapCoeffAtomicCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f46c` | CVehicleModelInfo::SetAtomicRendererCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f59c` | CVehicleModelInfo::SetAtomicRendererCB_RealHeli | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f688` | CVehicleModelInfo::SetAtomicRendererCB_BigVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f748` | CVehicleModelInfo::SetAtomicRendererCB_Boat | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55f8d0` | CVehicleModelInfo::SetAtomicRendererCB_Train | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560388` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56039c` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5604c0` | CVehicleModelInfo::GetEditableMaterialListCB | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cbe58` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce0d0` | SetAtomicAlpha | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b1064` | CVehicle::CreateUpgradeAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b11f4` | CVehicle::CreateReplacementAtomic | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8990` | SetCustomCarPlateCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8a04` | SetCustomCarPlateAfterUpgradeCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c95ac` | CCustomRoadsignMgr::SetupRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c960c` | CCustomRoadsignMgr::SetAtomicAlpha | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c9c68` | CCustomRoadsignMgr::RenderRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5c70` | SetFilterModeOnAtomicsTextures | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5ca4` | forceLinearFilteringAtomicsCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fb3b0` | CVisibilityPlugins::RenderPlayerCB | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ce08c` | CEntity::SetRwObjectAlpha | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7adb44` | CVehicle::SetComponentAtomicAlpha | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | RpGeometryForAllMaterials | — | DATA | Yes | Yes |
