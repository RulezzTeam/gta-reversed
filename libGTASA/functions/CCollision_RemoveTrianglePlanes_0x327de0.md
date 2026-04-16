# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollision::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327de0` |
| **Signature** | `void RemoveTrianglePlanes(CColModel * pModel)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327de0` .. `0x327def` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327de0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void RemoveTrianglePlanes(CColModel * pModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTrianglePlanes @ 0x49c564 | CCollision
 * TYPE: CColModel * | CColModel
 */

void CCollision::RemoveTrianglePlanes(CColModel *pModel)

{
  RemoveTrianglePlanes(pModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327dec` | **CALL** | `` | `(ram, 0x49c564, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327dec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pModel | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pModel | CColModel * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327de0 | — |
| stmt_0 | StmtNode | call | 0x327dec | 0 |
| expr_1 | ExprNode | None (ram, 0x49c564, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327dec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327dec | (ram, 0x49c564, 8)((register, 0x4000, 8)) |  | (ram, 0x49c564, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327dec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327de0\n0x327dec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327de0 | 0x327dec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327de0\n0x327def"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327de0 | 0x327def | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c564, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTrianglePlanes["RemoveTrianglePlanes"]
    GetSpecialColModel_caller["GetSpecialColModel"]
    GetSpecialColModel_caller --> RemoveTrianglePlanes
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveTrianglePlanes -->|"call"| RemoveTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSpecialColModel` | `CVehicle` | `0x7af9a4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c564` | `0x327dec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7afa6c` | CVehicle::GetSpecialColModel | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCollision::RemoveTrianglePlanes | CCollision | DATA | Yes | Yes |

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

