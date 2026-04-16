# Function: `Continue`

> **Qualified Name:** `CLoadingScreen::Continue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320920` |
| **Signature** | `void Continue(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320920` .. `0x32092f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320920
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Continue(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Continue @ 0x62028c | CLoadingScreen
 */

void CLoadingScreen::Continue(void)

{
  Continue();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32092c` | **CALL** | `` | `(ram, 0x62028c, 8)` | Direct function call |
| 1 | `0x32092c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320920 | — |
| stmt_0 | StmtNode | call | 0x32092c | 0 |
| expr_1 | ExprNode | None (ram, 0x62028c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32092c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32092c | (ram, 0x62028c, 8)() |  | (ram, 0x62028c, 8) | inferred |
| 1 | 0x32092c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320920\n0x32092c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320920 | 0x32092c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320920\n0x32092f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320920 | 0x32092f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62028c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Continue["Continue"]
    RetryLoadFile_caller["RetryLoadFile"]
    RetryLoadFile_caller --> Continue
    Initialise_caller["Initialise"]
    Initialise_caller --> Continue
    Continue_callee["Continue"]
    Continue -->|"call"| Continue_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RetryLoadFile` | `CStreaming` | `0x494220` |
| `Initialise` | `CAudioEngine` | `0x6586f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Continue` | `CLoadingScreen` | `0x62028c` | `0x32092c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x658b4c` | CAudioEngine::Initialise | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494334` | CStreaming::RetryLoadFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CLoadingScreen::Continue | CLoadingScreen | DATA | Yes | Yes |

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

