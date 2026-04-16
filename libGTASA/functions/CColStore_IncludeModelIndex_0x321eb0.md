# Function: `IncludeModelIndex`

> **Qualified Name:** `CColStore::IncludeModelIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321eb0` |
| **Signature** | `void IncludeModelIndex(int32 index, int32 modelIndex)` |
| **Return Type** | `void` |
| **Namespace** | `CColStore` |
| **Class** | `CColStore` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321eb0` .. `0x321ebf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321eb0
 * Qualified namespace: CColStore
 * Class / struct (namespace): CColStore
 * Signature: void IncludeModelIndex(int32 index, int32 modelIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IncludeModelIndex @ 0x4a58b0 | CColStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColStore::IncludeModelIndex(int32 index,int32 modelIndex)

{
  IncludeModelIndex(index,modelIndex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321ebc` | **CALL** | `` | `(ram, 0x4a58b0, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x321ebc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| modelIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| index | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| modelIndex | typedef int32 sdword | 1 |
| index | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321eb0 | — |
| stmt_0 | StmtNode | call | 0x321ebc | 0 |
| expr_1 | ExprNode | None (ram, 0x4a58b0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x321ebc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321ebc | (ram, 0x4a58b0, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x4a58b0, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 1 | 0x321ebc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321eb0\n0x321ebc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321eb0 | 0x321ebc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321eb0\n0x321ebf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321eb0 | 0x321ebf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | modelIndex | typedef int32 sdword |
| parameter | index | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a58b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IncludeModelIndex["IncludeModelIndex"]
    cacheLoadCol_caller["cacheLoadCol"]
    cacheLoadCol_caller --> IncludeModelIndex
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> IncludeModelIndex
    IncludeModelIndex_callee["IncludeModelIndex"]
    IncludeModelIndex -->|"call"| IncludeModelIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `cacheLoadCol` | `CColAccel` | `0x651760` |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IncludeModelIndex` | `CColStore` | `0x4a58b0` | `0x321ebc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651830` | CColAccel::cacheLoadCol | CColAccel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6571c8` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CColStore::IncludeModelIndex | CColStore | DATA | Yes | Yes |

## Class Context: `CColStore`

```mermaid
classDiagram
    class CColStore {
        undefined ?
        FindColSlot()
        HasCollisionLoaded()
        LoadAllBoundingBoxes()
        RequestCollision()
        Initialise()
    }
    note "No inheritance relations found"
```

