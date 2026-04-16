# Function: `Set`

> **Qualified Name:** `CColTrianglePlane::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324640` |
| **Signature** | `void Set(CColTrianglePlane * this, CollisionVector * aVectors, CColTriangle * tri)` |
| **Return Type** | `void` |
| **Namespace** | `CColTrianglePlane` |
| **Class** | `CColTrianglePlane` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324640` .. `0x32464f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324640
 * Qualified namespace: CColTrianglePlane
 * Class / struct (namespace): CColTrianglePlane
 * Signature: void Set(CColTrianglePlane * this, CollisionVector * aVectors, CColTriangle * tri)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x4a6674 | CColTrianglePlane
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 */

void __thiscall
CColTrianglePlane::Set(CColTrianglePlane *this,CollisionVector *aVectors,CColTriangle *tri)

{
  Set(this,aVectors,tri);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32464c` | **CALL** | `` | `(ram, 0x4a6674, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32464c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVectors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| tri | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| tri | CColTriangle * | 1 |
| this | CColTrianglePlane * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324640 | — |
| stmt_0 | StmtNode | call | 0x32464c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a6674, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32464c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32464c | (ram, 0x4a6674, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x4a6674, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32464c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324640\n0x32464c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324640 | 0x32464c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324640\n0x32464f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324640 | 0x32464f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | tri | CColTriangle * |
| parameter | this | CColTrianglePlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a6674, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> Set
    UpdateMovingCollision_caller["UpdateMovingCollision"]
    UpdateMovingCollision_caller --> Set
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CalculateTrianglePlanes` | `CColModel` | `0x4a4b30` |
| `UpdateMovingCollision` | `CAutomobile` | `0x76ff88` |
| `CalculateTrianglePlanes` | `CCollisionData` | `0x4a4424` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColTrianglePlane` | `0x4a6674` | `0x32464c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4460` | CCollisionData::CalculateTrianglePlanes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a448c` | CCollisionData::CalculateTrianglePlanes | CCollisionData | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b70` | CColModel::CalculateTrianglePlanes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a4b9c` | CColModel::CalculateTrianglePlanes | CColModel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x770680` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7706ac` | CAutomobile::UpdateMovingCollision | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColTrianglePlane::Set | CColTrianglePlane | DATA | Yes | Yes |

## Class Context: `CColTrianglePlane`

```mermaid
classDiagram
    class CColTrianglePlane {
        CollisionVector m_compressedNormal
        CollisionFloat m_compressedNormalOffset
        uint8 m_nPrincipalAxis
        Set()
        Set()
    }
    note "No inheritance relations found"
```

