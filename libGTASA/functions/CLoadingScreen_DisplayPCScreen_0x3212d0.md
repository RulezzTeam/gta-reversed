# Function: `DisplayPCScreen`

> **Qualified Name:** `CLoadingScreen::DisplayPCScreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3212d0` |
| **Signature** | `void DisplayPCScreen(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3212d0` .. `0x3212df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3212d0
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DisplayPCScreen(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DisplayPCScreen @ 0x620370 | CLoadingScreen
 */

void CLoadingScreen::DisplayPCScreen(void)

{
  DisplayPCScreen();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3212dc` | **CALL** | `` | `(ram, 0x620370, 8)` | Direct function call |
| 1 | `0x3212dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3212d0 | — |
| stmt_0 | StmtNode | call | 0x3212dc | 0 |
| expr_1 | ExprNode | None (ram, 0x620370, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3212dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3212dc | (ram, 0x620370, 8)() |  | (ram, 0x620370, 8) | inferred |
| 1 | 0x3212dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212d0\n0x3212dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3212d0 | 0x3212dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3212d0\n0x3212df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3212d0 | 0x3212df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DisplayPCScreen["DisplayPCScreen"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> DisplayPCScreen
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> DisplayPCScreen
    CheckForPump_caller["CheckForPump"]
    CheckForPump_caller --> DisplayPCScreen
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> DisplayPCScreen
    Init2_caller["Init2"]
    Init2_caller --> DisplayPCScreen
    DisplayPCScreen_callee["DisplayPCScreen"]
    DisplayPCScreen -->|"call"| DisplayPCScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |
| `CheckForPump` | `—` | `0x385140` |
| `LoadCdDirectory` | `CStreaming` | `0x65782c` |
| `Init2` | `CStreaming` | `0x6572f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DisplayPCScreen` | `CLoadingScreen` | `0x620370` | `0x3212dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3851b0` | CheckForPump | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6164` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d61b0` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657674` | CStreaming::Init2 | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x657b94` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6578a4` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CLoadingScreen::DisplayPCScreen | CLoadingScreen | DATA | Yes | Yes |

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

