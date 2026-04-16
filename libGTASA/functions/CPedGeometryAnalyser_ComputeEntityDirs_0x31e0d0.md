# Function: `ComputeEntityDirs`

> **Qualified Name:** `CPedGeometryAnalyser::ComputeEntityDirs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e0d0` |
| **Signature** | `void ComputeEntityDirs(CEntity * entity, CVector * dirs)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e0d0` .. `0x31e0df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e0d0
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: void ComputeEntityDirs(CEntity * entity, CVector * dirs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeEntityDirs @ 0x6a70a8 | CPedGeometryAnalyser
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 */

void CPedGeometryAnalyser::ComputeEntityDirs(CEntity *entity,CVector *dirs)

{
  ComputeEntityDirs(entity,dirs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e0dc` | **CALL** | `` | `(ram, 0x6a70a8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e0dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| entity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| dirs | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| dirs | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e0d0 | — |
| stmt_0 | StmtNode | call | 0x31e0dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6a70a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e0dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e0dc | (ram, 0x6a70a8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6a70a8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e0dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0d0\n0x31e0dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e0d0 | 0x31e0dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e0d0\n0x31e0df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e0d0 | 0x31e0df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | dirs | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a70a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEntityDirs["ComputeEntityDirs"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ComputeEntityDirs
    VisualiseHitSidesToPlayer_caller["VisualiseHitSidesToPlayer"]
    VisualiseHitSidesToPlayer_caller --> ComputeEntityDirs
    ComputeEntityDirs_callee["ComputeEntityDirs"]
    ComputeEntityDirs -->|"call"| ComputeEntityDirs_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexDiveFromAttachedEntityAndGetUp` | `0x71fe10` |
| `VisualiseHitSidesToPlayer` | `CPedDebugVisualiser` | `0x6a5e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeEntityDirs` | `CPedGeometryAnalyser` | `0x6a70a8` | `0x31e0dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a5e8c` | CPedDebugVisualiser::VisualiseHitSidesToPlayer | CPedDebugVisualiser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fe50` | CTaskComplexDiveFromAttachedEntityAndGetUp::CreateFirstSubTask | CTaskComplexDiveFromAttachedEntityAndGetUp | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGeometryAnalyser::ComputeEntityDirs | CPedGeometryAnalyser | DATA | Yes | Yes |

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

