# Function: `InitAtStartOfGame`

> **Qualified Name:** `CGameLogic::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ccf54` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGameLogic` |
| **Class** | `CGameLogic` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 26 |
| **Body Range** | `0x4ccf54` .. `0x4ccfbb` |

## Function Metadata

**Comment:**

gamelogic.cpp:128
DWARF DIE: 556f6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ccf54
 * Qualified namespace: CGameLogic
 * Class / struct (namespace): CGameLogic
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gamelogic.cpp:128
   DWARF DIE: 556f6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGameLogic::InitAtStartOfGame(void)

{
  ActivePlayers = '\x01';
  SkipState = 0;
  NumAfterDeathStartPoints = 0;
  GameState = '\0';
  TimeOfLastEvent = 0;
  nPrintFocusHelpTimer = 0;
  nPrintFocusHelpCounter = 0;
  bScriptCoopGameGoingOn = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ccf60` | **COPY** | `(ram, 0xa82110, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x4ccf74` | **COPY** | `(ram, 0xa8212c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4ccf80` | **COPY** | `(ram, 0xa82144, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4ccf8c` | **COPY** | `(ram, 0xa82111, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x4ccf98` | **COPY** | `(ram, 0xa82114, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4ccfa4` | **COPY** | `(ram, 0xa8226c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x4ccfb0` | **COPY** | `(ram, 0xa82270, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4ccfb4` | **COPY** | `(ram, 0xa82118, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x4ccfb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x4ccfb8` | **COPY** | `(ram, 0xa82110, 1)` | `(ram, 0xa82110, 1)` | Direct copy/assignment of a value |
| 10 | `0x4ccfb8` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 11 | `0x4ccfb8` | **COPY** | `(ram, 0xa82114, 4)` | `(ram, 0xa82114, 4)` | Direct copy/assignment of a value |
| 12 | `0x4ccfb8` | **COPY** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1)` | Direct copy/assignment of a value |
| 13 | `0x4ccfb8` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 14 | `0x4ccfb8` | **COPY** | `(ram, 0xa82144, 4)` | `(ram, 0xa82144, 4)` | Direct copy/assignment of a value |
| 15 | `0x4ccfb8` | **COPY** | `(ram, 0xa8226c, 4)` | `(ram, 0xa8226c, 4)` | Direct copy/assignment of a value |
| 16 | `0x4ccfb8` | **COPY** | `(ram, 0xa82270, 4)` | `(ram, 0xa82270, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ccf54 | — |
| stmt_0 | StmtNode | assignment | 0x4ccf60 | 0 |
| expr_1 | ExprNode | (ram, 0xa82110, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ccf74 | 1 |
| expr_3 | ExprNode | (ram, 0xa8212c, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ccf80 | 2 |
| expr_5 | ExprNode | (ram, 0xa82144, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ccf8c | 3 |
| expr_7 | ExprNode | (ram, 0xa82111, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ccf98 | 4 |
| expr_9 | ExprNode | (ram, 0xa82114, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ccfa4 | 5 |
| expr_11 | ExprNode | (ram, 0xa8226c, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ccfb0 | 6 |
| expr_13 | ExprNode | (ram, 0xa82270, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ccfb4 | 7 |
| expr_15 | ExprNode | (ram, 0xa82118, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | return | 0x4ccfb8 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ccfb8 | 9 |
| expr_19 | ExprNode | (ram, 0xa82110, 1) (ram, 0xa82110, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ccfb8 | 10 |
| expr_21 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ccfb8 | 11 |
| expr_23 | ExprNode | (ram, 0xa82114, 4) (ram, 0xa82114, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ccfb8 | 12 |
| expr_25 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ccfb8 | 13 |
| expr_27 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ccfb8 | 14 |
| expr_29 | ExprNode | (ram, 0xa82144, 4) (ram, 0xa82144, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ccfb8 | 15 |
| expr_31 | ExprNode | (ram, 0xa8226c, 4) (ram, 0xa8226c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ccfb8 | 16 |
| expr_33 | ExprNode | (ram, 0xa82270, 4) (ram, 0xa82270, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ccf60 | (ram, 0xa82110, 1) = copy((const, 0x1, 1)) | (ram, 0xa82110, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x4ccf74 | (ram, 0xa8212c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8212c, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4ccf80 | (ram, 0xa82144, 4) = copy((const, 0x0, 4)) | (ram, 0xa82144, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4ccf8c | (ram, 0xa82111, 1) = copy((const, 0x0, 1)) | (ram, 0xa82111, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x4ccf98 | (ram, 0xa82114, 4) = copy((const, 0x0, 4)) | (ram, 0xa82114, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4ccfa4 | (ram, 0xa8226c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8226c, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x4ccfb0 | (ram, 0xa82270, 4) = copy((const, 0x0, 4)) | (ram, 0xa82270, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4ccfb4 | (ram, 0xa82118, 1) = copy((const, 0x0, 1)) | (ram, 0xa82118, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x4ccfb8 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x4ccfb8 | (ram, 0xa82110, 1) = copy((ram, 0xa82110, 1)) | (ram, 0xa82110, 1) | (ram, 0xa82110, 1) | inferred |
| 10 | 0x4ccfb8 | (ram, 0xa82111, 1) = copy((ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1) | inferred |
| 11 | 0x4ccfb8 | (ram, 0xa82114, 4) = copy((ram, 0xa82114, 4)) | (ram, 0xa82114, 4) | (ram, 0xa82114, 4) | inferred |
| 12 | 0x4ccfb8 | (ram, 0xa82118, 1) = copy((ram, 0xa82118, 1)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1) | inferred |
| 13 | 0x4ccfb8 | (ram, 0xa8212c, 4) = copy((ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4) | inferred |
| 14 | 0x4ccfb8 | (ram, 0xa82144, 4) = copy((ram, 0xa82144, 4)) | (ram, 0xa82144, 4) | (ram, 0xa82144, 4) | inferred |
| 15 | 0x4ccfb8 | (ram, 0xa8226c, 4) = copy((ram, 0xa8226c, 4)) | (ram, 0xa8226c, 4) | (ram, 0xa8226c, 4) | inferred |
| 16 | 0x4ccfb8 | (ram, 0xa82270, 4) = copy((ram, 0xa82270, 4)) | (ram, 0xa82270, 4) | (ram, 0xa82270, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf54\n0x4ccfb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ccf54 | 0x4ccfb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4ccf54\n0x4ccfbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ccf54 | 0x4ccfbb | 26 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAtStartOfGame["InitAtStartOfGame"]
    InitAtStartOfGame_caller["InitAtStartOfGame"]
    InitAtStartOfGame_caller --> InitAtStartOfGame
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitAtStartOfGame` | `CGameLogic` | `0x31ca10` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5b8` | — | — | DATA | No | Yes |
| `0x31ca1c` | CGameLogic::InitAtStartOfGame | CGameLogic | COMPUTED_CALL | Yes | Yes |
| `0x871d00` | — | — | INDIRECTION | No | Yes |
| `0x8b52f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CGameLogic::InitAtStartOfGame | CGameLogic | DATA | Yes | Yes |

## Class Context: `CGameLogic`

```mermaid
classDiagram
    class CGameLogic {
        undefined ?
        PassTime()
        InitAtStartOfGame()
        IsPlayerUse2PlayerControls()
        SetPlayerWantedLevelForForbiddenTerritories()
        IsPlayerAllowedToGoInThisDirection()
    }
    note "No inheritance relations found"
```

