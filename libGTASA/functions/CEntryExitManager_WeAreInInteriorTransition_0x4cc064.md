# Function: `WeAreInInteriorTransition`

> **Qualified Name:** `CEntryExitManager::WeAreInInteriorTransition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cc064` |
| **Signature** | `bool WeAreInInteriorTransition(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4cc064` .. `0x4cc07b` |

## Function Metadata

**Comment:**

entryexits.cpp:858
DWARF DIE: 548bb5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cc064
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: bool WeAreInInteriorTransition(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* entryexits.cpp:858
   DWARF DIE: 548bb5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CEntryExitManager::WeAreInInteriorTransition(void)

{
  return ms_exitEnterState != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cc070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4cc078` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4cc078` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4cc078` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4cc064 | — |
| stmt_0 | StmtNode | assignment | 0x4cc070 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa82090, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4cc078 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cc078 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cc078 | 3 |
| expr_7 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cc070 | (register, 0x108, 1) = int_notequal((ram, 0xa82090, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4cc078 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4cc078 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4cc078 | (ram, 0xa82090, 4) = copy((ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc064\n0x4cc078"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cc064 | 0x4cc078 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4cc064\n0x4cc07b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cc064 | 0x4cc07b | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    WeAreInInteriorTransition["WeAreInInteriorTransition"]
    WeAreInInteriorTransition_caller["WeAreInInteriorTransition"]
    WeAreInInteriorTransition_caller --> WeAreInInteriorTransition
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WeAreInInteriorTransition` | `CEntryExitManager` | `0x323170` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942968` | — | — | DATA | No | Yes |
| `0x32317c` | CEntryExitManager::WeAreInInteriorTransition | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871c40` | — | — | INDIRECTION | No | Yes |
| `0x8b4ff0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CEntryExitManager::WeAreInInteriorTransition | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

