# Function: `SetUnity`

> **Qualified Name:** `CMatrix::SetUnity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e580` |
| **Signature** | `void SetUnity(CMatrix * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrix` |
| **Class** | `CMatrix` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e580` .. `0x32e58f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e580
 * Qualified namespace: CMatrix
 * Class / struct (namespace): CMatrix
 * Signature: void SetUnity(CMatrix * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUnity @ 0x6377c8 | CMatrix
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CMatrix::SetUnity(CMatrix *this)

{
  SetUnity(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e58c` | **CALL** | `` | `(ram, 0x6377c8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e58c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e580 | — |
| stmt_0 | StmtNode | call | 0x32e58c | 0 |
| expr_1 | ExprNode | None (ram, 0x6377c8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e58c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e58c | (ram, 0x6377c8, 8)((register, 0x4000, 8)) |  | (ram, 0x6377c8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e58c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e580\n0x32e58c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e580 | 0x32e58c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e580\n0x32e58f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e580 | 0x32e58f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6377c8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetUnity["SetUnity"]
    PreRender_caller["PreRender"]
    PreRender_caller --> SetUnity
    AllocateStaticMatrix_caller["AllocateStaticMatrix"]
    AllocateStaticMatrix_caller --> SetUnity
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> SetUnity
    PlaceFurniture_caller["PlaceFurniture"]
    PlaceFurniture_caller --> SetUnity
    AddMarker_caller["AddMarker"]
    AddMarker_caller --> SetUnity
    FUN_005ec008_caller["FUN_005ec008"]
    FUN_005ec008_caller --> SetUnity
    SetPedPositionInCar_caller["SetPedPositionInCar"]
    SetPedPositionInCar_caller --> SetUnity
    PlaceObject_caller["PlaceObject"]
    PlaceObject_caller --> SetUnity
    DirectionArrowsDraw_caller["DirectionArrowsDraw"]
    DirectionArrowsDraw_caller --> SetUnity
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> SetUnity
    PreRender_caller["PreRender"]
    PreRender_caller --> SetUnity
    CPhysical_caller["CPhysical"]
    CPhysical_caller --> SetUnity
    Render_caller["Render"]
    Render_caller --> SetUnity
    SetUnity_callee["SetUnity"]
    SetUnity -->|"call"| SetUnity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CBmx` | `0x78c254` |
| `AllocateStaticMatrix` | `CPlaceable` | `0x5ec354` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `PlaceFurniture` | `Interior_c` | `0x62cfdc` |
| `AddMarker` | `C3dMarker` | `0x7e72e0` |
| `FUN_005ec008` | `—` | `0x5ec008` |
| `SetPedPositionInCar` | `CPed` | `0x69dfd8` |
| `PlaceObject` | `Interior_c` | `0x62dc48` |
| `DirectionArrowsDraw` | `C3dMarkers` | `0x7e3b84` |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `PreRender` | `CBike` | `0x7860c8` |
| `CPhysical` | `CPhysical` | `0x5e044c` |
| `Render` | `C3dMarker` | `0x7e74a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUnity` | `CMatrix` | `0x6377c8` | `0x32e58c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0480` | CPhysical::CPhysical | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ee8e4` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d168` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d184` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d1d4` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d24c` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d274` | Interior_c::PlaceFurniture | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62dd24` | Interior_c::PlaceObject | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69e240` | CPed::SetPedPositionInCar | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4cb0` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7867c0` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78683c` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7868c8` | CBike::PreRender | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c69c` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c718` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78c7a4` | CBmx::PreRender | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e3cd4` | C3dMarkers::DirectionArrowsDraw | C3dMarkers | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7520` | C3dMarker::Render | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e7330` | C3dMarker::AddMarker | C3dMarker | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec0f8` | FUN_005ec008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ec4c8` | CPlaceable::AllocateStaticMatrix | CPlaceable | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CMatrix::SetUnity | CMatrix | DATA | Yes | Yes |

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

