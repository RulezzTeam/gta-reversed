# Function: `Init`

> **Qualified Name:** `CSetPieces::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b4f0` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CSetPieces` |
| **Class** | `CSetPieces` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b4f0` .. `0x32b4ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b4f0
 * Qualified namespace: CSetPieces
 * Class / struct (namespace): CSetPieces
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x52cc80 | CSetPieces
 */

void CSetPieces::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b4fc` | **CALL** | `` | `(ram, 0x52cc80, 8)` | Direct function call |
| 1 | `0x32b4fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b4f0 | — |
| stmt_0 | StmtNode | call | 0x32b4fc | 0 |
| expr_1 | ExprNode | None (ram, 0x52cc80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b4fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b4fc | (ram, 0x52cc80, 8)() |  | (ram, 0x52cc80, 8) | inferred |
| 1 | 0x32b4fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4f0\n0x32b4fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b4f0 | 0x32b4fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4f0\n0x32b4ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b4f0 | 0x32b4ff | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x52cc80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init1_caller["Init1"]
    Init1_caller --> Init
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CSetPieces` | `0x52cc80` | `0x32b4fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5f88` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e4a0` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CSetPieces::Init | CSetPieces | DATA | Yes | Yes |

## Class Context: `CSetPieces`

```mermaid
classDiagram
    class CSetPieces {
        undefined ?
        Update()
        Save()
        AddOne()
        Init()
        Load()
    }
    note "No inheritance relations found"
```

