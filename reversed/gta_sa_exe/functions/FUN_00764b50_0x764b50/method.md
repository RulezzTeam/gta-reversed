# Function: `FUN_00764b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x764b50` |
| **Signature** | `undefined FUN_00764b50(void)` |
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
    BB0["Block 0\n0x764b50\n0x764b63"]
    BB1["Block 1\n0x764b69\n0x764b78"]
    BB2["Block 2\n0x764c15\n0x764c33"]
    BB3["Block 3\n0x764b7e\n0x764b87"]
    BB4["Block 4\n0x764b96\n0x764b9e"]
    BB5["Block 5\n0x764ba0\n0x764bdb"]
    BB6["Block 6\n0x764bec\n0x764c13"]
    BB7["Block 7\n0x764c34\n0x764c5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB7
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x764b50 | 0x764b63 | 0 | 2 |
| 1 | 0x764b69 | 0x764b78 | 1 | 2 |
| 2 | 0x764c15 | 0x764c33 | 2 | 1 |
| 3 | 0x764b7e | 0x764b87 | 1 | 2 |
| 4 | 0x764b96 | 0x764b9e | 1 | 2 |
| 5 | 0x764ba0 | 0x764bdb | 1 | 1 |
| 6 | 0x764bec | 0x764c13 | 3 | 1 |
| 7 | 0x764c34 | 0x764c5c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 4 |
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
| call_arg | callee: (ram, 0x7f1920, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (ram, 0x7675ee, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00764b50["FUN_00764b50"]
    FUN_00761a10_caller["FUN_00761a10"]
    FUN_00761a10_caller --> FUN_00764b50
    thunk_FUN_007f1930_callee["thunk_FUN_007f1930"]
    FUN_00764b50 -->|"call"| thunk_FUN_007f1930_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764b50 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764b50 -->|"call"| FUN_007f18b0_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00764b50 -->|"call"| FUN_007f18b0_callee
    thunk_FUN_007675b5_callee["thunk_FUN_007675b5"]
    FUN_00764b50 -->|"call"| thunk_FUN_007675b5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00761a10` | `—` | `0x761a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_007f1930` | `—` | `0x7f1920` | `0x764ba6` | No | Yes | FUN_007f1930 |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764bec` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764c02` | No | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x764c23` | No | No |  |
| `thunk_FUN_007675b5` | `—` | `0x7675ee` | `0x764c54` | No | Yes | FUN_007675b5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x761b2a` | FUN_00761a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
