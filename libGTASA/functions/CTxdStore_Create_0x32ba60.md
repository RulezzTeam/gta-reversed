# Function: `Create`

> **Qualified Name:** `CTxdStore::Create`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ba60` |
| **Signature** | `void Create(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CTxdStore` |
| **Class** | `CTxdStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ba60` .. `0x32ba6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ba60
 * Qualified namespace: CTxdStore
 * Class / struct (namespace): CTxdStore
 * Signature: void Create(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Create @ 0x7f90a8 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CTxdStore::Create(int32 index)

{
  Create(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ba6c` | **CALL** | `` | `(ram, 0x7f90a8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32ba6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ba60 | — |
| stmt_0 | StmtNode | call | 0x32ba6c | 0 |
| expr_1 | ExprNode | None (ram, 0x7f90a8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32ba6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ba6c | (ram, 0x7f90a8, 8)((register, 0x4000, 4)) |  | (ram, 0x7f90a8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32ba6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba60\n0x32ba6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ba60 | 0x32ba6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ba60\n0x32ba6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ba60 | 0x32ba6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f90a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Create["Create"]
    Init1_caller["Init1"]
    Init1_caller --> Create
    Initialise_caller["Initialise"]
    Initialise_caller --> Create
    Create_callee["Create"]
    Create -->|"call"| Create_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |
| `Initialise` | `CPlayerSkin` | `0x7d5970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Create` | `CTxdStore` | `0x7f90a8` | `0x32ba6c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d59a0` | CPlayerSkin::Initialise | CPlayerSkin | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e404` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTxdStore::Create | CTxdStore | DATA | Yes | Yes |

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

