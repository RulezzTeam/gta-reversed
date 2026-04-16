# Function: `TestLineTriangle`

> **Qualified Name:** `CCollision::TestLineTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31dff0` |
| **Signature** | `bool TestLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31dff0` .. `0x31dfff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31dff0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineTriangle(CColLine * line, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestLineTriangle @ 0x49e488 | CCollision
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColLine * | CColLine
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: bool | bool
 */

bool CCollision::TestLineTriangle
               (CColLine *line,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane)

{
  bool bVar1;
  
  bVar1 = TestLineTriangle(line,aVectors,triangle,plane);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31dffc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e488, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31dffc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31dffc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| aVectors | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| plane | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| triangle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| line | CColLine * | 1 |
| plane | CColTrianglePlane * | 1 |
| triangle | CColTriangle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31dff0 | — |
| stmt_0 | StmtNode | call | 0x31dffc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49e488, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31dffc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31dffc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31dffc | (register, 0x4000, 1) = (ram, 0x49e488, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49e488, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31dffc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31dffc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dff0\n0x31dffc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31dff0 | 0x31dffc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31dff0\n0x31dfff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31dff0 | 0x31dfff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | line | CColLine * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49e488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineTriangle["TestLineTriangle"]
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> TestLineTriangle
    TestLineTriangle_callee["TestLineTriangle"]
    TestLineTriangle -->|"call"| TestLineTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestLineTriangle` | `CCollision` | `0x49e488` | `0x31dffc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x804d98` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CCollision::TestLineTriangle | CCollision | DATA | Yes | Yes |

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

