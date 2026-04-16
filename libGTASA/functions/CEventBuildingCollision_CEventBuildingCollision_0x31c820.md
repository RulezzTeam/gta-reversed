# Function: `CEventBuildingCollision`

> **Qualified Name:** `CEventBuildingCollision::CEventBuildingCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c820` |
| **Signature** | `void CEventBuildingCollision(CEventBuildingCollision * this, uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventBuildingCollision` |
| **Class** | `CEventBuildingCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c820` .. `0x31c82f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c820
 * Qualified namespace: CEventBuildingCollision
 * Class / struct (namespace): CEventBuildingCollision
 * Signature: void CEventBuildingCollision(CEventBuildingCollision * this, uint16 nPieceType, float fImpulseMagnitude, CBuilding * pBuilding, CVector * vNormal, CVector * vPos, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventBuildingCollision @ 0x5435f4 | CEventBuildingCollision
 * TYPE: CBuilding * | CBuilding
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 * TYPE: CEventBuildingCollision * | CEventBuildingCollision
 * TYPE: typedef uint16 word | typedef uint16 word
 */

/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */

void __thiscall
CEventBuildingCollision::CEventBuildingCollision
          (CEventBuildingCollision *this,uint16 nPieceType,float fImpulseMagnitude,
          CBuilding *pBuilding,CVector *vNormal,CVector *vPos,int iMoveState)

{
  CEventBuildingCollision(this,nPieceType,fImpulseMagnitude,pBuilding,vNormal,vPos,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c82c` | **CALL** | `` | `(ram, 0x5435f4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31c82c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pBuilding | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vNormal | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuilding | CBuilding * | 1 |
| fImpulseMagnitude | float | 1 |
| vPos | CVector * | 1 |
| vNormal | CVector * | 1 |
| iMoveState | int | 1 |
| this | CEventBuildingCollision * | 1 |
| nPieceType | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c820 | — |
| stmt_0 | StmtNode | call | 0x31c82c | 0 |
| expr_1 | ExprNode | None (ram, 0x5435f4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c82c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c82c | (ram, 0x5435f4, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x5435f4, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31c82c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c820\n0x31c82c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c820 | 0x31c82c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c820\n0x31c82f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c820 | 0x31c82f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuilding | CBuilding * |
| parameter | fImpulseMagnitude | float |
| parameter | vPos | CVector * |
| parameter | vNormal | CVector * |
| parameter | iMoveState | int |
| parameter | this | CEventBuildingCollision * |
| parameter | nPieceType | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5435f4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventBuildingCollision["CEventBuildingCollision"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventBuildingCollision
    CEventBuildingCollision_callee["CEventBuildingCollision"]
    CEventBuildingCollision -->|"call"| CEventBuildingCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventBuildingCollision` | `CEventBuildingCollision` | `0x5435f4` | `0x31c82c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bb2bc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventBuildingCollision::CEventBuildingCollision | CEventBuildingCollision | DATA | Yes | Yes |

## Class Context: `CEventBuildingCollision`

```mermaid
classDiagram
    class CEventBuildingCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        CEventBuildingCollision()
        CanTreatBuildingAsObject()
        IsHeadOnCollision()
        ~CEventBuildingCollision()
        CEventBuildingCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cf38`
