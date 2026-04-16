# Function: `IsVeryBusy`

> **Qualified Name:** `CStreaming::IsVeryBusy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b590` |
| **Signature** | `bool IsVeryBusy(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b590` .. `0x32b59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b590
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool IsVeryBusy(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVeryBusy @ 0x492dc4 | CStreaming
 * TYPE: bool | bool
 */

bool CStreaming::IsVeryBusy(void)

{
  bool bVar1;
  
  bVar1 = IsVeryBusy();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b59c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x492dc4, 8)` | Direct function call |
| 1 | `0x32b59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b590 | — |
| stmt_0 | StmtNode | call | 0x32b59c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x492dc4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b59c | (register, 0x4000, 1) = (ram, 0x492dc4, 8)() | (register, 0x4000, 1) | (ram, 0x492dc4, 8) | inferred |
| 1 | 0x32b59c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b590\n0x32b59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b590 | 0x32b59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b590\n0x32b59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b590 | 0x32b59f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x492dc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVeryBusy["IsVeryBusy"]
    ShouldLoadGangAnims_caller["ShouldLoadGangAnims"]
    ShouldLoadGangAnims_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    AddScriptSayEvent_caller["AddScriptSayEvent"]
    AddScriptSayEvent_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> IsVeryBusy
    LookForChatPartners_caller["LookForChatPartners"]
    LookForChatPartners_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    AddSayEvent_caller["AddSayEvent"]
    AddSayEvent_caller --> IsVeryBusy
    LoadSlots_caller["LoadSlots"]
    LoadSlots_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> IsVeryBusy
    IsVeryBusy_callee["IsVeryBusy"]
    IsVeryBusy -->|"call"| IsVeryBusy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShouldLoadGangAnims` | `CTaskComplexGangLeader` | `0x72919c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `AddScriptSayEvent` | `CAEPedSpeechAudioEntity` | `0x576af8` |
| `ControlSubTask` | `CTaskComplexSignalAtPed` | `0x72e41c` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `CreateFirstSubTask` | `CTaskComplexSignalAtPed` | `0x72e304` |
| `LookForChatPartners` | `CTaskComplexWanderStandard` | `0x7399ec` |
| `ControlSubTask` | `CTaskComplexGangJoinRespond` | `0x72f918` |
| `AddSayEvent` | `CAEPedSpeechAudioEntity` | `0x5757c0` |
| `LoadSlots` | `CAEPoliceScannerAudioEntity` | `0x57ad0c` |
| `ControlSubTask` | `CTaskGoToVehicleAndLean` | `0x72eb28` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVeryBusy` | `CStreaming` | `0x492dc4` | `0x32b59c` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x575a60` | CAEPedSpeechAudioEntity::AddSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x576b6c` | CAEPedSpeechAudioEntity::AddScriptSayEvent | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad88` | CAEPoliceScannerAudioEntity::LoadSlots | CAEPoliceScannerAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728994` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72920c` | CTaskComplexGangLeader::ShouldLoadGangAnims | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a69c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c790` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d6a4` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dc70` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e37c` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e4dc` | CTaskComplexSignalAtPed::ControlSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ed44` | CTaskGoToVehicleAndLean::ControlSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fa44` | CTaskComplexGangJoinRespond::ControlSubTask | CTaskComplexGangJoinRespond | UNCONDITIONAL_CALL | Yes | Yes |
| `0x739a90` | CTaskComplexWanderStandard::LookForChatPartners | CTaskComplexWanderStandard | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CStreaming::IsVeryBusy | CStreaming | DATA | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

