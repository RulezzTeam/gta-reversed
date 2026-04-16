# Function: `RequestRecordingFile`

> **Qualified Name:** `CVehicleRecording::RequestRecordingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b680` |
| **Signature** | `void RequestRecordingFile(Int32 FileNameNo)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b680` .. `0x32b68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b680
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RequestRecordingFile(Int32 FileNameNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestRecordingFile @ 0x4eadac | CVehicleRecording
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CVehicleRecording::RequestRecordingFile(Int32 FileNameNo)

{
  RequestRecordingFile(FileNameNo);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b68c` | **CALL** | `` | `(ram, 0x4eadac, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32b68c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| FileNameNo | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileNameNo | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b680 | — |
| stmt_0 | StmtNode | call | 0x32b68c | 0 |
| expr_1 | ExprNode | None (ram, 0x4eadac, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32b68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b68c | (ram, 0x4eadac, 8)((register, 0x4000, 4)) |  | (ram, 0x4eadac, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32b68c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b680\n0x32b68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b680 | 0x32b68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b680\n0x32b68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b680 | 0x32b68f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileNameNo | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eadac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RequestRecordingFile["RequestRecordingFile"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> RequestRecordingFile
    RequestRecordingFile_callee["RequestRecordingFile"]
    RequestRecordingFile -->|"call"| RequestRecordingFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestRecordingFile` | `CVehicleRecording` | `0x4eadac` | `0x32b68c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd260` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicleRecording::RequestRecordingFile | CVehicleRecording | DATA | Yes | Yes |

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

