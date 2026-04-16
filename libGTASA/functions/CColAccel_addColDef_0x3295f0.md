# Function: `addColDef`

> **Qualified Name:** `CColAccel::addColDef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3295f0` |
| **Signature** | `void addColDef(ColDef.conflict * colDef)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3295f0` .. `0x3295ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3295f0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void addColDef(ColDef.conflict * colDef)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: addColDef @ 0x651860 | CColAccel
 * TYPE: ColDef.conflict * | ColDef.conflict
 */

void CColAccel::addColDef(ColDef_conflict *colDef)

{
  addColDef(colDef);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3295fc` | **CALL** | `` | `(ram, 0x651860, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3295fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x3295f0 | — |
| stmt_0 | StmtNode | call | 0x3295fc | 0 |
| expr_1 | ExprNode | None (ram, 0x651860, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3295fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3295fc | (ram, 0x651860, 8)((register, 0x4000, 8)) |  | (ram, 0x651860, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3295fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295f0\n0x3295fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3295f0 | 0x3295fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3295f0\n0x3295ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3295f0 | 0x3295ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colDef | ColDef.conflict * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x651860, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    addColDef["addColDef"]
    BoundingBoxesPostProcess_caller["BoundingBoxesPostProcess"]
    BoundingBoxesPostProcess_caller --> addColDef
    addColDef_callee["addColDef"]
    addColDef -->|"call"| addColDef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BoundingBoxesPostProcess` | `CColStore` | `0x4a6570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `addColDef` | `CColAccel` | `0x651860` | `0x3295fc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a6620` | CColStore::BoundingBoxesPostProcess | CColStore | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CColAccel::addColDef | CColAccel | DATA | Yes | Yes |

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

