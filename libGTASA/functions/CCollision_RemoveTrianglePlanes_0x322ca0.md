# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollision::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322ca0` |
| **Signature** | `void RemoveTrianglePlanes(CCollisionData * pColData)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322ca0` .. `0x322caf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322ca0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void RemoveTrianglePlanes(CCollisionData * pColData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTrianglePlanes @ 0x49c5d8 | CCollision
 * TYPE: CCollisionData * | CCollisionData
 */

void CCollision::RemoveTrianglePlanes(CCollisionData *pColData)

{
  RemoveTrianglePlanes(pColData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322cac` | **CALL** | `` | `(ram, 0x49c5d8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x322cac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pColData | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pColData | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322ca0 | — |
| stmt_0 | StmtNode | call | 0x322cac | 0 |
| expr_1 | ExprNode | None (ram, 0x49c5d8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x322cac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322cac | (ram, 0x49c5d8, 8)((register, 0x4000, 8)) |  | (ram, 0x49c5d8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x322cac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ca0\n0x322cac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322ca0 | 0x322cac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322ca0\n0x322caf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322ca0 | 0x322caf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColData | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c5d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTrianglePlanes["RemoveTrianglePlanes"]
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> RemoveTrianglePlanes
    RemoveCollisionVolumes_caller["RemoveCollisionVolumes"]
    RemoveCollisionVolumes_caller --> RemoveTrianglePlanes
    _CColModel_caller["~CColModel"]
    _CColModel_caller --> RemoveTrianglePlanes
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveTrianglePlanes -->|"call"| RemoveTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveCollisionVolumes` | `CColModel` | `0x4a4a80` |
| `RemoveCollisionVolumes` | `CCollisionData` | `0x4a3e14` |
| `~CColModel` | `CColModel` | `0x4a45d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c5d8` | `0x322cac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a3e88` | CCollisionData::RemoveCollisionVolumes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4678` | CColModel::~CColModel | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b14` | CColModel::RemoveCollisionVolumes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCollision::RemoveTrianglePlanes | CCollision | DATA | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

