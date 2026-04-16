# Function: `DeRegisterPed`

> **Qualified Name:** `CPedAttractorManager::DeRegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327d70` |
| **Signature** | `bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractorManager` |
| **Class** | `CPedAttractorManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327d70` .. `0x327d7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327d70
 * Qualified namespace: CPedAttractorManager
 * Class / struct (namespace): CPedAttractorManager
 * Signature: bool DeRegisterPed(CPedAttractorManager * this, CPed * pPed, CPedAttractor * pAttractor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeRegisterPed @ 0x6a2da8 | CPedAttractorManager
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: bool | bool
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall
CPedAttractorManager::DeRegisterPed(CPedAttractorManager *this,CPed *pPed,CPedAttractor *pAttractor)

{
  bool bVar1;
  
  bVar1 = DeRegisterPed(this,pPed,pAttractor);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327d7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6a2da8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327d7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x327d7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pAttractor | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractorManager * | 1 |
| pAttractor | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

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
| block_0 | BlockNode | B0 | 0x327d70 | — |
| stmt_0 | StmtNode | call | 0x327d7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6a2da8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327d7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x327d7c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327d7c | (register, 0x4000, 1) = (ram, 0x6a2da8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 1) | (ram, 0x6a2da8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327d7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x327d7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d70\n0x327d7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327d70 | 0x327d7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327d70\n0x327d7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327d70 | 0x327d7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractorManager * |
| parameter | pAttractor | CPedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a2da8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeRegisterPed["DeRegisterPed"]
    _CTaskComplexUseEffectSprinting_caller["~CTaskComplexUseEffectSprinting"]
    _CTaskComplexUseEffectSprinting_caller --> DeRegisterPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> DeRegisterPed
    _CTaskComplexUseEffectRunning_caller["~CTaskComplexUseEffectRunning"]
    _CTaskComplexUseEffectRunning_caller --> DeRegisterPed
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> DeRegisterPed
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> DeRegisterPed
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> DeRegisterPed
    DeRegisterPed_callee["DeRegisterPed"]
    DeRegisterPed -->|"call"| DeRegisterPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexUseEffectSprinting` | `CTaskComplexUseEffectSprinting` | `0x6fd6a8` |
| `ControlSubTask` | `CTaskComplexUseEffect` | `0x6f41a8` |
| `~CTaskComplexUseEffectRunning` | `CTaskComplexUseEffectRunning` | `0x6fd5b0` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f9abc` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3ed8` |
| `MakeAbortable` | `CTaskComplexUseEffect` | `0x6f3f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeRegisterPed` | `CPedAttractorManager` | `0x6a2da8` | `0x327d7c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd5e8` | CTaskComplexUseEffectRunning::~CTaskComplexUseEffectRunning | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd6e0` | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f10` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f78` | CTaskComplexUseEffect::MakeAbortable | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4218` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9af4` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedAttractorManager::DeRegisterPed | CPedAttractorManager | DATA | Yes | Yes |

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

