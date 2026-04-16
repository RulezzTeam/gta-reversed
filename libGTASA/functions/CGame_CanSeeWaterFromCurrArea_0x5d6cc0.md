# Function: `CanSeeWaterFromCurrArea`

> **Qualified Name:** `CGame::CanSeeWaterFromCurrArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6cc0` |
| **Signature** | `bool CanSeeWaterFromCurrArea(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x5d6cc0` .. `0x5d6ce3` |

## Function Metadata

**Comment:**

Game.cpp:2978
DWARF DIE: 9deeea
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6cc0
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool CanSeeWaterFromCurrArea(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* Game.cpp:2978
   DWARF DIE: 9deeea
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGame::CanSeeWaterFromCurrArea(void)

{
  return currArea == AREA_MAIN_MAP || currArea == AREA_STRIP_CLUB;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6ccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5d6cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 2 | `0x5d6cdc` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3 | `0x5d6ce0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5d6ce0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x5d6ce0` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6cc0 | — |
| stmt_0 | StmtNode | assignment | 0x5d6ccc | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6cd4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xcc2418, 4), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6cdc | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5d6ce0 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6ce0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6ce0 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6ccc | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5d6cd4 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (const, 0x5, 4) | inferred |
| 2 | 0x5d6cdc | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5d6ce0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5d6ce0 | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 5 | 0x5d6ce0 | (ram, 0xcc2418, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6cc0\n0x5d6ce0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6cc0 | 0x5d6ce0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6cc0\n0x5d6ce3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6cc0 | 0x5d6ce3 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanSeeWaterFromCurrArea["CanSeeWaterFromCurrArea"]
    CanSeeWaterFromCurrArea_caller["CanSeeWaterFromCurrArea"]
    CanSeeWaterFromCurrArea_caller --> CanSeeWaterFromCurrArea
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CanSeeWaterFromCurrArea` | `CGame` | `0x321490` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941af8` | — | — | DATA | No | Yes |
| `0x32149c` | CGame::CanSeeWaterFromCurrArea | CGame | COMPUTED_CALL | Yes | Yes |
| `0x878740` | — | — | INDIRECTION | No | Yes |
| `0x8cfe58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGame::CanSeeWaterFromCurrArea | CGame | DATA | Yes | Yes |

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

