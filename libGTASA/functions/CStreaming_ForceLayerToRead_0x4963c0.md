# Function: `ForceLayerToRead`

> **Qualified Name:** `CStreaming::ForceLayerToRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4963c0` |
| **Signature** | `void ForceLayerToRead(int32 layer)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4963c0` .. `0x4963cf` |

## Function Metadata

**Comment:**

streaming.cpp:2566
DWARF DIE: 489cef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4963c0
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ForceLayerToRead(int32 layer)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* streaming.cpp:2566
   DWARF DIE: 489cef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::ForceLayerToRead(int32 layer)

{
  gbForceLayerRead = 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4963c8` | **COPY** | `(ram, 0xa72e80, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1 | `0x4963cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x4963cc` | **COPY** | `(ram, 0xa72e80, 1)` | `(ram, 0xa72e80, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| layer | (register, 0x4000, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| layer | typedef int32 sdword | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4963c0 | — |
| stmt_0 | StmtNode | assignment | 0x4963c8 | 0 |
| expr_1 | ExprNode | (ram, 0xa72e80, 1) (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | return | 0x4963cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4963cc | 2 |
| expr_5 | ExprNode | (ram, 0xa72e80, 1) (ram, 0xa72e80, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4963c8 | (ram, 0xa72e80, 1) = copy((const, 0x1, 1)) | (ram, 0xa72e80, 1) | (const, 0x1, 1) | inferred |
| 1 | 0x4963cc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x4963cc | (ram, 0xa72e80, 1) = copy((ram, 0xa72e80, 1)) | (ram, 0xa72e80, 1) | (ram, 0xa72e80, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4963c0\n0x4963cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4963c0 | 0x4963cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4963c0\n0x4963cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4963c0 | 0x4963cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | layer | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceLayerToRead["ForceLayerToRead"]
    ForceLayerToRead_caller["ForceLayerToRead"]
    ForceLayerToRead_caller --> ForceLayerToRead
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceLayerToRead` | `CStreaming` | `0x31c3d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f298` | — | — | DATA | No | Yes |
| `0x31c3dc` | CStreaming::ForceLayerToRead | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870ad0` | — | — | INDIRECTION | No | Yes |
| `0x8b02f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa72000` | — | CStreaming::ForceLayerToRead | CStreaming | DATA | Yes | Yes |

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

