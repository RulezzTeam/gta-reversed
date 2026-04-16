# Function: `GetPedAttractorManager`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ce0` |
| **Signature** | `CPedAttractorManager * GetPedAttractorManager(void)` |
| **Return Type** | `CPedAttractorManager *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ce0` .. `0x324cef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ce0
 * Signature: CPedAttractorManager * GetPedAttractorManager(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPedAttractorManager @ 0x6a0d64 | (global)
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CPedAttractorManager * GetPedAttractorManager(void)

{
  CPedAttractorManager *pCVar1;
  
  pCVar1 = GetPedAttractorManager();
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324cec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6a0d64, 8)` | Direct function call |
| 1 | `0x324cec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CPedAttractorManager * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324ce0 | — |
| stmt_0 | StmtNode | call | 0x324cec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6a0d64, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324cec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324cec | (register, 0x4000, 8) = (ram, 0x6a0d64, 8)() | (register, 0x4000, 8) | (ram, 0x6a0d64, 8) | inferred |
| 1 | 0x324cec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ce0\n0x324cec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ce0 | 0x324cec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ce0\n0x324cef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ce0 | 0x324cef | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6a0d64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetPedAttractorManager["GetPedAttractorManager"]
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> GetPedAttractorManager
    _CTaskComplexUseEffectSprinting_caller["~CTaskComplexUseEffectSprinting"]
    _CTaskComplexUseEffectSprinting_caller --> GetPedAttractorManager
    ReturnScripted2DEffect_caller["ReturnScripted2DEffect"]
    ReturnScripted2DEffect_caller --> GetPedAttractorManager
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetPedAttractorManager
    AddPedAtAttractor_caller["AddPedAtAttractor"]
    AddPedAtAttractor_caller --> GetPedAttractorManager
    GetClosestAttractorOfType_caller["GetClosestAttractorOfType"]
    GetClosestAttractorOfType_caller --> GetPedAttractorManager
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedAttractorManager
    GetRandom2dEffect_caller["GetRandom2dEffect"]
    GetRandom2dEffect_caller --> GetPedAttractorManager
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetPedAttractorManager
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedAttractorManager
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetPedAttractorManager
    ComputeAttractorResponse_caller["ComputeAttractorResponse"]
    ComputeAttractorResponse_caller --> GetPedAttractorManager
    AddEffect_caller["AddEffect"]
    AddEffect_caller --> GetPedAttractorManager
    SeekPartnership_caller["SeekPartnership"]
    SeekPartnership_caller --> GetPedAttractorManager
    ProcessCommands2300To2399_caller["ProcessCommands2300To2399"]
    ProcessCommands2300To2399_caller --> GetPedAttractorManager
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedAttractorManager
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetPedAttractorManager
    _CTaskComplexUseEffect_caller["~CTaskComplexUseEffect"]
    _CTaskComplexUseEffect_caller --> GetPedAttractorManager
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> GetPedAttractorManager
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedAttractorManager
    _CTaskComplexUseEffectRunning_caller["~CTaskComplexUseEffectRunning"]
    _CTaskComplexUseEffectRunning_caller --> GetPedAttractorManager
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetPedAttractorManager
    ProcessCommands2500To2599_caller["ProcessCommands2500To2599"]
    ProcessCommands2500To2599_caller --> GetPedAttractorManager
    ComputeClosestFreeScriptedEffect_caller["ComputeClosestFreeScriptedEffect"]
    ComputeClosestFreeScriptedEffect_caller --> GetPedAttractorManager
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetPedAttractorManager
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    GetPedAttractorManager -->|"call"| GetPedAttractorManager_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f3ed8` |
| `~CTaskComplexUseEffectSprinting` | `CTaskComplexUseEffectSprinting` | `0x6fd6a8` |
| `ReturnScripted2DEffect` | `CScripted2dEffects` | `0x7c0b64` |
| `ControlSubTask` | `CTaskComplexUseEffect` | `0x6f41a8` |
| `AddPedAtAttractor` | `CPopulation` | `0x6d0d4c` |
| `GetClosestAttractorOfType` | `CAttractorScanner` | `0x6b7298` |
| `CreateNextSubTask` | `CTaskComplexGoToAttractor` | `0x73b218` |
| `GetRandom2dEffect` | `CEntity` | `0x5cedf8` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `CreateNextSubTask` | `CTaskComplexUseAttractor` | `0x6f4398` |
| `CreateSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5d8c` |
| `ComputeAttractorResponse` | `CEventHandler` | `0x556348` |
| `AddEffect` | `CAttractorScanner` | `0x6b6ccc` |
| `SeekPartnership` | `CTaskComplexUsePairedAttractor` | `0x6f59b0` |
| `ProcessCommands2300To2399` | `CRunningScript` | `0x5065f0` |
| `CreateNextSubTask` | `CTaskComplexUseEffect` | `0x6f4070` |
| `CreateNextSubTask` | `CTaskComplexUsePairedAttractor` | `0x6f5b7c` |
| `~CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x6f9abc` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `CreateFirstSubTask` | `CTaskComplexUseAttractor` | `0x6f443c` |
| `~CTaskComplexUseEffectRunning` | `CTaskComplexUseEffectRunning` | `0x6fd5b0` |
| `CreateFirstSubTask` | `CTaskComplexUseEffect` | `0x6f40c8` |
| `ProcessCommands2500To2599` | `CRunningScript` | `0x509fa8` |
| `ComputeClosestFreeScriptedEffect` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x6f8234` |
| `MakeAbortable` | `CTaskComplexUseEffect` | `0x6f3f3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPedAttractorManager` | `—` | `0x6a0d64` | `0x324cec` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fd5e0` | CTaskComplexUseEffectRunning::~CTaskComplexUseEffectRunning | CTaskComplexUseEffectRunning | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd6d8` | CTaskComplexUseEffectSprinting::~CTaskComplexUseEffectSprinting | CTaskComplexUseEffectSprinting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x556394` | CEventHandler::ComputeAttractorResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cee78` | CEntity::GetRandom2dEffect | CEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b6e0c` | CAttractorScanner::AddEffect | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73c4` | CAttractorScanner::GetClosestAttractorOfType | CAttractorScanner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d0e3c` | CPopulation::AddPedAtAttractor | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f08` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3f6c` | CTaskComplexUseEffect::MakeAbortable | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f408c` | CTaskComplexUseEffect::CreateNextSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4150` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f4194` | CTaskComplexUseEffect::CreateFirstSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f420c` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f441c` | CTaskComplexUseAttractor::CreateNextSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f46b0` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5a50` | CTaskComplexUsePairedAttractor::SeekPartnership | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5d74` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5eac` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f8380` | CTaskComplexUseClosestFreeScriptedAttractor::ComputeClosestFreeScriptedEffect | CTaskComplexUseClosestFreeScriptedAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f9aec` | CTaskComplexUseEffect::~CTaskComplexUseEffect | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73b22c` | CTaskComplexGoToAttractor::CreateNextSubTask | CTaskComplexGoToAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c0b80` | CScripted2dEffects::ReturnScripted2DEffect | CScripted2dEffects | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507e6c` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50b838` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526348` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550ccc` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | GetPedAttractorManager | — | DATA | Yes | Yes |
