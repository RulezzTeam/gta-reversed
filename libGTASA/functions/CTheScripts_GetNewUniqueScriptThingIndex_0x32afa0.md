# Function: `GetNewUniqueScriptThingIndex`

> **Qualified Name:** `CTheScripts::GetNewUniqueScriptThingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32afa0` |
| **Signature** | `int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32afa0` .. `0x32afaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32afa0
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: int32 GetNewUniqueScriptThingIndex(int32 ArrayIndex, UInt8 ArrayToUse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x5161a0 | CTheScripts
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

int32 CTheScripts::GetNewUniqueScriptThingIndex(int32 ArrayIndex,UInt8 ArrayToUse)

{
  int32 iVar1;
  
  iVar1 = GetNewUniqueScriptThingIndex(ArrayIndex,ArrayToUse);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32afac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5161a0, 8), (register, 0x4000, 4), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32afac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32afac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ArrayIndex | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 23 | 12 |
| ArrayToUse | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | 1 |
| ArrayToUse | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| ArrayIndex | typedef int32 sdword | (register, 0x4000, 4) |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32afa0 | — |
| stmt_0 | StmtNode | call | 0x32afac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5161a0, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32afac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32afac | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32afac | (register, 0x4000, 4) = (ram, 0x5161a0, 8)((register, 0x4000, 4), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x5161a0, 8), (register, 0x4000, 4), (register, 0x4008, 1) | inferred |
| 1 | 0x32afac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32afac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afa0\n0x32afac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32afa0 | 0x32afac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32afa0\n0x32afaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32afa0 | 0x32afaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ArrayIndex | typedef int32 sdword |
| parameter | ArrayToUse | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5161a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNewUniqueScriptThingIndex["GetNewUniqueScriptThingIndex"]
    AddScriptEffectSystem_caller["AddScriptEffectSystem"]
    AddScriptEffectSystem_caller --> GetNewUniqueScriptThingIndex
    FUN_00522008_caller["FUN_00522008"]
    FUN_00522008_caller --> GetNewUniqueScriptThingIndex
    ProcessCommands1700To1799_caller["ProcessCommands1700To1799"]
    ProcessCommands1700To1799_caller --> GetNewUniqueScriptThingIndex
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetNewUniqueScriptThingIndex
    AddScriptCheckpoint_caller["AddScriptCheckpoint"]
    AddScriptCheckpoint_caller --> GetNewUniqueScriptThingIndex
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> GetNewUniqueScriptThingIndex
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> GetNewUniqueScriptThingIndex
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> GetNewUniqueScriptThingIndex
    AddScriptSearchLight_caller["AddScriptSearchLight"]
    AddScriptSearchLight_caller --> GetNewUniqueScriptThingIndex
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> GetNewUniqueScriptThingIndex
    GetNewUniqueScriptThingIndex_callee["GetNewUniqueScriptThingIndex"]
    GetNewUniqueScriptThingIndex -->|"call"| GetNewUniqueScriptThingIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddScriptEffectSystem` | `CTheScripts` | `0x5252ec` |
| `FUN_00522008` | `—` | `0x522008` |
| `ProcessCommands1700To1799` | `CRunningScript` | `0x52878c` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `AddScriptCheckpoint` | `CTheScripts` | `0x5260d4` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `AddScriptSearchLight` | `CTheScripts` | `0x525358` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNewUniqueScriptThingIndex` | `CTheScripts` | `0x5161a0` | `0x32afac` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522034` | FUN_00522008 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526144` | CTheScripts::AddScriptCheckpoint | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d55cc` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525320` | CTheScripts::AddScriptEffectSystem | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x525460` | CTheScripts::AddScriptSearchLight | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x521d14` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522330` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522668` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x526594` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x527ef4` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x501bf4` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509c90` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528b10` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52948c` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CTheScripts::GetNewUniqueScriptThingIndex | CTheScripts | DATA | Yes | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

