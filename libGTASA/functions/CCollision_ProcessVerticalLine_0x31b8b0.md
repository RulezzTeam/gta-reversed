# Function: `ProcessVerticalLine`

> **Qualified Name:** `CCollision::ProcessVerticalLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31b8b0` |
| **Signature** | `bool ProcessVerticalLine(CColLine * Line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff, CStoredCollPoly * pStoredPoly)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31b8b0` .. `0x31b8bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31b8b0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool ProcessVerticalLine(CColLine * Line, CMatrix * mat, CColModel * colModel, CColPoint * colPoint, float * fCollisionRatio, bool bSeeThroughStuff, bool bShootThroughStuff, CStoredCollPoly * pStoredPoly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessVerticalLine @ 0x49f24c | CCollision
 * TYPE: bool | bool
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: float * | float
 * TYPE: CColPoint * | CColPoint
 * TYPE: CStoredCollPoly * | CStoredCollPoly
 */

bool CCollision::ProcessVerticalLine
               (CColLine *Line,CMatrix *mat,CColModel *colModel,CColPoint *colPoint,
               float *fCollisionRatio,bool bSeeThroughStuff,bool bShootThroughStuff,
               CStoredCollPoly *pStoredPoly)

{
  bool bVar1;
  
  bVar1 = ProcessVerticalLine(Line,mat,colModel,colPoint,fCollisionRatio,bSeeThroughStuff,
                              bShootThroughStuff,pStoredPoly);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31b8bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49f24c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31b8bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x31b8bc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |
| Line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fCollisionRatio | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| bShootThroughStuff | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| bSeeThroughStuff | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| pStoredPoly | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Line | CColLine * | 1 |
| colModel | CColModel * | 1 |
| mat | CMatrix * | 1 |
| fCollisionRatio | float * | 1 |
| colPoint | CColPoint * | 1 |
| bShootThroughStuff | bool | 1 |
| bSeeThroughStuff | bool | 1 |
| pStoredPoly | CStoredCollPoly * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 9 | Edges: 10

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31b8b0 | — |
| stmt_0 | StmtNode | call | 0x31b8bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49f24c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31b8bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x31b8bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31b8bc | (register, 0x4000, 1) = (ram, 0x49f24c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 1), (register, 0x4030, 1), (register, 0x4038, 8)) | (register, 0x4000, 1) | (ram, 0x49f24c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31b8bc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x31b8bc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8b0\n0x31b8bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31b8b0 | 0x31b8bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31b8b0\n0x31b8bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31b8b0 | 0x31b8bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Line | CColLine * |
| parameter | colModel | CColModel * |
| parameter | mat | CMatrix * |
| parameter | fCollisionRatio | float * |
| parameter | colPoint | CColPoint * |
| parameter | bShootThroughStuff | bool |
| parameter | bSeeThroughStuff | bool |
| parameter | pStoredPoly | CStoredCollPoly * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49f24c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessVerticalLine["ProcessVerticalLine"]
    ProcessVerticalLineSectorList_FillGlobeColPoints_caller["ProcessVerticalLineSectorList_FillGlobeColPoints"]
    ProcessVerticalLineSectorList_FillGlobeColPoints_caller --> ProcessVerticalLine
    ProcessVerticalLineSectorList_caller["ProcessVerticalLineSectorList"]
    ProcessVerticalLineSectorList_caller --> ProcessVerticalLine
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    ProcessVerticalLine -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessVerticalLineSectorList_FillGlobeColPoints` | `CWorld` | `0x60ac28` |
| `ProcessVerticalLineSectorList` | `CWorld` | `0x60ae14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessVerticalLine` | `CCollision` | `0x49f24c` | `0x31b8bc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60aee8` | CWorld::ProcessVerticalLineSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ad0c` | CWorld::ProcessVerticalLineSectorList_FillGlobeColPoints | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CCollision::ProcessVerticalLine | CCollision | DATA | Yes | Yes |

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

