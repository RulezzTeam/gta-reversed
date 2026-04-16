# Function: `GenerateTempPedAtStartOfNetworkGame`

> **Qualified Name:** `CGame::GenerateTempPedAtStartOfNetworkGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6738` |
| **Signature** | `void GenerateTempPedAtStartOfNetworkGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5d6738` .. `0x5d673b` |

## Function Metadata

**Comment:**

Game.cpp:2116
DWARF DIE: 9dd950
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6738
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void GenerateTempPedAtStartOfNetworkGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Game.cpp:2116
   DWARF DIE: 9dd950
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGame::GenerateTempPedAtStartOfNetworkGame(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6738` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6738 | — |
| stmt_0 | StmtNode | return | 0x5d6738 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6738 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6738\n0x5d6738"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6738 | 0x5d6738 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6738\n0x5d673b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6738 | 0x5d673b | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878700` | — | — | INDIRECTION | No | Yes |
| `0x8cfd50` | — | — | DATA | No | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

