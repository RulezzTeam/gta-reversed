# Function: `RenderOneNonRoad`

> **Qualified Name:** `CRenderer::RenderOneNonRoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b130` |
| **Signature** | `void RenderOneNonRoad(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b130` .. `0x31b13f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b130
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void RenderOneNonRoad(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderOneNonRoad @ 0x5f56e0 | CRenderer
 * TYPE: CEntity * | CEntity
 */

void CRenderer::RenderOneNonRoad(CEntity *pEntity)

{
  RenderOneNonRoad(pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b13c` | **CALL** | `` | `(ram, 0x5f56e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b13c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b130 | — |
| stmt_0 | StmtNode | call | 0x31b13c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f56e0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b13c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b13c | (ram, 0x5f56e0, 8)((register, 0x4000, 8)) |  | (ram, 0x5f56e0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b13c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b130\n0x31b13c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b130 | 0x31b13c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b130\n0x31b13f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b130 | 0x31b13f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f56e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderOneNonRoad["RenderOneNonRoad"]
    RenderEntity_caller["RenderEntity"]
    RenderEntity_caller --> RenderOneNonRoad
    RenderOneNonRoad_callee["RenderOneNonRoad"]
    RenderOneNonRoad -->|"call"| RenderOneNonRoad_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEntity` | `CVisibilityPlugins` | `0x7fbcb4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderOneNonRoad` | `CRenderer` | `0x5f56e0` | `0x31b13c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fbda4` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CRenderer::RenderOneNonRoad | CRenderer | DATA | Yes | Yes |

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

