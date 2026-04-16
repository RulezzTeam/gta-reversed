# Function: `RegisterPedWithAttractor`

> **Qualified Name:** `CPedAttractorManager::RegisterPedWithAttractor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3271d0` |
| **Signature** | `CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState)` |
| **Return Type** | `CPedAttractor *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3271d0` .. `0x3271df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3271d0
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPedAttractor * RegisterPedWithAttractor(CPedAttractorManager * this, CPed * pPed, C2dEffect * pEffect, CEntity * pEntity, int iMoveState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterPedWithAttractor @ 0x6a13b0 | CPedAttractorManager
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPedAttractor * __thiscall
CPedAttractorManager::RegisterPedWithAttractor
          (CPedAttractorManager *this,CPed *pPed,C2dEffect *pEffect,CEntity *pEntity,int iMoveState)

{
  CPedAttractor *pCVar1;
  
  pCVar1 = RegisterPedWithAttractor(this,pPed,pEffect,pEntity,iMoveState);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3271dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a13b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x3271dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pEffect | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pEffect | C2dEffect * | 1 |
| pPed | CPed * | 1 |
| iMoveState | int | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedAttractorManager * | (register, 0x4000, 8) |
| pCVar1 | CPedAttractor * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3271d0 | — |
| stmt_0 | StmtNode | call | 0x3271dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6a13b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3271dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3271dc | (register, 0x4000, 8) = (ram, 0x6a13b0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4)) | (register, 0x4000, 8) | (ram, 0x6a13b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3271dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271d0\n0x3271dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3271d0 | 0x3271dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3271d0\n0x3271df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3271d0 | 0x3271df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pEffect | C2dEffect * |
| parameter | pPed | CPed * |
| parameter | iMoveState | int |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a13b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterPedWithAttractor["RegisterPedWithAttractor"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> RegisterPedWithAttractor
    RegisterPedWithAttractor_callee["RegisterPedWithAttractor"]
    RegisterPedWithAttractor -->|"call"| RegisterPedWithAttractor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterPedWithAttractor` | `CPedAttractorManager` | `0x6a13b0` | `0x3271dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f4164` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedAttractorManager::RegisterPedWithAttractor | CPedAttractorManager | DATA | Yes | Yes |

## Class Context: `CPedAttractorManager`

```mermaid
classDiagram
    class CPedAttractorManager {
        SArray<CPedAttractor_*> m_seats
        SArray<CPedAttractor_*> m_atms
        SArray<CPedAttractor_*> m_stops
        SArray<CPedAttractor_*> m_pizzas
        SArray<CPedAttractor_*> m_shelters
        IsApproachable()
        RemoveEffect()
        GetPedUsingEffect()
        GetRelevantAttractor()
        BroadcastDeparture()
    }
    note "No inheritance relations found"
```

