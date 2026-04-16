# Function: `AddEntityToRenderList`

> **Qualified Name:** `CRenderer::AddEntityToRenderList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3306c0` |
| **Signature** | `void AddEntityToRenderList(CEntity * pEntity, float dist)` |
| **Return Type** | `void` |
| **Namespace** | `CRenderer` |
| **Class** | `CRenderer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3306c0` .. `0x3306cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3306c0
 * Qualified namespace: CRenderer
 * Class / struct (namespace): CRenderer
 * Signature: void AddEntityToRenderList(CEntity * pEntity, float dist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddEntityToRenderList @ 0x5f63dc | CRenderer
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

void CRenderer::AddEntityToRenderList(CEntity *pEntity,float dist)

{
  AddEntityToRenderList(pEntity,dist);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3306cc` | **CALL** | `` | `(ram, 0x5f63dc, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3306cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dist | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dist | float | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3306c0 | — |
| stmt_0 | StmtNode | call | 0x3306cc | 0 |
| expr_1 | ExprNode | None (ram, 0x5f63dc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3306cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3306cc | (ram, 0x5f63dc, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x5f63dc, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3306cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306c0\n0x3306cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3306c0 | 0x3306cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3306c0\n0x3306cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3306c0 | 0x3306cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dist | float |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f63dc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddEntityToRenderList["AddEntityToRenderList"]
    SetupMapEntityVisibility_caller["SetupMapEntityVisibility"]
    SetupMapEntityVisibility_caller --> AddEntityToRenderList
    AddEntityToRenderList_callee["AddEntityToRenderList"]
    AddEntityToRenderList -->|"call"| AddEntityToRenderList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupMapEntityVisibility` | `CRenderer` | `0x5f78c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddEntityToRenderList` | `CRenderer` | `0x5f63dc` | `0x3306cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f7bf0` | CRenderer::SetupMapEntityVisibility | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CRenderer::AddEntityToRenderList | CRenderer | DATA | Yes | Yes |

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

