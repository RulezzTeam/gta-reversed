# Function: `Shutdown`

> **Qualified Name:** `CLoadingScreen::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325f10` |
| **Signature** | `void Shutdown(bool bForce)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325f10` .. `0x325f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325f10
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void Shutdown(bool bForce)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x620208 | CLoadingScreen
 * TYPE: bool | bool
 */

void CLoadingScreen::Shutdown(bool bForce)

{
  Shutdown(bForce);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325f1c` | **CALL** | `` | `(ram, 0x620208, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x325f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bForce | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bForce | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325f10 | — |
| stmt_0 | StmtNode | call | 0x325f1c | 0 |
| expr_1 | ExprNode | None (ram, 0x620208, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x325f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325f1c | (ram, 0x620208, 8)((register, 0x4000, 1)) |  | (ram, 0x620208, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x325f1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f10\n0x325f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325f10 | 0x325f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325f10\n0x325f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325f10 | 0x325f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bForce | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620208, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    DoGameRestart_caller["DoGameRestart"]
    DoGameRestart_caller --> Shutdown
    GenericLoad_caller["GenericLoad"]
    GenericLoad_caller --> Shutdown
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> Shutdown
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> Shutdown
    Shutdown_callee["Shutdown"]
    Shutdown -->|"call"| Shutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameRestart` | `—` | `0x80a528` |
| `GenericLoad` | `CGenericGameStorage` | `0x674a40` |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CLoadingScreen` | `0x620208` | `0x325f1c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d598c` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674e8c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a604` | DoGameRestart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a42c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CLoadingScreen::Shutdown | CLoadingScreen | DATA | Yes | Yes |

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

