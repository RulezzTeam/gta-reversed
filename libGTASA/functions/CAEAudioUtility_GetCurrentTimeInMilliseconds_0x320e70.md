# Function: `GetCurrentTimeInMilliseconds`

> **Qualified Name:** `CAEAudioUtility::GetCurrentTimeInMilliseconds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320e70` |
| **Signature** | `uint64 GetCurrentTimeInMilliseconds(void)` |
| **Return Type** | `typedef uint64 qword` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320e70` .. `0x320e7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320e70
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: uint64 GetCurrentTimeInMilliseconds(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentTimeInMilliseconds @ 0x56de80 | CAEAudioUtility
 * TYPE: typedef uint64 qword | typedef uint64 qword
 */

uint64 CAEAudioUtility::GetCurrentTimeInMilliseconds(void)

{
  uint64 uVar1;
  
  uVar1 = GetCurrentTimeInMilliseconds();
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x56de80, 8)` | Direct function call |
| 1 | `0x320e7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint64 qword | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320e70 | — |
| stmt_0 | StmtNode | call | 0x320e7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x56de80, 8) | — | — |
| stmt_2 | StmtNode | return | 0x320e7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320e7c | (register, 0x4000, 8) = (ram, 0x56de80, 8)() | (register, 0x4000, 8) | (ram, 0x56de80, 8) | inferred |
| 1 | 0x320e7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e70\n0x320e7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320e70 | 0x320e7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320e70\n0x320e7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320e70 | 0x320e7f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56de80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentTimeInMilliseconds["GetCurrentTimeInMilliseconds"]
    GetPlayTime_caller["GetPlayTime"]
    GetPlayTime_caller --> GetCurrentTimeInMilliseconds
    MainLoop_caller["MainLoop"]
    MainLoop_caller --> GetCurrentTimeInMilliseconds
    UpdatePlayTime_caller["UpdatePlayTime"]
    UpdatePlayTime_caller --> GetCurrentTimeInMilliseconds
    Service_caller["Service"]
    Service_caller --> GetCurrentTimeInMilliseconds
    GetCurrentTimeInMilliseconds_callee["GetCurrentTimeInMilliseconds"]
    GetCurrentTimeInMilliseconds -->|"call"| GetCurrentTimeInMilliseconds_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPlayTime` | `CAEStreamingChannel` | `0x585a1c` |
| `MainLoop` | `CAEStreamThread` | `0x586b9c` |
| `UpdatePlayTime` | `CAEStreamingChannel` | `0x58597c` |
| `Service` | `CAESmoothFadeThread` | `0x58302c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentTimeInMilliseconds` | `CAEAudioUtility` | `0x56de80` | `0x320e7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x583058` | CAESmoothFadeThread::Service | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5859e4` | CAEStreamingChannel::UpdatePlayTime | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585a84` | CAEStreamingChannel::GetPlayTime | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586bd8` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c0c` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEAudioUtility::GetCurrentTimeInMilliseconds | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

