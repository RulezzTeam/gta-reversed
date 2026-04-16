# Function: `TestSphereTriangle`

> **Qualified Name:** `CCollision::TestSphereTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331020` |
| **Signature** | `bool TestSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331020` .. `0x33102f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331020
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestSphereTriangle(CColSphere * sphere, CollisionVector * aVectors, CColTriangle * triangle, CColTrianglePlane * plane)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereTriangle @ 0x49ce4c | CCollision
 * TYPE: CollisionVector * | CollisionVector
 * TYPE: CColSphere * | CColSphere
 * TYPE: CColTrianglePlane * | CColTrianglePlane
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: bool | bool
 */

bool CCollision::TestSphereTriangle
               (CColSphere *sphere,CollisionVector *aVectors,CColTriangle *triangle,
               CColTrianglePlane *plane)

{
  bool bVar1;
  
  bVar1 = TestSphereTriangle(sphere,aVectors,triangle,plane);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33102c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ce4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x33102c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33102c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| sphere | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| plane | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| triangle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| aVectors | CollisionVector * | 1 |
| sphere | CColSphere * | 1 |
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
| block_0 | BlockNode | B0 | 0x331020 | — |
| stmt_0 | StmtNode | call | 0x33102c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49ce4c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33102c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33102c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33102c | (register, 0x4000, 1) = (ram, 0x49ce4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49ce4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x33102c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33102c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331020\n0x33102c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331020 | 0x33102c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331020\n0x33102f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331020 | 0x33102f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | aVectors | CollisionVector * |
| parameter | sphere | CColSphere * |
| parameter | plane | CColTrianglePlane * |
| parameter | triangle | CColTriangle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ce4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSphereTriangle["TestSphereTriangle"]
    BreakGlassPhysically_caller["BreakGlassPhysically"]
    BreakGlassPhysically_caller --> TestSphereTriangle
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> TestSphereTriangle
    TestSphereTriangle_callee["TestSphereTriangle"]
    TestSphereTriangle -->|"call"| TestSphereTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereTriangle` | `CCollision` | `0x49ce4c` | `0x33102c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e29b8` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2518` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCollision::TestSphereTriangle | CCollision | DATA | Yes | Yes |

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

