# Function: `GetLinkPtr`

> **Qualified Name:** `CCollisionData::GetLinkPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cb30` |
| **Signature** | `CLink<CCollisionData_*> * GetLinkPtr(CCollisionData * this)` |
| **Return Type** | `CLink<CCollisionData_*> *` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cb30` .. `0x31cb3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cb30
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: CLink<CCollisionData_*> * GetLinkPtr(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLinkPtr @ 0x4a4584 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CLink<CCollisionData_*> * | CLink<CCollisionData_*>
 */

CLink<CCollisionData_*> * __thiscall CCollisionData::GetLinkPtr(CCollisionData *this)

{
  CLink<CCollisionData_*> *pCVar1;
  
  pCVar1 = GetLinkPtr(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cb3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4a4584, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31cb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CCollisionData * | (register, 0x4000, 8) |
| pCVar1 | CLink<CCollisionData_*> * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cb30 | — |
| stmt_0 | StmtNode | call | 0x31cb3c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4a4584, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cb3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cb3c | (register, 0x4000, 8) = (ram, 0x4a4584, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x4a4584, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31cb3c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb30\n0x31cb3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cb30 | 0x31cb3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cb30\n0x31cb3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cb30 | 0x31cb3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4584, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLinkPtr["GetLinkPtr"]
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> GetLinkPtr
    CalculateTrianglePlanes_caller["CalculateTrianglePlanes"]
    CalculateTrianglePlanes_caller --> GetLinkPtr
    RemoveTrianglePlanes_caller["RemoveTrianglePlanes"]
    RemoveTrianglePlanes_caller --> GetLinkPtr
    MoveColModelMemory_caller["MoveColModelMemory"]
    MoveColModelMemory_caller --> GetLinkPtr
    GetLinkPtr_callee["GetLinkPtr"]
    GetLinkPtr -->|"call"| GetLinkPtr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c5d8` |
| `CalculateTrianglePlanes` | `CCollision` | `0x49c41c` |
| `RemoveTrianglePlanes` | `CCollision` | `0x49c564` |
| `MoveColModelMemory` | `—` | `0x5d6790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLinkPtr` | `CCollisionData` | `0x4a4584` | `0x31cb3c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x49c444` | CCollision::CalculateTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c584` | CCollision::RemoveTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49c5f4` | CCollision::RemoveTrianglePlanes | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d692c` | MoveColModelMemory | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CCollisionData::GetLinkPtr | CCollisionData | DATA | Yes | Yes |

## Class Context: `CCollisionData`

```mermaid
classDiagram
    class CCollisionData {
        int16 m_nNoOfSpheres
        int16 m_nNoOfBoxes
        int16 m_nNoOfTriangles
        anon_union_1_2_84da6c6a_for_CCollisionData_3 field_3
        uint8:1 m_useDisksNotLines
        CalculateTrianglePlanes()
        GetLinkPtr()
        CCollisionData()
        GetTrianglePoint()
        SetLinkPtr()
    }
    note "No inheritance relations found"
```

