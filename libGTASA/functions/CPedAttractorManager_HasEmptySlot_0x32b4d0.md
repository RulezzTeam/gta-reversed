# Function: `HasEmptySlot`

> **Qualified Name:** `CPedAttractorManager::HasEmptySlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b4d0` |
| **Signature** | `bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b4d0` .. `0x32b4df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b4d0
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool HasEmptySlot(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasEmptySlot @ 0x6a3620 | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPedAttractorManager::HasEmptySlot(CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = HasEmptySlot(this,pEffect,pEntity);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b4dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a3620, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32b4dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b4dc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b4d0 | — |
| stmt_0 | StmtNode | call | 0x32b4dc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a3620, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32b4dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b4dc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b4dc | (register, 0x4000, 1) = (ram, 0x6a3620, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6a3620, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32b4dc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b4dc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4d0\n0x32b4dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b4d0 | 0x32b4dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b4d0\n0x32b4df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b4d0 | 0x32b4df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | pEffect | C2dEffect * |
| parameter | this | CPedAttractorManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a3620, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasEmptySlot["HasEmptySlot"]
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> HasEmptySlot
    GetRandom2dEffect_caller["GetRandom2dEffect"]
    GetRandom2dEffect_caller --> HasEmptySlot
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> HasEmptySlot
    ComputeAttractorResponse_caller["ComputeAttractorResponse"]
    ComputeAttractorResponse_caller --> HasEmptySlot
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> HasEmptySlot
    ComputeClosestFreeScriptedEffect_caller["ComputeClosestFreeScriptedEffect"]
    ComputeClosestFreeScriptedEffect_caller --> HasEmptySlot
    HasEmptySlot_callee["HasEmptySlot"]
    HasEmptySlot -->|"call"| HasEmptySlot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `GetRandom2dEffect` | `CEntity` | `0x5cedf8` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeAttractorResponse` | `CEventHandler` | `0x556348` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `ComputeClosestFreeScriptedEffect` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8234` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasEmptySlot` | `CPedAttractorManager` | `0x6a3620` | `0x32b4dc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5563a0` | CEventHandler::ComputeAttractorResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cee84` | CEntity::GetRandom2dEffect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e18` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73d0` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f838c` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550cd8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPedAttractorManager::HasEmptySlot | CPedAttractorManager | DATA | Yes | Yes |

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

