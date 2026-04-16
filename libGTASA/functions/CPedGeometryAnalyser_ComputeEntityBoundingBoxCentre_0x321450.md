# Function: `ComputeEntityBoundingBoxCentre`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityBoundingBoxCentre`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321450` |
| **Signature** | `void ComputeEntityBoundingBoxCentre(float fHeight, CEntity * entity, CVector * vCentre)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321450` .. `0x32145f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321450
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityBoundingBoxCentre(float fHeight, CEntity * entity, CVector * vCentre)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityBoundingBoxCentre @ 0x6a73d4 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

void CPedGeometryAnalyser::ComputeEntityBoundingBoxCentre
               (float fHeight,CEntity *entity,CVector *vCentre)

{
  ComputeEntityBoundingBoxCentre(fHeight,entity,vCentre);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32145c` | **CALL** | `` | `(ram, 0x6a73d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (re...` | Direct function call |
| 1 | `0x32145c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fHeight | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vCentre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| fHeight | float | 1 |
| vCentre | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321450 | — |
| stmt_0 | StmtNode | call | 0x32145c | 0 |
| expr_1 | ExprNode | None (ram, 0x6a73d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32145c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32145c | (ram, 0x6a73d4, 8)((register, 0x5000, 4), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6a73d4, 8), (register, 0x5000, 4), (register, 0x4000, 8), (... | inferred |
| 1 | 0x32145c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321450\n0x32145c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321450 | 0x32145c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321450\n0x32145f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321450 | 0x32145f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | fHeight | float |
| parameter | vCentre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a73d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityBoundingBoxCentre["ComputeEntityBoundingBoxCentre"]
    VisualiseBoundingVolumes_caller["VisualiseBoundingVolumes"]
    VisualiseBoundingVolumes_caller --> ComputeEntityBoundingBoxCentre
    ComputeEntityBoundingBoxCentre_callee["ComputeEntityBoundingBoxCentre"]
    ComputeEntityBoundingBoxCentre -->|"call"| ComputeEntityBoundingBoxCentre_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VisualiseBoundingVolumes` | `CPedDebugVisualiser` | `0x6a5dd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityBoundingBoxCentre` | `CPedGeometryAnalyser` | `0x6a73d4` | `0x32145c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5e2c` | CPedDebugVisualiser::VisualiseBoundingVolumes | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedGeometryAnalyser::ComputeEntityBoundingBoxCentre | CPedGeometryAnalyser | DATA | Yes | Yes |

## Class Context: `CPedGeometryAnalyser`

```mermaid
classDiagram
    class CPedGeometryAnalyser {
        undefined ?
        ComputeRouteRoundSphere()
        CanPedJumpObstacle()
        ComputeEntityHitSide()
        ComputeClosestSurfacePoint()
        ComputeClosestSurfacePoint()
    }
    note "No inheritance relations found"
```

