# Function: `TestLineOfSight`

> **Qualified Name:** `CCollision::TestLineOfSight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320d40` |
| **Signature** | `bool TestLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, bool bSeeThroughStuff, bool bShootThroughStuff)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320d40` .. `0x320d4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320d40
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestLineOfSight(CColLine * line, CMatrix * mat, CColModel * colModel, bool bSeeThroughStuff, bool bShootThroughStuff)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestLineOfSight @ 0x49e998 | CCollision
 * TYPE: CColLine * | CColLine
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
 */

bool CCollision::TestLineOfSight
               (CColLine *line,CMatrix *mat,CColModel *colModel,bool bSeeThroughStuff,
               bool bShootThroughStuff)

{
  bool bVar1;
  
  bVar1 = TestLineOfSight(line,mat,colModel,bSeeThroughStuff,bShootThroughStuff);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49e998, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x320d4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x320d4c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| line | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| colModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| mat | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bShootThroughStuff | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| bSeeThroughStuff | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 23 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| line | CColLine * | 1 |
| colModel | CColModel * | 1 |
| mat | CMatrix * | 1 |
| bShootThroughStuff | bool | 1 |
| bSeeThroughStuff | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320d40 | — |
| stmt_0 | StmtNode | call | 0x320d4c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49e998, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320d4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x320d4c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320d4c | (register, 0x4000, 1) = (ram, 0x49e998, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1)) | (register, 0x4000, 1) | (ram, 0x49e998, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x320d4c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x320d4c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d40\n0x320d4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320d40 | 0x320d4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320d40\n0x320d4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320d40 | 0x320d4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | line | CColLine * |
| parameter | colModel | CColModel * |
| parameter | mat | CMatrix * |
| parameter | bShootThroughStuff | bool |
| parameter | bSeeThroughStuff | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49e998, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineOfSight["TestLineOfSight"]
    GetIsLineOfSightClear_caller["GetIsLineOfSightClear"]
    GetIsLineOfSightClear_caller --> TestLineOfSight
    GetIsLineOfSightSectorListClear_caller["GetIsLineOfSightSectorListClear"]
    GetIsLineOfSightSectorListClear_caller --> TestLineOfSight
    TestLineOfSight_callee["TestLineOfSight"]
    TestLineOfSight -->|"call"| TestLineOfSight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetIsLineOfSightClear` | `CPedGeometryAnalyser` | `0x6a9ae0` |
| `GetIsLineOfSightSectorListClear` | `CWorld` | `0x60cee8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestLineOfSight` | `CCollision` | `0x49e998` | `0x320d4c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60cfe8` | CWorld::GetIsLineOfSightSectorListClear | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9b4c` | CPedGeometryAnalyser::GetIsLineOfSightClear | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCollision::TestLineOfSight | CCollision | DATA | Yes | Yes |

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

