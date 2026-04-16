# Function: `OS_ThreadSleep`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322b90` |
| **Signature** | `void OS_ThreadSleep(int uS)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322b90` .. `0x322b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322b90
 * Signature: void OS_ThreadSleep(int uS)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ThreadSleep @ 0x41fe08 | (global)
 * TYPE: int | int
 */

void OS_ThreadSleep(int uS)

{
  OS_ThreadSleep(uS);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322b9c` | **CALL** | `` | `(ram, 0x41fe08, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x322b9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uS | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| uS | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322b90 | — |
| stmt_0 | StmtNode | call | 0x322b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x41fe08, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x322b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322b9c | (ram, 0x41fe08, 8)((register, 0x4000, 4)) |  | (ram, 0x41fe08, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x322b9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b90\n0x322b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322b90 | 0x322b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322b90\n0x322b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322b90 | 0x322b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | uS | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x41fe08, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OS_ThreadSleep["OS_ThreadSleep"]
    StopCutsceneTrack_caller["StopCutsceneTrack"]
    StopCutsceneTrack_caller --> OS_ThreadSleep
    DownloadThread_caller["DownloadThread"]
    DownloadThread_caller --> OS_ThreadSleep
    MainLoop_caller["MainLoop"]
    MainLoop_caller --> OS_ThreadSleep
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> OS_ThreadSleep
    GraphicsThread_caller["GraphicsThread"]
    GraphicsThread_caller --> OS_ThreadSleep
    SmoothFadeProc_caller["SmoothFadeProc"]
    SmoothFadeProc_caller --> OS_ThreadSleep
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> OS_ThreadSleep
    OS_ApplicationTick_caller["OS_ApplicationTick"]
    OS_ApplicationTick_caller --> OS_ThreadSleep
    _CAEMP3BankLoader_caller["~CAEMP3BankLoader"]
    _CAEMP3BankLoader_caller --> OS_ThreadSleep
    DoGameState_caller["DoGameState"]
    DoGameState_caller --> OS_ThreadSleep
    Reset_caller["Reset"]
    Reset_caller --> OS_ThreadSleep
    PreloadBeatTrack_caller["PreloadBeatTrack"]
    PreloadBeatTrack_caller --> OS_ThreadSleep
    StopAmbienceTrack_caller["StopAmbienceTrack"]
    StopAmbienceTrack_caller --> OS_ThreadSleep
    BankLoadingThread_caller["BankLoadingThread"]
    BankLoadingThread_caller --> OS_ThreadSleep
    FrontendIdle_caller["FrontendIdle"]
    FrontendIdle_caller --> OS_ThreadSleep
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> OS_ThreadSleep
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    OS_ThreadSleep -->|"call"| OS_ThreadSleep_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopCutsceneTrack` | `CAudioEngine` | `0x59b6d0` |
| `DownloadThread` | `—` | `0x452c4c` |
| `MainLoop` | `CAEStreamThread` | `0x586b9c` |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` |
| `GraphicsThread` | `—` | `0x367968` |
| `SmoothFadeProc` | `CAESmoothFadeThread` | `0x582fec` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |
| `OS_ApplicationTick` | `—` | `0x80af48` |
| `~CAEMP3BankLoader` | `CAEMP3BankLoader` | `0x437a40` |
| `DoGameState` | `—` | `0x80a208` |
| `Reset` | `CAudioEngine` | `0x59ae1c` |
| `PreloadBeatTrack` | `CAudioEngine` | `0x59b7ec` |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` |
| `BankLoadingThread` | `—` | `0x4377d8` |
| `FrontendIdle` | `—` | `0x5d92c4` |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ThreadSleep` | `—` | `0x41fe08` | `0x322b9c` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x367b6c` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x367c18` | GraphicsThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437848` | BankLoadingThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437ab8` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452cc8` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57001c` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x583010` | CAESmoothFadeThread::SmoothFadeProc | CAESmoothFadeThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586c20` | CAEStreamThread::MainLoop | CAEStreamThread | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ace0` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59aeac` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b00c` | CAudioEngine::Reset | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b0a0` | CAudioEngine::StopAmbienceTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b5f4` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b690` | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b73c` | CAudioEngine::StopCutsceneTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b894` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59b930` | CAudioEngine::PreloadBeatTrack | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9314` | FrontendIdle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80af70` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80afb4` | OS_ApplicationTick | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a4e0` | DoGameState | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | OS_ThreadSleep | — | DATA | Yes | Yes |
