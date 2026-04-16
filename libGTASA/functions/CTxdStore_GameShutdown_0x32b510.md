# Function: `GameShutdown`

> **Qualified Name:** `CTxdStore::GameShutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b510` |
| **Signature** | `void GameShutdown(CTxdStore * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b510` .. `0x32b51f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b510
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void GameShutdown(CTxdStore * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GameShutdown @ 0x7f8d3c | CTxdStore
 * TYPE: CTxdStore * | CTxdStore
 */

void __thiscall CTxdStore::GameShutdown(CTxdStore *this)

{
  GameShutdown(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b51c` | **CALL** | `` | `(ram, 0x7f8d3c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b51c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTxdStore * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b510 | — |
| stmt_0 | StmtNode | call | 0x32b51c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f8d3c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b51c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b51c | (ram, 0x7f8d3c, 8)((register, 0x4000, 8)) |  | (ram, 0x7f8d3c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b51c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b510\n0x32b51c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b510 | 0x32b51c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b510\n0x32b51f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b510 | 0x32b51f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTxdStore * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f8d3c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GameShutdown["GameShutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> GameShutdown
    GameShutdown_callee["GameShutdown"]
    GameShutdown -->|"call"| GameShutdown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GameShutdown` | `CTxdStore` | `0x7f8d3c` | `0x32b51c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5c28` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTxdStore::GameShutdown | CTxdStore | DATA | Yes | Yes |

## Class Context: `CTxdStore`

```mermaid
classDiagram
    class CTxdStore {
        undefined ?
        RemoveRefWithoutDelete()
        PushCurrentTxd()
        RemoveRef()
        AddTxdSlot()
        FinishLoadTxd()
    }
    note "No inheritance relations found"
```

