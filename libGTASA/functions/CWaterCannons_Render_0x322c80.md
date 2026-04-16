# Function: `Render`

> **Qualified Name:** `CWaterCannons::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322c80` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterCannons` |
| **Class** | `CWaterCannons` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322c80` .. `0x322c8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322c80
 * Qualified namespace: CWaterCannons
 * Class / struct (namespace): CWaterCannons
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x7f054c | CWaterCannons
 */

void CWaterCannons::Render(void)

{
  Render();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322c8c` | **CALL** | `` | `(ram, 0x7f054c, 8)` | Direct function call |
| 1 | `0x322c8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322c80 | — |
| stmt_0 | StmtNode | call | 0x322c8c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f054c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322c8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322c8c | (ram, 0x7f054c, 8)() |  | (ram, 0x7f054c, 8) | inferred |
| 1 | 0x322c8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c80\n0x322c8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322c80 | 0x322c8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322c80\n0x322c8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322c80 | 0x322c8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f054c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    RenderEffects_caller["RenderEffects"]
    RenderEffects_caller --> Render
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> Render
    Render_callee["Render"]
    Render -->|"call"| Render_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderEffects` | `—` | `0x5d88a8` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CWaterCannons` | `0x7f054c` | `0x322c8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d84fc` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8924` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWaterCannons::Render | CWaterCannons | DATA | Yes | Yes |

## Class Context: `CWaterCannons`

```mermaid
classDiagram
    class CWaterCannons {
        undefined ?
        Render()
        Update()
        Init()
        Init()
        UpdateOne()
    }
    note "No inheritance relations found"
```

