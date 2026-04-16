# Function: `GetTaskClimb`

> **Qualified Name:** `CPedIntelligence::GetTaskClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31bec0` |
| **Signature** | `CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)` |
| **Return Type** | `CTaskSimpleClimb *` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31bec0` .. `0x31becf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31bec0
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: CTaskSimpleClimb * GetTaskClimb(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskClimb @ 0x6b5cec | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTaskSimpleClimb * __thiscall CPedIntelligence::GetTaskClimb(CPedIntelligence *this)

{
  CTaskSimpleClimb *pCVar1;
  
  pCVar1 = GetTaskClimb(this);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31becc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b5cec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31becc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CPedIntelligence * | (register, 0x4000, 8) |
| pCVar1 | CTaskSimpleClimb * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31bec0 | — |
| stmt_0 | StmtNode | call | 0x31becc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x6b5cec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31becc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31becc | (register, 0x4000, 8) = (ram, 0x6b5cec, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x6b5cec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31becc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bec0\n0x31becc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31bec0 | 0x31becc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31bec0\n0x31becf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31bec0 | 0x31becf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b5cec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskClimb["GetTaskClimb"]
    SpecialEntityPreCollisionStuff_caller["SpecialEntityPreCollisionStuff"]
    SpecialEntityPreCollisionStuff_caller --> GetTaskClimb
    ProcessCommands2600To2699_caller["ProcessCommands2600To2699"]
    ProcessCommands2600To2699_caller --> GetTaskClimb
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> GetTaskClimb
    Process_caller["Process"]
    Process_caller --> GetTaskClimb
    CheckCollision_caller["CheckCollision"]
    CheckCollision_caller --> GetTaskClimb
    GetTaskClimb_callee["GetTaskClimb"]
    GetTaskClimb -->|"call"| GetTaskClimb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SpecialEntityPreCollisionStuff` | `CPed` | `0x69d75c` |
| `ProcessCommands2600To2699` | `CRunningScript` | `0x50bd74` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `Process` | `CCam` | `0x59eebc` |
| `CheckCollision` | `CPhysical` | `0x5e2e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskClimb` | `CPedIntelligence` | `0x6b5cec` | `0x31becc` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59f154` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59f168` | CCam::Process | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a30f0` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a30fc` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2eb4` | CPhysical::CheckCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2ec0` | CPhysical::CheckCollision | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d80c` | CPed::SpecialEntityPreCollisionStuff | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50bf84` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CPedIntelligence::GetTaskClimb | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

