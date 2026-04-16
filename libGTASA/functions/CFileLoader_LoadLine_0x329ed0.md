# Function: `LoadLine`

> **Qualified Name:** `CFileLoader::LoadLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329ed0` |
| **Signature** | `char * LoadLine(u_native fid)` |
| **Return Type** | `char *` |
| **Namespace** | `CFileLoader` |
| **Class** | `CFileLoader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329ed0` .. `0x329edf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329ed0
 * Qualified namespace: CFileLoader
 * Class / struct (namespace): CFileLoader
 * Signature: char * LoadLine(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadLine @ 0x5d007c | CFileLoader
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 */

char * CFileLoader::LoadLine(u_native fid)

{
  char *pcVar1;
  
  pcVar1 = LoadLine(fid);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x329edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x5d007c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x329edc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fid | typedef u_native ulong | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329ed0 | — |
| stmt_0 | StmtNode | call | 0x329edc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x5d007c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x329edc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x329edc | (register, 0x4000, 8) = (ram, 0x5d007c, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x5d007c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x329edc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ed0\n0x329edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329ed0 | 0x329edc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329ed0\n0x329edf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329ed0 | 0x329edf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d007c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadLine["LoadLine"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> LoadLine
    LoadAdhesiveLimits_caller["LoadAdhesiveLimits"]
    LoadAdhesiveLimits_caller --> LoadLine
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadLine
    LoadPlatecharsetDat_caller["LoadPlatecharsetDat"]
    LoadPlatecharsetDat_caller --> LoadLine
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadLine
    LoadActionReactionStats_caller["LoadActionReactionStats"]
    LoadActionReactionStats_caller --> LoadLine
    LoadPedData_caller["LoadPedData"]
    LoadPedData_caller --> LoadLine
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> LoadLine
    LoadPathSplines_caller["LoadPathSplines"]
    LoadPathSplines_caller --> LoadLine
    LoadVehicleUpgrades_caller["LoadVehicleUpgrades"]
    LoadVehicleUpgrades_caller --> LoadLine
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> LoadLine
    Initialise_caller["Initialise"]
    Initialise_caller --> LoadLine
    ReadIniFile_caller["ReadIniFile"]
    ReadIniFile_caller --> LoadLine
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> LoadLine
    LoadClothesFile_caller["LoadClothesFile"]
    LoadClothesFile_caller --> LoadLine
    ReadAnimAssociationDefinitions_caller["ReadAnimAssociationDefinitions"]
    ReadAnimAssociationDefinitions_caller --> LoadLine
    ReloadPaths_caller["ReloadPaths"]
    ReloadPaths_caller --> LoadLine
    LoadPrices_caller["LoadPrices"]
    LoadPrices_caller --> LoadLine
    LoadShop_caller["LoadShop"]
    LoadShop_caller --> LoadLine
    LoadPedStats_caller["LoadPedStats"]
    LoadPedStats_caller --> LoadLine
    LoadScene_caller["LoadScene"]
    LoadScene_caller --> LoadLine
    FindSection_caller["FindSection"]
    FindSection_caller --> LoadLine
    LoadMeleeData_caller["LoadMeleeData"]
    LoadMeleeData_caller --> LoadLine
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> LoadLine
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> LoadLine
    LoadMappingsFromDisk_caller["LoadMappingsFromDisk"]
    LoadMappingsFromDisk_caller --> LoadLine
    LoadStatUpdateConditions_caller["LoadStatUpdateConditions"]
    LoadStatUpdateConditions_caller --> LoadLine
    LoadSurfaceInfos_caller["LoadSurfaceInfos"]
    LoadSurfaceInfos_caller --> LoadLine
    Init_caller["Init"]
    Init_caller --> LoadLine
    LoadObjectTypes_caller["LoadObjectTypes"]
    LoadObjectTypes_caller --> LoadLine
    ReadPlayerCoordsFile_caller["ReadPlayerCoordsFile"]
    ReadPlayerCoordsFile_caller --> LoadLine
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> LoadLine
    LoadFontValues_caller["LoadFontValues"]
    LoadFontValues_caller --> LoadLine
    GetNextSection_caller["GetNextSection"]
    GetNextSection_caller --> LoadLine
    LoadSurfaceAudioInfos_caller["LoadSurfaceAudioInfos"]
    LoadSurfaceAudioInfos_caller --> LoadLine
    LoadHandlingData_caller["LoadHandlingData"]
    LoadHandlingData_caller --> LoadLine
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> LoadLine
    LoadLine_callee["LoadLine"]
    LoadLine -->|"call"| LoadLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` |
