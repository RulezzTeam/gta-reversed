# Function: `SetCJMood`

> **Qualified Name:** `CAEPedSpeechAudioEntity::SetCJMood`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fa90` |
| **Signature** | `void SetCJMood(Int16 nBasicMood, UInt32 nTimeInMilliseconds, Int16 nGangBanging, Int16 nFat, Int16 nWellDressed)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedSpeechAudioEntity` |
| **Class** | `CAEPedSpeechAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fa90` .. `0x31fa9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fa90
 * Qualified namespace: CAEPedSpeechAudioEntity
 * Class / struct (namespace): CAEPedSpeechAudioEntity
 * Signature: void SetCJMood(Int16 nBasicMood, UInt32 nTimeInMilliseconds, Int16 nGangBanging, Int16 nFat, Int16 nWellDressed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCJMood @ 0x578580 | CAEPedSpeechAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

void CAEPedSpeechAudioEntity::SetCJMood
               (Int16 nBasicMood,UInt32 nTimeInMilliseconds,Int16 nGangBanging,Int16 nFat,
               Int16 nWellDressed)

{
  SetCJMood(nBasicMood,nTimeInMilliseconds,nGangBanging,nFat,nWellDressed);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fa9c` | **CALL** | `` | `(ram, 0x578580, 8), (register, 0x4000, 2), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fa9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nBasicMood | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| nGangBanging | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| nTimeInMilliseconds | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| nWellDressed | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| nFat | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nBasicMood | typedef Int16 sword | 1 |
| nGangBanging | typedef Int16 sword | 1 |
| nTimeInMilliseconds | typedef UInt32 dword | 1 |
| nWellDressed | typedef Int16 sword | 1 |
| nFat | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fa90 | — |
| stmt_0 | StmtNode | call | 0x31fa9c | 0 |
| expr_1 | ExprNode | None (ram, 0x578580, 8), (register, 0x4000, 2), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fa9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fa9c | (ram, 0x578580, 8)((register, 0x4000, 2), (register, 0x4008, 4), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2)) |  | (ram, 0x578580, 8), (register, 0x4000, 2), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fa9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa90\n0x31fa9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fa90 | 0x31fa9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa90\n0x31fa9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fa90 | 0x31fa9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nBasicMood | typedef Int16 sword |
| parameter | nGangBanging | typedef Int16 sword |
| parameter | nTimeInMilliseconds | typedef UInt32 dword |
| parameter | nWellDressed | typedef Int16 sword |
| parameter | nFat | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x578580, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetCJMood["SetCJMood"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> SetCJMood
    ProcessCommands1200To1299_caller["ProcessCommands1200To1299"]
    ProcessCommands1200To1299_caller --> SetCJMood
    MakeThisPedJoinOurGroup_caller["MakeThisPedJoinOurGroup"]
    MakeThisPedJoinOurGroup_caller --> SetCJMood
    SetCJMood_callee["SetCJMood"]
    SetCJMood -->|"call"| SetCJMood_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexProstituteSolicit` | `0x730424` |
| `ProcessCommands1200To1299` | `CRunningScript` | `0x51ccd0` |
| `MakeThisPedJoinOurGroup` | `CPlayerPed` | `0x6c7e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCJMood` | `CAEPedSpeechAudioEntity` | `0x578580` | `0x31fa9c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7f10` | CPlayerPed::MakeThisPedJoinOurGroup | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7306dc` | CTaskComplexProstituteSolicit::ControlSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51d768` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEPedSpeechAudioEntity::SetCJMood | CAEPedSpeechAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedSpeechAudioEntity`

```mermaid
classDiagram
    class CAEPedSpeechAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetAudioPedType()
        EnableAllPedSpeech()
        EnablePedSpeechForScriptSpeech()
        RequestPedConversation()
        ReleasePedConversation()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f640`
