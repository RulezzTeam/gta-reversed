# Function: `CEventPedCollisionWithPed`

> **Qualified Name:** `CEventPedCollisionWithPed::CEventPedCollisionWithPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ec50` |
| **Signature** | `void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPedCollisionWithPed` |
| **Class** | `CEventPedCollisionWithPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ec50` .. `0x31ec5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ec50
 * Qualified namespace: CEventPedCollisionWithPed
 * Class / struct (namespace): CEventPedCollisionWithPed
 * Signature: void CEventPedCollisionWithPed(CEventPedCollisionWithPed * this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector * vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPedCollisionWithPed @ 0x5430b8 | CEventPedCollisionWithPed
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */

void __thiscall
CEventPedCollisionWithPed::CEventPedCollisionWithPed
          (CEventPedCollisionWithPed *this,uint16 nPieceType,float fImpulseMagnitude,CPed *pPed,
          CVector *vNormal,CVector *vPos,int iPedMoveState,int iOtherPedMoveState)

{
  CEventPedCollisionWithPed
            (this,nPieceType,fImpulseMagnitude,pPed,vNormal,vPos,iPedMoveState,iOtherPedMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ec5c` | **CALL** | `` | `(ram, 0x5430b8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x31ec5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nPieceType | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fImpulseMagnitude | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vPos | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| vNormal | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iOtherPedMoveState | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| iPedMoveState | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nPieceType | typedef uint16 word | 1 |
| this | CEventPedCollisionWithPed * | 1 |
| pPed | CPed * | 1 |
| fImpulseMagnitude | float | 1 |
| vPos | CVector * | 1 |
| vNormal | CVector * | 1 |
| iOtherPedMoveState | int | 1 |
| iPedMoveState | int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ec50 | — |
| stmt_0 | StmtNode | call | 0x31ec5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5430b8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ec5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ec5c | (ram, 0x5430b8, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x5000, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x5430b8, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x31ec5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec50\n0x31ec5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ec50 | 0x31ec5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ec50\n0x31ec5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ec50 | 0x31ec5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nPieceType | typedef uint16 word |
| parameter | this | CEventPedCollisionWithPed * |
| parameter | pPed | CPed * |
| parameter | fImpulseMagnitude | float |
| parameter | vPos | CVector * |
| parameter | vNormal | CVector * |
| parameter | iOtherPedMoveState | int |
| parameter | iPedMoveState | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5430b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPedCollisionWithPed["CEventPedCollisionWithPed"]
    Clone_caller["Clone"]
    Clone_caller --> CEventPedCollisionWithPed
    Clone_caller["Clone"]
    Clone_caller --> CEventPedCollisionWithPed
    ScanForCollisionEvents_caller["ScanForCollisionEvents"]
    ScanForCollisionEvents_caller --> CEventPedCollisionWithPed
    CEventPedCollisionWithPed_callee["CEventPedCollisionWithPed"]
    CEventPedCollisionWithPed -->|"call"| CEventPedCollisionWithPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Clone` | `CEventPlayerCollisionWithPed` | `0x6bf9f0` |
| `Clone` | `CEventPedCollisionWithPlayer` | `0x6bfa78` |
| `ScanForCollisionEvents` | `CCollisionEventScanner` | `0x6bb1f4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPedCollisionWithPed` | `CEventPedCollisionWithPed` | `0x5430b8` | `0x31ec5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bfa28` | CEventPlayerCollisionWithPed::Clone | CEventPlayerCollisionWithPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfab0` | CEventPedCollisionWithPlayer::Clone | CEventPedCollisionWithPlayer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb4fc` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb570` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb8f8` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb950` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CEventPedCollisionWithPed::CEventPedCollisionWithPed | CEventPedCollisionWithPed | DATA | Yes | Yes |

## Class Context: `CEventPedCollisionWithPed`

```mermaid
classDiagram
    class CEventPedCollisionWithPed {
        CEvent super_CEvent
        uint16 m_iPieceType
        float m_fImpulseMagnitude
        undefined ?
        undefined ?
        CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ce08`
