# Function: `TestSphereAgainstWorld`

> **Qualified Name:** `CWorld::TestSphereAgainstWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cef0` |
| **Signature** | `CEntity * TestSphereAgainstWorld(CVector Coors, float Radius, CEntity * pException, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bCamIgnoreCertainObjects)` |
| **Return Type** | `CEntity *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cef0` .. `0x31ceff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cef0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CEntity * TestSphereAgainstWorld(CVector Coors, float Radius, CEntity * pException, bool bCheckBuildings, bool bCheckVehicles, bool bCheckPeds, bool bCheckObjects, bool bCheckDummies, bool bCamIgnoreCertainObjects)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereAgainstWorld @ 0x60fc18 | CWorld
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 */

CEntity * CWorld::TestSphereAgainstWorld
                    (CVector Coors,float Radius,CEntity *pException,bool bCheckBuildings,
                    bool bCheckVehicles,bool bCheckPeds,bool bCheckObjects,bool bCheckDummies,
                    bool bCamIgnoreCertainObjects)

{
  CEntity *pCVar1;
  
  pCVar1 = TestSphereAgainstWorld
                     (Coors,Radius,pException,bCheckBuildings,bCheckVehicles,bCheckPeds,
                      bCheckObjects,bCheckDummies,bCamIgnoreCertainObjects);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (regi...` | Direct function call |
