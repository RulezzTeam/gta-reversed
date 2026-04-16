# Function: `InitialiseOnceBeforeRW`

> **Qualified Name:** `CGame::InitialiseOnceBeforeRW`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c7f0` |
| **Signature** | `bool InitialiseOnceBeforeRW(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c7f0` .. `0x32c7ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c7f0
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool InitialiseOnceBeforeRW(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitialiseOnceBeforeRW @ 0x5d592c | CGame
 * TYPE: bool | bool
 */

bool CGame::InitialiseOnceBeforeRW(void)

{
  bool bVar1;
  
  bVar1 = InitialiseOnceBeforeRW();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c7fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d592c, 8)` | Direct function call |
| 1 | `0x32c7fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32c7f0 | — |
| stmt_0 | StmtNode | call | 0x32c7fc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d592c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32c7fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c7fc | (register, 0x4000, 1) = (ram, 0x5d592c, 8)() | (register, 0x4000, 1) | (ram, 0x5d592c, 8) | inferred |
| 1 | 0x32c7fc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c7f0\n0x32c7fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c7f0 | 0x32c7fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c7f0\n0x32c7ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c7f0 | 0x32c7ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d592c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseOnceBeforeRW["InitialiseOnceBeforeRW"]
    AppEventHandler_caller["AppEventHandler"]
    AppEventHandler_caller --> InitialiseOnceBeforeRW
    InitialiseOnceBeforeRW_callee["InitialiseOnceBeforeRW"]
    InitialiseOnceBeforeRW -->|"call"| InitialiseOnceBeforeRW_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AppEventHandler` | `—` | `0x5d9438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitialiseOnceBeforeRW` | `CGame` | `0x5d592c` | `0x32c7fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d9514` | AppEventHandler | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CGame::InitialiseOnceBeforeRW | CGame | DATA | Yes | Yes |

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

