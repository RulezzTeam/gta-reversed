# Function: `InitialiseEssentialsAfterRW`

> **Qualified Name:** `CGame::InitialiseEssentialsAfterRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323e70` |
| **Signature** | `bool InitialiseEssentialsAfterRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323e70` .. `0x323e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323e70
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseEssentialsAfterRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseEssentialsAfterRW @ 0x65c2c4 | CGame
 * TYPE: bool | bool
 */

bool CGame::InitialiseEssentialsAfterRW(void)

{
  bool bVar1;
  
  bVar1 = InitialiseEssentialsAfterRW();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323e7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x65c2c4, 8)` | Direct function call |
| 1 | `0x323e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323e70 | — |
| stmt_0 | StmtNode | call | 0x323e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x65c2c4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323e7c | (register, 0x4000, 1) = (ram, 0x65c2c4, 8)() | (register, 0x4000, 1) | (ram, 0x65c2c4, 8) | inferred |
| 1 | 0x323e7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e70\n0x323e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323e70 | 0x323e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323e70\n0x323e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323e70 | 0x323e7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65c2c4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseEssentialsAfterRW["InitialiseEssentialsAfterRW"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> InitialiseEssentialsAfterRW
    InitialiseEssentialsAfterRW_callee["InitialiseEssentialsAfterRW"]
    InitialiseEssentialsAfterRW -->|"call"| InitialiseEssentialsAfterRW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseEssentialsAfterRW` | `CGame` | `0x65c2c4` | `0x323e7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a334` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGame::InitialiseEssentialsAfterRW | CGame | DATA | Yes | Yes |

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

