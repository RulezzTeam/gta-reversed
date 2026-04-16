# Function: `PlaceOnRoadProperly`

> **Qualified Name:** `CBike::PlaceOnRoadProperly`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d840` |
| **Signature** | `void PlaceOnRoadProperly(CBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBike` |
| **Class** | `CBike` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d840` .. `0x32d84f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d840
 * Qualified namespace: CBike
 * Class / struct (namespace): CBike
 * Signature: void PlaceOnRoadProperly(CBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlaceOnRoadProperly @ 0x7881f0 | CBike
 * TYPE: CBike * | CBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CBike::PlaceOnRoadProperly(CBike *this)

{
  PlaceOnRoadProperly(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d84c` | **CALL** | `` | `(ram, 0x7881f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d84c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d840 | — |
| stmt_0 | StmtNode | call | 0x32d84c | 0 |
| expr_1 | ExprNode | None (ram, 0x7881f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d84c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d84c | (ram, 0x7881f0, 8)((register, 0x4000, 8)) |  | (ram, 0x7881f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d84c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d840\n0x32d84c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d840 | 0x32d84c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d840\n0x32d84f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d840 | 0x32d84f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7881f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlaceOnRoadProperly["PlaceOnRoadProperly"]
    CheckIfCollisionHasLoadedForMissionObjects_caller["CheckIfCollisionHasLoadedForMissionObjects"]
    CheckIfCollisionHasLoadedForMissionObjects_caller --> PlaceOnRoadProperly
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> PlaceOnRoadProperly
    UpdateSkip_caller["UpdateSkip"]
    UpdateSkip_caller --> PlaceOnRoadProperly
    SetCoordsOfScriptCar_caller["SetCoordsOfScriptCar"]
    SetCoordsOfScriptCar_caller --> PlaceOnRoadProperly
    RestoreCarsForThisImpoundingGarage_caller["RestoreCarsForThisImpoundingGarage"]
    RestoreCarsForThisImpoundingGarage_caller --> PlaceOnRoadProperly
    VehicleCheat_caller["VehicleCheat"]
    VehicleCheat_caller --> PlaceOnRoadProperly
    CreateConvoy_caller["CreateConvoy"]
    CreateConvoy_caller --> PlaceOnRoadProperly
    CreateCarForScript_caller["CreateCarForScript"]
    CreateCarForScript_caller --> PlaceOnRoadProperly
    SwitchBetweenPhysicsAndGhost_caller["SwitchBetweenPhysicsAndGhost"]
    SwitchBetweenPhysicsAndGhost_caller --> PlaceOnRoadProperly
    PlaceOnRoadProperly_callee["PlaceOnRoadProperly"]
    PlaceOnRoadProperly -->|"call"| PlaceOnRoadProperly_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckIfCollisionHasLoadedForMissionObjects` | `CMissionCleanup` | `0x4ef81c` |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `UpdateSkip` | `CGameLogic` | `0x4ce948` |
| `SetCoordsOfScriptCar` | `CCarCtrl` | `0x4b0000` |
| `RestoreCarsForThisImpoundingGarage` | `CGarage` | `0x4d8b9c` |
| `VehicleCheat` | `CCheat` | `0x4c3a60` |
| `CreateConvoy` | `CCarCtrl` | `0x4af450` |
| `CreateCarForScript` | `CCarCtrl` | `0x4afa70` |
| `SwitchBetweenPhysicsAndGhost` | `CCarCtrl` | `0x4b5b44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlaceOnRoadProperly` | `CBike` | `0x7881f0` | `0x32d84c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4af350` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af7c4` | CCarCtrl::CreateConvoy | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afc9c` | CCarCtrl::CreateCarForScript | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b012c` | CCarCtrl::SetCoordsOfScriptCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3e3c` | CCheat::VehicleCheat | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8bf8` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c40` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8c94` | CGarage::RestoreCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef84c` | CMissionCleanup::CheckIfCollisionHasLoadedForMissionObjects | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5c60` | CCarCtrl::SwitchBetweenPhysicsAndGhost | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cebcc` | CGameLogic::UpdateSkip | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CBike::PlaceOnRoadProperly | CBike | DATA | Yes | Yes |

## Class Context: `CBike`

```mermaid
classDiagram
    class CBike {
        CVehicle super_CVehicle
        RwFrame *[10] m_aBikeNodes
        bool m_bLeanMatrix
        undefined ?
        undefined ?
        ProcessRiderAnims()
        CBike()
        DoSoftGroundResistance()
        GetCorrectedWorldDoorPosition()
        FixHandsToBars()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93be30`
