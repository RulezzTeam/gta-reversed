# Function: `CanPedJumpObstacle`

> **Qualified Name:** `CPedGeometryAnalyser::CanPedJumpObstacle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e250` |
| **Signature** | `bool CanPedJumpObstacle(CPed * ped, CEntity * entity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedGeometryAnalyser` |
| **Class** | `CPedGeometryAnalyser` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e250` .. `0x31e25f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e250
 * Qualified namespace: CPedGeometryAnalyser
 * Class / struct (namespace): CPedGeometryAnalyser
 * Signature: bool CanPedJumpObstacle(CPed * ped, CEntity * entity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPedJumpObstacle @ 0x6aa128 | CPedGeometryAnalyser
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CPedGeometryAnalyser::CanPedJumpObstacle(CPed *ped,CEntity *entity)

{
  bool bVar1;
  
  bVar1 = CanPedJumpObstacle(ped,entity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e25c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6aa128, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31e25c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31e25c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| entity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| entity | CEntity * | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e250 | — |
| stmt_0 | StmtNode | call | 0x31e25c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6aa128, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31e25c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31e25c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e25c | (register, 0x4000, 1) = (ram, 0x6aa128, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6aa128, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31e25c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31e25c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e250\n0x31e25c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e250 | 0x31e25c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e250\n0x31e25f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e250 | 0x31e25f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | entity | CEntity * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aa128, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanPedJumpObstacle["CanPedJumpObstacle"]
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> CanPedJumpObstacle
    CanPedJumpObstacle_callee["CanPedJumpObstacle"]
    CanPedJumpObstacle -->|"call"| CanPedJumpObstacle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x6aa128` | `0x31e25c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x551f0c` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CPedGeometryAnalyser::CanPedJumpObstacle | CPedGeometryAnalyser | DATA | Yes | Yes |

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

