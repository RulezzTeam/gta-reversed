# Function: `StopPlaybackWithIndex`

> **Qualified Name:** `CVehicleRecording::StopPlaybackWithIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a5c0` |
| **Signature** | `void StopPlaybackWithIndex(Int32 C)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a5c0` .. `0x32a5cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a5c0
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void StopPlaybackWithIndex(Int32 C)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopPlaybackWithIndex @ 0x4eb1f0 | CVehicleRecording
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CVehicleRecording::StopPlaybackWithIndex(Int32 C)

{
  StopPlaybackWithIndex(C);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a5cc` | **CALL** | `` | `(ram, 0x4eb1f0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32a5cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| C | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| C | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a5c0 | — |
| stmt_0 | StmtNode | call | 0x32a5cc | 0 |
| expr_1 | ExprNode | None (ram, 0x4eb1f0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32a5cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a5cc | (ram, 0x4eb1f0, 8)((register, 0x4000, 4)) |  | (ram, 0x4eb1f0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32a5cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5c0\n0x32a5cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a5c0 | 0x32a5cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5c0\n0x32a5cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a5c0 | 0x32a5cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | C | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eb1f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopPlaybackWithIndex["StopPlaybackWithIndex"]
    SteerAICarWithPhysicsFollowPreRecordedPath_caller["SteerAICarWithPhysicsFollowPreRecordedPath"]
    SteerAICarWithPhysicsFollowPreRecordedPath_caller --> StopPlaybackWithIndex
    StopPlaybackWithIndex_callee["StopPlaybackWithIndex"]
    StopPlaybackWithIndex -->|"call"| StopPlaybackWithIndex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SteerAICarWithPhysicsFollowPreRecordedPath` | `CCarCtrl` | `0x4b972c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopPlaybackWithIndex` | `CVehicleRecording` | `0x4eb1f0` | `0x32a5cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9a68` | CCarCtrl::SteerAICarWithPhysicsFollowPreRecordedPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | Yes | Yes |

## Class Context: `CVehicleRecording`

```mermaid
classDiagram
    class CVehicleRecording {
        undefined ?
        ShutDown()
        SaveOrRetrieveDataForThisFrame()
        UnpausePlaybackRecordedCar()
        RemoveAllRecordingsThatArentUsed()
        PausePlaybackRecordedCar()
    }
    note "No inheritance relations found"
```

