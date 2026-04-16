# Function: `Render_BeforeClouds`

> **Qualified Name:** `CMovingThings::Render_BeforeClouds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328260` |
| **Signature** | `void Render_BeforeClouds(void)` |
| **Return Type** | `void` |
| **Namespace** | `CMovingThings` |
| **Class** | `CMovingThings` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328260` .. `0x32826f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328260
 * Qualified namespace: CMovingThings
 * Class / struct (namespace): CMovingThings
 * Signature: void Render_BeforeClouds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render_BeforeClouds @ 0x7ca4d4 | CMovingThings
 */

void CMovingThings::Render_BeforeClouds(void)

{
  Render_BeforeClouds();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32826c` | **CALL** | `` | `(ram, 0x7ca4d4, 8)` | Direct function call |
| 1 | `0x32826c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328260 | — |
| stmt_0 | StmtNode | call | 0x32826c | 0 |
| expr_1 | ExprNode | None (ram, 0x7ca4d4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32826c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32826c | (ram, 0x7ca4d4, 8)() |  | (ram, 0x7ca4d4, 8) | inferred |
| 1 | 0x32826c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328260\n0x32826c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328260 | 0x32826c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328260\n0x32826f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328260 | 0x32826f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ca4d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render_BeforeClouds["Render_BeforeClouds"]
    RenderScene_caller["RenderScene"]
    RenderScene_caller --> Render_BeforeClouds
    NewTileRendererCB_caller["NewTileRendererCB"]
    NewTileRendererCB_caller --> Render_BeforeClouds
    Render_BeforeClouds_callee["Render_BeforeClouds"]
    Render_BeforeClouds -->|"call"| Render_BeforeClouds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderScene` | `—` | `0x5d85fc` |
| `NewTileRendererCB` | `—` | `0x5d8158` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render_BeforeClouds` | `CMovingThings` | `0x7ca4d4` | `0x32826c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d83d0` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d86b4` | RenderScene | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CMovingThings::Render_BeforeClouds | CMovingThings | DATA | Yes | Yes |

## Class Context: `CMovingThings`

```mermaid
classDiagram
    class CMovingThings {
        undefined ?
        Init()
        Update()
        Render_BeforeClouds()
        Render()
        Shutdown()
    }
    note "No inheritance relations found"
```

