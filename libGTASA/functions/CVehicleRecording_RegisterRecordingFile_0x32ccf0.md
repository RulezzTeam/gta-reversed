# Function: `RegisterRecordingFile`

> **Qualified Name:** `CVehicleRecording::RegisterRecordingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ccf0` |
| **Signature** | `Int32 RegisterRecordingFile(char * pFilename)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ccf0` .. `0x32ccff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ccf0
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: Int32 RegisterRecordingFile(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterRecordingFile @ 0x4ec59c | CVehicleRecording
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char * | char
 */

Int32 CVehicleRecording::RegisterRecordingFile(char *pFilename)

{
  Int32 IVar1;
  
  IVar1 = RegisterRecordingFile(pFilename);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ccfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4ec59c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32ccfc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32ccfc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| pFilename | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ccf0 | — |
| stmt_0 | StmtNode | call | 0x32ccfc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4ec59c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ccfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ccfc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ccfc | (register, 0x4000, 4) = (ram, 0x4ec59c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x4ec59c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32ccfc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32ccfc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccf0\n0x32ccfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ccf0 | 0x32ccfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ccf0\n0x32ccff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ccf0 | 0x32ccff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec59c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterRecordingFile["RegisterRecordingFile"]
    LoadCdDirectory_caller["LoadCdDirectory"]
    LoadCdDirectory_caller --> RegisterRecordingFile
    RegisterRecordingFile_callee["RegisterRecordingFile"]
    RegisterRecordingFile -->|"call"| RegisterRecordingFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCdDirectory` | `CStreaming` | `0x6578fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterRecordingFile` | `CVehicleRecording` | `0x4ec59c` | `0x32ccfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x657ae4` | CStreaming::LoadCdDirectory | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CVehicleRecording::RegisterRecordingFile | CVehicleRecording | DATA | Yes | Yes |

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

