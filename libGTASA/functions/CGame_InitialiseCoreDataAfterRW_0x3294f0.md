# Function: `InitialiseCoreDataAfterRW`

> **Qualified Name:** `CGame::InitialiseCoreDataAfterRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3294f0` |
| **Signature** | `bool InitialiseCoreDataAfterRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3294f0` .. `0x3294ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3294f0
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseCoreDataAfterRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseCoreDataAfterRW @ 0x65c318 | CGame
 * TYPE: bool | bool
 */

bool CGame::InitialiseCoreDataAfterRW(void)

{
  bool bVar1;
  
  bVar1 = InitialiseCoreDataAfterRW();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3294fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x65c318, 8)` | Direct function call |
| 1 | `0x3294fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3294f0 | — |
| stmt_0 | StmtNode | call | 0x3294fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x65c318, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3294fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3294fc | (register, 0x4000, 1) = (ram, 0x65c318, 8)() | (register, 0x4000, 1) | (ram, 0x65c318, 8) | inferred |
| 1 | 0x3294fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294f0\n0x3294fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3294f0 | 0x3294fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3294f0\n0x3294ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3294f0 | 0x3294ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65c318, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseCoreDataAfterRW["InitialiseCoreDataAfterRW"]
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> InitialiseCoreDataAfterRW
    InitialiseCoreDataAfterRW_callee["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW -->|"call"| InitialiseCoreDataAfterRW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` | `0x3294fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80a34c` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CGame::InitialiseCoreDataAfterRW | CGame | DATA | Yes | Yes |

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

