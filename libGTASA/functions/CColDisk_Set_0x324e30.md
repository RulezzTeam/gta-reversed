# Function: `Set`

> **Qualified Name:** `CColDisk::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324e30` |
| **Signature** | `void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector * vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColDisk` |
| **Class** | `CColDisk` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324e30` .. `0x324e3f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324e30
 * Qualified namespace: CColDisk
 * Class / struct (namespace): CColDisk
 * Signature: void Set(CColDisk * this, float fRadius, CVector * vecCentre, CVector * vecThickness, float fThickness, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x4a5090 | CColDisk
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CColDisk * | CColDisk
 */

void __thiscall
CColDisk::Set(CColDisk *this,float fRadius,CVector *vecCentre,CVector *vecThickness,float fThickness
             ,uint8 nSurfaceType,uint8 nPieceType,uint8 nLighting)

{
  Set(this,fRadius,vecCentre,vecThickness,fThickness,nSurfaceType,nPieceType,nLighting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324e3c` | **CALL** | `` | `(ram, 0x4a5090, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x324e3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vecThickness | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| vecCentre | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fThickness | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| nLighting | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fRadius | float | 1 |
| vecThickness | CVector * | 1 |
| vecCentre | CVector * | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |
| fThickness | float | 1 |
| nLighting | typedef uint8 uchar | 1 |
| nPieceType | typedef uint8 uchar | 1 |
| this | CColDisk * | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324e30 | — |
| stmt_0 | StmtNode | call | 0x324e3c | 0 |
| expr_1 | ExprNode | None (ram, 0x4a5090, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x324e3c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324e3c | (ram, 0x4a5090, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5020, 4), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x4a5090, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x324e3c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e30\n0x324e3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324e30 | 0x324e3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324e30\n0x324e3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324e30 | 0x324e3f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fRadius | float |
| parameter | vecThickness | CVector * |
| parameter | vecCentre | CVector * |
| parameter | nSurfaceType | typedef uint8 uchar |
| parameter | fThickness | float |
| parameter | nLighting | typedef uint8 uchar |
| parameter | nPieceType | typedef uint8 uchar |
| parameter | this | CColDisk * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a5090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    SetupSuspensionLines_caller["SetupSuspensionLines"]
    SetupSuspensionLines_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupSuspensionLines` | `CMonsterTruck` | `0x797dec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColDisk` | `0x4a5090` | `0x324e3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x797ee0` | CMonsterTruck::SetupSuspensionLines | CMonsterTruck | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColDisk::Set | CColDisk | DATA | Yes | Yes |

## Class Context: `CColDisk`

```mermaid
classDiagram
    class CColDisk {
        CColSphere super_CColSphere
        CVector m_vecThickness
        float m_fThickness
        Set()
        Set()
    }
    note "No inheritance relations found"
```

