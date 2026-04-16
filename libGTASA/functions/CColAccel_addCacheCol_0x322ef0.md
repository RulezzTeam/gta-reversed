# Function: `addCacheCol`

> **Qualified Name:** `CColAccel::addCacheCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ef0` |
| **Signature** | `void addCacheCol(int32 iModelIndex, CColModel * r_colModel)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ef0` .. `0x322eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ef0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addCacheCol(int32 iModelIndex, CColModel * r_colModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: addCacheCol @ 0x6516f0 | CColAccel
 * TYPE: CColModel * | CColModel
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void CColAccel::addCacheCol(int32 iModelIndex,CColModel *r_colModel)

{
  addCacheCol(iModelIndex,r_colModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322efc` | **CALL** | `` | `(ram, 0x6516f0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x322efc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r_colModel | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iModelIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r_colModel | CColModel * | 1 |
| iModelIndex | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ef0 | — |
| stmt_0 | StmtNode | call | 0x322efc | 0 |
| expr_1 | ExprNode | None (ram, 0x6516f0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322efc | (ram, 0x6516f0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x6516f0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 1 | 0x322efc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ef0\n0x322efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ef0 | 0x322efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ef0\n0x322eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ef0 | 0x322eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r_colModel | CColModel * |
| parameter | iModelIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6516f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addCacheCol["addCacheCol"]
    LoadCollisionFileFirstTime_caller["LoadCollisionFileFirstTime"]
    LoadCollisionFileFirstTime_caller --> addCacheCol
    addCacheCol_callee["addCacheCol"]
    addCacheCol -->|"call"| addCacheCol_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionFileFirstTime` | `CFileLoader` | `0x6570c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `addCacheCol` | `CColAccel` | `0x6516f0` | `0x322efc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65725c` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CColAccel::addCacheCol | CColAccel | DATA | Yes | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```

