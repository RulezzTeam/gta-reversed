# Function: `HasRecordingFileBeenLoaded`

> **Qualified Name:** `CVehicleRecording::HasRecordingFileBeenLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330f10` |
| **Signature** | `bool HasRecordingFileBeenLoaded(Int32 FileNameNo)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330f10` .. `0x330f1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330f10
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: bool HasRecordingFileBeenLoaded(Int32 FileNameNo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasRecordingFileBeenLoaded @ 0x4ec61c | CVehicleRecording
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

bool CVehicleRecording::HasRecordingFileBeenLoaded(Int32 FileNameNo)

{
  bool bVar1;
  
  bVar1 = HasRecordingFileBeenLoaded(FileNameNo);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330f1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4ec61c, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330f1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x330f1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |
| FileNameNo | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| FileNameNo | typedef Int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330f10 | — |
| stmt_0 | StmtNode | call | 0x330f1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4ec61c, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330f1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x330f1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330f1c | (register, 0x4000, 1) = (ram, 0x4ec61c, 8)((register, 0x4000, 4)) | (register, 0x4000, 1) | (ram, 0x4ec61c, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330f1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x330f1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f10\n0x330f1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330f10 | 0x330f1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330f10\n0x330f1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330f10 | 0x330f1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | FileNameNo | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec61c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasRecordingFileBeenLoaded["HasRecordingFileBeenLoaded"]
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> HasRecordingFileBeenLoaded
    HasRecordingFileBeenLoaded_callee["HasRecordingFileBeenLoaded"]
    HasRecordingFileBeenLoaded -->|"call"| HasRecordingFileBeenLoaded_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasRecordingFileBeenLoaded` | `CVehicleRecording` | `0x4ec61c` | `0x330f1c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fd280` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CVehicleRecording::HasRecordingFileBeenLoaded | CVehicleRecording | DATA | Yes | Yes |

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

