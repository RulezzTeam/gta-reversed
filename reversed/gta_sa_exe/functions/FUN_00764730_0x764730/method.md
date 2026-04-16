# Function: `FUN_00764730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764730` |
| **Signature** | `undefined FUN_00764730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x764730\n0x76473f"]
    BB1["Block 1\n0x764751\n0x76475b"]
    BB2["Block 2\n0x764741\n0x764750"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764730 | 0x76473f | 0 | 2 |
| 1 | 0x764751 | 0x76475b | 1 | 0 |
| 2 | 0x764741 | 0x764750 | 1 | 0 |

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
| call_arg | callee: (ram, 0x7676c7, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764730["FUN_00764730"]
    thunk_FUN_007676ba_callee["thunk_FUN_007676ba"]
    FUN_00764730 -->|"call"| thunk_FUN_007676ba_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764730 -->|"call"| thunk_FUN_007675b5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007676ba` | `—` | `0x7676c7` | `0x76474a` | No | Yes | FUN_007676ba |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764755` | No | Yes | FUN_007675b5 |
