# Function: `RemoveUnusedModelsInLoadedList`

> **Qualified Name:** `CStreaming::RemoveUnusedModelsInLoadedList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x497c6c` |
| **Signature** | `void RemoveUnusedModelsInLoadedList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x497c6c` .. `0x497c6f` |

## Function Metadata

**Comment:**

streaming.cpp:3912
DWARF DIE: 48bbc1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x497c6c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveUnusedModelsInLoadedList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:3912
   DWARF DIE: 48bbc1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::RemoveUnusedModelsInLoadedList(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x497c6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x497c6c | — |
| stmt_0 | StmtNode | return | 0x497c6c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x497c6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x497c6c\n0x497c6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x497c6c | 0x497c6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x497c6c\n0x497c6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x497c6c | 0x497c6f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveUnusedModelsInLoadedList["RemoveUnusedModelsInLoadedList"]
    RemoveUnusedModelsInLoadedList_caller["RemoveUnusedModelsInLoadedList"]
    RemoveUnusedModelsInLoadedList_caller --> RemoveUnusedModelsInLoadedList
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveUnusedModelsInLoadedList` | `CStreaming` | `0x319680` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dbf0` | — | — | DATA | No | Yes |
| `0x31968c` | CStreaming::RemoveUnusedModelsInLoadedList | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b70` | — | — | INDIRECTION | No | Yes |
| `0x8b05e0` | — | — | DATA | No | Yes |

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

