# Function: `DrawMessages`

> **Qualified Name:** `CDarkel::DrawMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ab20` |
| **Signature** | `void DrawMessages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ab20` .. `0x32ab2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ab20
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: void DrawMessages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DrawMessages @ 0x4c8a24 | CDarkel
 */

void CDarkel::DrawMessages(void)

{
  DrawMessages();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ab2c` | **CALL** | `` | `(ram, 0x4c8a24, 8)` | Direct function call |
| 1 | `0x32ab2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32ab20 | — |
| stmt_0 | StmtNode | call | 0x32ab2c | 0 |
| expr_1 | ExprNode | None (ram, 0x4c8a24, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ab2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ab2c | (ram, 0x4c8a24, 8)() |  | (ram, 0x4c8a24, 8) | inferred |
| 1 | 0x32ab2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab20\n0x32ab2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ab20 | 0x32ab2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ab20\n0x32ab2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ab20 | 0x32ab2f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c8a24, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawMessages["DrawMessages"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> DrawMessages
    DrawMessages_callee["DrawMessages"]
    DrawMessages -->|"call"| DrawMessages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DrawMessages` | `CDarkel` | `0x4c8a24` | `0x32ab2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a58` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDarkel::DrawMessages | CDarkel | DATA | Yes | Yes |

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

