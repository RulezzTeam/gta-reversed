# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollision::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330b70` |
| **Signature** | `void CalculateTrianglePlanes(CCollisionData * pColData)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330b70` .. `0x330b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330b70
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void CalculateTrianglePlanes(CCollisionData * pColData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateTrianglePlanes @ 0x49c41c | CCollision
 * TYPE: CCollisionData * | CCollisionData
 */

void CCollision::CalculateTrianglePlanes(CCollisionData *pColData)

{
  CalculateTrianglePlanes(pColData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330b7c` | **CALL** | `` | `(ram, 0x49c41c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330b70 | — |
| stmt_0 | StmtNode | call | 0x330b7c | 0 |
| expr_1 | ExprNode | None (ram, 0x49c41c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330b7c | (ram, 0x49c41c, 8)((register, 0x4000, 8)) |  | (ram, 0x49c41c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b70\n0x330b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330b70 | 0x330b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330b70\n0x330b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330b70 | 0x330b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pColData | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c41c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    DoSunGlare_caller["DoSunGlare"]
    DoSunGlare_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| CalculateTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoSunGlare` | `CVehicle` | `0x7adba4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` | `0x330b7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ade28` | CVehicle::DoSunGlare | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCollision::CalculateTrianglePlanes | CCollision | DATA | Yes | Yes |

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

