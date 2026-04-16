# Function: `ProcessLineOfSight`

> **Qualified Name:** `CCollision::ProcessLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32abe0` |
| **Signature** | `bool ProcessLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32abe0` .. `0x32abef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32abe0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessLineOfSight @ 0x49ec3c | CCollision
 * TYPE: bool | bool
 * TYPE: float * | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColLine * | CColLine
 * TYPE: CColPoint * | CColPoint
 * TYPE: CColModel * | CColModel
 */

bool CCollision::ProcessLineOfSight
               (CColLine *line,CMatrix *mat,CColModel *colModel,CColPoint *colPoint,
               float *fCollisionRatio,bool bSeeThroughStuff,bool bShootThroughStuff)

{
  bool bVar1;
  
  bVar1 = ProcessLineOfSight(line,mat,colModel,colPoint,fCollisionRatio,bSeeThroughStuff,
                             bShootThroughStuff);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32abec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49ec3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32abec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32abec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| fCollisionRatio | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| bShootThroughStuff | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| colModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bSeeThroughStuff | bool | 1 |
| fCollisionRatio | float * | 1 |
| bShootThroughStuff | bool | 1 |
| mat | CMatrix * | 1 |
| line | CColLine * | 1 |
| colPoint | CColPoint * | 1 |
| colModel | CColModel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 9

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32abe0 | — |
| stmt_0 | StmtNode | call | 0x32abec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49ec3c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32abec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32abec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32abec | (register, 0x4000, 1) = (ram, 0x49ec3c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1)) | (register, 0x4000, 1) | (ram, 0x49ec3c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32abec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32abec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abe0\n0x32abec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32abe0 | 0x32abec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32abe0\n0x32abef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32abe0 | 0x32abef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bSeeThroughStuff | bool |
| parameter | fCollisionRatio | float * |
| parameter | bShootThroughStuff | bool |
| parameter | mat | CMatrix * |
| parameter | line | CColLine * |
| parameter | colPoint | CColPoint * |
| parameter | colModel | CColModel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ec3c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessLineOfSight["ProcessLineOfSight"]
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> ProcessLineOfSight
    ProcessLineOfSight_callee["ProcessLineOfSight"]
    ProcessLineOfSight -->|"call"| ProcessLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessLineOfSight` | `CCollision` | `0x49ec3c` | `0x32abec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60a360` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a470` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCollision::ProcessLineOfSight | CCollision | DATA | Yes | Yes |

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

