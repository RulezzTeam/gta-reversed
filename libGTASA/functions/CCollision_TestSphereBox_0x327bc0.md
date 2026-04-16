# Function: `TestSphereBox`

> **Qualified Name:** `CCollision::TestSphereBox`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327bc0` |
| **Signature** | `bool TestSphereBox(CSphere * sphere, CBox * box)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327bc0` .. `0x327bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327bc0
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool TestSphereBox(CSphere * sphere, CBox * box)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestSphereBox @ 0x49c8b8 | CCollision
 * TYPE: bool | bool
 * TYPE: CBox * | CBox
 * TYPE: CSphere * | CSphere
 */

bool CCollision::TestSphereBox(CSphere *sphere,CBox *box)

{
  bool bVar1;
  
  bVar1 = TestSphereBox(sphere,box);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x49c8b8, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x327bcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327bcc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| box | CBox * | 1 |
| sphere | CSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327bc0 | — |
| stmt_0 | StmtNode | call | 0x327bcc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x49c8b8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327bcc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327bcc | (register, 0x4000, 1) = (ram, 0x49c8b8, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x49c8b8, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x327bcc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327bcc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bc0\n0x327bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327bc0 | 0x327bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327bc0\n0x327bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327bc0 | 0x327bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | box | CBox * |
| parameter | sphere | CSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c8b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestSphereBox["TestSphereBox"]
    FindObjectsIntersectingAngledCollisionBoxSectorList_caller["FindObjectsIntersectingAngledCollisionBoxSectorList"]
    FindObjectsIntersectingAngledCollisionBoxSectorList_caller --> TestSphereBox
    _ProcessEntryCollisionDataSections_caller["_ProcessEntryCollisionDataSections"]
    _ProcessEntryCollisionDataSections_caller --> TestSphereBox
    RcbanditCheck1CarWheels_caller["RcbanditCheck1CarWheels"]
    RcbanditCheck1CarWheels_caller --> TestSphereBox
    TestSphereBox_callee["TestSphereBox"]
    TestSphereBox -->|"call"| TestSphereBox_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindObjectsIntersectingAngledCollisionBoxSectorList` | `CWorld` | `0x60ea14` |
| `_ProcessEntryCollisionDataSections` | `CPlantMgr` | `0x4900e4` |
| `RcbanditCheck1CarWheels` | `CAutomobile` | `0x77e578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestSphereBox` | `CCollision` | `0x49c8b8` | `0x327bcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49024c` | CPlantMgr::_ProcessEntryCollisionDataSections | CPlantMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60eb00` | CWorld::FindObjectsIntersectingAngledCollisionBoxSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e750` | CAutomobile::RcbanditCheck1CarWheels | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CCollision::TestSphereBox | CCollision | DATA | Yes | Yes |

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

