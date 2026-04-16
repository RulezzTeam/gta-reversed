# Function: `RemoveAnimBlock`

> **Qualified Name:** `CAnimManager::RemoveAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bc80` |
| **Signature** | `void RemoveAnimBlock(int32 index)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bc80` .. `0x31bc8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bc80
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveAnimBlock(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAnimBlock @ 0x5687d4 | CAnimManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CAnimManager::RemoveAnimBlock(int32 index)

{
  RemoveAnimBlock(index);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31bc8c` | **CALL** | `` | `(ram, 0x5687d4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x31bc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31bc80 | — |
| stmt_0 | StmtNode | call | 0x31bc8c | 0 |
| expr_1 | ExprNode | None (ram, 0x5687d4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31bc8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31bc8c | (ram, 0x5687d4, 8)((register, 0x4000, 4)) |  | (ram, 0x5687d4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x31bc8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc80\n0x31bc8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bc80 | 0x31bc8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bc80\n0x31bc8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bc80 | 0x31bc8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5687d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAnimBlock["RemoveAnimBlock"]
    RemoveModel_caller["RemoveModel"]
    RemoveModel_caller --> RemoveAnimBlock
    RemoveAnimBlock_callee["RemoveAnimBlock"]
    RemoveAnimBlock -->|"call"| RemoveAnimBlock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveModel` | `CStreaming` | `0x491ff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAnimBlock` | `CAnimManager` | `0x5687d4` | `0x31bc8c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49226c` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492434` | CStreaming::RemoveModel | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CAnimManager::RemoveAnimBlock | CAnimManager | DATA | Yes | Yes |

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

