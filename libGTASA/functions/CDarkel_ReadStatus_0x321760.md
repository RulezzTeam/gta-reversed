# Function: `ReadStatus`

> **Qualified Name:** `CDarkel::ReadStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321760` |
| **Signature** | `UInt16 ReadStatus(void)` |
| **Return Type** | `typedef UInt16 word` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321760` .. `0x32176f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321760
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: UInt16 ReadStatus(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReadStatus @ 0x4c8f18 | CDarkel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

UInt16 CDarkel::ReadStatus(void)

{
  UInt16 UVar1;
  
  UVar1 = ReadStatus();
  return UVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32176c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x4c8f18, 8)` | Direct function call |
| 1 | `0x32176c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar1 | (register, 0x4000, 2) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar1 | typedef UInt16 word | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321760 | — |
| stmt_0 | StmtNode | call | 0x32176c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x4c8f18, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32176c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32176c | (register, 0x4000, 2) = (ram, 0x4c8f18, 8)() | (register, 0x4000, 2) | (ram, 0x4c8f18, 8) | inferred |
| 1 | 0x32176c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321760\n0x32176c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321760 | 0x32176c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321760\n0x32176f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321760 | 0x32176f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8f18, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ReadStatus["ReadStatus"]
    ProcessCommands500To599_caller["ProcessCommands500To599"]
    ProcessCommands500To599_caller --> ReadStatus
    ReadStatus_callee["ReadStatus"]
    ReadStatus -->|"call"| ReadStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands500To599` | `CRunningScript` | `0x50f46c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReadStatus` | `CDarkel` | `0x4c8f18` | `0x32176c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50f624` | CRunningScript::ProcessCommands500To599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDarkel::ReadStatus | CDarkel | DATA | Yes | Yes |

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

