# Function: `SetGermanGame`

> **Qualified Name:** `CLocalisation::SetGermanGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7808` |
| **Signature** | `void SetGermanGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5d7808` .. `0x5d7833` |

## Function Metadata

**Comment:**

localisation.cpp:96
DWARF DIE: 9ebd57
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7808
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: void SetGermanGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* localisation.cpp:96
   DWARF DIE: 9ebd57
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CLocalisation::SetGermanGame(void)

{
  germanGame = '\x01';
  frenchGame = '\0';
  nastyGame = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d7824` | **COPY** | `(ram, 0xcc2761, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5d7828` | **COPY** | `(ram, 0xcc2760, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5d782c` | **COPY** | `(ram, 0xcc2762, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5d7830` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x5d7830` | **COPY** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1)` | Direct copy/assignment of a value |
| 5 | `0x5d7830` | **COPY** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1)` | Direct copy/assignment of a value |
| 6 | `0x5d7830` | **COPY** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d7808 | — |
| stmt_0 | StmtNode | assignment | 0x5d7824 | 0 |
| expr_1 | ExprNode | (ram, 0xcc2761, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d7828 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2760, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d782c | 2 |
| expr_5 | ExprNode | (ram, 0xcc2762, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5d7830 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d7830 | 4 |
| expr_9 | ExprNode | (ram, 0xcc2760, 1) (ram, 0xcc2760, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d7830 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2761, 1) (ram, 0xcc2761, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d7830 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2762, 1) (ram, 0xcc2762, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d7824 | (ram, 0xcc2761, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2761, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5d7828 | (ram, 0xcc2760, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2760, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5d782c | (ram, 0xcc2762, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2762, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5d7830 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x5d7830 | (ram, 0xcc2760, 1) = copy((ram, 0xcc2760, 1)) | (ram, 0xcc2760, 1) | (ram, 0xcc2760, 1) | inferred |
| 5 | 0x5d7830 | (ram, 0xcc2761, 1) = copy((ram, 0xcc2761, 1)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1) | inferred |
| 6 | 0x5d7830 | (ram, 0xcc2762, 1) = copy((ram, 0xcc2762, 1)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7808\n0x5d7830"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7808 | 0x5d7830 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7808\n0x5d7833"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7808 | 0x5d7833 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8787f8` | — | — | INDIRECTION | No | Yes |
| `0x8d0130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CLocalisation::SetGermanGame | CLocalisation | DATA | Yes | Yes |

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

