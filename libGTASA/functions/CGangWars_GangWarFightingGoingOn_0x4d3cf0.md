# Function: `GangWarFightingGoingOn`

> **Qualified Name:** `CGangWars::GangWarFightingGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3cf0` |
| **Signature** | `bool GangWarFightingGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4d3cf0` .. `0x4d3d1f` |

## Function Metadata

**Comment:**

gangwars.cpp:1374
DWARF DIE: 574769
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3cf0
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool GangWarFightingGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gangwars.cpp:1374
   DWARF DIE: 574769
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::GangWarFightingGoingOn(void)

{
  return State != 0 || State2 == 2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4d3d10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8256c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x4d3d18` | **BOOL_OR** | `(unique, 0x5a100, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 3 | `0x4d3d1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4d3d1c` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x5a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x4d3d1c` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d3d1c` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3cf0 | — |
| stmt_0 | StmtNode | assignment | 0x4d3d04 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa82548, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3d10 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (ram, 0xa8256c, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3d18 | 2 |
| expr_5 | ExprNode | (unique, 0x5a100, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x4d3d1c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3d1c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (unique, 0x5a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3d1c | 5 |
| expr_11 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3d1c | 6 |
| expr_13 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3d04 | (register, 0x108, 1) = int_notequal((ram, 0xa82548, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa82548, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4d3d10 | (register, 0x108, 1) = int_equal((ram, 0xa8256c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8256c, 4), (const, 0x2, 4) | inferred |
| 2 | 0x4d3d18 | (unique, 0x5a100, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x5a100, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4d3d1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4d3d1c | (register, 0x4000, 1) = copy((unique, 0x5a100, 1)) | (register, 0x4000, 1) | (unique, 0x5a100, 1) | inferred |
| 5 | 0x4d3d1c | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 6 | 0x4d3d1c | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3cf0\n0x4d3d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3cf0 | 0x4d3d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3cf0\n0x4d3d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3cf0 | 0x4d3d1f | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GangWarFightingGoingOn["GangWarFightingGoingOn"]
    GangWarFightingGoingOn_caller["GangWarFightingGoingOn"]
    GangWarFightingGoingOn_caller --> GangWarFightingGoingOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GangWarFightingGoingOn` | `CGangWars` | `0x31b1a0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e980` | — | — | DATA | No | Yes |
| `0x31b1ac` | CGangWars::GangWarFightingGoingOn | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871eb8` | — | — | INDIRECTION | No | Yes |
| `0x8b5ae8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::GangWarFightingGoingOn | CGangWars | DATA | Yes | Yes |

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

