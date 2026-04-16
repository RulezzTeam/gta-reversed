# Function: `GetCyclesPerMillisecond`

> **Qualified Name:** `CTimer::GetCyclesPerMillisecond`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320030` |
| **Signature** | `uint32 GetCyclesPerMillisecond(void)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320030` .. `0x32003f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320030
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: uint32 GetCyclesPerMillisecond(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCyclesPerMillisecond @ 0x604858 | CTimer
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CTimer::GetCyclesPerMillisecond(void)

{
  uint32 uVar1;
  
  uVar1 = GetCyclesPerMillisecond();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32003c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x604858, 8)` | Direct function call |
| 1 | `0x32003c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x320030 | — |
| stmt_0 | StmtNode | call | 0x32003c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x604858, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32003c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32003c | (register, 0x4000, 4) = (ram, 0x604858, 8)() | (register, 0x4000, 4) | (ram, 0x604858, 8) | inferred |
| 1 | 0x32003c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320030\n0x32003c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320030 | 0x32003c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320030\n0x32003f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320030 | 0x32003f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604858, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCyclesPerMillisecond["GetCyclesPerMillisecond"]
    EndFrame_caller["EndFrame"]
    EndFrame_caller --> GetCyclesPerMillisecond
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> GetCyclesPerMillisecond
    Process_caller["Process"]
    Process_caller --> GetCyclesPerMillisecond
    RwTextureGtaStreamRead_caller["RwTextureGtaStreamRead"]
    RwTextureGtaStreamRead_caller --> GetCyclesPerMillisecond
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> GetCyclesPerMillisecond
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    GetCyclesPerMillisecond -->|"call"| GetCyclesPerMillisecond_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EndFrame` | `CLoadMonitor` | `0x5d7400` |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |
| `Process` | `CGame` | `0x5d62d4` |
| `RwTextureGtaStreamRead` | `—` | `0x7f8180` |
| `DoGameState` | `—` | `0x80a208` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCyclesPerMillisecond` | `CTimer` | `0x604858` | `0x32003c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55eab8` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6310` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6324` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6430` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6464` | CGame::Process | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d76dc` | CLoadMonitor::EndFrame | CLoadMonitor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f81b8` | RwTextureGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f820c` | RwTextureGtaStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a480` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CTimer::GetCyclesPerMillisecond | CTimer | DATA | Yes | Yes |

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

