# Function: `FindObjectsKindaColliding`

> **Qualified Name:** `CWorld::FindObjectsKindaColliding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325800` |
| **Signature** | `void FindObjectsKindaColliding(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325800` .. `0x32580f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325800
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void FindObjectsKindaColliding(CVector * Coors, float Range, bool Dist2D, Int16 * pNum, Int16 MaxNum, CEntity * * ppResults, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindObjectsKindaColliding @ 0x60dd40 | CWorld
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Int16 * | Int16
 * TYPE: CEntity * * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 */

void CWorld::FindObjectsKindaColliding
               (CVector *Coors,float Range,bool Dist2D,Int16 *pNum,Int16 MaxNum,CEntity **ppResults,
               bool bCheckBuildings,bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,
               bool bCheckDummies)

{
  FindObjectsKindaColliding
            (Coors,Range,Dist2D,pNum,MaxNum,ppResults,bCheckBuildings,bCheckVehicles,bCheckPeds,
             bCheckObjects,bCheckDummies);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32580c` | **CALL** | `` | `(ram, 0x60dd40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32580c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckObjects | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (stack, 0x8, 1) | ? | — | 11 | 11 | 0 |
| Range | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pNum | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Dist2D | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ppResults | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| MaxNum | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCheckDummies | bool | 1 |
| Range | float | 1 |
| Coors | CVector * | 1 |
| pNum | Int16 * | 1 |
| Dist2D | bool | 1 |
| ppResults | CEntity * * | 1 |
| MaxNum | typedef Int16 sword | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325800 | — |
| stmt_0 | StmtNode | call | 0x32580c | 0 |
| expr_1 | ExprNode | None (ram, 0x60dd40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32580c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32580c | (ram, 0x60dd40, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 1), (register, 0x4010, 8), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1), (stack, 0x8, 1)) |  | (ram, 0x60dd40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32580c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | bCheckObjects | bool | parameter | 0 | 0 | 0 |
| 8 | bCheckDummies | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325800\n0x32580c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325800 | 0x32580c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325800\n0x32580f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325800 | 0x32580f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCheckDummies | bool |
| parameter | Range | float |
| parameter | Coors | CVector * |
| parameter | pNum | Int16 * |
| parameter | Dist2D | bool |
| parameter | ppResults | CEntity * * |
| parameter | MaxNum | typedef Int16 sword |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60dd40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindObjectsKindaColliding["FindObjectsKindaColliding"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> FindObjectsKindaColliding
    ClearSpaceForMissionEntity_caller["ClearSpaceForMissionEntity"]
    ClearSpaceForMissionEntity_caller --> FindObjectsKindaColliding
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> FindObjectsKindaColliding
    GenerateOneEmergencyServicesCar_caller["GenerateOneEmergencyServicesCar"]
    GenerateOneEmergencyServicesCar_caller --> FindObjectsKindaColliding
    TryToGenerateCopPed_caller["TryToGenerateCopPed"]
    TryToGenerateCopPed_caller --> FindObjectsKindaColliding
    ConvertToDummyObject_caller["ConvertToDummyObject"]
    ConvertToDummyObject_caller --> FindObjectsKindaColliding
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> FindObjectsKindaColliding
    IsPositionClearForPed_caller["IsPositionClearForPed"]
    IsPositionClearForPed_caller --> FindObjectsKindaColliding
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> FindObjectsKindaColliding
    CheckForBlockage_caller["CheckForBlockage"]
    CheckForBlockage_caller --> FindObjectsKindaColliding
    TestRoomForDummyObject_caller["TestRoomForDummyObject"]
    TestRoomForDummyObject_caller --> FindObjectsKindaColliding
    IsThisAnAppropriateNode_caller["IsThisAnAppropriateNode"]
    IsThisAnAppropriateNode_caller --> FindObjectsKindaColliding
    FindObjectsKindaColliding_callee["FindObjectsKindaColliding"]
    FindObjectsKindaColliding -->|"call"| FindObjectsKindaColliding_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `ClearSpaceForMissionEntity` | `CTheScripts` | `0x519be0` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `GenerateOneEmergencyServicesCar` | `CCarCtrl` | `0x4bf388` |
| `TryToGenerateCopPed` | `CSetPiece` | `0x52dcb0` |
| `ConvertToDummyObject` | `CPopulation` | `0x6cd64c` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `IsPositionClearForPed` | `CPedPlacement` | `0x6bfad4` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `CheckForBlockage` | `CCarGenerator` | `0x78ff24` |
| `TestRoomForDummyObject` | `CPopulation` | `0x6ce384` |
| `IsThisAnAppropriateNode` | `CCarCtrl` | `0x4b47e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindObjectsKindaColliding` | `CWorld` | `0x60dd40` | `0x32580c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bfb34` | CPedPlacement::IsPositionClearForPed | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ac228` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ad564` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af1e4` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af678` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf4a0` | CCarCtrl::GenerateOneEmergencyServicesCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519c7c` | CTheScripts::ClearSpaceForMissionEntity | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dc58` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dd48` | CSetPiece::TryToGenerateCopPed | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd6bc` | CPopulation::ConvertToDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ce3e8` | CPopulation::TestRoomForDummyObject | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78ffd0` | CCarGenerator::CheckForBlockage | CCarGenerator | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b4d00` | CCarCtrl::IsThisAnAppropriateNode | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWorld::FindObjectsKindaColliding | CWorld | DATA | Yes | Yes |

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

