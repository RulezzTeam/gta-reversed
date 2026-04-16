# Function: `FUN_0054eea5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54eea5` |
| **Signature** | `undefined FUN_0054eea5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x54eea5\n0x54eec5"]
    BB1["Block 1\n0x54eec5\n0x54eec5"]
    BB2["Block 2\n0x54eed1\n0x54eee9"]
    BB3["Block 3\n0x54eeed\n0x54eeee"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54eea5 | 0x54eec5 | 0 | 1 |
| 1 | 0x54eec5 | 0x54eec5 | 2 | 2 |
| 2 | 0x54eed1 | 0x54eee9 | 1 | 1 |
| 3 | 0x54eeed | 0x54eeee | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_4` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b8b0, 8) |
| call_arg | callee: (ram, 0x7f18a0, 8) |
| call_arg | callee: (ram, 0x7eddc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054eea5["FUN_0054eea5"]
    FUN_00408375_caller["FUN_00408375"]
    FUN_00408375_caller --> FUN_0054eea5
    FUN_0059b8b0_callee["FUN_0059b8b0"]
    FUN_0054eea5 -->|"call"| FUN_0059b8b0_callee
    FUN_007f18a0_callee["FUN_007f18a0"]
    FUN_0054eea5 -->|"call"| FUN_007f18a0_callee
    FUN_007eddc0_callee["FUN_007eddc0"]
    FUN_0054eea5 -->|"call"| FUN_007eddc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408375` | `—` | `0x408375` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b8b0` | `—` | `0x59b8b0` | `0x54eeab` | No | No |  |
| `FUN_007f18a0` | `—` | `0x7f18a0` | `0x54eeb7` | No | No |  |
| `FUN_007eddc0` | `—` | `0x7eddc0` | `0x54eeda` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408388` | FUN_00408375 | — | UNCONDITIONAL_CALL | Yes | Yes |
