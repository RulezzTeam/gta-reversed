# Function: `IHaveUsedStreamingMemory`

> **Qualified Name:** `CStreaming::IHaveUsedStreamingMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49908c` |
| **Signature** | `void IHaveUsedStreamingMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x49908c` .. `0x49908f` |

## Function Metadata

**Comment:**

streaming.cpp:4828
DWARF DIE: 48d57f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x49908c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void IHaveUsedStreamingMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:4828
   DWARF DIE: 48d57f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::IHaveUsedStreamingMemory(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49908c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x49908c | — |
| stmt_0 | StmtNode | return | 0x49908c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x49908c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49908c\n0x49908c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49908c | 0x49908c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x49908c\n0x49908f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x49908c | 0x49908f | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IHaveUsedStreamingMemory["IHaveUsedStreamingMemory"]
    IHaveUsedStreamingMemory_caller["IHaveUsedStreamingMemory"]
    IHaveUsedStreamingMemory_caller --> IHaveUsedStreamingMemory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IHaveUsedStreamingMemory` | `CStreaming` | `0x32ad90` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946778` | — | — | DATA | No | Yes |
| `0x32ad9c` | CStreaming::IHaveUsedStreamingMemory | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870be0` | — | — | INDIRECTION | No | Yes |
| `0x8b07d8` | — | — | DATA | No | Yes |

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

