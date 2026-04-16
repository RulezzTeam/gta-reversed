# Function: `RenderExtraPlayerShadows`

> **Qualified Name:** `CShadows::RenderExtraPlayerShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3233d0` |
| **Signature** | `void RenderExtraPlayerShadows(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShadows` |
| **Class** | `CShadows` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3233d0` .. `0x3233df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3233d0
 * Qualified namespace: CShadows
 * Class / struct (namespace): CShadows
 * Signature: void RenderExtraPlayerShadows(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderExtraPlayerShadows @ 0x7e2204 | CShadows
 */

void CShadows::RenderExtraPlayerShadows(void)

{
  RenderExtraPlayerShadows();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3233dc` | **CALL** | `` | `(ram, 0x7e2204, 8)` | Direct function call |
| 1 | `0x3233dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3233d0 | — |
| stmt_0 | StmtNode | call | 0x3233dc | 0 |
| expr_1 | ExprNode | None (ram, 0x7e2204, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3233dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3233dc | (ram, 0x7e2204, 8)() |  | (ram, 0x7e2204, 8) | inferred |
| 1 | 0x3233dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233d0\n0x3233dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3233d0 | 0x3233dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3233d0\n0x3233df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3233d0 | 0x3233df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7e2204, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderExtraPlayerShadows["RenderExtraPlayerShadows"]
    PreRender_caller["PreRender"]
    PreRender_caller --> RenderExtraPlayerShadows
    RenderExtraPlayerShadows_callee["RenderExtraPlayerShadows"]
    RenderExtraPlayerShadows -->|"call"| RenderExtraPlayerShadows_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CRenderer` | `0x5f4ccc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderExtraPlayerShadows` | `CShadows` | `0x7e2204` | `0x3233dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f4f34` | CRenderer::PreRender | CRenderer | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CShadows::RenderExtraPlayerShadows | CShadows | DATA | Yes | Yes |

## Class Context: `CShadows`

```mermaid
classDiagram
    class CShadows {
        undefined ?
        StoreShadowToBeRendered()
        Shutdown()
        Init()
        StoreStaticShadow()
        StoreShadowForPole()
    }
    note "No inheritance relations found"
```

