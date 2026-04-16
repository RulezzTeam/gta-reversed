# Function: `IsInitialised`

> **Qualified Name:** `CStreaming::IsInitialised`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4913e0` |
| **Signature** | `bool IsInitialised(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x4913e0` .. `0x4913f7` |

## Function Metadata

**Comment:**

streaming.cpp:455
DWARF DIE: 47d176
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4913e0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool IsInitialised(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:455
   DWARF DIE: 47d176
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CStreaming::IsInitialised(void)

{
  return ms_bIsInitialised != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4913ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xa72a9c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4913f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x4913f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 3 | `0x4913f4` | **COPY** | `(ram, 0xa72a9c, 4)` | `(ram, 0xa72a9c, 4)` | Direct copy/assignment of a value |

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
| block_0 | BlockNode | B0 | 0x4913e0 | — |
| stmt_0 | StmtNode | assignment | 0x4913ec | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xa72a9c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | return | 0x4913f4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4913f4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4913f4 | 3 |
| expr_7 | ExprNode | (ram, 0xa72a9c, 4) (ram, 0xa72a9c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4913ec | (register, 0x108, 1) = int_notequal((ram, 0xa72a9c, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (ram, 0xa72a9c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4913f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x4913f4 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 3 | 0x4913f4 | (ram, 0xa72a9c, 4) = copy((ram, 0xa72a9c, 4)) | (ram, 0xa72a9c, 4) | (ram, 0xa72a9c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4913e0\n0x4913f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4913e0 | 0x4913f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4913e0\n0x4913f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4913e0 | 0x4913f7 | 6 |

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
| `0x870988` | — | — | INDIRECTION | No | Yes |
| `0x8afc68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStreaming::IsInitialised | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

