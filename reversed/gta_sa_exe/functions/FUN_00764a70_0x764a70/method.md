# Function: `FUN_00764a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764a70` |
| **Signature** | `undefined FUN_00764a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x764a70\n0x764a7e"]
    BB1["Block 1\n0x764a84\n0x764a93"]
    BB2["Block 2\n0x764a99\n0x764aa2"]
    BB3["Block 3\n0x764abb\n0x764ac3"]
    BB4["Block 4\n0x764ac5\n0x764b00"]
    BB5["Block 5\n0x764b06\n0x764b1b"]
    BB6["Block 6\n0x764aa4\n0x764ab9"]
    BB7["Block 7\n0x764b21\n0x764b4a"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764a70 | 0x764a7e | 0 | 2 |
| 1 | 0x764a84 | 0x764a93 | 1 | 2 |
| 2 | 0x764a99 | 0x764aa2 | 1 | 2 |
| 3 | 0x764abb | 0x764ac3 | 1 | 2 |
| 4 | 0x764ac5 | 0x764b00 | 1 | 1 |
| 5 | 0x764b06 | 0x764b1b | 2 | 1 |
| 6 | 0x764aa4 | 0x764ab9 | 1 | 1 |
| 7 | 0x764b21 | 0x764b4a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f1920, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764a70["FUN_00764a70"]
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_00764a70
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764a70 -->|"call"| FUN_007f18b0_callee
    thunk_FUN_007f1930_callee["thunk_FUN_007f1930"]
    FUN_00764a70 -->|"call"| thunk_FUN_007f1930_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764a70 -->|"call"| FUN_007f18b0_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764a70 -->|"call"| thunk_FUN_007675b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00761a10` | `—` | `0x761a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764aad` | No | No |  |
| `thunk_FUN_007f1930` | `—` | `0x7f1920` | `0x764acb` | No | Yes | FUN_007f1930 |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764b0f` | No | No |  |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764b25` | No | Yes | FUN_007675b5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x761b16` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
