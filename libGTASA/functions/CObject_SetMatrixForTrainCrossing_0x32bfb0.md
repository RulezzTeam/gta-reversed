# Function: `SetMatrixForTrainCrossing`

> **Qualified Name:** `CObject::SetMatrixForTrainCrossing`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bfb0` |
| **Signature** | `void SetMatrixForTrainCrossing(CMatrix * pMatr, float Angle)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bfb0` .. `0x32bfbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bfb0
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void SetMatrixForTrainCrossing(CMatrix * pMatr, float Angle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMatrixForTrainCrossing @ 0x63e91c | CObject
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

void CObject::SetMatrixForTrainCrossing(CMatrix *pMatr,float Angle)

{
  SetMatrixForTrainCrossing(pMatr,Angle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bfbc` | **CALL** | `` | `(ram, 0x63e91c, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x32bfbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Angle | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| pMatr | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Angle | float | 1 |
| pMatr | CMatrix * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bfb0 | — |
| stmt_0 | StmtNode | call | 0x32bfbc | 0 |
| expr_1 | ExprNode | None (ram, 0x63e91c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32bfbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bfbc | (ram, 0x63e91c, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x63e91c, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x32bfbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfb0\n0x32bfbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bfb0 | 0x32bfbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bfb0\n0x32bfbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bfb0 | 0x32bfbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Angle | float |
| parameter | pMatr | CMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63e91c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMatrixForTrainCrossing["SetMatrixForTrainCrossing"]
    LoadObjectInstance_caller["LoadObjectInstance"]
    LoadObjectInstance_caller --> SetMatrixForTrainCrossing
    SetMatrixForTrainCrossing_callee["SetMatrixForTrainCrossing"]
    SetMatrixForTrainCrossing -->|"call"| SetMatrixForTrainCrossing_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadObjectInstance` | `CFileLoader` | `0x5d20fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMatrixForTrainCrossing` | `CObject` | `0x63e91c` | `0x32bfbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2478` | CFileLoader::LoadObjectInstance | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CObject::SetMatrixForTrainCrossing | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
