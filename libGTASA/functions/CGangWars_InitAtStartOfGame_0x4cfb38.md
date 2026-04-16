# Function: `InitAtStartOfGame`

> **Qualified Name:** `CGangWars::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cfb38` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4cfb38` .. `0x4cfb83` |

## Function Metadata

**Comment:**

gangwars.cpp:89
DWARF DIE: 568ae3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cfb38
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gangwars.cpp:89
   DWARF DIE: 568ae3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGangWars::InitAtStartOfGame(void)

{
  bGangWarsActive = false;
  State = 0;
  State2 = 0;
  Provocation = 0.0;
  NumSpecificZones = 0;
  bIsPlayerOnAMission = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cfb68` | **COPY** | `(ram, 0xa82508, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x4cfb6c` | **COPY** | `(ram, 0xa82548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4cfb70` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x4cfb74` | **COPY** | `(ram, 0xa82550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x4cfb78` | **COPY** | `(ram, 0xa8252c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x4cfb7c` | **COPY** | `(ram, 0xa825a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x4cfb80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x4cfb80` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 8 | `0x4cfb80` | **COPY** | `(ram, 0xa8252c, 4)` | `(ram, 0xa8252c, 4)` | Direct copy/assignment of a value |
| 9 | `0x4cfb80` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 10 | `0x4cfb80` | **COPY** | `(ram, 0xa82550, 4)` | `(ram, 0xa82550, 4)` | Direct copy/assignment of a value |
| 11 | `0x4cfb80` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 12 | `0x4cfb80` | **COPY** | `(ram, 0xa825a4, 1)` | `(ram, 0xa825a4, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cfb38 | — |
| stmt_0 | StmtNode | assignment | 0x4cfb68 | 0 |
| expr_1 | ExprNode | (ram, 0xa82508, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cfb6c | 1 |
| expr_3 | ExprNode | (ram, 0xa82548, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cfb70 | 2 |
| expr_5 | ExprNode | (ram, 0xa8256c, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cfb74 | 3 |
| expr_7 | ExprNode | (ram, 0xa82550, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cfb78 | 4 |
| expr_9 | ExprNode | (ram, 0xa8252c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cfb7c | 5 |
| expr_11 | ExprNode | (ram, 0xa825a4, 1) (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | return | 0x4cfb80 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cfb80 | 7 |
| expr_15 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cfb80 | 8 |
| expr_17 | ExprNode | (ram, 0xa8252c, 4) (ram, 0xa8252c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cfb80 | 9 |
| expr_19 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cfb80 | 10 |
| expr_21 | ExprNode | (ram, 0xa82550, 4) (ram, 0xa82550, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cfb80 | 11 |
| expr_23 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cfb80 | 12 |
| expr_25 | ExprNode | (ram, 0xa825a4, 1) (ram, 0xa825a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cfb68 | (ram, 0xa82508, 1) = copy((const, 0x0, 1)) | (ram, 0xa82508, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x4cfb6c | (ram, 0xa82548, 4) = copy((const, 0x0, 4)) | (ram, 0xa82548, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4cfb70 | (ram, 0xa8256c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8256c, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x4cfb74 | (ram, 0xa82550, 4) = copy((const, 0x0, 4)) | (ram, 0xa82550, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x4cfb78 | (ram, 0xa8252c, 4) = copy((const, 0x0, 4)) | (ram, 0xa8252c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x4cfb7c | (ram, 0xa825a4, 1) = copy((const, 0x0, 1)) | (ram, 0xa825a4, 1) | (const, 0x0, 1) | inferred |
| 6 | 0x4cfb80 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x4cfb80 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 8 | 0x4cfb80 | (ram, 0xa8252c, 4) = copy((ram, 0xa8252c, 4)) | (ram, 0xa8252c, 4) | (ram, 0xa8252c, 4) | inferred |
| 9 | 0x4cfb80 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 10 | 0x4cfb80 | (ram, 0xa82550, 4) = copy((ram, 0xa82550, 4)) | (ram, 0xa82550, 4) | (ram, 0xa82550, 4) | inferred |
| 11 | 0x4cfb80 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 12 | 0x4cfb80 | (ram, 0xa825a4, 1) = copy((ram, 0xa825a4, 1)) | (ram, 0xa825a4, 1) | (ram, 0xa825a4, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfb38\n0x4cfb80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cfb38 | 0x4cfb80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cfb38\n0x4cfb83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cfb38 | 0x4cfb83 | 19 |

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
| `InitAtStartOfGame` | `CGangWars` | `0x32cea0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947800` | — | — | DATA | No | Yes |
| `0x32ceac` | CGangWars::InitAtStartOfGame | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871dd8` | — | — | INDIRECTION | No | Yes |
| `0x8b56c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGangWars::InitAtStartOfGame | CGangWars | DATA | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

