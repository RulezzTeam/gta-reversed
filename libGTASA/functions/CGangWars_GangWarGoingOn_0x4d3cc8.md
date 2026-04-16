# Function: `GangWarGoingOn`

> **Qualified Name:** `CGangWars::GangWarGoingOn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3cc8` |
| **Signature** | `bool GangWarGoingOn(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x4d3cc8` .. `0x4d3cef` |

## Function Metadata

**Comment:**

gangwars.cpp:1364
DWARF DIE: 574752
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3cc8
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool GangWarGoingOn(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gangwars.cpp:1364
   DWARF DIE: 574752
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::GangWarGoingOn(void)

{
  return State2 != 0 || State != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ce4` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x10000004, 1), (unique, 0x10000005, 1)` | Boolean OR |
| 1 | `0x4d3ce4` | **INT_NOTEQUAL** | `(unique, 0x10000004, 1)` | `(ram, 0xa8256c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4d3ce4` | **INT_NOTEQUAL** | `(unique, 0x10000005, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4d3cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x4d3cec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 5 | `0x4d3cec` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 6 | `0x4d3cec` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_OR | Boolean OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3cc8 | — |
| stmt_0 | StmtNode | assignment | 0x4d3ce4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (unique, 0x10000004, 1), (unique, 0x10000005, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d3ce4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000004, 1) (ram, 0xa8256c, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3ce4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000005, 1) (ram, 0xa82548, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | return | 0x4d3cec | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3cec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3cec | 5 |
| expr_11 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3cec | 6 |
| expr_13 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3ce4 | (register, 0x108, 1) = bool_or((unique, 0x10000004, 1), (unique, 0x10000005, 1)) | (register, 0x108, 1) | (unique, 0x10000004, 1), (unique, 0x10000005, 1) | inferred |
| 1 | 0x4d3ce4 | (unique, 0x10000004, 1) = int_notequal((ram, 0xa8256c, 4), (const, 0x0, 4)) | (unique, 0x10000004, 1) | (ram, 0xa8256c, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4d3ce4 | (unique, 0x10000005, 1) = int_notequal((ram, 0xa82548, 4), (const, 0x0, 4)) | (unique, 0x10000005, 1) | (ram, 0xa82548, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4d3cec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x4d3cec | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 5 | 0x4d3cec | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 6 | 0x4d3cec | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3cc8\n0x4d3cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3cc8 | 0x4d3cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3cc8\n0x4d3cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3cc8 | 0x4d3cef | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GangWarGoingOn["GangWarGoingOn"]
    GangWarGoingOn_caller["GangWarGoingOn"]
    GangWarGoingOn_caller --> GangWarGoingOn
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GangWarGoingOn` | `CGangWars` | `0x3209e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9415a0` | — | — | DATA | No | Yes |
| `0x3209ec` | CGangWars::GangWarGoingOn | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871eb0` | — | — | INDIRECTION | No | Yes |
| `0x8b5ad0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::GangWarGoingOn | CGangWars | DATA | Yes | Yes |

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

