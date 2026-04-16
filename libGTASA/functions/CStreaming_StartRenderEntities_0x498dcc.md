# Function: `StartRenderEntities`

> **Qualified Name:** `CStreaming::StartRenderEntities`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498dcc` |
| **Signature** | `void StartRenderEntities(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x498dcc` .. `0x498ddf` |

## Function Metadata

**Comment:**

streaming.cpp:4156
DWARF DIE: 48d1ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498dcc
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void StartRenderEntities(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:4156
   DWARF DIE: 48d1ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::StartRenderEntities(void)

{
  pCurrentRenderLink = &ms_rwObjectInstances.m_firstLink;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498dd8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0xa72d78, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x498dd8` | **PTRSUB** | `(ram, 0xa72e98, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x498ddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x498ddc` | **COPY** | `(ram, 0xa72e98, 8)` | `(ram, 0xa72e98, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498dcc | — |
| stmt_0 | StmtNode | assignment | 0x498dd8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0xa72d78, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x498dd8 | 1 |
| expr_3 | ExprNode | (ram, 0xa72e98, 8) (unique, 0x10000000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | return | 0x498ddc | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x498ddc | 3 |
| expr_7 | ExprNode | (ram, 0xa72e98, 8) (ram, 0xa72e98, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498dd8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0xa72d78, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0xa72d78, 8) | inferred |
| 1 | 0x498dd8 | (ram, 0xa72e98, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 4)) | (ram, 0xa72e98, 8) | (unique, 0x10000000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x498ddc | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x498ddc | (ram, 0xa72e98, 8) = copy((ram, 0xa72e98, 8)) | (ram, 0xa72e98, 8) | (ram, 0xa72e98, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x498dcc\n0x498ddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498dcc | 0x498ddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x498dcc\n0x498ddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498dcc | 0x498ddf | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StartRenderEntities["StartRenderEntities"]
    StartRenderEntities_caller["StartRenderEntities"]
    StartRenderEntities_caller --> StartRenderEntities
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRenderEntities` | `CStreaming` | `0x32fcb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f08` | — | — | DATA | No | Yes |
| `0x32fcbc` | CStreaming::StartRenderEntities | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ba0` | — | — | INDIRECTION | No | Yes |
| `0x8b06e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CStreaming::StartRenderEntities | CStreaming | DATA | Yes | Yes |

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

