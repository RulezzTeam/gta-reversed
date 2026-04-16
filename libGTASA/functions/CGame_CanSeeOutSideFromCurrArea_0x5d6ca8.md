# Function: `CanSeeOutSideFromCurrArea`

> **Qualified Name:** `CGame::CanSeeOutSideFromCurrArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6ca8` |
| **Signature** | `bool CanSeeOutSideFromCurrArea(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5d6ca8` .. `0x5d6cbf` |

## Function Metadata

**Comment:**

Game.cpp:2967
DWARF DIE: 9deed4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6ca8
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool CanSeeOutSideFromCurrArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Game.cpp:2967
   DWARF DIE: 9deed4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGame::CanSeeOutSideFromCurrArea(void)

{
  return currArea == AREA_MAIN_MAP;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6cb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5d6cbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5d6cbc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x5d6cbc` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6ca8 | — |
| stmt_0 | StmtNode | assignment | 0x5d6cb4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x5d6cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6cbc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6cbc | 3 |
| expr_7 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6cb4 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d6cbc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5d6cbc | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x5d6cbc | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6ca8\n0x5d6cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6ca8 | 0x5d6cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6ca8\n0x5d6cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6ca8 | 0x5d6cbf | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeOutSideFromCurrArea["CanSeeOutSideFromCurrArea"]
    CanSeeOutSideFromCurrArea_caller["CanSeeOutSideFromCurrArea"]
    CanSeeOutSideFromCurrArea_caller --> CanSeeOutSideFromCurrArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSeeOutSideFromCurrArea` | `CGame` | `0x32f8c0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d10` | — | — | DATA | No | Yes |
| `0x32f8cc` | CGame::CanSeeOutSideFromCurrArea | CGame | COMPUTED_CALL | Yes | Yes |
| `0x878738` | — | — | INDIRECTION | No | Yes |
| `0x8cfe40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGame::CanSeeOutSideFromCurrArea | CGame | DATA | Yes | Yes |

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

