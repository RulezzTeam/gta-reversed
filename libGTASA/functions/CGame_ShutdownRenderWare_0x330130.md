# Function: `ShutdownRenderWare`

> **Qualified Name:** `CGame::ShutdownRenderWare`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330130` |
| **Signature** | `void ShutdownRenderWare(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330130` .. `0x33013f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330130
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ShutdownRenderWare(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutdownRenderWare @ 0x5d595c | CGame
 */

void CGame::ShutdownRenderWare(void)

{
  ShutdownRenderWare();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33013c` | **CALL** | `` | `(ram, 0x5d595c, 8)` | Direct function call |
| 1 | `0x33013c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330130 | — |
| stmt_0 | StmtNode | call | 0x33013c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d595c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33013c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33013c | (ram, 0x5d595c, 8)() |  | (ram, 0x5d595c, 8) | inferred |
| 1 | 0x33013c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330130\n0x33013c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330130 | 0x33013c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330130\n0x33013f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330130 | 0x33013f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d595c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutdownRenderWare["ShutdownRenderWare"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> ShutdownRenderWare
    ShutdownRenderWare_callee["ShutdownRenderWare"]
    ShutdownRenderWare -->|"call"| ShutdownRenderWare_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` | `0x33013c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d94f4` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CGame::ShutdownRenderWare | CGame | DATA | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

