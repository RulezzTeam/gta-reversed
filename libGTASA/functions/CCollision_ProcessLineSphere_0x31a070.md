# Function: `ProcessLineSphere`

> **Qualified Name:** `CCollision::ProcessLineSphere`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a070` |
| **Signature** | `bool ProcessLineSphere(CColLine * line, CColSphere * sphere, CColPoint * colPoint, float * fCollisionRatio)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a070` .. `0x31a07f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a070
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineSphere(CColLine * line, CColSphere * sphere, CColPoint * colPoint, float * fCollisionRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineSphere @ 0x49d8e8 | CCollision
 * TYPE: bool | bool
 * TYPE: CColLine * | CColLine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColSphere * | CColSphere
 * TYPE: float * | float
 */

bool CCollision::ProcessLineSphere
               (CColLine *line,CColSphere *sphere,CColPoint *colPoint,float *fCollisionRatio)

{
  bool bVar1;
  
  bVar1 = ProcessLineSphere(line,sphere,colPoint,fCollisionRatio);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a07c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49d8e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31a07c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| sphere | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fCollisionRatio | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| colPoint | CColPoint * | 1 |
| sphere | CColSphere * | 1 |
| fCollisionRatio | float * | 1 |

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
| block_0 | BlockNode | B0 | 0x31a070 | — |
| stmt_0 | StmtNode | call | 0x31a07c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49d8e8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31a07c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31a07c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a07c | (register, 0x4000, 1) = (ram, 0x49d8e8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49d8e8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a07c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31a07c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a070\n0x31a07c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a070 | 0x31a07c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a070\n0x31a07f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a070 | 0x31a07f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | colPoint | CColPoint * |
| parameter | sphere | CColSphere * |
| parameter | fCollisionRatio | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49d8e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineSphere["ProcessLineSphere"]
    DragCarToPoint_caller["DragCarToPoint"]
    DragCarToPoint_caller --> ProcessLineSphere
    CheckForShootingVehicleOccupant_caller["CheckForShootingVehicleOccupant"]
    CheckForShootingVehicleOccupant_caller --> ProcessLineSphere
    ProcessLineSphere_callee["ProcessLineSphere"]
    ProcessLineSphere -->|"call"| ProcessLineSphere_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DragCarToPoint` | `CCarCtrl` | `0x4b12c8` |
| `CheckForShootingVehicleOccupant` | `CWeapon` | `0x804b18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineSphere` | `CCollision` | `0x49d8e8` | `0x31a07c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b13cc` | CCarCtrl::DragCarToPoint | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804c54` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804e4c` | CWeapon::CheckForShootingVehicleOccupant | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCollision::ProcessLineSphere | CCollision | DATA | Yes | Yes |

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

