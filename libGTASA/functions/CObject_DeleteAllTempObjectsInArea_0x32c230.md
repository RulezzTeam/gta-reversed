# Function: `DeleteAllTempObjectsInArea`

> **Qualified Name:** `CObject::DeleteAllTempObjectsInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32c230` |
| **Signature** | `void DeleteAllTempObjectsInArea(CVector Centre, float Radius)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32c230` .. `0x32c23f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32c230
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void DeleteAllTempObjectsInArea(CVector Centre, float Radius)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteAllTempObjectsInArea @ 0x63f0b0 | CObject
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 */

void CObject::DeleteAllTempObjectsInArea(CVector Centre,float Radius)

{
  DeleteAllTempObjectsInArea(Centre,Radius);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32c23c` | **CALL** | `` | `(ram, 0x63f0b0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4)` | Direct function call |
| 1 | `0x32c23c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Radius | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Centre | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Radius | float | 1 |
| Centre | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32c230 | — |
| stmt_0 | StmtNode | call | 0x32c23c | 0 |
| expr_1 | ExprNode | None (ram, 0x63f0b0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32c23c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32c23c | (ram, 0x63f0b0, 8)((VARIABLE, 0x0, 12), (register, 0x5060, 4)) |  | (ram, 0x63f0b0, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4) | inferred |
| 1 | 0x32c23c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c230\n0x32c23c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32c230 | 0x32c23c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32c230\n0x32c23f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32c230 | 0x32c23f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Radius | float |
| parameter | Centre | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63f0b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeleteAllTempObjectsInArea["DeleteAllTempObjectsInArea"]
    CreateRoadBlockBetween2Points_caller["CreateRoadBlockBetween2Points"]
    CreateRoadBlockBetween2Points_caller --> DeleteAllTempObjectsInArea
    ClearExcitingStuffFromArea_caller["ClearExcitingStuffFromArea"]
    ClearExcitingStuffFromArea_caller --> DeleteAllTempObjectsInArea
    DeleteAllTempObjectsInArea_callee["DeleteAllTempObjectsInArea"]
    DeleteAllTempObjectsInArea -->|"call"| DeleteAllTempObjectsInArea_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateRoadBlockBetween2Points` | `CRoadBlocks` | `0x4edde4` |
| `ClearExcitingStuffFromArea` | `CWorld` | `0x610e34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteAllTempObjectsInArea` | `CObject` | `0x63f0b0` | `0x32c23c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ee870` | CRoadBlocks::CreateRoadBlockBetween2Points | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611168` | CWorld::ClearExcitingStuffFromArea | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CObject::DeleteAllTempObjectsInArea | CObject | DATA | Yes | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
