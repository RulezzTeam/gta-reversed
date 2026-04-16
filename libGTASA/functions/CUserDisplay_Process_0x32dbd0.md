# Function: `Process`

> **Qualified Name:** `CUserDisplay::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32dbd0` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CUserDisplay` |
| **Class** | `CUserDisplay` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32dbd0` .. `0x32dbdf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32dbd0
 * Qualified namespace: CUserDisplay
 * Class / struct (namespace): CUserDisplay
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Process @ 0x604cb8 | CUserDisplay
 */

void CUserDisplay::Process(void)

{
  Process();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dbdc` | **CALL** | `` | `(ram, 0x604cb8, 8)` | Direct function call |
| 1 | `0x32dbdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32dbd0 | — |
| stmt_0 | StmtNode | call | 0x32dbdc | 0 |
| expr_1 | ExprNode | None (ram, 0x604cb8, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dbdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dbdc | (ram, 0x604cb8, 8)() |  | (ram, 0x604cb8, 8) | inferred |
| 1 | 0x32dbdc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbd0\n0x32dbdc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dbd0 | 0x32dbdc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dbd0\n0x32dbdf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32dbd0 | 0x32dbdf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604cb8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    Process_callee["Process"]
    Process -->|"call"| Process_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x5d62d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Process` | `CUserDisplay` | `0x604cb8` | `0x32dbdc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d64a4` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CUserDisplay::Process | CUserDisplay | DATA | Yes | Yes |

## Class Context: `CUserDisplay`

```mermaid
classDiagram
    class CUserDisplay {
        undefined ?
        Init()
        Process()
        Init()
        Process()
    }
    note "No inheritance relations found"
```

