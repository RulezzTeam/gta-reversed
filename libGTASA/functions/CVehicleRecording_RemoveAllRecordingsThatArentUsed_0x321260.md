# Function: `RemoveAllRecordingsThatArentUsed`

> **Qualified Name:** `CVehicleRecording::RemoveAllRecordingsThatArentUsed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321260` |
| **Signature** | `void RemoveAllRecordingsThatArentUsed(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321260` .. `0x32126f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321260
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void RemoveAllRecordingsThatArentUsed(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveAllRecordingsThatArentUsed @ 0x4ec850 | CVehicleRecording
 */

void CVehicleRecording::RemoveAllRecordingsThatArentUsed(void)

{
  RemoveAllRecordingsThatArentUsed();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32126c` | **CALL** | `` | `(ram, 0x4ec850, 8)` | Direct function call |
| 1 | `0x32126c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321260 | — |
| stmt_0 | StmtNode | call | 0x32126c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ec850, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32126c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32126c | (ram, 0x4ec850, 8)() |  | (ram, 0x4ec850, 8) | inferred |
| 1 | 0x32126c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321260\n0x32126c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321260 | 0x32126c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321260\n0x32126f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321260 | 0x32126f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ec850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveAllRecordingsThatArentUsed["RemoveAllRecordingsThatArentUsed"]
    Process_caller["Process"]
    Process_caller --> RemoveAllRecordingsThatArentUsed
    RemoveAllRecordingsThatArentUsed_callee["RemoveAllRecordingsThatArentUsed"]
    RemoveAllRecordingsThatArentUsed -->|"call"| RemoveAllRecordingsThatArentUsed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CMissionCleanup` | `0x4efc7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveAllRecordingsThatArentUsed` | `CVehicleRecording` | `0x4ec850` | `0x32126c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4efe18` | CMissionCleanup::Process | CMissionCleanup | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicleRecording::RemoveAllRecordingsThatArentUsed | CVehicleRecording | DATA | Yes | Yes |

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

