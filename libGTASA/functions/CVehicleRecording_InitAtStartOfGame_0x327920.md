# Function: `InitAtStartOfGame`

> **Qualified Name:** `CVehicleRecording::InitAtStartOfGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327920` |
| **Signature** | `void InitAtStartOfGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327920` .. `0x32792f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327920
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void InitAtStartOfGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitAtStartOfGame @ 0x4ea880 | CVehicleRecording
 */

void CVehicleRecording::InitAtStartOfGame(void)

{
  InitAtStartOfGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32792c` | **CALL** | `` | `(ram, 0x4ea880, 8)` | Direct function call |
| 1 | `0x32792c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x327920 | — |
| stmt_0 | StmtNode | call | 0x32792c | 0 |
| expr_1 | ExprNode | None (ram, 0x4ea880, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32792c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32792c | (ram, 0x4ea880, 8)() |  | (ram, 0x4ea880, 8) | inferred |
| 1 | 0x32792c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327920\n0x32792c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327920 | 0x32792c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327920\n0x32792f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327920 | 0x32792f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ea880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitAtStartOfGame["InitAtStartOfGame"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> InitAtStartOfGame
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    InitAtStartOfGame -->|"call"| InitAtStartOfGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitAtStartOfGame` | `CVehicleRecording` | `0x4ea880` | `0x32792c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65c3f4` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CVehicleRecording::InitAtStartOfGame | CVehicleRecording | DATA | Yes | Yes |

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

