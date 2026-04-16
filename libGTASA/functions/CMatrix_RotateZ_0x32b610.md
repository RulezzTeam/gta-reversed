# Function: `RotateZ`

> **Qualified Name:** `CMatrix::RotateZ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b610` |
| **Signature** | `void RotateZ(CMatrix * this, float a)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b610` .. `0x32b61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b610
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void RotateZ(CMatrix * this, float a)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RotateZ @ 0x637d88 | CMatrix
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::RotateZ(CMatrix *this,float a)

{
  RotateZ(this,a);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b61c` | **CALL** | `` | `(ram, 0x637d88, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32b61c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | float | 1 |
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b610 | — |
| stmt_0 | StmtNode | call | 0x32b61c | 0 |
| expr_1 | ExprNode | None (ram, 0x637d88, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b61c | (ram, 0x637d88, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x637d88, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32b61c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b610\n0x32b61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b610 | 0x32b61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b610\n0x32b61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b610 | 0x32b61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | float |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x637d88, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RotateZ["RotateZ"]
    PlaceMarker_caller["PlaceMarker"]
    PlaceMarker_caller --> RotateZ
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> RotateZ
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> RotateZ
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> RotateZ
    AddProjectile_caller["AddProjectile"]
    AddProjectile_caller --> RotateZ
    SetComponentRotation_caller["SetComponentRotation"]
    SetComponentRotation_caller --> RotateZ
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> RotateZ
    SetPedPosition_caller["SetPedPosition"]
    SetPedPosition_caller --> RotateZ
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> RotateZ
    ProcessAllSearchLights_caller["ProcessAllSearchLights"]
    ProcessAllSearchLights_caller --> RotateZ
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> RotateZ
    RotateZ_callee["RotateZ"]
    RotateZ -->|"call"| RotateZ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaceMarker` | `C3dMarkers` | `0x7e7a50` |
| `DettachEntityFromEntity` | `CPhysical` | `0x5ead74` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `AddProjectile` | `CProjectileInfo` | `0x7fe51c` |
| `SetComponentRotation` | `CVehicle` | `0x7ac308` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `SetPedPosition` | `CTaskSimpleHoldEntity` | `0x75f618` |
| `ProcessControl` | `CBoat` | `0x78dce8` |
| `ProcessAllSearchLights` | `CTheScripts` | `0x525b80` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RotateZ` | `CMatrix` | `0x637d88` | `0x32b61c` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee288` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee32c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee34c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee93c` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525e6c` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525ee8` | CTheScripts::ProcessAllSearchLights | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eae7c` | CPhysical::DettachEntityFromEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1cc` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d294` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd44` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e308` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e348` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f7ac` | CTaskSimpleHoldEntity::SetPedPosition | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e4d0` | CBoat::ProcessControl | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ac39c` | CVehicle::SetComponentRotation | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e814c` | C3dMarkers::PlaceMarker | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe81c` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fe9a8` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7fea28` | CProjectileInfo::AddProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CMatrix::RotateZ | CMatrix | DATA | Yes | Yes |

## Class Context: `CMatrix`

```mermaid
classDiagram
    class CMatrix {
        float xx
        float yx
        float zx
        float pad1
        float xy
        SetRotate()
        CMatrix()
        RotateX()
        Rotate()
        ForceUpVector()
    }
    note "No inheritance relations found"
```