| `Initialise` | `CPopCycle` | `0x65dd5c` |
| `LoadPlatecharsetDat` | `CCustomCarPlateMgr` | `0x7c8d58` |
| `Initialise` | `CObjectData` | `0x6536ac` |
| `LoadActionReactionStats` | `CStats` | `0x5fab1c` |
| `LoadPedData` | `CPedType` | `0x6c02cc` |
| `LoadFromFile` | `CWidgetListShop` | `0x47b854` |
| `LoadPathSplines` | `CCamera` | `0x64dc14` |
| `LoadVehicleUpgrades` | `CVehicleModelInfo` | `0x6582f8` |
| `LoadStats` | `CShopping` | `0x52e06c` |
| `Initialise` | `CTimeCycle` | `0x65d4a0` |
| `ReadIniFile` | `CStreaming` | `0x65ec48` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |
| `LoadClothesFile` | `CClothes` | `0x6413a8` |
| `ReadAnimAssociationDefinitions` | `CAnimManager` | `0x660cc4` |
| `ReloadPaths` | `CFileLoader` | `0x656344` |
| `LoadPrices` | `CShopping` | `0x52e6c0` |
| `LoadShop` | `CShopping` | `0x52eb04` |
| `LoadPedStats` | `CPedStats` | `0x6605f8` |
| `LoadScene` | `CFileLoader` | `0x653dbc` |
| `FindSection` | `CShopping` | `0x52e500` |
| `LoadMeleeData` | `CTaskSimpleFight` | `0x65ef0c` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |
| `LoadMappingsFromDisk` | `CHIDKeyboard` | `0x451250` |
| `LoadStatUpdateConditions` | `CStats` | `0x5fabf0` |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` |
| `Init` | `CGridRef` | `0x7d27b8` |
| `LoadObjectTypes` | `CFileLoader` | `0x6525ac` |
| `ReadPlayerCoordsFile` | `—` | `0x65f48c` |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `LoadFontValues` | `CFont` | `0x7cc540` |
| `GetNextSection` | `CShopping` | `0x52e604` |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` |
| `LoadHandlingData` | `cHandlingDataMgr` | `0x65f898` |
| `LoadFromFile` | `CTouchInterface` | `0x46c274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x5d007c` | `0x329edc` | No | No |  |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46c300` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c6f4` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c770` | CTouchInterface::LoadFromFile | CTouchInterface | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fab64` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fabb8` | CStats::LoadActionReactionStats | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fac50` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fad20` | CStats::LoadStatUpdateConditions | CStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dc80` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dcbc` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64dd74` | CCamera::LoadPathSplines | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661fdc` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6621cc` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0314` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0720` | CPedType::LoadPedData | CPedType | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8764` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8b9c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d280c` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2890` | CGridRef::Init | CGridRef | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4512c4` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4514d0` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b988` | CWidgetListShop::LoadFromFile | CWidgetListShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e1c0` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e520` | CShopping::FindSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e59c` | CShopping::FindSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e618` | CShopping::GetNextSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e674` | CShopping::GetNextSection | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e784` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ea0c` | CShopping::LoadPrices | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ebb0` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ecf8` | CShopping::LoadShop | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6005d0` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6006b0` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe10` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ffe48` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fff28` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fffcc` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600540` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6404f4` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640658` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6413ec` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6415b4` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6416d0` | CClothes::LoadClothesFile | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651d48` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6521d0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6525fc` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652918` | CFileLoader::LoadObjectTypes | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653798` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653bcc` | CObjectData::Initialise | CObjectData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653e0c` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x654374` | CFileLoader::LoadScene | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65833c` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6585c8` | CVehicleModelInfo::LoadVehicleUpgrades | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656370` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656494` | CFileLoader::ReloadPaths | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65d55c` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dbb4` | CTimeCycle::Initialise | CTimeCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65dde0` | CPopCycle::Initialise | CPopCycle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65fa10` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66063c` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66073c` | CPedStats::LoadPedStats | CPedStats | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ec7c` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65eee4` | CStreaming::ReadIniFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f024` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f440` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f148` | CTaskSimpleFight::LoadMeleeData | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d10` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660d54` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ddc` | CAnimManager::ReadAnimAssociationDefinitions | CAnimManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65f4bc` | ReadPlayerCoordsFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x660ef4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6610c0` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x661570` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8df4` | CCustomCarPlateMgr::LoadPlatecharsetDat | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc590` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc64c` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc684` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc6a0` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc6c0` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc724` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc7e0` | CFont::LoadFontValues | CFont | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CFileLoader::LoadLine | CFileLoader | DATA | Yes | Yes |

## Class Context: `CFileLoader`

```mermaid
classDiagram
    class CFileLoader {
        undefined ?
        LoadLevel()
        LoadAtomicFile()
        LoadClumpFile()
        LoadCollisionFile()
        LoadCollisionModel()
    }
    note "No inheritance relations found"
```

