# Function: `ImGonnaUseStreamingMemory`

> **Qualified Name:** `CStreaming::ImGonnaUseStreamingMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x499088` |
| **Signature** | `void ImGonnaUseStreamingMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x499088` .. `0x49908b` |

## Function Metadata

**Comment:**

streaming.cpp:4824
DWARF DIE: 48d569
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x499088
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void ImGonnaUseStreamingMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* streaming.cpp:4824
   DWARF DIE: 48d569
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CStreaming::ImGonnaUseStreamingMemory(void)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x499088` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x499088 | — |
| stmt_0 | StmtNode | return | 0x499088 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x499088 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499088\n0x499088"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x499088 | 0x499088 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x499088\n0x49908b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x499088 | 0x49908b | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ImGonnaUseStreamingMemory["ImGonnaUseStreamingMemory"]
    ImGonnaUseStreamingMemory_caller["ImGonnaUseStreamingMemory"]
    ImGonnaUseStreamingMemory_caller --> ImGonnaUseStreamingMemory
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImGonnaUseStreamingMemory` | `CStreaming` | `0x320d50` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941758` | — | — | DATA | No | Yes |
| `0x320d5c` | CStreaming::ImGonnaUseStreamingMemory | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870bd8` | — | — | INDIRECTION | No | Yes |
| `0x8b07c0` | — | — | DATA | No | Yes |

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

