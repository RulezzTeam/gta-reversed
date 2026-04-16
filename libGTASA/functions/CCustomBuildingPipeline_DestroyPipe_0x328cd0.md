# Function: `DestroyPipe`

> **Qualified Name:** `CCustomBuildingPipeline::DestroyPipe`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328cd0` |
| **Signature** | `void DestroyPipe(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCustomBuildingPipeline` |
| **Class** | `CCustomBuildingPipeline` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328cd0` .. `0x328cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328cd0
 * Qualified namespace: CCustomBuildingPipeline
 * Class / struct (namespace): CCustomBuildingPipeline
 * Signature: void DestroyPipe(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyPipe @ 0x48c780 | CCustomBuildingPipeline
 */

void CCustomBuildingPipeline::DestroyPipe(void)

{
  DestroyPipe();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328cdc` | **CALL** | `` | `(ram, 0x48c780, 8)` | Direct function call |
| 1 | `0x328cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328cd0 | — |
| stmt_0 | StmtNode | call | 0x328cdc | 0 |
| expr_1 | ExprNode | None (ram, 0x48c780, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328cdc | (ram, 0x48c780, 8)() |  | (ram, 0x48c780, 8) | inferred |
| 1 | 0x328cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cd0\n0x328cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328cd0 | 0x328cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328cd0\n0x328cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328cd0 | 0x328cdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48c780, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DestroyPipe["DestroyPipe"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> DestroyPipe
    DestroyPipe_callee["DestroyPipe"]
    DestroyPipe -->|"call"| DestroyPipe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCustomBuildingRenderer` | `0x48b520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyPipe` | `CCustomBuildingPipeline` | `0x48c780` | `0x328cdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48b528` | CCustomBuildingRenderer::Shutdown | CCustomBuildingRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCustomBuildingPipeline::DestroyPipe | CCustomBuildingPipeline | DATA | Yes | Yes |

## Class Context: `CCustomBuildingPipeline`

```mermaid
classDiagram
    class CCustomBuildingPipeline {
        undefined ?
        CustomPipeAtomicSetup()
        DestroyPipe()
        CreatePipe()
        CCustomBuildingPipeline()
        ~CCustomBuildingPipeline()
    }
    note "No inheritance relations found"
```

