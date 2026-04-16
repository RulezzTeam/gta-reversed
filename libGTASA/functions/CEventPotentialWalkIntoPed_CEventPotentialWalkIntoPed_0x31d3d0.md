# Function: `CEventPotentialWalkIntoPed`

> **Qualified Name:** `CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d3d0` |
| **Signature** | `void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)` |
| **Return Type** | `void` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d3d0` .. `0x31d3df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d3d0
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed * this, CPed * pOtherPed, CVector * vTarget, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventPotentialWalkIntoPed @ 0x546e5c | CEventPotentialWalkIntoPed
 * TYPE: int | int
 * TYPE: CVector * | CVector
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */

void __thiscall
CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed
          (CEventPotentialWalkIntoPed *this,CPed *pOtherPed,CVector *vTarget,int iMoveState)

{
  CEventPotentialWalkIntoPed(this,pOtherPed,vTarget,iMoveState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d3dc` | **CALL** | `` | `(ram, 0x546e5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31d3dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iMoveState | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pOtherPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iMoveState | int | 1 |
| vTarget | CVector * | 1 |
| this | CEventPotentialWalkIntoPed * | 1 |
| pOtherPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d3d0 | — |
| stmt_0 | StmtNode | call | 0x31d3dc | 0 |
| expr_1 | ExprNode | None (ram, 0x546e5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d3dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d3dc | (ram, 0x546e5c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x546e5c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31d3dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3d0\n0x31d3dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d3d0 | 0x31d3dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d3d0\n0x31d3df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d3d0 | 0x31d3df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iMoveState | int |
| parameter | vTarget | CVector * |
| parameter | this | CEventPotentialWalkIntoPed * |
| parameter | pOtherPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x546e5c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventPotentialWalkIntoPed["CEventPotentialWalkIntoPed"]
    ScanForPedPotentialCollisionEvents_caller["ScanForPedPotentialCollisionEvents"]
    ScanForPedPotentialCollisionEvents_caller --> CEventPotentialWalkIntoPed
    CEventPotentialWalkIntoPed_callee["CEventPotentialWalkIntoPed"]
    CEventPotentialWalkIntoPed -->|"call"| CEventPotentialWalkIntoPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventPotentialWalkIntoPed` | `CEventPotentialWalkIntoPed` | `0x546e5c` | `0x31d3dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b7758` | CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents | CPedPotentialCollisionScanner | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CEventPotentialWalkIntoPed::CEventPotentialWalkIntoPed | CEventPotentialWalkIntoPed | DATA | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
