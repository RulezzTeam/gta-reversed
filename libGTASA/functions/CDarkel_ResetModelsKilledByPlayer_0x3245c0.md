# Function: `ResetModelsKilledByPlayer`

> **Qualified Name:** `CDarkel::ResetModelsKilledByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3245c0` |
| **Signature** | `void ResetModelsKilledByPlayer(Int32 PlayerIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3245c0` .. `0x3245cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3245c0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void ResetModelsKilledByPlayer(Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetModelsKilledByPlayer @ 0x4c9bec | CDarkel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CDarkel::ResetModelsKilledByPlayer(Int32 PlayerIndex)

{
  ResetModelsKilledByPlayer(PlayerIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3245cc` | **CALL** | `` | `(ram, 0x4c9bec, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x3245cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayerIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3245c0 | — |
| stmt_0 | StmtNode | call | 0x3245cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4c9bec, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3245cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3245cc | (ram, 0x4c9bec, 8)((register, 0x4000, 4)) |  | (ram, 0x4c9bec, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x3245cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245c0\n0x3245cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3245c0 | 0x3245cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3245c0\n0x3245cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3245c0 | 0x3245cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9bec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetModelsKilledByPlayer["ResetModelsKilledByPlayer"]
    ProcessCommands600To699_caller["ProcessCommands600To699"]
    ProcessCommands600To699_caller --> ResetModelsKilledByPlayer
    ResetModelsKilledByPlayer_callee["ResetModelsKilledByPlayer"]
    ResetModelsKilledByPlayer -->|"call"| ResetModelsKilledByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands600To699` | `CRunningScript` | `0x5103bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetModelsKilledByPlayer` | `CDarkel` | `0x4c9bec` | `0x3245cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5104e8` | CRunningScript::ProcessCommands600To699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CDarkel::ResetModelsKilledByPlayer | CDarkel | DATA | Yes | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

