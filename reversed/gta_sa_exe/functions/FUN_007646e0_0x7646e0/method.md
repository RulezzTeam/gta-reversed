# Function: `FUN_007646e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7646e0` |
| **Signature** | `undefined FUN_007646e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7646e0\n0x7646ea"]
    BB1["Block 1\n0x7646ec\n0x764705"]
    BB2["Block 2\n0x76470a\n0x764713"]
    BB3["Block 3\n0x764725\n0x76472f"]
    BB4["Block 4\n0x764715\n0x764724"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7646e0 | 0x7646ea | 0 | 2 |
| 1 | 0x7646ec | 0x764705 | 1 | 1 |
| 2 | 0x76470a | 0x764713 | 2 | 2 |
| 3 | 0x764725 | 0x76472f | 1 | 0 |
| 4 | 0x764715 | 0x764724 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7672e1, 8) |
| call_arg | callee: (ram, 0x7676c7, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007646e0["FUN_007646e0"]
    thunk_FUN_007672d4_callee["thunk_FUN_007672d4"]
    FUN_007646e0 -->|"call"| thunk_FUN_007672d4_callee
    thunk_FUN_007676ba_callee["thunk_FUN_007676ba"]
    FUN_007646e0 -->|"call"| thunk_FUN_007676ba_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_007646e0 -->|"call"| thunk_FUN_007675b5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007672d4` | `—` | `0x7672e1` | `0x7646fb` | No | Yes | FUN_007672d4 |
| `thunk_FUN_007676ba` | `—` | `0x7676c7` | `0x76471e` | No | Yes | FUN_007676ba |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764729` | No | Yes | FUN_007675b5 |
