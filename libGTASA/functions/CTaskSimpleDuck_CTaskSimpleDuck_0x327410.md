# Function: `CTaskSimpleDuck`

> **Qualified Name:** `CTaskSimpleDuck::CTaskSimpleDuck`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327410` |
| **Signature** | `void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleDuck` |
| **Class** | `CTaskSimpleDuck` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327410` .. `0x32741f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327410
 * Qualified namespace: CTaskSimpleDuck
 * Class / struct (namespace): CTaskSimpleDuck
 * Signature: void CTaskSimpleDuck(CTaskSimpleDuck * this, uint8 nDuckControl, uint16 nLengthOfDuck, int16 nUseShotsWhizzingEvents)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleDuck @ 0x760900 | CTaskSimpleDuck
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef uint16 word | typedef uint16 word
 */

void __thiscall
CTaskSimpleDuck::CTaskSimpleDuck
          (CTaskSimpleDuck *this,uint8 nDuckControl,uint16 nLengthOfDuck,
          int16 nUseShotsWhizzingEvents)

{
  CTaskSimpleDuck(this,nDuckControl,nLengthOfDuck,nUseShotsWhizzingEvents);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32741c` | **CALL** | `` | `(ram, 0x760900, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32741c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| nDuckControl | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| nUseShotsWhizzingEvents | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleDuck * | 1 |
| nDuckControl | typedef uint8 uchar | 1 |
| nUseShotsWhizzingEvents | typedef int16 sword | 1 |
| nLengthOfDuck | typedef uint16 word | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327410 | — |
| stmt_0 | StmtNode | call | 0x32741c | 0 |
| expr_1 | ExprNode | None (ram, 0x760900, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32741c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32741c | (ram, 0x760900, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 2), (register, 0x4018, 2)) |  | (ram, 0x760900, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32741c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327410\n0x32741c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327410 | 0x32741c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327410\n0x32741f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327410 | 0x32741f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleDuck * |
| parameter | nDuckControl | typedef uint8 uchar |
| parameter | nUseShotsWhizzingEvents | typedef int16 sword |
| parameter | nLengthOfDuck | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x760900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleDuck["CTaskSimpleDuck"]
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskSimpleDuck
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskSimpleDuck
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> CTaskSimpleDuck
    ComputeSeenPanickedPedResponse_caller["ComputeSeenPanickedPedResponse"]
    ComputeSeenPanickedPedResponse_caller --> CTaskSimpleDuck
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CTaskSimpleDuck
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskSimpleDuck
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskSimpleDuck
    ComputeLowAngerAtPlayerResponse_caller["ComputeLowAngerAtPlayerResponse"]
    ComputeLowAngerAtPlayerResponse_caller --> CTaskSimpleDuck
    ComputeHighAngerAtPlayerResponse_caller["ComputeHighAngerAtPlayerResponse"]
    ComputeHighAngerAtPlayerResponse_caller --> CTaskSimpleDuck
    SetTaskDuckSecondary_caller["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller --> CTaskSimpleDuck
    ComputeShotFiredWhizzedByResponse_caller["ComputeShotFiredWhizzedByResponse"]
    ComputeShotFiredWhizzedByResponse_caller --> CTaskSimpleDuck
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> CTaskSimpleDuck
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskSimpleDuck
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskSimpleDuck
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskSimpleDuck
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    CTaskSimpleDuck -->|"call"| CTaskSimpleDuck_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateTask` | `CTaskSimpleDuck` | `0x685e04` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `ComputeSeenPanickedPedResponse` | `CEventHandler` | `0x559950` |
| `ProcessPed` | `CTaskSimpleDuckToggle` | `0x6efa84` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `ComputeLowAngerAtPlayerResponse` | `CEventHandler` | `0x558358` |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x6bce70` |
| `ComputeShotFiredWhizzedByResponse` | `CEventHandler` | `0x5597e4` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x760900` | `0x32741c` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x685eac` | CTaskSimpleDuck::CreateTask | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559ffc` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555184` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555da0` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55839c` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55849c` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5598ec` | CEventHandler::ComputeShotFiredWhizzedByResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559a20` | CEventHandler::ComputeSeenPanickedPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf30` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6358` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6f90` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efbc0` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6efc14` | CTaskSimpleDuckToggle::ProcessPed | CTaskSimpleDuckToggle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557a9c` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5573a0` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521564` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CTaskSimpleDuck::CTaskSimpleDuck | CTaskSimpleDuck | DATA | Yes | Yes |

## Class Context: `CTaskSimpleDuck`

```mermaid
classDiagram
    class CTaskSimpleDuck {
        CTaskSimple super_CTaskSimple
        uint32 m_nStartTime
        uint16 m_nLengthOfDuck
        int16 m_nShotWhizzingCounter
        CAnimBlendAssociation * m_pDuckAnim
        ControlDuckMove()
        CanPedDuck()
        SetControlType()
        AbortBecauseOfOtherDuck()
        ForceStopMove()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b248`
