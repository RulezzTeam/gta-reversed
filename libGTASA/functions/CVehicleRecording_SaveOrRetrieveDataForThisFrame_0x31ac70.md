# Function: `SaveOrRetrieveDataForThisFrame`

> **Qualified Name:** `CVehicleRecording::SaveOrRetrieveDataForThisFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ac70` |
| **Signature** | `void SaveOrRetrieveDataForThisFrame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ac70` .. `0x31ac7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ac70
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void SaveOrRetrieveDataForThisFrame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SaveOrRetrieveDataForThisFrame @ 0x4ebd14 | CVehicleRecording
 */

void CVehicleRecording::SaveOrRetrieveDataForThisFrame(void)

{
  SaveOrRetrieveDataForThisFrame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ac7c` | **CALL** | `` | `(ram, 0x4ebd14, 8)` | Direct function call |
| 1 | `0x31ac7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31ac70 | — |
| stmt_0 | StmtNode | call | 0x31ac7c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ebd14, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ac7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ac7c | (ram, 0x4ebd14, 8)() |  | (ram, 0x4ebd14, 8) | inferred |
| 1 | 0x31ac7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac70\n0x31ac7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ac70 | 0x31ac7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ac70\n0x31ac7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ac70 | 0x31ac7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ebd14, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SaveOrRetrieveDataForThisFrame["SaveOrRetrieveDataForThisFrame"]
    Process_caller["Process"]
    Process_caller --> SaveOrRetrieveDataForThisFrame
    SaveOrRetrieveDataForThisFrame_callee["SaveOrRetrieveDataForThisFrame"]
    SaveOrRetrieveDataForThisFrame -->|"call"| SaveOrRetrieveDataForThisFrame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CWorld` | `0x60be40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SaveOrRetrieveDataForThisFrame` | `CVehicleRecording` | `0x4ebd14` | `0x31ac7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60c568` | CWorld::Process | CWorld | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | CVehicleRecording::SaveOrRetrieveDataForThisFrame | CVehicleRecording | DATA | Yes | Yes |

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

