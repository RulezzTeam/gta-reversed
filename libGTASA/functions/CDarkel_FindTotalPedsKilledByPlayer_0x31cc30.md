# Function: `FindTotalPedsKilledByPlayer`

> **Qualified Name:** `CDarkel::FindTotalPedsKilledByPlayer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc30` |
| **Signature** | `Int32 FindTotalPedsKilledByPlayer(Int32 PlayerIndex)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc30` .. `0x31cc3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc30
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: Int32 FindTotalPedsKilledByPlayer(Int32 PlayerIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTotalPedsKilledByPlayer @ 0x4c9c2c | CDarkel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

Int32 CDarkel::FindTotalPedsKilledByPlayer(Int32 PlayerIndex)

{
  Int32 IVar1;
  
  IVar1 = FindTotalPedsKilledByPlayer(PlayerIndex);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4c9c2c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31cc3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x31cc3c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| PlayerIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| PlayerIndex | typedef Int32 sdword | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc30 | — |
| stmt_0 | StmtNode | call | 0x31cc3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4c9c2c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31cc3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x31cc3c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc3c | (register, 0x4000, 4) = (ram, 0x4c9c2c, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x4c9c2c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31cc3c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x31cc3c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc30\n0x31cc3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc30 | 0x31cc3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc30\n0x31cc3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc30 | 0x31cc3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlayerIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c9c2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTotalPedsKilledByPlayer["FindTotalPedsKilledByPlayer"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> FindTotalPedsKilledByPlayer
    FindTotalPedsKilledByPlayer_callee["FindTotalPedsKilledByPlayer"]
    FindTotalPedsKilledByPlayer -->|"call"| FindTotalPedsKilledByPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTotalPedsKilledByPlayer` | `CDarkel` | `0x4c9c2c` | `0x31cc3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x500c9c` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CDarkel::FindTotalPedsKilledByPlayer | CDarkel | DATA | Yes | Yes |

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

