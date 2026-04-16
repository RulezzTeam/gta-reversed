# Function: `GetNoVectors`

> **Qualified Name:** `CCollisionData::GetNoVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b9b0` |
| **Signature** | `int32 GetNoVectors(CCollisionData * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b9b0` .. `0x32b9bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b9b0
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: int32 GetNoVectors(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNoVectors @ 0x4a4bf8 | CCollisionData
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

int32 __thiscall CCollisionData::GetNoVectors(CCollisionData *this)

{
  int32 iVar1;
  
  iVar1 = GetNoVectors(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b9bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4a4bf8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b9bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32b9bc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCollisionData * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b9b0 | — |
| stmt_0 | StmtNode | call | 0x32b9bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4a4bf8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b9bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b9bc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b9bc | (register, 0x4000, 4) = (ram, 0x4a4bf8, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4a4bf8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b9bc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32b9bc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9b0\n0x32b9bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b9b0 | 0x32b9bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b9b0\n0x32b9bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b9b0 | 0x32b9bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4bf8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNoVectors["GetNoVectors"]
    LoadCollisionModelVer4_caller["LoadCollisionModelVer4"]
    LoadCollisionModelVer4_caller --> GetNoVectors
    LoadCollisionModelVer2_caller["LoadCollisionModelVer2"]
    LoadCollisionModelVer2_caller --> GetNoVectors
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> GetNoVectors
    GetNoVectors_callee["GetNoVectors"]
    GetNoVectors -->|"call"| GetNoVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `LoadCollisionModelVer2` | `CFileLoader` | `0x5d0e74` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNoVectors` | `CCollisionData` | `0x4a4bf8` | `0x32b9bc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d10f8` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d15f4` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1b64` | CFileLoader::LoadCollisionModelVer4 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCollisionData::GetNoVectors | CCollisionData | DATA | Yes | Yes |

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

