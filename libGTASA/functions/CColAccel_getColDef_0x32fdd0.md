# Function: `getColDef`

> **Qualified Name:** `CColAccel::getColDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fdd0` |
| **Signature** | `void getColDef(ColDef.conflict * colDef)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fdd0` .. `0x32fddf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fdd0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void getColDef(ColDef.conflict * colDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: getColDef @ 0x6518b8 | CColAccel
 * TYPE: ColDef.conflict * | ColDef.conflict
 */

void CColAccel::getColDef(ColDef_conflict *colDef)

{
  getColDef(colDef);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fddc` | **CALL** | `` | `(ram, 0x6518b8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fddc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colDef | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colDef | ColDef.conflict * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fdd0 | — |
| stmt_0 | StmtNode | call | 0x32fddc | 0 |
| expr_1 | ExprNode | None (ram, 0x6518b8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fddc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fddc | (ram, 0x6518b8, 8)((register, 0x4000, 8)) |  | (ram, 0x6518b8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fddc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdd0\n0x32fddc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fdd0 | 0x32fddc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fdd0\n0x32fddf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fdd0 | 0x32fddf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colDef | ColDef.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6518b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    getColDef["getColDef"]
    BoundingBoxesPostProcess_caller["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller --> getColDef
    getColDef_callee["getColDef"]
    getColDef -->|"call"| getColDef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BoundingBoxesPostProcess` | `CColStore` | `0x4a6570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `getColDef` | `CColAccel` | `0x6518b8` | `0x32fddc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a65e4` | CColStore::BoundingBoxesPostProcess | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CColAccel::getColDef | CColAccel | DATA | Yes | Yes |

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

