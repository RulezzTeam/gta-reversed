# Function: `Init`

> **Qualified Name:** `CUserDisplay::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327090` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CUserDisplay` |
| **Class** | `CUserDisplay` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327090` .. `0x32709f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327090
 * Qualified namespace: CUserDisplay
 * Class / struct (namespace): CUserDisplay
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x604c80 | CUserDisplay
 */

void CUserDisplay::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32709c` | **CALL** | `` | `(ram, 0x604c80, 8)` | Direct function call |
| 1 | `0x32709c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327090 | — |
| stmt_0 | StmtNode | call | 0x32709c | 0 |
| expr_1 | ExprNode | None (ram, 0x604c80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32709c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32709c | (ram, 0x604c80, 8)() |  | (ram, 0x604c80, 8) | inferred |
| 1 | 0x32709c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327090\n0x32709c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327090 | 0x32709c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327090\n0x32709f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327090 | 0x32709f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    ReInitGameObjectVariables_caller["ReInitGameObjectVariables"]
    ReInitGameObjectVariables_caller --> Init
    Init1_caller["Init1"]
    Init1_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CUserDisplay` | `0x604c80` | `0x32709c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5d40` | CGame::ReInitGameObjectVariables | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4a8` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CUserDisplay::Init | CUserDisplay | DATA | Yes | Yes |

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

