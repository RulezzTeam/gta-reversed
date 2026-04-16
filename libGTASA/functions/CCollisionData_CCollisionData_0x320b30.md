# Function: `CCollisionData`

> **Qualified Name:** `CCollisionData::CCollisionData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b30` |
| **Signature** | `void CCollisionData(CCollisionData * this)` |
| **Return Type** | `void` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b30` .. `0x320b3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b30
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: void CCollisionData(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CCollisionData @ 0x4a3ddc | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 */

void __thiscall CCollisionData::CCollisionData(CCollisionData *this)

{
  CCollisionData(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b3c` | **CALL** | `` | `(ram, 0x4a3ddc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x320b3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320b30 | — |
| stmt_0 | StmtNode | call | 0x320b3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a3ddc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320b3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b3c | (ram, 0x4a3ddc, 8)((register, 0x4000, 8)) |  | (ram, 0x4a3ddc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x320b3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b30\n0x320b3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b30 | 0x320b3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b30\n0x320b3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b30 | 0x320b3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a3ddc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CCollisionData["CCollisionData"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller["_GLOBAL__sub_I_TaskAttack.cpp"]
    _GLOBAL__sub_I_TaskAttack_cpp_caller --> CCollisionData
    _GLOBAL__sub_I_Vehicle_cpp_caller["_GLOBAL__sub_I_Vehicle.cpp"]
    _GLOBAL__sub_I_Vehicle_cpp_caller --> CCollisionData
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> CCollisionData
    ProcessLineOfSightSectorList_caller["ProcessLineOfSightSectorList"]
    ProcessLineOfSightSectorList_caller --> CCollisionData
    TestSphereAgainstSectorList_caller["TestSphereAgainstSectorList"]
    TestSphereAgainstSectorList_caller --> CCollisionData
    CCollisionData_callee["CCollisionData"]
    CCollisionData -->|"call"| CCollisionData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_GLOBAL__sub_I_TaskAttack.cpp` | `—` | `0x3374a4` |
| `_GLOBAL__sub_I_Vehicle.cpp` | `—` | `0x337fb8` |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` |
| `ProcessLineOfSightSectorList` | `CWorld` | `0x60a01c` |
| `TestSphereAgainstSectorList` | `CWorld` | `0x610858` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CCollisionData` | `CCollisionData` | `0x4a3ddc` | `0x320b3c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3380a4` | _GLOBAL__sub_I_Vehicle.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0b00` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a07c` | CWorld::ProcessLineOfSightSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6108b4` | CWorld::TestSphereAgainstSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |
| `0x337558` | _GLOBAL__sub_I_TaskAttack.cpp | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CCollisionData::CCollisionData | CCollisionData | DATA | Yes | Yes |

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

