# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollisionData::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b4d0` |
| **Signature** | `void CalculateTrianglePlanes(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b4d0` .. `0x31b4df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b4d0
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void CalculateTrianglePlanes(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateTrianglePlanes @ 0x4a4424 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 */

void __thiscall CCollisionData::CalculateTrianglePlanes(CCollisionData *this)

{
  CalculateTrianglePlanes(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b4dc` | **CALL** | `` | `(ram, 0x4a4424, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31b4dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31b4d0 | — |
| stmt_0 | StmtNode | call | 0x31b4dc | 0 |
| expr_1 | ExprNode | None (ram, 0x4a4424, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31b4dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b4dc | (ram, 0x4a4424, 8)((register, 0x4000, 8)) |  | (ram, 0x4a4424, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31b4dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4d0\n0x31b4dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b4d0 | 0x31b4dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b4d0\n0x31b4df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b4d0 | 0x31b4df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4424, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| CalculateTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollisionData` | `0x4a4424` | `0x31b4dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c548` | CCollision::CalculateTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCollisionData::CalculateTrianglePlanes | CCollisionData | DATA | Yes | Yes |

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

