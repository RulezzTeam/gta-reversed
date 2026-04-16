# Function: `SetDamagedPieceRecord`

> **Qualified Name:** `CPhysical::SetDamagedPieceRecord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325870` |
| **Signature** | `void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude, CEntity * pEntity, CColPoint * colPoint, float fReverseNormal)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325870` .. `0x32587f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325870
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void SetDamagedPieceRecord(CPhysical * this, float fImpulseMagnitude, CEntity * pEntity, CColPoint * colPoint, float fReverseNormal)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDamagedPieceRecord @ 0x5e0c94 | CPhysical
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CColPoint * | CColPoint
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CPhysical::SetDamagedPieceRecord
          (CPhysical *this,float fImpulseMagnitude,CEntity *pEntity,CColPoint *colPoint,
          float fReverseNormal)

{
  SetDamagedPieceRecord(this,fImpulseMagnitude,pEntity,colPoint,fReverseNormal);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32587c` | **CALL** | `` | `(ram, 0x5e0c94, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32587c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| fReverseNormal | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| colPoint | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| fImpulseMagnitude | float | 1 |
| fReverseNormal | float | 1 |
| colPoint | CColPoint * | 1 |
| this | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325870 | — |
| stmt_0 | StmtNode | call | 0x32587c | 0 |
| expr_1 | ExprNode | None (ram, 0x5e0c94, 8), (register, 0x4000, 8), (register, 0x5000, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32587c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32587c | (ram, 0x5e0c94, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x5020, 4)) |  | (ram, 0x5e0c94, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32587c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325870\n0x32587c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325870 | 0x32587c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325870\n0x32587f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325870 | 0x32587f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | fImpulseMagnitude | float |
| parameter | fReverseNormal | float |
| parameter | colPoint | CColPoint * |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0c94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDamagedPieceRecord["SetDamagedPieceRecord"]
    BladeColSectorList_caller["BladeColSectorList"]
    BladeColSectorList_caller --> SetDamagedPieceRecord
    SetDamagedPieceRecord_callee["SetDamagedPieceRecord"]
    SetDamagedPieceRecord -->|"call"| SetDamagedPieceRecord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BladeColSectorList` | `CVehicle` | `0x7ab998` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDamagedPieceRecord` | `CPhysical` | `0x5e0c94` | `0x32587c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7abeec` | CVehicle::BladeColSectorList | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CPhysical::SetDamagedPieceRecord | CPhysical | DATA | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
