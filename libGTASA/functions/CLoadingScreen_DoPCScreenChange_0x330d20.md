# Function: `DoPCScreenChange`

> **Qualified Name:** `CLoadingScreen::DoPCScreenChange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330d20` |
| **Signature** | `void DoPCScreenChange(Bool bLastOne, Bool change)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadingScreen` |
| **Class** | `CLoadingScreen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330d20` .. `0x330d2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330d20
 * Qualified namespace: CLoadingScreen
 * Class / struct (namespace): CLoadingScreen
 * Signature: void DoPCScreenChange(Bool bLastOne, Bool change)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DoPCScreenChange @ 0x620734 | CLoadingScreen
 * TYPE: typedef Bool uint32 | typedef Bool uint32
 */

void CLoadingScreen::DoPCScreenChange(Bool bLastOne,Bool change)

{
  DoPCScreenChange(bLastOne,change);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330d2c` | **CALL** | `` | `(ram, 0x620734, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x330d2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bLastOne | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| change | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bLastOne | typedef Bool uint32 | 1 |
| change | typedef Bool uint32 | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330d20 | — |
| stmt_0 | StmtNode | call | 0x330d2c | 0 |
| expr_1 | ExprNode | None (ram, 0x620734, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330d2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330d2c | (ram, 0x620734, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x620734, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x330d2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d20\n0x330d2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330d20 | 0x330d2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330d20\n0x330d2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330d20 | 0x330d2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bLastOne | typedef Bool uint32 |
| parameter | change | typedef Bool uint32 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x620734, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoPCScreenChange["DoPCScreenChange"]
    Menu_DrawLoadScreen_caller["Menu_DrawLoadScreen"]
    Menu_DrawLoadScreen_caller --> DoPCScreenChange
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> DoPCScreenChange
    DoPCScreenChange_callee["DoPCScreenChange"]
    DoPCScreenChange -->|"call"| DoPCScreenChange_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_DrawLoadScreen` | `—` | `0x467fc0` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DoPCScreenChange` | `CLoadingScreen` | `0x620734` | `0x330d2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x467fd8` | Menu_DrawLoadScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a3dc` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CLoadingScreen::DoPCScreenChange | CLoadingScreen | DATA | Yes | Yes |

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

