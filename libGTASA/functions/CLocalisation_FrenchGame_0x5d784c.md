# Function: `FrenchGame`

> **Qualified Name:** `CLocalisation::FrenchGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d784c` |
| **Signature** | `bool8 FrenchGame(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x5d784c` .. `0x5d7863` |

## Function Metadata

**Comment:**

localisation.cpp:132
DWARF DIE: 9ebd81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d784c
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: bool8 FrenchGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* localisation.cpp:132
   DWARF DIE: 9ebd81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool8 CLocalisation::FrenchGame(void)

{
  return frenchGame != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7858` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2760, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x5d7860` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5d7860` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x5d7860` | **COPY** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5d784c | — |
| stmt_0 | StmtNode | assignment | 0x5d7858 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xcc2760, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x5d7860 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d7860 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d7860 | 3 |
| expr_7 | ExprNode | (ram, 0xcc2760, 1) (ram, 0xcc2760, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7858 | (register, 0x108, 1) = int_notequal((ram, 0xcc2760, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xcc2760, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5d7860 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5d7860 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x5d7860 | (ram, 0xcc2760, 1) = copy((ram, 0xcc2760, 1)) | (ram, 0xcc2760, 1) | (ram, 0xcc2760, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d784c\n0x5d7860"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d784c | 0x5d7860 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d784c\n0x5d7863"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d784c | 0x5d7863 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878808` | — | — | INDIRECTION | No | Yes |
| `0x8d0160` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CLocalisation::FrenchGame | CLocalisation | DATA | Yes | Yes |

## Class Context: `CLocalisation`

```mermaid
classDiagram
    class CLocalisation {
        undefined ?
        KillFrenzy()
        Blood()
        SetNormalGame()
        Initialise()
        ShootLimbs()
    }
    note "No inheritance relations found"
```

