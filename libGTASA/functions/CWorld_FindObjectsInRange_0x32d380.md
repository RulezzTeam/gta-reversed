# Function: `FindObjectsInRange`

> **Qualified Name:** `CWorld::FindObjectsInRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d380` |
| **Signature** | `void FindObjectsInRange(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d380` .. `0x32d38f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d380
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsInRange(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsInRange @ 0x60d01c | CWorld
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 */

void CWorld::FindObjectsInRange
               (CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  FindObjectsInRange(Coors,Range,Dist2D,pNum,MaxNum,ppResults,bCheckBuildings,bCheckVehicles,
                     bCheckPeds,bCheckObjects,bCheckDummies);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d38c` | **CALL** | `` | `(ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32d38c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Coors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Dist2D | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Coors | CVector * | 1 |
| Dist2D | bool | 1 |
| Range | float | 1 |
| MaxNum | typedef Int16 sword | 1 |
| pNum | Int16 * | 1 |
| bCheckBuildings | bool | 1 |
| ppResults | CEntity * * | 1 |
| bCheckPeds | bool | 1 |
| bCheckVehicles | bool | 1 |
| bCheckDummies | bool | 1 |
| bCheckObjects | bool | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d380 | — |
| stmt_0 | StmtNode | call | 0x32d38c | 0 |
| expr_1 | ExprNode | None (ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32d38c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d38c | (ram, 0x60d01c, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1)) |  | (ram, 0x60d01c, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32d38c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d380\n0x32d38c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d380 | 0x32d38c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d380\n0x32d38f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d380 | 0x32d38f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Coors | CVector * |
| parameter | Dist2D | bool |
| parameter | Range | float |
| parameter | MaxNum | typedef Int16 sword |
| parameter | pNum | Int16 * |
| parameter | bCheckBuildings | bool |
| parameter | ppResults | CEntity * * |
| parameter | bCheckPeds | bool |
| parameter | bCheckVehicles | bool |
| parameter | bCheckDummies | bool |
| parameter | bCheckObjects | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60d01c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsInRange["FindObjectsInRange"]
    ProcessCommands2100To2199_caller["ProcessCommands2100To2199"]
    ProcessCommands2100To2199_caller --> FindObjectsInRange
    Process_DW_BirdyCam_caller["Process_DW_BirdyCam"]
    Process_DW_BirdyCam_caller --> FindObjectsInRange
    GeneratePedsAtAttractors_caller["GeneratePedsAtAttractors"]
    GeneratePedsAtAttractors_caller --> FindObjectsInRange
    GetLookFromLampPostPos_caller["GetLookFromLampPostPos"]
    GetLookFromLampPostPos_caller --> FindObjectsInRange
    KeepAreaAroundPlayerClear_caller["KeepAreaAroundPlayerClear"]
    KeepAreaAroundPlayerClear_caller --> FindObjectsInRange
    FightStrike_caller["FightStrike"]
    FightStrike_caller --> FindObjectsInRange
    DoTankDoomAiming_caller["DoTankDoomAiming"]
    DoTankDoomAiming_caller --> FindObjectsInRange
    ScanForTowLink_caller["ScanForTowLink"]
    ScanForTowLink_caller --> FindObjectsInRange
    FindSprayableBuilding_caller["FindSprayableBuilding"]
    FindSprayableBuilding_caller --> FindObjectsInRange
    FindNearestDoor_caller["FindNearestDoor"]
    FindNearestDoor_caller --> FindObjectsInRange
    LookAtInterestingEntities_caller["LookAtInterestingEntities"]
    LookAtInterestingEntities_caller --> FindObjectsInRange
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> FindObjectsInRange
    DoDriveByAutoAiming_caller["DoDriveByAutoAiming"]
    DoDriveByAutoAiming_caller --> FindObjectsInRange
    Process_DW_CamManCam_caller["Process_DW_CamManCam"]
    Process_DW_CamManCam_caller --> FindObjectsInRange
    DoDoomAiming_caller["DoDoomAiming"]
    DoDoomAiming_caller --> FindObjectsInRange
    TowTruckControl_caller["TowTruckControl"]
    TowTruckControl_caller --> FindObjectsInRange
    GetVisibleEffects_caller["GetVisibleEffects"]
    GetVisibleEffects_caller --> FindObjectsInRange
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> FindObjectsInRange
    FindObjectsInRange_callee["FindObjectsInRange"]
    FindObjectsInRange -->|"call"| FindObjectsInRange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2100To2199` | `CRunningScript` | `0x501dc4` |
| `Process_DW_BirdyCam` | `CCam` | `0x5ad3cc` |
| `GeneratePedsAtAttractors` | `CPopulation` | `0x6cd028` |
| `GetLookFromLampPostPos` | `CCam` | `0x5b36b4` |
| `KeepAreaAroundPlayerClear` | `CPlayerPed` | `0x6c7718` |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` |
| `DoTankDoomAiming` | `CWeapon` | `0x807284` |
| `ScanForTowLink` | `CTrailer` | `0x79ed3c` |
| `FindSprayableBuilding` | `CPlayerPed` | `0x6c470c` |
| `FindNearestDoor` | `CEntryExitManager` | `0x4cc1e8` |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `DoDriveByAutoAiming` | `CWeapon` | `0x804eec` |
| `Process_DW_CamManCam` | `CCam` | `0x5acc74` |
| `DoDoomAiming` | `CWeapon` | `0x805290` |
| `TowTruckControl` | `CAutomobile` | `0x776d28` |
| `GetVisibleEffects` | `InteriorManager_c` | `0x633c84` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsInRange` | `CWorld` | `0x60d01c` | `0x32d38c` | No | No |  |

## Reference Graph

**Incoming:** 20 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc268` | CEntryExitManager::FindNearestDoor | CEntryExitManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5acebc` | CCam::Process_DW_CamManCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad638` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ad684` | CCam::Process_DW_BirdyCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3718` | CCam::GetLookFromLampPostPos | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x633d08` | InteriorManager_c::GetVisibleEffects | InteriorManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7320` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd9fc` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c47bc` | CPlayerPed::FindSprayableBuilding | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7920` | CPlayerPed::KeepAreaAroundPlayerClear | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd0bc` | CPopulation::GeneratePedsAtAttractors | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfeb8` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6db364` | CTaskSimpleFight::FightStrike | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x776e98` | CAutomobile::TowTruckControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ede0` | CTrailer::ScanForTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804f90` | CWeapon::DoDriveByAutoAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804fcc` | CWeapon::DoDriveByAutoAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x805324` | CWeapon::DoDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807338` | CWeapon::DoTankDoomAiming | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x502730` | CRunningScript::ProcessCommands2100To2199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CWorld::FindObjectsInRange | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

