# Function: `SetPostLoadingTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f690` |
| **Signature** | `void SetPostLoadingTimer(int ms)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f690` .. `0x32f69f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f690
 * Signature: void SetPostLoadingTimer(int ms)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPostLoadingTimer @ 0x59abf8 | (global)
 * TYPE: int | int
 */

void SetPostLoadingTimer(int ms)

{
  SetPostLoadingTimer(ms);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f69c` | **CALL** | `` | `(ram, 0x59abf8, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x32f69c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ms | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ms | int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f690 | — |
| stmt_0 | StmtNode | call | 0x32f69c | 0 |
| expr_1 | ExprNode | None (ram, 0x59abf8, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32f69c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f69c | (ram, 0x59abf8, 8)((register, 0x4000, 4)) |  | (ram, 0x59abf8, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x32f69c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f690\n0x32f69c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f690 | 0x32f69c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f690\n0x32f69f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f690 | 0x32f69f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ms | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59abf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPostLoadingTimer["SetPostLoadingTimer"]
    PreloadCutsceneTrack_caller["PreloadCutsceneTrack"]
    PreloadCutsceneTrack_caller --> SetPostLoadingTimer
    SetPostLoadingTimer_callee["SetPostLoadingTimer"]
    SetPostLoadingTimer -->|"call"| SetPostLoadingTimer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadCutsceneTrack` | `CAECutsceneTrackManager` | `0x56ffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPostLoadingTimer` | `—` | `0x59abf8` | `0x32f69c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ffc8` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57003c` | CAECutsceneTrackManager::PreloadCutsceneTrack | CAECutsceneTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | SetPostLoadingTimer | — | DATA | Yes | Yes |
