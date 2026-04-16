# Function: `GetPedUsingEffect`

> **Qualified Name:** `CPedAttractorManager::GetPedUsingEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321240` |
| **Signature** | `CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)` |
| **Return Type** | `CPed *` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321240` .. `0x32124f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321240
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: CPed * GetPedUsingEffect(CPedAttractorManager * this, C2dEffect * pEffect, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedUsingEffect @ 0x6a4248 | CPedAttractorManager
 * TYPE: CEntity * | CEntity
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPed * __thiscall
CPedAttractorManager::GetPedUsingEffect
          (CPedAttractorManager *this,C2dEffect *pEffect,CEntity *pEntity)

{
  CPed *pCVar1;
  
  pCVar1 = GetPedUsingEffect(this,pEffect,pEntity);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32124c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a4248, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32124c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pEffect | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| pEffect | C2dEffect * | 1 |
| this | CPedAttractorManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPed * | (register, 0x4000, 8) |
| this | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321240 | — |
| stmt_0 | StmtNode | call | 0x32124c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6a4248, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32124c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32124c | (register, 0x4000, 8) = (ram, 0x6a4248, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6a4248, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32124c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321240\n0x32124c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321240 | 0x32124c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321240\n0x32124f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321240 | 0x32124f | 4 |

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
| call_arg | callee: (ram, 0x6a4248, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedUsingEffect["GetPedUsingEffect"]
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetPedUsingEffect
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetPedUsingEffect
    SeekPartnership_caller["SeekPartnership"]
    SeekPartnership_caller --> GetPedUsingEffect
    GetPedUsingEffect_callee["GetPedUsingEffect"]
    GetPedUsingEffect -->|"call"| GetPedUsingEffect_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedUsingEffect` | `CPedAttractorManager` | `0x6a4248` | `0x32124c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5a5c` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e78` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526354` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CPedAttractorManager::GetPedUsingEffect | CPedAttractorManager | DATA | Yes | Yes |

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