| 1 | `0x31cefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckObjects | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bCheckPeds | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bCamIgnoreCertainObjects | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bCheckDummies | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| pException | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bCheckVehicles | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bCheckBuildings | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckObjects | bool | 1 |
| bCheckPeds | bool | 1 |
| bCamIgnoreCertainObjects | bool | 1 |
| bCheckDummies | bool | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pException | CEntity * | 1 |
| Radius | float | 1 |
| bCheckVehicles | bool | 1 |
| bCheckBuildings | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CEntity * | (register, 0x4000, 8) |
| pException | CEntity * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cef0 | — |
| stmt_0 | StmtNode | call | 0x31cefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5... | — | — |
| stmt_2 | StmtNode | return | 0x31cefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cefc | (register, 0x4000, 8) = (ram, 0x60fc18, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 8) | (ram, 0x60fc18, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (re... | inferred |
| 1 | 0x31cefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cef0\n0x31cefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cef0 | 0x31cefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cef0\n0x31ceff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cef0 | 0x31ceff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckObjects | bool |
| parameter | bCheckPeds | bool |
| parameter | bCamIgnoreCertainObjects | bool |
| parameter | bCheckDummies | bool |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pException | CEntity * |
| parameter | Radius | float |
| parameter | bCheckVehicles | bool |
| parameter | bCheckBuildings | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x60fc18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSphereAgainstWorld["TestSphereAgainstWorld"]
    IsTeleportPointValid_caller["IsTeleportPointValid"]
    IsTeleportPointValid_caller --> TestSphereAgainstWorld
    FindValidTeleportPoint_caller["FindValidTeleportPoint"]
    FindValidTeleportPoint_caller --> TestSphereAgainstWorld
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> TestSphereAgainstWorld
    HasPedHitHead_caller["HasPedHitHead"]
    HasPedHitHead_caller --> TestSphereAgainstWorld
    PositionAnyPedOutOfCollision_caller["PositionAnyPedOutOfCollision"]
    PositionAnyPedOutOfCollision_caller --> TestSphereAgainstWorld
    IsPositionClearOfCars_caller["IsPositionClearOfCars"]
    IsPositionClearOfCars_caller --> TestSphereAgainstWorld
    SetRealMoveAnim_caller["SetRealMoveAnim"]
    SetRealMoveAnim_caller --> TestSphereAgainstWorld
    FireProjectile_caller["FireProjectile"]
    FireProjectile_caller --> TestSphereAgainstWorld
    Process_FollowPedWithMouse_caller["Process_FollowPedWithMouse"]
    Process_FollowPedWithMouse_caller --> TestSphereAgainstWorld
    IsPositionClearOfCars_caller["IsPositionClearOfCars"]
    IsPositionClearOfCars_caller --> TestSphereAgainstWorld
    PositionPedOutOfCollision_caller["PositionPedOutOfCollision"]
    PositionPedOutOfCollision_caller --> TestSphereAgainstWorld
    CreatePickupCoorsCloseToCoors_caller["CreatePickupCoorsCloseToCoors"]
    CreatePickupCoorsCloseToCoors_caller --> TestSphereAgainstWorld
    Process_DW_HeliChaseCam_caller["Process_DW_HeliChaseCam"]
    Process_DW_HeliChaseCam_caller --> TestSphereAgainstWorld
    WarpGangWithPlayer_caller["WarpGangWithPlayer"]
    WarpGangWithPlayer_caller --> TestSphereAgainstWorld
    AvoidTheGeometry_caller["AvoidTheGeometry"]
    AvoidTheGeometry_caller --> TestSphereAgainstWorld
    ProcessPedsDeadBaby_caller["ProcessPedsDeadBaby"]
    ProcessPedsDeadBaby_caller --> TestSphereAgainstWorld
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> TestSphereAgainstWorld
    IsInAir_caller["IsInAir"]
    IsInAir_caller --> TestSphereAgainstWorld
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    TestSphereAgainstWorld -->|"call"| TestSphereAgainstWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTeleportPointValid` | `—` | `0x4ccd20` |
| `FindValidTeleportPoint` | `CEntryExit` | `0x4cc6e8` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `HasPedHitHead` | `CTaskSimpleJump` | `0x746e74` |
| `PositionAnyPedOutOfCollision` | `CPed` | `0x6966fc` |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x6bfb50` |
| `SetRealMoveAnim` | `CPlayerPed` | `0x6c1170` |
| `FireProjectile` | `CWeapon` | `0x803274` |
| `Process_FollowPedWithMouse` | `CCam` | `0x5a1894` |
| `IsPositionClearOfCars` | `CPedPlacement` | `0x6bfb7c` |
| `PositionPedOutOfCollision` | `CTaskSimpleCarSetPedOut` | `0x7126bc` |
| `CreatePickupCoorsCloseToCoors` | `CPickups` | `0x4e8e4c` |
| `Process_DW_HeliChaseCam` | `CCam` | `0x5ac06c` |
| `WarpGangWithPlayer` | `CEntryExit` | `0x4cc900` |
| `AvoidTheGeometry` | `CCamera` | `0x5b391c` |
| `ProcessPedsDeadBaby` | `CCam` | `0x5a86e0` |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |
| `IsInAir` | `CPedGeometryAnalyser` | `0x6aa3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereAgainstWorld` | `CWorld` | `0x60fc18` | `0x31cefc` | No | No |  |

## Reference Graph

**Incoming:** 28 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c176c` | CPlayerPed::SetRealMoveAnim | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717c74` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc754` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc7e0` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cc894` | CEntryExit::FindValidTeleportPoint | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cca0c` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccaa0` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccb30` | CEntryExit::WarpGangWithPlayer | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ccd64` | IsTeleportPointValid | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e8f44` | CPickups::CreatePickupCoorsCloseToCoors | CPickups | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a1f70` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a20c0` | CCam::Process_FollowPedWithMouse | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b3c80` | CCamera::AvoidTheGeometry | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a88ec` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a8a14` | CCam::ProcessPedsDeadBaby | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abab0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5abb48` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac504` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ac8d8` | CCam::Process_DW_HeliChaseCam | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6968b4` | CPed::PositionAnyPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x696820` | CPed::PositionAnyPedOutOfCollision | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa520` | CPedGeometryAnalyser::IsInAir | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfbc8` | CPedPlacement::IsPositionClearOfCars | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712864` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71293c` | CTaskSimpleCarSetPedOut::PositionPedOutOfCollision | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746f30` | CTaskSimpleJump::HasPedHitHead | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803888` | CWeapon::FireProjectile | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfb78` | CPedPlacement::IsPositionClearOfCars | CPedPlacement | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CWorld::TestSphereAgainstWorld | CWorld | DATA | Yes | Yes |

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

