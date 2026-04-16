# Function: `CEventObjectCollision`

> **Qualified Name:** `CEventObjectCollision::CEventObjectCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329260` |
| **Signature** | `void CEventObjectCollision(CEventObjectCollision * this, uint16 nPieceType, float fImpulseMagnitude, CObject * pObject, CVector * vNormal, CVector * vPos, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventObjectCollision` |
| **Class** | `CEventObjectCollision` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329260` .. `0x32926f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329260
 * Qualified namespace: CEventObjectCollision
 * Class / struct (namespace): CEventObjectCollision
 * Signature: void CEventObjectCollision(CEventObjectCollision * this, uint16 nPieceType, float fImpulseMagnitude, CObject * pObject, CVector * vNormal, CVector * vPos, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventObjectCollision @ 0x543424 | CEventObjectCollision
 * TYPE: CEventObjectCollision * | CEventObjectCollision
 * TYPE: float | float
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CVector * | CVector
 * TYPE: CObject * | CObject
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */

void __thiscall
CEventObjectCollision::CEventObjectCollision
          (CEventObjectCollision *this,uint16 nPieceType,float fImpulseMagnitude,CObject *pObject,
          CVector *vNormal,CVector *vPos,int iMoveState)

{
  CEventObjectCollision(this,nPieceType,fImpulseMagnitude,pObject,vNormal,vPos,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32926c` | **CALL** | `` | `(ram, 0x543424, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32926c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| vNormal | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pObject | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventObjectCollision * | 1 |
| fImpulseMagnitude | float | 1 |
| nPieceType | typedef uint16 word | 1 |
| vNormal | CVector * | 1 |
| pObject | CObject * | 1 |
| iMoveState | int | 1 |
| vPos | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329260 | — |
| stmt_0 | StmtNode | call | 0x32926c | 0 |
| expr_1 | ExprNode | None (ram, 0x543424, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32926c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32926c | (ram, 0x543424, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4)) |  | (ram, 0x543424, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32926c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329260\n0x32926c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329260 | 0x32926c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329260\n0x32926f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329260 | 0x32926f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventObjectCollision * |
| parameter | fImpulseMagnitude | float |
| parameter | nPieceType | typedef uint16 word |
| parameter | vNormal | CVector * |
| parameter | pObject | CObject * |
| parameter | iMoveState | int |
| parameter | vPos | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x543424, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventObjectCollision["CEventObjectCollision"]
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventObjectCollision
    CEventObjectCollision_callee["CEventObjectCollision"]
    CEventObjectCollision -->|"call"| CEventObjectCollision_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventObjectCollision` | `CEventObjectCollision` | `0x543424` | `0x32926c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bb4a4` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventObjectCollision::CEventObjectCollision | CEventObjectCollision | DATA | Yes | Yes |

## Class Context: `CEventObjectCollision`

```mermaid
classDiagram
    class CEventObjectCollision {
        CEvent super_CEvent
        uint16 m_iPieceType
        int16 m_iMoveState
        undefined ?
        undefined ?
        ~CEventObjectCollision()
        CEventObjectCollision()
        IsHeadOnCollision()
        CEventObjectCollision()
        virtual ~CEventObjectCollision()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cea0`
