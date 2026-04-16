# Function: `Init`

> **Qualified Name:** `CReferences::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328e80` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CReferences` |
| **Class** | `CReferences` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328e80` .. `0x328e8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328e80
 * Qualified namespace: CReferences
 * Class / struct (namespace): CReferences
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x5f3b04 | CReferences
 */

void CReferences::Init(void)

{
  Init();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328e8c` | **CALL** | `` | `(ram, 0x5f3b04, 8)` | Direct function call |
| 1 | `0x328e8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x328e80 | — |
| stmt_0 | StmtNode | call | 0x328e8c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f3b04, 8) | — | — |
| stmt_2 | StmtNode | return | 0x328e8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328e8c | (ram, 0x5f3b04, 8)() |  | (ram, 0x5f3b04, 8) | inferred |
| 1 | 0x328e8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e80\n0x328e8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328e80 | 0x328e8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328e80\n0x328e8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328e80 | 0x328e8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3b04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init1_caller["Init1"]
    Init1_caller --> Init
    Init_callee["Init"]
    Init -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CReferences` | `0x5f3b04` | `0x328e8c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65e474` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CReferences::Init | CReferences | DATA | Yes | Yes |

## Class Context: `CReferences`

```mermaid
classDiagram
    class CReferences {
        undefined ?
        PruneAllReferencesInWorld()
        Init()
        RemoveReferencesToPlayer()
        Init()
        ListSize()
    }
    note "No inheritance relations found"
```

