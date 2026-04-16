# Function: `RemoveTrianglePlanes`

> **Qualified Name:** `CCollisionData::RemoveTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330900` |
| **Signature** | `void RemoveTrianglePlanes(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330900` .. `0x33090f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330900
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void RemoveTrianglePlanes(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveTrianglePlanes @ 0x4a4538 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 */

void __thiscall CCollisionData::RemoveTrianglePlanes(CCollisionData *this)

{
  RemoveTrianglePlanes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33090c` | **CALL** | `` | `(ram, 0x4a4538, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33090c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330900 | — |
| stmt_0 | StmtNode | call | 0x33090c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4538, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33090c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33090c | (ram, 0x4a4538, 8)((register, 0x4000, 8)) |  | (ram, 0x4a4538, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33090c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330900\n0x33090c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330900 | 0x33090c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330900\n0x33090f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330900 | 0x33090f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4538, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveTrianglePlanes["RemoveTrianglePlanes"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> RemoveTrianglePlanes
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> RemoveTrianglePlanes
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> RemoveTrianglePlanes
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> RemoveTrianglePlanes
    RemoveTrianglePlanes_callee["RemoveTrianglePlanes"]
    RemoveTrianglePlanes -->|"call"| RemoveTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CCollision` | `0x49c374` |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c5d8` |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c564` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollisionData` | `0x4a4538` | `0x33090c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c398` | CCollision::Shutdown | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c4d8` | CCollision::CalculateTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c5c8` | CCollision::RemoveTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c638` | CCollision::RemoveTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCollisionData::RemoveTrianglePlanes | CCollisionData | DATA | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

