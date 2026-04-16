# Function: `RemoveAnimBlockRefWithoutDelete`

> **Qualified Name:** `CAnimManager::RemoveAnimBlockRefWithoutDelete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c240` |
| **Signature** | `void RemoveAnimBlockRefWithoutDelete(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c240` .. `0x32c24f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c240
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveAnimBlockRefWithoutDelete(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlockRefWithoutDelete @ 0x5688f4 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CAnimManager::RemoveAnimBlockRefWithoutDelete(int32 index)

{
  RemoveAnimBlockRefWithoutDelete(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c24c` | **CALL** | `` | `(ram, 0x5688f4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32c24c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c240 | — |
| stmt_0 | StmtNode | call | 0x32c24c | 0 |
| expr_1 | ExprNode | None (ram, 0x5688f4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c24c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c24c | (ram, 0x5688f4, 8)((register, 0x4000, 4)) |  | (ram, 0x5688f4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32c24c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c240\n0x32c24c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c240 | 0x32c24c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c240\n0x32c24f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c240 | 0x32c24f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5688f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimBlockRefWithoutDelete["RemoveAnimBlockRefWithoutDelete"]
    ConvertBufferToObject_caller["ConvertBufferToObject"]
    ConvertBufferToObject_caller --> RemoveAnimBlockRefWithoutDelete
    FinishLoadingLargeFile_caller["FinishLoadingLargeFile"]
    FinishLoadingLargeFile_caller --> RemoveAnimBlockRefWithoutDelete
    RemoveAnimBlockRefWithoutDelete_callee["RemoveAnimBlockRefWithoutDelete"]
    RemoveAnimBlockRefWithoutDelete -->|"call"| RemoveAnimBlockRefWithoutDelete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertBufferToObject` | `CStreaming` | `0x495114` |
| `FinishLoadingLargeFile` | `CStreaming` | `0x495948` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlockRefWithoutDelete` | `CAnimManager` | `0x5688f4` | `0x32c24c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49542c` | CStreaming::ConvertBufferToObject | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x495aa0` | CStreaming::FinishLoadingLargeFile | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAnimManager::RemoveAnimBlockRefWithoutDelete | CAnimManager | DATA | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

