# Function: `ShutDown`

> **Qualified Name:** `CVehicleRecording::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319c10` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319c10` .. `0x319c1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319c10
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ShutDown @ 0x4ea984 | CVehicleRecording
 */

void CVehicleRecording::ShutDown(void)

{
  ShutDown();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319c1c` | **CALL** | `` | `(ram, 0x4ea984, 8)` | Direct function call |
| 1 | `0x319c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x319c10 | — |
| stmt_0 | StmtNode | call | 0x319c1c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ea984, 8) | — | — |
| stmt_2 | StmtNode | return | 0x319c1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319c1c | (ram, 0x4ea984, 8)() |  | (ram, 0x4ea984, 8) | inferred |
| 1 | 0x319c1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c10\n0x319c1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319c10 | 0x319c1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319c10\n0x319c1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319c10 | 0x319c1f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ea984, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> ShutDown
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> ShutDown
    ShutDown_callee["ShutDown"]
    ShutDown -->|"call"| ShutDown_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGame` | `0x5d5b00` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ShutDown` | `CVehicleRecording` | `0x4ea984` | `0x319c1c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d5b48` | CGame::Shutdown | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d5f00` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CVehicleRecording::ShutDown | CVehicleRecording | DATA | Yes | Yes |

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

