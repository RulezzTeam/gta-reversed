# Function: `FromMultiply`

> **Qualified Name:** `CVector::FromMultiply`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328290` |
| **Signature** | `void FromMultiply(CVector * this, CMatrix * m, CVector * v)` |
| **Return Type** | `void` |
| **Namespace** | `CVector` |
| **Class** | `CVector` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328290` .. `0x32829f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328290
 * Qualified namespace: CVector
 * Class / struct (namespace): CVector
 * Signature: void FromMultiply(CVector * this, CMatrix * m, CVector * v)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FromMultiply @ 0x638f80 | CVector
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 */

void __thiscall CVector::FromMultiply(CVector *this,CMatrix *m,CVector *v)

{
  FromMultiply(this,m,v);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32829c` | **CALL** | `` | `(ram, 0x638f80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32829c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| v | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| m | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CVector * | 1 |
| v | CVector * | 1 |
| m | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328290 | — |
| stmt_0 | StmtNode | call | 0x32829c | 0 |
| expr_1 | ExprNode | None (ram, 0x638f80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32829c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32829c | (ram, 0x638f80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x638f80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32829c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328290\n0x32829c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328290 | 0x32829c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328290\n0x32829f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328290 | 0x32829f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CVector * |
| parameter | v | CVector * |
| parameter | m | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x638f80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FromMultiply["FromMultiply"]
    CPedAttractor_caller["CPedAttractor"]
    CPedAttractor_caller --> FromMultiply
    PlacePedAtEffect_caller["PlacePedAtEffect"]
    PlacePedAtEffect_caller --> FromMultiply
    IsPathToDoorBlockedByVehicleCollisionModel_caller["IsPathToDoorBlockedByVehicleCollisionModel"]
    IsPathToDoorBlockedByVehicleCollisionModel_caller --> FromMultiply
    IsApproachable_caller["IsApproachable"]
    IsApproachable_caller --> FromMultiply
    VisualiseAttractorsInPtrList_caller["VisualiseAttractorsInPtrList"]
    VisualiseAttractorsInPtrList_caller --> FromMultiply
    ScanForVehiclePotentialCollisionEvents_caller["ScanForVehiclePotentialCollisionEvents"]
    ScanForVehiclePotentialCollisionEvents_caller --> FromMultiply
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> FromMultiply
    ComputeEntityBoundingBoxCornersUncached_caller["ComputeEntityBoundingBoxCornersUncached"]
    ComputeEntityBoundingBoxCornersUncached_caller --> FromMultiply
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> FromMultiply
    ComputeEffectPos_caller["ComputeEffectPos"]
    ComputeEffectPos_caller --> FromMultiply
    FromMultiply_callee["FromMultiply"]
    FromMultiply -->|"call"| FromMultiply_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPedAttractor` | `CPedAttractor` | `0x69f878` |
| `PlacePedAtEffect` | `CPedAttractorPedPlacer` | `0x6a4c44` |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` |
| `IsApproachable` | `CPedAttractorManager` | `0x6a4ac4` |
| `VisualiseAttractorsInPtrList` | `CPedDebugVisualiser` | `0x6a59fc` |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71e3fc` |
| `ComputeEntityBoundingBoxCornersUncached` | `CPedGeometryAnalyser` | `0x6a7554` |
| `ControlSubTask` | `CTaskComplexWalkRoundBuildingAttempt` | `0x71ed54` |
| `ComputeEffectPos` | `CPedAttractorManager` | `0x69f9bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FromMultiply` | `CVector` | `0x638f80` | `0x32829c` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69f944` | CPedAttractor::CPedAttractor | CPedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b04` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4b78` | CPedAttractorManager::IsApproachable | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a4cc0` | CPedAttractorPedPlacer::PlacePedAtEffect | CPedAttractorPedPlacer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a5aac` | CPedDebugVisualiser::VisualiseAttractorsInPtrList | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a769c` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a76b4` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a77f8` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a7808` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a791c` | CPedGeometryAnalyser::ComputeEntityBoundingBoxCornersUncached | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7908` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7918` | CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents | CVehiclePotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718774` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718784` | CCarEnterExit::IsPathToDoorBlockedByVehicleCollisionModel | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e450` | CTaskComplexWalkRoundBuildingAttempt::CreateFirstSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71edac` | CTaskComplexWalkRoundBuildingAttempt::ControlSubTask | CTaskComplexWalkRoundBuildingAttempt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f9c8` | CPedAttractorManager::ComputeEffectPos | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CVector::FromMultiply | CVector | DATA | Yes | Yes |

## Class Context: `CVector`

```mermaid
classDiagram
    class CVector {
        RwV3d super_RwV3d
        NormaliseAndMag()
        FromMultiply()
        Normalise()
        FromMultiply3X3()
        FromMultiply()
    }
    note "No inheritance relations found"
```

