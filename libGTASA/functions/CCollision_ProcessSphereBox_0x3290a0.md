# Function: `ProcessSphereBox`

> **Qualified Name:** `CCollision::ProcessSphereBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3290a0` |
| **Signature** | `bool ProcessSphereBox(CColSphere * sphere, CColBox * box, CColPoint * colPoint, float * fDistanceSqr)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3290a0` .. `0x3290af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3290a0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessSphereBox(CColSphere * sphere, CColBox * box, CColPoint * colPoint, float * fDistanceSqr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessSphereBox @ 0x49c960 | CCollision
 * TYPE: bool | bool
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: float * | float
 * TYPE: CColPoint * | CColPoint
 */

bool CCollision::ProcessSphereBox
               (CColSphere *sphere,CColBox *box,CColPoint *colPoint,float *fDistanceSqr)

{
  bool bVar1;
  
  bVar1 = ProcessSphereBox(sphere,box,colPoint,fDistanceSqr);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3290ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c960, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3290ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3290ac` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| box | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| sphere | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fDistanceSqr | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| box | CColBox * | 1 |
| sphere | CColSphere * | 1 |
| fDistanceSqr | float * | 1 |
| colPoint | CColPoint * | 1 |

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
| block_0 | BlockNode | B0 | 0x3290a0 | — |
| stmt_0 | StmtNode | call | 0x3290ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49c960, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3290ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3290ac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3290ac | (register, 0x4000, 1) = (ram, 0x49c960, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x49c960, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3290ac | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3290ac | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290a0\n0x3290ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3290a0 | 0x3290ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3290a0\n0x3290af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3290a0 | 0x3290af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | box | CColBox * |
| parameter | sphere | CColSphere * |
| parameter | fDistanceSqr | float * |
| parameter | colPoint | CColPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c960, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessSphereBox["ProcessSphereBox"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> ProcessSphereBox
    ProcessSphereBox_callee["ProcessSphereBox"]
    ProcessSphereBox -->|"call"| ProcessSphereBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessSphereBox` | `CCollision` | `0x49c960` | `0x3290ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b808` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CCollision::ProcessSphereBox | CCollision | DATA | Yes | Yes |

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

