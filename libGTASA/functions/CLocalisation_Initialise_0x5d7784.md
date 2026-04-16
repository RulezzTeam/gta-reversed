# Function: `Initialise`

> **Qualified Name:** `CLocalisation::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d7784` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CLocalisation` |
| **Class** | `CLocalisation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5d7784` .. `0x5d77af` |

## Function Metadata

**Comment:**

localisation.cpp:26
DWARF DIE: 9ebd18
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d7784
 * Qualified namespace: CLocalisation
 * Class / struct (namespace): CLocalisation
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* localisation.cpp:26
   DWARF DIE: 9ebd18
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CLocalisation::Initialise(void)

{
  nastyGame = '\x01';
  germanGame = '\0';
  frenchGame = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d77a0` | **COPY** | `(ram, 0xcc2762, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x5d77a4` | **COPY** | `(ram, 0xcc2761, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5d77a8` | **COPY** | `(ram, 0xcc2760, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5d77ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x5d77ac` | **COPY** | `(ram, 0xcc2760, 1)` | `(ram, 0xcc2760, 1)` | Direct copy/assignment of a value |
| 5 | `0x5d77ac` | **COPY** | `(ram, 0xcc2761, 1)` | `(ram, 0xcc2761, 1)` | Direct copy/assignment of a value |
| 6 | `0x5d77ac` | **COPY** | `(ram, 0xcc2762, 1)` | `(ram, 0xcc2762, 1)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x5d7784 | — |
| stmt_0 | StmtNode | assignment | 0x5d77a0 | 0 |
| expr_1 | ExprNode | (ram, 0xcc2762, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d77a4 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2761, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d77a8 | 2 |
| expr_5 | ExprNode | (ram, 0xcc2760, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5d77ac | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d77ac | 4 |
| expr_9 | ExprNode | (ram, 0xcc2760, 1) (ram, 0xcc2760, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d77ac | 5 |
| expr_11 | ExprNode | (ram, 0xcc2761, 1) (ram, 0xcc2761, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d77ac | 6 |
| expr_13 | ExprNode | (ram, 0xcc2762, 1) (ram, 0xcc2762, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d77a0 | (ram, 0xcc2762, 1) = copy((const, 0x1, 1)) | (ram, 0xcc2762, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x5d77a4 | (ram, 0xcc2761, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2761, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5d77a8 | (ram, 0xcc2760, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2760, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5d77ac | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x5d77ac | (ram, 0xcc2760, 1) = copy((ram, 0xcc2760, 1)) | (ram, 0xcc2760, 1) | (ram, 0xcc2760, 1) | inferred |
| 5 | 0x5d77ac | (ram, 0xcc2761, 1) = copy((ram, 0xcc2761, 1)) | (ram, 0xcc2761, 1) | (ram, 0xcc2761, 1) | inferred |
| 6 | 0x5d77ac | (ram, 0xcc2762, 1) = copy((ram, 0xcc2762, 1)) | (ram, 0xcc2762, 1) | (ram, 0xcc2762, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7784\n0x5d77ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d7784 | 0x5d77ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5d7784\n0x5d77af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d7784 | 0x5d77af | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CLocalisation` | `0x31df40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940050` | — | — | DATA | No | Yes |
| `0x31df4c` | CLocalisation::Initialise | CLocalisation | COMPUTED_CALL | Yes | Yes |
| `0x8787e0` | — | — | INDIRECTION | No | Yes |
| `0x8d00e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CLocalisation::Initialise | CLocalisation | DATA | Yes | Yes |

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

