# Function: `DontCreateCivilians`

> **Qualified Name:** `CGangWars::DontCreateCivilians`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3a50` |
| **Signature** | `bool DontCreateCivilians(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4d3a50` .. `0x4d3a67` |

## Function Metadata

**Comment:**

gangwars.cpp:624
DWARF DIE: 5741ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3a50
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool DontCreateCivilians(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* gangwars.cpp:624
   DWARF DIE: 5741ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGangWars::DontCreateCivilians(void)

{
  return State != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3a5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82548, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4d3a64` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4d3a64` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4d3a64` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3a50 | — |
| stmt_0 | StmtNode | assignment | 0x4d3a5c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa82548, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4d3a64 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d3a64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3a64 | 3 |
| expr_7 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3a5c | (register, 0x108, 1) = int_notequal((ram, 0xa82548, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa82548, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4d3a64 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4d3a64 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4d3a64 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3a50\n0x4d3a64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3a50 | 0x4d3a64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3a50\n0x4d3a67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3a50 | 0x4d3a67 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DontCreateCivilians["DontCreateCivilians"]
    DontCreateCivilians_caller["DontCreateCivilians"]
    DontCreateCivilians_caller --> DontCreateCivilians
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DontCreateCivilians` | `CGangWars` | `0x325d30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943f48` | — | — | DATA | No | Yes |
| `0x325d3c` | CGangWars::DontCreateCivilians | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871e88` | — | — | INDIRECTION | No | Yes |
| `0x8b5a48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGangWars::DontCreateCivilians | CGangWars | DATA | Yes | Yes |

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

