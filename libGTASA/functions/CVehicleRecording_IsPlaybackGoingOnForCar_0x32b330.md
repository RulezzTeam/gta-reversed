# Function: `IsPlaybackGoingOnForCar`

> **Qualified Name:** `CVehicleRecording::IsPlaybackGoingOnForCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b330` |
| **Signature** | `bool IsPlaybackGoingOnForCar(CVehicle * pCar)` |
| **Return Type** | `bool` |
| **Namespace** | `CVehicleRecording` |
| **Class** | `CVehicleRecording` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b330` .. `0x32b33f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b330
 * Qualified namespace: CVehicleRecording
 * Class / struct (namespace): CVehicleRecording
 * Signature: bool IsPlaybackGoingOnForCar(CVehicle * pCar)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlaybackGoingOnForCar @ 0x4eb2c0 | CVehicleRecording
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool CVehicleRecording::IsPlaybackGoingOnForCar(CVehicle *pCar)

{
  bool bVar1;
  
  bVar1 = IsPlaybackGoingOnForCar(pCar);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b33c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4eb2c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b33c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32b33c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| pCar | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCar | CVehicle * | 1 |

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
| block_0 | BlockNode | B0 | 0x32b330 | — |
| stmt_0 | StmtNode | call | 0x32b33c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x4eb2c0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b33c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b33c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b33c | (register, 0x4000, 1) = (ram, 0x4eb2c0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x4eb2c0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b33c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32b33c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b330\n0x32b33c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b330 | 0x32b33c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b330\n0x32b33f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b330 | 0x32b33f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCar | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4eb2c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsPlaybackGoingOnForCar["IsPlaybackGoingOnForCar"]
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> IsPlaybackGoingOnForCar
    ScanForTowLink_caller["ScanForTowLink"]
    ScanForTowLink_caller --> IsPlaybackGoingOnForCar
    IsPlaybackGoingOnForCar_callee["IsPlaybackGoingOnForCar"]
    IsPlaybackGoingOnForCar -->|"call"| IsPlaybackGoingOnForCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ScanForTowLink` | `CTrailer` | `0x79ed3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlaybackGoingOnForCar` | `CVehicleRecording` | `0x4eb2c0` | `0x32b33c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79ed68` | CTrailer::ScanForTowLink | CTrailer | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522bac` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVehicleRecording::IsPlaybackGoingOnForCar | CVehicleRecording | DATA | Yes | Yes |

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

