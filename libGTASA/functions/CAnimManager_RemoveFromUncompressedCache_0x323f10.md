# Function: `RemoveFromUncompressedCache`

> **Qualified Name:** `CAnimManager::RemoveFromUncompressedCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323f10` |
| **Signature** | `void RemoveFromUncompressedCache(CAnimBlendHierarchy * pAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323f10` .. `0x323f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323f10
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: void RemoveFromUncompressedCache(CAnimBlendHierarchy * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveFromUncompressedCache @ 0x5668ac | CAnimManager
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 */

void CAnimManager::RemoveFromUncompressedCache(CAnimBlendHierarchy *pAnim)

{
  RemoveFromUncompressedCache(pAnim);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323f1c` | **CALL** | `` | `(ram, 0x5668ac, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x323f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAnim | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnim | CAnimBlendHierarchy * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323f10 | — |
| stmt_0 | StmtNode | call | 0x323f1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5668ac, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323f1c | (ram, 0x5668ac, 8)((register, 0x4000, 8)) |  | (ram, 0x5668ac, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x323f1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f10\n0x323f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323f10 | 0x323f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323f10\n0x323f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323f10 | 0x323f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnim | CAnimBlendHierarchy * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5668ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFromUncompressedCache["RemoveFromUncompressedCache"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveFromUncompressedCache
    _CAnimBlendHierarchy_caller["~CAnimBlendHierarchy"]
    _CAnimBlendHierarchy_caller --> RemoveFromUncompressedCache
    RemoveAnimSequences_caller["RemoveAnimSequences"]
    RemoveAnimSequences_caller --> RemoveFromUncompressedCache
    RemoveFromUncompressedCache_callee["RemoveFromUncompressedCache"]
    RemoveFromUncompressedCache -->|"call"| RemoveFromUncompressedCache_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CAnimBlendHierarchy` | `0x562380` |
| `~CAnimBlendHierarchy` | `CAnimBlendHierarchy` | `0x562228` |
| `RemoveAnimSequences` | `CAnimBlendHierarchy` | `0x5622d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveFromUncompressedCache` | `CAnimManager` | `0x5668ac` | `0x323f1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x562260` | CAnimBlendHierarchy::~CAnimBlendHierarchy | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56230c` | CAnimBlendHierarchy::RemoveAnimSequences | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5623b8` | CAnimBlendHierarchy::Shutdown | CAnimBlendHierarchy | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAnimManager::RemoveFromUncompressedCache | CAnimManager | DATA | Yes | Yes |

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

