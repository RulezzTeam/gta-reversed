# Function: `CEventVehicleCollision`

> **Qualified Name:** `CEventVehicleCollision::CEventVehicleCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e4b0` |
| **Signature** | `void CEventVehicleCollision(CEventVehicleCollision * this, uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)` |
| **Return Type** | `void` |
| **Namespace** | `CEventVehicleCollision` |
| **Class** | `CEventVehicleCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e4b0` .. `0x31e4bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e4b0
 * Qualified namespace: CEventVehicleCollision
 * Class / struct (namespace): CEventVehicleCollision
 * Signature: void CEventVehicleCollision(CEventVehicleCollision * this, uint16 nPieceType, float fImpulseMagnitude, CVehicle * pVehicle, CVector * vNormal, CVector * vPos, int iMoveState, uint16 nForceReaction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventVehicleCollision @ 0x542ca0 | CEventVehicleCollision
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEventVehicleCollision * | CEventVehicleCollision
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventVehicleCollision": ignoring overlapping field "m_iPieceType" */

void __thiscall
CEventVehicleCollision::CEventVehicleCollision
          (CEventVehicleCollision *this,uint16 nPieceType,float fImpulseMagnitude,CVehicle *pVehicle
          ,CVector *vNormal,CVector *vPos,int iMoveState,uint16 nForceReaction)

{
  CEventVehicleCollision
            (this,nPieceType,fImpulseMagnitude,pVehicle,vNormal,vPos,iMoveState,nForceReaction);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e4bc` | **CALL** | `` | `(ram, 0x542ca0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31e4bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| vNormal | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pVehicle | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| nForceReaction | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fImpulseMagnitude | float | 1 |
| nPieceType | typedef uint16 word | 1 |
| vNormal | CVector * | 1 |
| pVehicle | CVehicle * | 1 |
| this | CEventVehicleCollision * | 1 |
| iMoveState | int | 1 |
| vPos | CVector * | 1 |
| nForceReaction | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e4b0 | — |
| stmt_0 | StmtNode | call | 0x31e4bc | 0 |
| expr_1 | ExprNode | None (ram, 0x542ca0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e4bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e4bc | (ram, 0x542ca0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 2)) |  | (ram, 0x542ca0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31e4bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4b0\n0x31e4bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e4b0 | 0x31e4bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e4b0\n0x31e4bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e4b0 | 0x31e4bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fImpulseMagnitude | float |
| parameter | nPieceType | typedef uint16 word |
| parameter | vNormal | CVector * |
| parameter | pVehicle | CVehicle * |
| parameter | this | CEventVehicleCollision * |
| parameter | iMoveState | int |
| parameter | vPos | CVector * |
| parameter | nForceReaction | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x542ca0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventVehicleCollision["CEventVehicleCollision"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventVehicleCollision
    CEventVehicleCollision_callee["CEventVehicleCollision"]
    CEventVehicleCollision -->|"call"| CEventVehicleCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventVehicleCollision` | `CEventVehicleCollision` | `0x542ca0` | `0x31e4bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bba14` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CEventVehicleCollision::CEventVehicleCollision | CEventVehicleCollision | DATA | Yes | Yes |

## Class Context: `CEventVehicleCollision`

```mermaid
classDiagram
    class CEventVehicleCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        uint16 m_nForceReaction
        undefined ?
        undefined ?
        ~CEventVehicleCollision()
        CEventVehicleCollision()
        CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
        virtual ~CEventVehicleCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cd70`
