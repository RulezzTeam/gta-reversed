# Function: `Render`

> **Qualified Name:** `CSpecialFX::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cdf0` |
| **Signature** | `void Render(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSpecialFX` |
| **Class** | `CSpecialFX` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cdf0` .. `0x31cdff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cdf0
 * Qualified namespace: CSpecialFX
 * Class / struct (namespace): CSpecialFX
 * Signature: void Render(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x7e50cc | CSpecialFX
 */

void CSpecialFX::Render(void)

{
  Render();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cdfc` | **CALL** | `` | `(ram, 0x7e50cc, 8)` | Direct function call |
| 1 | `0x31cdfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31cdf0 | — |
| stmt_0 | StmtNode | call | 0x31cdfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e50cc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cdfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cdfc | (ram, 0x7e50cc, 8)() |  | (ram, 0x7e50cc, 8) | inferred |
| 1 | 0x31cdfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cdf0\n0x31cdfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cdf0 | 0x31cdfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cdf0\n0x31cdff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cdf0 | 0x31cdff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e50cc, 8) |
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
| `Render` | `CSpecialFX` | `0x7e50cc` | `0x31cdfc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8500` | NewTileRendererCB | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d8978` | RenderEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CSpecialFX::Render | CSpecialFX | DATA | Yes | Yes |

## Class Context: `CSpecialFX`

```mermaid
classDiagram
    class CSpecialFX {
        undefined ?
        Init()
        Render()
        Update()
        Shutdown()
        Render2DFXs()
    }
    note "No inheritance relations found"
```

