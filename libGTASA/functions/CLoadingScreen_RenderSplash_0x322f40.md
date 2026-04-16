# Function: `RenderSplash`

> **Qualified Name:** `CLoadingScreen::RenderSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322f40` |
| **Signature** | `void RenderSplash(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322f40` .. `0x322f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322f40
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void RenderSplash(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderSplash @ 0x6203fc | CLoadingScreen
 */

void CLoadingScreen::RenderSplash(void)

{
  RenderSplash();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322f4c` | **CALL** | `` | `(ram, 0x6203fc, 8)` | Direct function call |
| 1 | `0x322f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x322f40 | — |
| stmt_0 | StmtNode | call | 0x322f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x6203fc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322f4c | (ram, 0x6203fc, 8)() |  | (ram, 0x6203fc, 8) | inferred |
| 1 | 0x322f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f40\n0x322f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322f40 | 0x322f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322f40\n0x322f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322f40 | 0x322f4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6203fc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderSplash["RenderSplash"]
    ConvertingTexturesScreen_caller["ConvertingTexturesScreen"]
    ConvertingTexturesScreen_caller --> RenderSplash
    RenderSplash_callee["RenderSplash"]
    RenderSplash -->|"call"| RenderSplash_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertingTexturesScreen` | `—` | `0x7f85b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderSplash` | `CLoadingScreen` | `0x6203fc` | `0x322f4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8610` | ConvertingTexturesScreen | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CLoadingScreen::RenderSplash | CLoadingScreen | DATA | Yes | Yes |

## Class Context: `CLoadingScreen`

```mermaid
classDiagram
    class CLoadingScreen {
        undefined ?
        Pause()
        Continue()
        DisplayPCScreen()
        RenderSplash()
        SetLoadingBarMsg()
    }
    note "No inheritance relations found"
```

