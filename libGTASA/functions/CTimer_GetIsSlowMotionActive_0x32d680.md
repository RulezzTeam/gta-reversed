# Function: `GetIsSlowMotionActive`

> **Qualified Name:** `CTimer::GetIsSlowMotionActive`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d680` |
| **Signature** | `bool GetIsSlowMotionActive(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTimer` |
| **Class** | `CTimer` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d680` .. `0x32d68f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d680
 * Qualified namespace: CTimer
 * Class / struct (namespace): CTimer
 * Signature: bool GetIsSlowMotionActive(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsSlowMotionActive @ 0x604918 | CTimer
 * TYPE: bool | bool
 */

bool CTimer::GetIsSlowMotionActive(void)

{
  bool bVar1;
  
  bVar1 = GetIsSlowMotionActive();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d68c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x604918, 8)` | Direct function call |
| 1 | `0x32d68c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d680 | — |
| stmt_0 | StmtNode | call | 0x32d68c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x604918, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d68c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d68c | (register, 0x4000, 1) = (ram, 0x604918, 8)() | (register, 0x4000, 1) | (ram, 0x604918, 8) | inferred |
| 1 | 0x32d68c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d680\n0x32d68c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d680 | 0x32d68c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d680\n0x32d68f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d680 | 0x32d68f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x604918, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsSlowMotionActive["GetIsSlowMotionActive"]
    GetSlowMoFrequencyScalingFactor_caller["GetSlowMoFrequencyScalingFactor"]
    GetSlowMoFrequencyScalingFactor_caller --> GetIsSlowMotionActive
    UpdateRadioVolumes_caller["UpdateRadioVolumes"]
    UpdateRadioVolumes_caller --> GetIsSlowMotionActive
    Service_caller["Service"]
    Service_caller --> GetIsSlowMotionActive
    GetIsSlowMotionActive_callee["GetIsSlowMotionActive"]
    GetIsSlowMotionActive -->|"call"| GetIsSlowMotionActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSlowMoFrequencyScalingFactor` | `CAESound` | `0x583cfc` |
| `UpdateRadioVolumes` | `CAERadioTrackManager` | `0x57d280` |
| `Service` | `CAESoundManager` | `0x583e18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsSlowMotionActive` | `CTimer` | `0x604918` | `0x32d68c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d2d4` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583d14` | CAESound::GetSlowMoFrequencyScalingFactor | CAESound | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584624` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5848a4` | CAESoundManager::Service | CAESoundManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CTimer::GetIsSlowMotionActive | CTimer | DATA | Yes | Yes |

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

