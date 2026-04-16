# Function: `FailKillFrenzy`

> **Qualified Name:** `CDarkel::FailKillFrenzy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a1d0` |
| **Signature** | `void FailKillFrenzy(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a1d0` .. `0x31a1df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a1d0
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void FailKillFrenzy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FailKillFrenzy @ 0x4c8fcc | CDarkel
 */

void CDarkel::FailKillFrenzy(void)

{
  FailKillFrenzy();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a1dc` | **CALL** | `` | `(ram, 0x4c8fcc, 8)` | Direct function call |
| 1 | `0x31a1dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31a1d0 | — |
| stmt_0 | StmtNode | call | 0x31a1dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4c8fcc, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31a1dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a1dc | (ram, 0x4c8fcc, 8)() |  | (ram, 0x4c8fcc, 8) | inferred |
| 1 | 0x31a1dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1d0\n0x31a1dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a1d0 | 0x31a1dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a1d0\n0x31a1df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a1d0 | 0x31a1df | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8fcc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FailKillFrenzy["FailKillFrenzy"]
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> FailKillFrenzy
    FailKillFrenzy_callee["FailKillFrenzy"]
    FailKillFrenzy -->|"call"| FailKillFrenzy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FailKillFrenzy` | `CDarkel` | `0x4c8fcc` | `0x31a1dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x509734` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CDarkel::FailKillFrenzy | CDarkel | DATA | Yes | Yes |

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

