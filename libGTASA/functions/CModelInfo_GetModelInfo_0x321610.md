# Function: `GetModelInfo`

> **Qualified Name:** `CModelInfo::GetModelInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321610` |
| **Signature** | `CBaseModelInfo * GetModelInfo(char * pName, int32 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321610` .. `0x32161f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321610
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfo(char * pName, int32 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfo @ 0x55c6cc | CModelInfo
 * TYPE: int32 * | int32
 * TYPE: char * | char
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

CBaseModelInfo * CModelInfo::GetModelInfo(char *pName,int32 *pIndex)

{
  CBaseModelInfo *pCVar1;
  
  pCVar1 = GetModelInfo(pName,pIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32161c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c6cc, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32161c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pIndex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | int32 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pName | char * | (register, 0x4000, 8) |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321610 | — |
| stmt_0 | StmtNode | call | 0x32161c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c6cc, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32161c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32161c | (register, 0x4000, 8) = (ram, 0x55c6cc, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55c6cc, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32161c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321610\n0x32161c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321610 | 0x32161c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321610\n0x32161f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321610 | 0x32161f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | int32 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c6cc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfo["GetModelInfo"]
    GetKey_caller["GetKey"]
    GetKey_caller --> GetModelInfo
    Initialise_caller["Initialise"]
    Initialise_caller --> GetModelInfo
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> GetModelInfo
    LoadCollisionFile_caller["LoadCollisionFile"]
    LoadCollisionFile_caller --> GetModelInfo
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> GetModelInfo
    HideRequestedObjects_caller["HideRequestedObjects"]
    HideRequestedObjects_caller --> GetModelInfo
    Init_caller["Init"]
    Init_caller --> GetModelInfo
    LoadCarGroups_caller["LoadCarGroups"]
    LoadCarGroups_caller --> GetModelInfo
    GetEntry_caller["GetEntry"]
    GetEntry_caller --> GetModelInfo
    CreateAssociations_caller["CreateAssociations"]
    CreateAssociations_caller --> GetModelInfo
    LoadClumpFile_caller["LoadClumpFile"]
    LoadClumpFile_caller --> GetModelInfo
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> GetModelInfo
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> GetModelInfo
    LoadPedGroups_caller["LoadPedGroups"]
    LoadPedGroups_caller --> GetModelInfo
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> GetModelInfo
    LoadMarker_caller["LoadMarker"]
    LoadMarker_caller --> GetModelInfo
    LoadVehicleColours_caller["LoadVehicleColours"]
    LoadVehicleColours_caller --> GetModelInfo
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> GetModelInfo
    Init_caller["Init"]
    Init_caller --> GetModelInfo
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> GetModelInfo
    RemovePriceModifier_caller["RemovePriceModifier"]
    RemovePriceModifier_caller --> GetModelInfo
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> GetModelInfo
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> GetModelInfo
    AddPriceModifier_caller["AddPriceModifier"]
    AddPriceModifier_caller --> GetModelInfo
    GetModelFromName_caller["GetModelFromName"]
    GetModelFromName_caller --> GetModelInfo
    UpdateObjectIndices_caller["UpdateObjectIndices"]
    UpdateObjectIndices_caller --> GetModelInfo
    GetModelInfo_callee["GetModelInfo"]
    GetModelInfo -->|"call"| GetModelInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetKey` | `CShopping` | `0x52e3b4` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `LoadCollisionFile` | `CFileLoader` | `0x6522dc` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `HideRequestedObjects` | `CCutsceneMgr` | `0x64f63c` |
| `Init` | `C3dMarkers` | `0x7e41dc` |
| `LoadCarGroups` | `CPopulation` | `0x66191c` |
| `GetEntry` | `CModelInfoAccelerator` | `0x55d36c` |
| `CreateAssociations` | `CAnimBlendAssocGroup` | `0x560fac` |
| `LoadClumpFile` | `CFileLoader` | `0x652518` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `LoadPedGroups` | `CPopulation` | `0x661674` |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |
| `LoadMarker` | `C3dMarkers` | `0x7e78a8` |
| `LoadVehicleColours` | `CVehicleModelInfo` | `0x657d10` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |
| `Init` | `ProcSurfaceInfo_c` | `0x63f728` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `RemovePriceModifier` | `CShopping` | `0x52f1e0` |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `AddPriceModifier` | `CShopping` | `0x52ef6c` |
| `GetModelFromName` | `—` | `0x560dcc` |
| `UpdateObjectIndices` | `CTheScripts` | `0x51a4a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfo` | `CModelInfo` | `0x55c6cc` | `0x32161c` | No | No |  |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662088` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51a4f4` | CTheScripts::UpdateObjectIndices | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e220` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e404` | CShopping::GetKey | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e918` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ecb4` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52efdc` | CShopping::AddPriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52f248` | CShopping::RemovePriceModifier | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55d3b0` | CModelInfoAccelerator::GetEntry | CModelInfoAccelerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x561118` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63f79c` | ProcSurfaceInfo_c::Init | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6405d8` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f308` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64f6a8` | CCutsceneMgr::HideRequestedObjects | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6523a8` | CFileLoader::LoadCollisionFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652584` | CFileLoader::LoadClumpFile | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653928` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658144` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658238` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6583d8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658414` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584c0` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6584e0` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658534` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658580` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585a8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65470c` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6571b4` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661808` | CPopulation::LoadPedGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661ab8` | CPopulation::LoadCarGroups | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e42c4` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e4334` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e43a4` | C3dMarkers::Init | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e78bc` | C3dMarkers::LoadMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x560ddc` | GetModelFromName | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CModelInfo::GetModelInfo | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

