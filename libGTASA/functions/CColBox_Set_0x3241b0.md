# Function: `Set`

> **Qualified Name:** `CColBox::Set`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3241b0` |
| **Signature** | `void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)` |
| **Return Type** | `void` |
| **Namespace** | `CColBox` |
| **Class** | `CColBox` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3241b0` .. `0x3241bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3241b0
 * Qualified namespace: CColBox
 * Class / struct (namespace): CColBox
 * Signature: void Set(CColBox * this, CVector * vecMin, CVector * vecMax, uint8 nSurfaceType, uint8 nPieceType, uint8 nLighting)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Set @ 0x49c214 | CColBox
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CVector * | CVector
 * TYPE: CColBox * | CColBox
 */

void __thiscall
CColBox::Set(CColBox *this,CVector *vecMin,CVector *vecMax,uint8 nSurfaceType,uint8 nPieceType,
            uint8 nLighting)

{
  Set(this,vecMin,vecMax,nSurfaceType,nPieceType,nLighting);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3241bc` | **CALL** | `` | `(ram, 0x49c214, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3241bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nLighting | (register, 0x4028, 1) | ? | — | 11 | 11 | 0 |
| vecMax | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vecMin | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| nSurfaceType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nLighting | typedef uint8 uchar | 1 |
| vecMax | CVector * | 1 |
| this | CColBox * | 1 |
| vecMin | CVector * | 1 |
| nPieceType | typedef uint8 uchar | 1 |
| nSurfaceType | typedef uint8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 6

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3241b0 | — |
| stmt_0 | StmtNode | call | 0x3241bc | 0 |
| expr_1 | ExprNode | None (ram, 0x49c214, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3241bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3241bc | (ram, 0x49c214, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 1), (register, 0x4028, 1)) |  | (ram, 0x49c214, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3241bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241b0\n0x3241bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3241b0 | 0x3241bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3241b0\n0x3241bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3241b0 | 0x3241bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nLighting | typedef uint8 uchar |
| parameter | vecMax | CVector * |
| parameter | this | CColBox * |
| parameter | vecMin | CVector * |
| parameter | nPieceType | typedef uint8 uchar |
| parameter | nSurfaceType | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49c214, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Set["Set"]
    TriggerExplosionSectorList_caller["TriggerExplosionSectorList"]
    TriggerExplosionSectorList_caller --> Set
    LoadCollisionModel_caller["LoadCollisionModel"]
    LoadCollisionModel_caller --> Set
    SphereCastVsEntity_caller["SphereCastVsEntity"]
    SphereCastVsEntity_caller --> Set
    Set_callee["Set"]
    Set -->|"call"| Set_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerExplosionSectorList` | `CWorld` | `0x60b0f4` |
| `LoadCollisionModel` | `CFileLoader` | `0x5d0aa0` |
| `SphereCastVsEntity` | `CCollision` | `0x4a1660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Set` | `CColBox` | `0x49c214` | `0x3241bc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a17b4` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a1ad0` | CCollision::SphereCastVsEntity | CCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0c64` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d0ca0` | CFileLoader::LoadCollisionModel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b7e4` | CWorld::TriggerExplosionSectorList | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CColBox::Set | CColBox | DATA | Yes | Yes |

## Class Context: `CColBox`

```mermaid
classDiagram
    class CColBox {
        CBox super_CBox
        ColData m_data
        Set()
        operator=()
        Set()
        operator=()
    }
    note "No inheritance relations found"
```

