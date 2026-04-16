# Function: `GetCutsceneTrackStatus`

> **Qualified Name:** `CAECutsceneTrackManager::GetCutsceneTrackStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d780` |
| **Signature** | `Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAECutsceneTrackManager` |
| **Class** | `CAECutsceneTrackManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d780` .. `0x32d78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d780
 * Qualified namespace: CAECutsceneTrackManager
 * Class / struct (namespace): CAECutsceneTrackManager
 * Signature: Int8 GetCutsceneTrackStatus(CAECutsceneTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCutsceneTrackStatus @ 0x570078 | CAECutsceneTrackManager
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CAECutsceneTrackManager * | CAECutsceneTrackManager
 */

Int8 __thiscall CAECutsceneTrackManager::GetCutsceneTrackStatus(CAECutsceneTrackManager *this)

{
  Int8 IVar1;
  
  IVar1 = GetCutsceneTrackStatus(this);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d78c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x570078, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32d78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d78c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAECutsceneTrackManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int8 char | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d780 | — |
| stmt_0 | StmtNode | call | 0x32d78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x570078, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32d78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d78c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d78c | (register, 0x4000, 1) = (ram, 0x570078, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x570078, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32d78c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d78c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d780\n0x32d78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d780 | 0x32d78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d780\n0x32d78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d780 | 0x32d78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAECutsceneTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570078, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCutsceneTrackStatus["GetCutsceneTrackStatus"]
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> GetCutsceneTrackStatus
    StartRadio_caller["StartRadio"]
    StartRadio_caller --> GetCutsceneTrackStatus
    RetuneRadio_caller["RetuneRadio"]
    RetuneRadio_caller --> GetCutsceneTrackStatus
    GetBeatTrackStatus_caller["GetBeatTrackStatus"]
    GetBeatTrackStatus_caller --> GetCutsceneTrackStatus
    GetCutsceneTrackStatus_caller["GetCutsceneTrackStatus"]
    GetCutsceneTrackStatus_caller --> GetCutsceneTrackStatus
    GetCutsceneTrackStatus_callee["GetCutsceneTrackStatus"]
    GetCutsceneTrackStatus -->|"call"| GetCutsceneTrackStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartRadio` | `CAudioEngine` | `0x59b418` |
| `StartRadio` | `CAudioEngine` | `0x59b3b4` |
| `RetuneRadio` | `CAudioEngine` | `0x59b478` |
| `GetBeatTrackStatus` | `CAudioEngine` | `0x59b40c` |
| `GetCutsceneTrackStatus` | `CAudioEngine` | `0x59b7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCutsceneTrackStatus` | `CAECutsceneTrackManager` | `0x570078` | `0x32d78c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59b3d0` | CAudioEngine::StartRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b434` | CAudioEngine::StartRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b490` | CAudioEngine::RetuneRadio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b414` | CAudioEngine::GetBeatTrackStatus | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b7e8` | CAudioEngine::GetCutsceneTrackStatus | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CAECutsceneTrackManager::GetCutsceneTrackStatus | CAECutsceneTrackManager | DATA | Yes | Yes |

## Class Context: `CAECutsceneTrackManager`

```mermaid
classDiagram
    class CAECutsceneTrackManager {
        Bool8 m_bStartCutscenePlayback
        Bool8 m_bManuallyPauseTrack
        int m_nHardwareClientHandle
        int m_nCutsceneStatus
        tCutsceneSettings m_RequestedSettings
        StopCutsceneTrack()
        Service()
        PreloadCutsceneTrack()
        PauseTrack()
        PlayPreloadedCutsceneTrack()
    }
    note "No inheritance relations found"
```

