# Function: `GetNoShadVectors`

> **Qualified Name:** `CCollisionData::GetNoShadVectors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a570` |
| **Signature** | `int32 GetNoShadVectors(CCollisionData * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CCollisionData` |
| **Class** | `CCollisionData` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a570` .. `0x32a57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a570
 * Qualified namespace: CCollisionData
 * Class / struct (namespace): CCollisionData
 * Signature: int32 GetNoShadVectors(CCollisionData * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNoShadVectors @ 0x4a4c50 | CCollisionData
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CCollisionData * | CCollisionData
 */

int32 __thiscall CCollisionData::GetNoShadVectors(CCollisionData *this)

{
  int32 iVar1;
  
  iVar1 = GetNoShadVectors(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4a4c50, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32a57c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a57c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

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
| block_0 | BlockNode | B0 | 0x32a570 | — |
| stmt_0 | StmtNode | call | 0x32a57c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4a4c50, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32a57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a57c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a57c | (register, 0x4000, 4) = (ram, 0x4a4c50, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4a4c50, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32a57c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a57c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a570\n0x32a57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a570 | 0x32a57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a570\n0x32a57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a570 | 0x32a57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCollisionData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a4c50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNoShadVectors["GetNoShadVectors"]
    LoadCollisionModelVer4_caller["LoadCollisionModelVer4"]
    LoadCollisionModelVer4_caller --> GetNoShadVectors
    LoadCollisionModelVer3_caller["LoadCollisionModelVer3"]
    LoadCollisionModelVer3_caller --> GetNoShadVectors
    GetNoShadVectors_callee["GetNoShadVectors"]
    GetNoShadVectors -->|"call"| GetNoShadVectors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCollisionModelVer4` | `CFileLoader` | `0x5d1928` |
| `LoadCollisionModelVer3` | `CFileLoader` | `0x5d1294` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNoShadVectors` | `CCollisionData` | `0x4a4c50` | `0x32a57c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d16dc` | CFileLoader::LoadCollisionModelVer3 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d1c4c` | CFileLoader::LoadCollisionModelVer4 | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CCollisionData::GetNoShadVectors | CCollisionData | DATA | Yes | Yes |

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

