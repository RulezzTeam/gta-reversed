# Function: `RequestObjectsInFrustum`

> **Qualified Name:** `CRenderer::RequestObjectsInFrustum`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c3d0` |
| **Signature** | `void RequestObjectsInFrustum(RwMatrix * pMatrix, int32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c3d0` .. `0x32c3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c3d0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RequestObjectsInFrustum(RwMatrix * pMatrix, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestObjectsInFrustum @ 0x5f7014 | CRenderer
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CRenderer::RequestObjectsInFrustum(RwMatrix *pMatrix,int32 flags)

{
  RequestObjectsInFrustum(pMatrix,flags);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c3dc` | **CALL** | `` | `(ram, 0x5f7014, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32c3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pMatrix | RwMatrix * | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c3d0 | — |
| stmt_0 | StmtNode | call | 0x32c3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f7014, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c3dc | (ram, 0x5f7014, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5f7014, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32c3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3d0\n0x32c3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c3d0 | 0x32c3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c3d0\n0x32c3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c3d0 | 0x32c3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pMatrix | RwMatrix * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7014, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestObjectsInFrustum["RequestObjectsInFrustum"]
    Process_caller["Process"]
    Process_caller --> RequestObjectsInFrustum
    RequestObjectsInFrustum_callee["RequestObjectsInFrustum"]
    RequestObjectsInFrustum -->|"call"| RequestObjectsInFrustum_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestObjectsInFrustum` | `CRenderer` | `0x5f7014` | `0x32c3dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5edeb8` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CRenderer::RequestObjectsInFrustum | CRenderer | DATA | Yes | Yes |

## Class Context: `CRenderer`

```mermaid
classDiagram
    class CRenderer {
        undefined ?
        RenderFirstPersonVehicle()
        RenderOneNonRoad()
        ConstructRenderList()
        Shutdown()
        RequestObjectsInDirection()
    }
    note "No inheritance relations found"
```

