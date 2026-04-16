# Function: `CTaskSimpleBeHit`

> **Qualified Name:** `CTaskSimpleBeHit::CTaskSimpleBeHit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c6a0` |
| **Signature** | `void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHit` |
| **Class** | `CTaskSimpleBeHit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c6a0` .. `0x31c6af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c6a0
 * Qualified namespace: CTaskSimpleBeHit
 * Class / struct (namespace): CTaskSimpleBeHit
 * Signature: void CTaskSimpleBeHit(CTaskSimpleBeHit * this, CPed * pAttacker, ePedPieceTypes eHitZone, int nDir, int nHitPower)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleBeHit @ 0x6e25d8 | CTaskSimpleBeHit
 * TYPE: int | int
 * TYPE: CTaskSimpleBeHit * | CTaskSimpleBeHit
 * TYPE: CPed * | CPed
 * TYPE: ePedPieceTypes | ePedPieceTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskSimpleBeHit::CTaskSimpleBeHit
          (CTaskSimpleBeHit *this,CPed *pAttacker,ePedPieceTypes eHitZone,int nDir,int nHitPower)

{
  CTaskSimpleBeHit(this,pAttacker,eHitZone,nDir,nHitPower);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c6ac` | **CALL** | `` | `(ram, 0x6e25d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c6ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nHitPower | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pAttacker | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nDir | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| eHitZone | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nHitPower | int | 1 |
| this | CTaskSimpleBeHit * | 1 |
| pAttacker | CPed * | 1 |
| nDir | int | 1 |
| eHitZone | ePedPieceTypes | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c6a0 | — |
| stmt_0 | StmtNode | call | 0x31c6ac | 0 |
| expr_1 | ExprNode | None (ram, 0x6e25d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c6ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c6ac | (ram, 0x6e25d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4)) |  | (ram, 0x6e25d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c6ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6a0\n0x31c6ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c6a0 | 0x31c6ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c6a0\n0x31c6af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c6a0 | 0x31c6af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nHitPower | int |
| parameter | this | CTaskSimpleBeHit * |
| parameter | pAttacker | CPed * |
| parameter | nDir | int |
| parameter | eHitZone | ePedPieceTypes |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e25d8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleBeHit["CTaskSimpleBeHit"]
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> CTaskSimpleBeHit
    CTaskSimpleBeHit_callee["CTaskSimpleBeHit"]
    CTaskSimpleBeHit -->|"call"| CTaskSimpleBeHit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x6e25d8` | `0x31c6ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554ca4` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleBeHit::CTaskSimpleBeHit | CTaskSimpleBeHit | DATA | Yes | Yes |

## Class Context: `CTaskSimpleBeHit`

```mermaid
classDiagram
    class CTaskSimpleBeHit {
        CTaskSimple super_CTaskSimple
        CPed * m_pAttacker
        bool m_bIsFinished
        bool m_bAnimAdded
        AnimationId m_nAnimId
        CTaskSimpleBeHit()
        CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual ~CTaskSimpleBeHit()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ba0`
