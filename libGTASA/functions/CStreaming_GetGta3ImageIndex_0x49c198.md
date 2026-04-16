# Function: `GetGta3ImageIndex`

> **Qualified Name:** `CStreaming::GetGta3ImageIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49c198` |
| **Signature** | `int32 GetGta3ImageIndex(void)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x49c198` .. `0x49c1a3` |

## Function Metadata

**Comment:**

streaming.cpp:7070
DWARF DIE: 48fb8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49c198
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: int32 GetGta3ImageIndex(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:7070
   DWARF DIE: 48fb8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 CStreaming::GetGta3ImageIndex(void)

{
  return gGta3ImageIndex;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49c1a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x49c1a0` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0xa72e24, 4)` | Direct copy/assignment of a value |
| 2 | `0x49c1a0` | **COPY** | `(ram, 0xa72e24, 4)` | `(ram, 0xa72e24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49c198 | — |
| stmt_0 | StmtNode | return | 0x49c1a0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x49c1a0 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0xa72e24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x49c1a0 | 2 |
| expr_5 | ExprNode | (ram, 0xa72e24, 4) (ram, 0xa72e24, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49c1a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x49c1a0 | (register, 0x4000, 4) = copy((ram, 0xa72e24, 4)) | (register, 0x4000, 4) | (ram, 0xa72e24, 4) | inferred |
| 2 | 0x49c1a0 | (ram, 0xa72e24, 4) = copy((ram, 0xa72e24, 4)) | (ram, 0xa72e24, 4) | (ram, 0xa72e24, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c198\n0x49c1a0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49c198 | 0x49c1a0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49c198\n0x49c1a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49c198 | 0x49c1a3 | 3 |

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
| `0x870d10` | — | — | INDIRECTION | No | Yes |
| `0x8b0cc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa72000` | — | CStreaming::GetGta3ImageIndex | CStreaming | DATA | Yes | Yes |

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

