# Function: `FUN_005917c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5917c0` |
| **Signature** | `undefined FUN_005917c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5917c0\n0x5917cd"]
    BB1["Block 1\n0x5917ff\n0x591801"]
    BB2["Block 2\n0x591845\n0x591848"]
    BB3["Block 3\n0x59188c\n0x59188f"]
    BB4["Block 4\n0x591891\n0x5918d0"]
    BB5["Block 5\n0x5918d5\n0x5918d9"]
    BB6["Block 6\n0x59184a\n0x591889"]
    BB7["Block 7\n0x591803\n0x591842"]
    BB8["Block 8\n0x5917cf\n0x5917fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5917c0 | 0x5917cd | 0 | 2 |
| 1 | 0x5917ff | 0x591801 | 1 | 2 |
| 2 | 0x591845 | 0x591848 | 1 | 2 |
| 3 | 0x59188c | 0x59188f | 1 | 2 |
| 4 | 0x591891 | 0x5918d0 | 1 | 1 |
| 5 | 0x5918d5 | 0x5918d9 | 2 | 0 |
| 6 | 0x59184a | 0x591889 | 1 | 0 |
| 7 | 0x591803 | 0x591842 | 1 | 0 |
| 8 | 0x5917cf | 0x5917fc | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005917c0["FUN_005917c0"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_005917c0
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_005917c0 -->|"call"| FUN_00591700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00591700` | `—` | `0x591700` | `0x5917e3` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5917f3` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x591821` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x591839` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x591869` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x591880` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5918b4` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5918d0` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x597810` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978cb` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978da` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978e9` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5978f8` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597a92` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597aa6` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597aba` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ace` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
