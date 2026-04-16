# Function: `GetCurrentTimeInCycles`

> **Qualified Name:** `CTimer::GetCurrentTimeInCycles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e740` |
| **Signature** | `uint32 GetCurrentTimeInCycles(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e740` .. `0x32e74f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e740
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: uint32 GetCurrentTimeInCycles(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTimeInCycles @ 0x604888 | CTimer
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CTimer::GetCurrentTimeInCycles(void)

{
  uint32 uVar1;
  
  uVar1 = GetCurrentTimeInCycles();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e74c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x604888, 8)` | Direct function call |
| 1 | `0x32e74c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e740 | — |
| stmt_0 | StmtNode | call | 0x32e74c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x604888, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e74c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e74c | (register, 0x4000, 4) = (ram, 0x604888, 8)() | (register, 0x4000, 4) | (ram, 0x604888, 8) | inferred |
| 1 | 0x32e74c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e740\n0x32e74c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e740 | 0x32e74c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e740\n0x32e74f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e740 | 0x32e74f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604888, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTimeInCycles["GetCurrentTimeInCycles"]
    StartTimer_caller["StartTimer"]
    StartTimer_caller --> GetCurrentTimeInCycles
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> GetCurrentTimeInCycles
    EndTimer_caller["EndTimer"]
    EndTimer_caller --> GetCurrentTimeInCycles
    Process_caller["Process"]
    Process_caller --> GetCurrentTimeInCycles
    RwTextureGtaStreamRead_caller["RwTextureGtaStreamRead"]
    RwTextureGtaStreamRead_caller --> GetCurrentTimeInCycles
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> GetCurrentTimeInCycles
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    GetCurrentTimeInCycles -->|"call"| GetCurrentTimeInCycles_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartTimer` | `CLoadMonitor` | `0x5d7398` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `EndTimer` | `CLoadMonitor` | `0x5d73c4` |
| `Process` | `CGame` | `0x5d62d4` |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTimeInCycles` | `CTimer` | `0x604888` | `0x32e74c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55e9d4` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55eab4` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6308` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d631c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6428` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d645c` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d73ac` | CLoadMonitor::StartTimer | CLoadMonitor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d73d8` | CLoadMonitor::EndTimer | CLoadMonitor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f81b0` | RwTextureGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f8204` | RwTextureGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a478` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTimer::GetCurrentTimeInCycles | CTimer | DATA | Yes | Yes |

## Class Context: `CTimer`

```mermaid
classDiagram
    class CTimer {
        undefined ?
        Shutdown()
        Stop()
        EndUserPause()
        GetCyclesPerMillisecond()
        Update()
    }
    note "No inheritance relations found"
```

