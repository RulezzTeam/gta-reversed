# Function: `UnpausePlaybackRecordedCar`

> **Qualified Name:** `CVehicleRecording::UnpausePlaybackRecordedCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320310` |
| **Signature** | `void UnpausePlaybackRecordedCar(CVehicle * pCar)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320310` .. `0x32031f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320310
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: void UnpausePlaybackRecordedCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UnpausePlaybackRecordedCar @ 0x4eb65c | CVehicleRecording
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CVehicleRecording::UnpausePlaybackRecordedCar(CVehicle *pCar)

{
  UnpausePlaybackRecordedCar(pCar);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32031c` | **CALL** | `` | `(ram, 0x4eb65c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32031c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCar | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320310 | — |
| stmt_0 | StmtNode | call | 0x32031c | 0 |
| expr_1 | ExprNode | None (ram, 0x4eb65c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32031c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32031c | (ram, 0x4eb65c, 8)((register, 0x4000, 8)) |  | (ram, 0x4eb65c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32031c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320310\n0x32031c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320310 | 0x32031c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320310\n0x32031f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320310 | 0x32031f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eb65c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UnpausePlaybackRecordedCar["UnpausePlaybackRecordedCar"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> UnpausePlaybackRecordedCar
    UnpausePlaybackRecordedCar_callee["UnpausePlaybackRecordedCar"]
    UnpausePlaybackRecordedCar -->|"call"| UnpausePlaybackRecordedCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UnpausePlaybackRecordedCar` | `CVehicleRecording` | `0x4eb65c` | `0x32031c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x522a80` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CVehicleRecording::UnpausePlaybackRecordedCar | CVehicleRecording | DATA | Yes | Yes |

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

