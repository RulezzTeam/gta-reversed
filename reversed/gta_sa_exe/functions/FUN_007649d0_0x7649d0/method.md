# Function: `FUN_007649d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7649d0` |
| **Signature** | `undefined FUN_007649d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7649d0\n0x7649e3"]
    BB1["Block 1\n0x7649e5\n0x7649f4"]
    BB2["Block 2\n0x764a27\n0x764a45"]
    BB3["Block 3\n0x7649f6\n0x764a25"]
    BB4["Block 4\n0x764a46\n0x764a6e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7649d0 | 0x7649e3 | 0 | 2 |
| 1 | 0x7649e5 | 0x7649f4 | 1 | 2 |
| 2 | 0x764a27 | 0x764a45 | 2 | 1 |
| 3 | 0x7649f6 | 0x764a25 | 1 | 1 |
| 4 | 0x764a46 | 0x764a6e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_54` | local | 2 |
| `uStack_64` | local | 2 |
| `uStack_74` | local | 2 |
| `uStack_84` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007649d0["FUN_007649d0"]
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007649d0 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007649d0 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_007649d0 -->|"call"| FUN_007f18b0_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_007649d0 -->|"call"| thunk_FUN_007675b5_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764a01` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764a14` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764a35` | No | No |  |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764a66` | No | Yes | FUN_007675b5 |
