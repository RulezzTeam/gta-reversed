# Function: `PrintMessages`

> **Qualified Name:** `CGarages::PrintMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323cd0` |
| **Signature** | `void PrintMessages(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323cd0` .. `0x323cdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323cd0
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void PrintMessages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PrintMessages @ 0x4d932c | CGarages
 */

void CGarages::PrintMessages(void)

{
  PrintMessages();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323cdc` | **CALL** | `` | `(ram, 0x4d932c, 8)` | Direct function call |
| 1 | `0x323cdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x323cd0 | — |
| stmt_0 | StmtNode | call | 0x323cdc | 0 |
| expr_1 | ExprNode | None (ram, 0x4d932c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323cdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323cdc | (ram, 0x4d932c, 8)() |  | (ram, 0x4d932c, 8) | inferred |
| 1 | 0x323cdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cd0\n0x323cdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323cd0 | 0x323cdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323cd0\n0x323cdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323cd0 | 0x323cdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d932c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PrintMessages["PrintMessages"]
    Render2dStuff_caller["Render2dStuff"]
    Render2dStuff_caller --> PrintMessages
    PrintMessages_callee["PrintMessages"]
    PrintMessages -->|"call"| PrintMessages_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render2dStuff` | `—` | `0x5d8994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PrintMessages` | `CGarages` | `0x4d932c` | `0x323cdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8a5c` | Render2dStuff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CGarages::PrintMessages | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

