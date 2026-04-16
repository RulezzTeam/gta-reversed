# Function: `CalculateTrianglePlanes`

> **Qualified Name:** `CCollision::CalculateTrianglePlanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319d70` |
| **Signature** | `void CalculateTrianglePlanes(CColModel * pModel)` |
| **Return Type** | `void` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319d70` .. `0x319d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319d70
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: void CalculateTrianglePlanes(CColModel * pModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalculateTrianglePlanes @ 0x49c40c | CCollision
 * TYPE: CColModel * | CColModel
 */

void CCollision::CalculateTrianglePlanes(CColModel *pModel)

{
  CalculateTrianglePlanes(pModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319d7c` | **CALL** | `` | `(ram, 0x49c40c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x319d7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319d70 | — |
| stmt_0 | StmtNode | call | 0x319d7c | 0 |
| expr_1 | ExprNode | None (ram, 0x49c40c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319d7c | (ram, 0x49c40c, 8)((register, 0x4000, 8)) |  | (ram, 0x49c40c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x319d7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d70\n0x319d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319d70 | 0x319d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319d70\n0x319d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319d70 | 0x319d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c40c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalculateTrianglePlanes["CalculateTrianglePlanes"]
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> CalculateTrianglePlanes
    BreakGlassPhysically_caller["BreakGlassPhysically"]
    BreakGlassPhysically_caller --> CalculateTrianglePlanes
    CastShadowEntityXYZ_caller["CastShadowEntityXYZ"]
    CastShadowEntityXYZ_caller --> CalculateTrianglePlanes
    CastShadowEntityXY_caller["CastShadowEntityXY"]
    CastShadowEntityXY_caller --> CalculateTrianglePlanes
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> CalculateTrianglePlanes
    CalculateTrianglePlanes_callee["CalculateTrianglePlanes"]
    CalculateTrianglePlanes -->|"call"| CalculateTrianglePlanes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` |
| `CastShadowEntityXYZ` | `CShadows` | `0x7e26e4` |
| `CastShadowEntityXY` | `CShadows` | `0x7e0514` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c40c` | `0x319d7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7e275c` | CShadows::CastShadowEntityXYZ | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1ab0` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d24e4` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7e0638` | CShadows::CastShadowEntityXY | CShadows | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804d44` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CCollision::CalculateTrianglePlanes | CCollision | DATA | Yes | Yes |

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

