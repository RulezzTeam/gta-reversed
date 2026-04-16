# Function: `CheckCameraCollisionBuildings`

> **Qualified Name:** `CCollision::CheckCameraCollisionBuildings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326150` |
| **Signature** | `bool CheckCameraCollisionBuildings(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326150` .. `0x32615f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326150
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool CheckCameraCollisionBuildings(int32 X, int32 Y, CColBox * pBox, CColSphere * pSph, CColSphere * pA, CColSphere * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CheckCameraCollisionBuildings @ 0x4a14c0 | CCollision
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CColBox * | CColBox
 * TYPE: CColSphere * | CColSphere
 * TYPE: bool | bool
 */

bool CCollision::CheckCameraCollisionBuildings
               (int32 X,int32 Y,CColBox *pBox,CColSphere *pSph,CColSphere *pA,CColSphere *pB)

{
  bool bVar1;
  
  bVar1 = CheckCameraCollisionBuildings(X,Y,pBox,pSph,pA,pB);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32615c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a14c0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32615c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32615c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| X | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| pBox | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Y | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pA | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| pSph | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pB | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 24 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X | typedef int32 sdword | 1 |
| pBox | CColBox * | 1 |
| Y | typedef int32 sdword | 1 |
| pA | CColSphere * | 1 |
| pSph | CColSphere * | 1 |
| pB | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326150 | — |
| stmt_0 | StmtNode | call | 0x32615c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4a14c0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32615c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32615c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32615c | (register, 0x4000, 1) = (ram, 0x4a14c0, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8)) | (register, 0x4000, 1) | (ram, 0x4a14c0, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32615c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32615c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326150\n0x32615c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326150 | 0x32615c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326150\n0x32615f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326150 | 0x32615f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X | typedef int32 sdword |
| parameter | pBox | CColBox * |
| parameter | Y | typedef int32 sdword |
| parameter | pA | CColSphere * |
| parameter | pSph | CColSphere * |
| parameter | pB | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a14c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CheckCameraCollisionBuildings["CheckCameraCollisionBuildings"]
    FindPlaneCreationCoors_caller["FindPlaneCreationCoors"]
    FindPlaneCreationCoors_caller --> CheckCameraCollisionBuildings
    CheckCameraCollisionBuildings_callee["CheckCameraCollisionBuildings"]
    CheckCameraCollisionBuildings -->|"call"| CheckCameraCollisionBuildings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindPlaneCreationCoors` | `CPlane` | `0x79c41c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` | `0x32615c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79c660` | CPlane::FindPlaneCreationCoors | CPlane | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCollision::CheckCameraCollisionBuildings | CCollision | DATA | Yes | Yes |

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

